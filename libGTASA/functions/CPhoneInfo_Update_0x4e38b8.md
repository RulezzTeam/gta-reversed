# Function: `Update`

> **Qualified Name:** `CPhoneInfo::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e38b8` |
| **Signature** | `void Update(CPhoneInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 396 |
| **Body Range** | `0x4e38b8` .. `0x4e3ee7` |

## Function Metadata

**Comment:**

phones.cpp:210
DWARF DIE: 5aaa79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CPhoneInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e38b8
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: void Update(CPhoneInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * CALLEE: SetWideScreenOff @ 0x325570 | CCamera
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: SetWideScreenOn @ 0x329a70 | CCamera
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: IsPedInControl @ 0x31d5c0 | CPed
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: ePhoneState | ePhoneState
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPhoneInfo * | CPhoneInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* phones.cpp:210
   DWARF DIE: 5aaa79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CPhoneInfo * this) */

void __thiscall CPhoneInfo::Update(CPhoneInfo *this)

{
  RwMatrix *pRVar1;
  CSimpleTransform *pCVar2;
  ePhoneState eVar3;
  bool bVar4;
  uint uVar5;
  CPlayerPed *this_00;
  CAnimBlendAssociation *pCVar6;
  CVehicle *pCVar7;
  CPlayerPed *pCVar8;
  CPad *pCVar9;
  ulong uVar10;
  CMatrix *pCVar11;
  CEntity *this_01;
  CEntity *pCVar12;
  bool bVar13;
  long lVar14;
  bool *pbVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: bool bPlayerOnFoot@[???]
                       Unresolved local var: float PlayerX@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float PlayerY@[???]
                       Unresolved local var: float NewHeading@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: CVector2D vecDiff@[???]
                       Unresolved local var: bool bIsRinging@[???]
                       Unresolved local var: bool bWasRinging@[???]
                       Unresolved local var: UInt32 NewVal@[???]
                       Unresolved local var: UInt32 OldVal@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
  this_00 = FindPlayerPed(-1);
  uVar10 = (ulong)CWorld::PlayerInFocus;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((bDisplayingPhoneMessage == '\x01') &&
     (PhoneEnableControlsTimer < CTimer::m_snTimeInMilliseconds)) {
    CPlayerInfo::MakePlayerSafe(CWorld::Players + uVar10,false,10000.0);
    CCamera::SetWideScreenOff(&TheCamera);
    bDisplayingPhoneMessage = '\0';
    pPhoneDisplayingMessages = (CPhone *)0x0;
    pCVar6 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this_00->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                        0x93);
    if ((pCVar6 == (CAnimBlendAssociation *)0x0) || (pCVar6->m_fBlendAmount <= 0.5)) {
      pCVar9 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsPhones(CPad * this) */
      pCVar9->DisablePlayerControls = pCVar9->DisablePlayerControls & 0xffbf;
      if ((this_00->super_CPed).m_nPedState == PED_MAKE_PHONECALL) {
        CPed::SetPedState(&this_00->super_CPed,PED_IDLE);
      }
    }
    else {
      pCVar6 = CAnimManager::BlendAnimation
                         ((RpClump *)(this_00->super_CPed).super_CPhysical.super_CEntity.m_pRwObject
                          ,ANIM_STD_PED,ANIM_STD_PHONE_OUT,8.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar6->m_bitsFlag = pCVar6->m_bitsFlag & 0xfffb;
      CAnimBlendAssociation::SetFinishCallback(pCVar6,PhonePutDownCB,this_00);
    }
  }
  pCVar7 = FindPlayerVehicle(-1,false);
  if (pCVar7 == (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    bVar13 = false;
    pCVar2 = &(this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar25 = (pCVar2->m_translate).super_RwV3d.x;
    pCVar8 = this_00;
  }
  else {
    pCVar7 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar25 = (pCVar2->m_translate).super_RwV3d.x;
    pCVar8 = (CPlayerPed *)FindPlayerVehicle(-1,false);
    bVar13 = true;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar11 = (pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pCVar8->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar11 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar11->tx;
  }
  if (0 < this->nNumScriptPhones) {
    fVar16 = (pCVar2->m_translate).super_RwV3d.y;
    lVar14 = 0;
    pbVar15 = &this->ms_aPhone[0].bNearBy;
    do {
      if (*pbVar15 == false) {
        if ((CTimer::m_FrameCounter + (*(CEntity **)(pbVar15 + -0xc))->RandomSeed & 0xf) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          uVar21 = (((CPhone *)(pbVar15 + -0x4c))->vecPosition).super_RwV3d.x;
          uVar23 = (((CPhone *)(pbVar15 + -0x4c))->vecPosition).super_RwV3d.y;
          pCVar2 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
          uVar17 = (pCVar2->m_translate).super_RwV3d.x;
          uVar19 = (pCVar2->m_translate).super_RwV3d.y;
          if (((float)uVar17 - (float)uVar21) * ((float)uVar17 - (float)uVar21) +
              ((float)uVar19 - (float)uVar23) * ((float)uVar19 - (float)uVar23) < 6400.0) {
            *pbVar15 = true;
          }
        }
      }
      else {
        eVar3 = *(ePhoneState *)(pbVar15 + -4);
        if (eVar3 - SCRIPT_RINGING_MESSAGEONCE < 3) {
          fVar27 = 1.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if (((bPickingUpPhone & 1) == 0) &&
             (fVar27 = 1.0, ((ulong)(CTimer::m_snTimeInMilliseconds >> 3) / 0xeb & 1) != 0)) {
            uVar5 = rand();
            fVar27 = (float)(uVar5 & 0x3ff) / 16000.0 + 1.0;
          }
          pCVar12 = *(CEntity **)(pbVar15 + -0xc);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
          if (pCVar11 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
            pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
          }
          pCVar11->zz = fVar27;
          pCVar12 = *(CEntity **)(pbVar15 + -0xc);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_17_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
            pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
            if (pCVar11 == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(pCVar11,pRVar1);
            }
          }
          CEntity::UpdateRwFrame(*(CEntity **)(pbVar15 + -0xc));
          if ((((!bVar13 && (bPickingUpPhone & 1) == 0) &&
               (bVar4 = CPed::IsPedInControl(&this_00->super_CPed), bVar4)) &&
              (fVar27 = fVar25 - (((CPhone *)(pbVar15 + -0x4c))->vecPosition).super_RwV3d.x,
              ABS(fVar27) < 1.0)) &&
             (fVar28 = fVar16 - *(float *)(pbVar15 + -0x48), ABS(fVar28) < 1.0)) {
            pCVar12 = *(CEntity **)(pbVar15 + -0xc);
            pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
            if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
              CSimpleTransform::UpdateMatrix
                        (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat
                        );
              this_01 = *(CEntity **)(pbVar15 + -0xc);
              pCVar11 = (this_01->super_CPlaceable).m_pMat;
              fVar26 = fVar27 * ((pCVar12->super_CPlaceable).m_pMat)->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
              if (pCVar11 == (CMatrix *)0x0) {
                CPlaceable::AllocateMatrix(&this_01->super_CPlaceable);
                CSimpleTransform::UpdateMatrix
                          (&(this_01->super_CPlaceable).m_transform,
                           (this_01->super_CPlaceable).m_pMat);
                pCVar11 = (this_01->super_CPlaceable).m_pMat;
              }
            }
            else {
              fVar26 = fVar27 * pCVar11->xy;
            }
                    /* Begin: inline float Magnitude(CVector2D * this) */
            if ((fVar26 + pCVar11->yy * fVar28) / SQRT(fVar28 * fVar28 + fVar27 * fVar27) < -0.85) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar11 = ((*(CEntity **)(pbVar15 + -0xc))->super_CPlaceable).m_pMat;
              pCVar2 = &((*(CEntity **)(pbVar15 + -0xc))->super_CPlaceable).m_transform;
              if (pCVar11 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar11->tx;
              }
              fVar28 = CGeneral::GetATanOfXY
                                 (fVar25 - (pCVar2->m_translate).super_RwV3d.x,
                                  fVar16 - (pCVar2->m_translate).super_RwV3d.y);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
              pCVar11 = (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
              fVar28 = fVar28 + 1.5707964;
              fVar27 = fVar28 + -6.2831855;
              if (fVar28 <= 6.2831855) {
                fVar27 = fVar28;
              }
              (this_00->super_CPed).m_fCurrentHeading = fVar27;
              (this_00->super_CPed).m_fDesiredHeading = fVar27;
              if (pCVar11 == (CMatrix *)0x0) {
                (this_00->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
                m_heading = fVar27;
              }
              else {
                CMatrix::SetRotateZOnly(pCVar11,fVar27);
              }
              CPed::SetPedState(&this_00->super_CPed,PED_MAKE_PHONECALL);
              pCVar9 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsPhones(CPad * this) */
              pCVar9->DisablePlayerControls = pCVar9->DisablePlayerControls | 0x40;
              CCamera::SetWideScreenOn(&TheCamera);
              CPlayerInfo::MakePlayerSafe(CWorld::Players + uVar10,true,10000.0);
              pCVar6 = CAnimManager::BlendAnimation
                                 ((RpClump *)
                                  (this_00->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                                  ANIM_STD_PED,ANIM_STD_PHONE_IN,4.0);
              CAnimBlendAssociation::SetFinishCallback
                        (pCVar6,PhonePickUpCB,(CPhone *)(pbVar15 + -0x4c));
              bPickingUpPhone = 1;
              pCallBackPed = &this_00->super_CPed;
            }
          }
        }
        else if (eVar3 == SCRIPT_QUIET_MESSAGEREPEATEDLY) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if (60000 < CTimer::m_snTimeInMilliseconds - *(UInt32 *)(pbVar15 + -0x10)) {
            *(ePhoneState *)(pbVar15 + -4) = SCRIPT_RINGING_MESSAGEREPEATEDLY_ALREADY;
          }
        }
        else if (eVar3 == SCRIPT_RINGING_NOMESSAGE) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          fVar27 = 1.0;
          if (((ulong)(CTimer::m_snTimeInMilliseconds >> 3) / 0xeb & 1) != 0) {
            uVar5 = rand();
            fVar27 = (float)(uVar5 & 0x3ff) / 16000.0 + 1.0;
          }
          pCVar12 = *(CEntity **)(pbVar15 + -0xc);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
          if (pCVar11 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar12->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar12->super_CPlaceable).m_transform,(pCVar12->super_CPlaceable).m_pMat);
            pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
          }
          pCVar11->zz = fVar27;
          pCVar12 = *(CEntity **)(pbVar15 + -0xc);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
          if (pCVar12->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_21_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
            pCVar11 = (pCVar12->super_CPlaceable).m_pMat;
            pRVar1 = (RwMatrix *)((long)pCVar12->m_pRwObject->parent + 0x20);
            if (pCVar11 == (CMatrix *)0x0) {
              CSimpleTransform::UpdateRwMatrix(&(pCVar12->super_CPlaceable).m_transform,pRVar1);
            }
            else {
              CMatrix::UpdateRwMatrix(pCVar11,pRVar1);
            }
          }
          CEntity::UpdateRwFrame(*(CEntity **)(pbVar15 + -0xc));
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        uVar22 = (((CPhone *)(pbVar15 + -0x4c))->vecPosition).super_RwV3d.x;
        uVar24 = (((CPhone *)(pbVar15 + -0x4c))->vecPosition).super_RwV3d.y;
        pCVar2 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
        uVar18 = (pCVar2->m_translate).super_RwV3d.x;
        uVar20 = (pCVar2->m_translate).super_RwV3d.y;
        if (10000.0 < ((float)uVar18 - (float)uVar22) * ((float)uVar18 - (float)uVar22) +
                      ((float)uVar20 - (float)uVar24) * ((float)uVar20 - (float)uVar24)) {
          *pbVar15 = false;
        }
      }
      lVar14 = lVar14 + 1;
      pbVar15 = pbVar15 + 0x50;
    } while (lVar14 < this->nNumScriptPhones);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e38f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4e38f0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4e38f0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4e38f0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4e38f0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4e38f0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4e38f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4e38f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e38f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4e38f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e3908` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4e3918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 12 | `0x4e391c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e391c` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000236, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e3920` | **CBRANCH** | `` | `(ram, 0x4e39f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4e393c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xa90ae0, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 16 | `0x4e393c` | **CBRANCH** | `` | `(ram, 0x4e39f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e3950` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x40c8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 18 | `0x4e3950` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4e3950` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4e3950` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4e3950` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e3950` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e3950` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e3950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e3950` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e3950` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4e395c` | **CALL** | `` | `(ram, 0x325570, 8), (unique, 0x10000216, 8)` | Direct function call |
| 28 | `0x4e395c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4e395c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4e395c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4e395c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4e395c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4e395c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4e395c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4e395c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4e395c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4e395c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e3964` | **COPY** | `(ram, 0xa90ae4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x4e3968` | **COPY** | `(ram, 0xa90ae8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4e396c` | **LOAD** | `(unique, 0x10000ae8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4e396c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e396c` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e396c` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e396c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e396c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ae8, 8)` | Type cast without changing bit representation |
| 46 | `0x4e3974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x93, 4)` | Direct function call |
| 47 | `0x4e3974` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e3974` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e3974` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e3974` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4e3974` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e3974` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e3974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e3974` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4e3974` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e3978` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x4e3978` | **CBRANCH** | `` | `(ram, 0x4e39c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4e397c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4e397c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e3988` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x4e3988` | **CBRANCH** | `` | `(ram, 0x4e39c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4e398c` | **LOAD** | `(unique, 0x10000af0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4e398c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e398c` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e398c` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4e398c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e398c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000af0, 8)` | Type cast without changing bit representation |
| 68 | `0x4e399c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 69 | `0x4e399c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4e399c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4e399c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4e399c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4e399c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4e399c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e399c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e399c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e399c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e39a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x4e39a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4e39b0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 81 | `0x4e39b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 82 | `0x4e39b4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e39b4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e39b4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e39b4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e39b4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e39b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4e39b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4e39b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e39b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e39b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4e39bc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000020e, 8), (...` | Direct function call |
| 93 | `0x4e39bc` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e39bc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e39bc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e39bc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e39bc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4e39bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4e39bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e39bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e39bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4e39bc` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0x4e36a0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4e39c0` | **BRANCH** | `` | `(ram, 0x4e39f4, 1)` | Unconditional jump to target address |
| 104 | `0x4e39c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 105 | `0x4e39c8` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e39c8` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e39c8` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e39c8` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e39c8` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e39c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e39c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4e39c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e39c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4e39cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x4e39cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4e39d4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 117 | `0x4e39d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 118 | `0x4e39d8` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4e39d8` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e39d8` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e39d8` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e39d8` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4e39d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4e39d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4e39d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4e39d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4e39d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4e39dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x4e39dc` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4e39dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028e, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4e39e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 132 | `0x4e39e4` | **CBRANCH** | `` | `(ram, 0x4e39f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4e39f0` | **CALL** | `` | `(ram, 0x31cd70, 8), (unique, 0x10000af8, 8), (const, 0x1, 4)` | Direct function call |
| 134 | `0x4e39f0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e39f0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e39f0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4e39f0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4e39f0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e39f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4e39f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4e39f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e39f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4e39f0` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4e39f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4e39fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 154 | `0x4e39fc` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e39fc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e39fc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e39fc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4e39fc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e39fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e39fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e39fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4e39fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e3a00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x4e3a00` | **CBRANCH** | `` | `(ram, 0x4e3a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4e3a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 166 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4e3a0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4e3a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x4e3a10` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4e3a10` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e3a10` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x100005f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4e3a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4e3a14` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4e3a14` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4e3a14` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4e3a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4e3a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e3a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x4e3a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4e3a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a88, 8), (unique, 0x10000a90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4e3a28` | **COPY** | `(unique, 0x10000a88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 189 | `0x4e3a28` | **COPY** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000b08, 8)` | Direct copy/assignment of a value |
| 190 | `0x4e3a28` | **CAST** | `(unique, 0x10000b08, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x4e3a2c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000800, 8)` | Load value from memory address |
| 192 | `0x4e3a2c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4e3a2c` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e3a2c` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4e3a30` | **CALL** | `(unique, 0x10000b10, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 196 | `0x4e3a30` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e3a30` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4e3a30` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4e3a30` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4e3a30` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e3a30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4e3a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4e3a30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4e3a30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e3a30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b10, 8)` | Type cast without changing bit representation |
| 206 | `0x4e3a34` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 207 | `0x4e3a38` | **BRANCH** | `` | `(ram, 0x4e3a5c, 1)` | Unconditional jump to target address |
| 208 | `0x4e3a38` | **COPY** | `(unique, 0x10000a98, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x4e3a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x4e3a3c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4e3a3c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4e3a3c` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4e3a3c` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000808, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4e3a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4e3a40` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4e3a40` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4e3a40` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4e3a40` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4e3a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4e3a44` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 221 | `0x4e3a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4e3a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x4e3a54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4e3a54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a78, 8), (unique, 0x10000a80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4e3a54` | **COPY** | `(unique, 0x10000a78, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 226 | `0x4e3a54` | **COPY** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000b00, 8)` | Direct copy/assignment of a value |
| 227 | `0x4e3a54` | **CAST** | `(unique, 0x10000b00, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 228 | `0x4e3a58` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000828, 8)` | Load value from memory address |
| 229 | `0x4e3a58` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4e3a58` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4e3a58` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4e3a58` | **COPY** | `(unique, 0x10000aa0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 233 | `0x4e3a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x4e3a5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000a98, 8), (unique, 0x10000aa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4e3a5c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4e3a5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4e3a5c` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4e3a5c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4e3a5c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4e3a5c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4e3a5c` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4e3a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4e3a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x4e3a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4e3a64` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4e3a64` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4e3a64` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4e3a64` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4e3a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000900, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4e3a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4e3a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x4e3a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x4e3a70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a68, 8), (unique, 0x10000a70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4e3a70` | **COPY** | `(unique, 0x10000a68, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 263 | `0x4e3a70` | **COPY** | `(unique, 0x10000a70, 8)` | `(unique, 0x10000b18, 8)` | Direct copy/assignment of a value |
| 264 | `0x4e3a70` | **CAST** | `(unique, 0x10000b18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 265 | `0x4e3a78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 266 | `0x4e3a78` | **CBRANCH** | `` | `(ram, 0x4e3eb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4e3a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x4e3a7c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4e3a7c` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4e3a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4e3ad8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x4e3adc` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4e3adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4e3ae4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 275 | `0x4e3aec` | **BRANCH** | `` | `(ram, 0x4e3c34, 1)` | Unconditional jump to target address |
| 276 | `0x4e3af4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000be0, 8)` | Direct function call |
| 277 | `0x4e3af4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e3af4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e3af4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e3af4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e3af4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4e3af4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4e3af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4e3af4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4e3af4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4e3af4` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x4e3af8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x4e3af8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4e3af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4e3afc` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4e3afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4e3b00` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 293 | `0x4e3b00` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4e3b00` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e3b00` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4e3b00` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e3b00` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e3b00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e3b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e3b00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e3b00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e3b04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x4e3b04` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4e3b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4e3b08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4e3b08` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be8, 8)` | Load value from memory address |
| 307 | `0x4e3b08` | **CAST** | `(unique, 0x10000be8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 308 | `0x4e3b0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x4e3b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4e3b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x4e3b10` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4e3b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4e3b14` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 314 | `0x4e3b18` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 315 | `0x4e3b18` | **CBRANCH** | `` | `(ram, 0x4e3b34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4e3b20` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000bf0, 8)` | Direct function call |
| 317 | `0x4e3b20` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4e3b20` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4e3b20` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4e3b20` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e3b20` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e3b20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e3b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e3b20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e3b20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e3b20` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x4e3b24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 328 | `0x4e3b24` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4e3b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4e3b28` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4e3b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4e3b2c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 333 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4e3b2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4e3b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x4e3b30` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4e3b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4e3b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x4e3b34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4e3b34` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4e3b34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4e3b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4e3b38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 359 | `0x4e3b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 360 | `0x4e3b3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x4e3b40` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 362 | `0x4e3b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 363 | `0x4e3b44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x4e3b4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 365 | `0x4e3b5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf59999a, 4)` | Floating-point less-than |
| 366 | `0x4e3b60` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 367 | `0x4e3b60` | **COPY** | `(unique, 0x10000ad8, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 368 | `0x4e3b64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x4e3b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf8, 8)` | Load value from memory address |
| 370 | `0x4e3b64` | **CAST** | `(unique, 0x10000bf8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 371 | `0x4e3b6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x4e3b6c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4e3b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4e3b70` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4e3b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4e3b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4e3b78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 378 | `0x4e3b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x4e3b7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a38, 8), (unique, 0x10000a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4e3b7c` | **COPY** | `(unique, 0x10000a38, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 381 | `0x4e3b7c` | **COPY** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000c00, 8)` | Direct copy/assignment of a value |
| 382 | `0x4e3b7c` | **CAST** | `(unique, 0x10000c00, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 383 | `0x4e3b80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000858, 8)` | Load value from memory address |
| 384 | `0x4e3b80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 385 | `0x4e3b80` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4e3b80` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4e3b80` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4e3b80` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4e3b80` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4e3b80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4e3b84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 392 | `0x4e3b88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 393 | `0x4e3b8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 394 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4e3b8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4e3b94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x4e3b94` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4e3b94` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4e3b94` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4e3b94` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4e3b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000910, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4e3b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 410 | `0x4e3ba0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 411 | `0x4e3ba8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point less-than-or-equal |
| 412 | `0x4e3ba8` | **CBRANCH** | `` | `(ram, 0x4e3bac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 413 | `0x4e3ba8` | **COPY** | `(unique, 0x10000ab0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 414 | `0x4e3ba8` | **COPY** | `(unique, 0x10000ab4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 415 | `0x4e3bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 416 | `0x4e3bac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ab0, 4), (unique, 0x10000ab4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4e3bac` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4e3bac` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4e3bac` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4e3bac` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4e3bac` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4e3bac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4e3bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4e3bac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4e3bac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4e3bac` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4e3bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041e, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4e3bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 429 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4e3bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4e3bb0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4e3bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042e, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4e3bb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 441 | `0x4e3bb4` | **CBRANCH** | `` | `(ram, 0x4e3bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 442 | `0x4e3bb8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 443 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4e3bb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4e3bbc` | **BRANCH** | `` | `(ram, 0x4e3bc4, 1)` | Unconditional jump to target address |
| 453 | `0x4e3bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 454 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4e3bc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4e3bc0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4e3bc0` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4e3bc0` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x100006fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4e3bc0` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4e3bc0` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000920, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4e3bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000960, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4e3bc4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4e3bcc` | **CALL** | `` | `(ram, 0x31cd70, 8), (unique, 0x10000c08, 8), (const, 0x13, 4)` | Direct function call |
| 479 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4e3bcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4e3bcc` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 489 | `0x4e3bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 490 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4e3bd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4e3bd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 500 | `0x4e3bd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4e3bdc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise OR |
| 502 | `0x4e3be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 503 | `0x4e3be0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4e3be0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4e3be0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4e3be0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4e3be0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4e3be0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4e3be0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4e3be0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4e3be0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4e3be0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4e3be8` | **CALL** | `` | `(ram, 0x329a70, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 514 | `0x4e3be8` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4e3be8` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4e3be8` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4e3be8` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4e3be8` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4e3be8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4e3be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4e3be8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4e3be8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4e3be8` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4e3bf8` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x40c8, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 525 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4e3bf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4e3bfc` | **LOAD** | `(unique, 0x10000c10, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x4e3bfc` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4e3bfc` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4e3bfc` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4e3bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000888, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4e3bfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c10, 8)` | Type cast without changing bit representation |
| 540 | `0x4e3c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 541 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4e3c0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4e3c18` | **PTRADD** | `(unique, 0x10000c18, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x4e3c18` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000c18, 8)` | Type cast without changing bit representation |
| 552 | `0x4e3c1c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000206, 8), (...` | Direct function call |
| 553 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4e3c1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4e3c1c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0x4e34d0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4e3c2c` | **COPY** | `(ram, 0xa90af0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 564 | `0x4e3c30` | **BRANCH** | `` | `(ram, 0x4e3e70, 1)` | Unconditional jump to target address |
| 565 | `0x4e3c30` | **COPY** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000c20, 8)` | Direct copy/assignment of a value |
| 566 | `0x4e3c30` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x4e3c34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 568 | `0x4e3c34` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4e3c34` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4e3c34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4e3c38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 580 | `0x4e3c38` | **CBRANCH** | `` | `(ram, 0x4e3cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 581 | `0x4e3c3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4e3c3c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8)` | Load value from memory address |
| 583 | `0x4e3c3c` | **CAST** | `(unique, 0x10000b48, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 584 | `0x4e3c40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49100, 4), (const, 0x4, 4)` | Integer subtraction |
| 585 | `0x4e3c44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 586 | `0x4e3c48` | **CBRANCH** | `` | `(ram, 0x4e3d30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 587 | `0x4e3c54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 588 | `0x4e3c54` | **CBRANCH** | `` | `(ram, 0x4e3c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 589 | `0x4e3c54` | **INT_AND** | `(unique, 0x100001d2, 1)` | `(ram, 0xa90af0, 1), (const, 0x1, 1)` | Bitwise AND |
| 590 | `0x4e3c54` | **COPY** | `(unique, 0x10000aa8, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 591 | `0x4e3c68` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 592 | `0x4e3c70` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 593 | `0x4e3c74` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 594 | `0x4e3c78` | **INT_DIV** | `(unique, 0x30500, 8)` | `(unique, 0x85000, 8), (const, 0xeb, 8)` | Unsigned integer division |
| 595 | `0x4e3c78` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 596 | `0x4e3c78` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 597 | `0x4e3c78` | **CBRANCH** | `` | `(ram, 0x4e3c90, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 598 | `0x4e3c7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 599 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4e3c7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4e3c80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 609 | `0x4e3c84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 610 | `0x4e3c88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x467a0000, 4)` | Floating-point division |
| 611 | `0x4e3c8c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 612 | `0x4e3c90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x4e3c90` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8)` | Load value from memory address |
| 614 | `0x4e3c90` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000aa8, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4e3c90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4e3c90` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 625 | `0x4e3c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 626 | `0x4e3c94` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4e3c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4e3c98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 629 | `0x4e3c98` | **CBRANCH** | `` | `(ram, 0x4e3cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 630 | `0x4e3ca0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b98, 8)` | Direct function call |
| 631 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4e3ca0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4e3ca0` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 641 | `0x4e3ca4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x4e3ca4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4e3ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4e3ca8` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4e3ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4e3cac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 647 | `0x4e3cac` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4e3cac` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4e3cac` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4e3cac` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4e3cac` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4e3cac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4e3cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4e3cac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4e3cac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4e3cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x4e3cb0` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4e3cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4e3cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 660 | `0x4e3cb4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4e3cb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4e3cb4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4e3cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4e3cb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x4e3cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba0, 8)` | Load value from memory address |
| 682 | `0x4e3cb8` | **CAST** | `(unique, 0x10000ba0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 683 | `0x4e3cbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x4e3cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4e3cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x4e3cc0` | **CBRANCH** | `` | `(ram, 0x4e3df8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x4e3cc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 688 | `0x4e3cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4e3cc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x4e3cc8` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4e3cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x4e3ccc` | **INT_ADD** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000ba8, 8), (const, 0x20, 8)` | Integer addition |
| 693 | `0x4e3ccc` | **CAST** | `(unique, 0x10000ba8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 694 | `0x4e3ccc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bb0, 8)` | Type cast without changing bit representation |
| 695 | `0x4e3cd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 696 | `0x4e3cd0` | **CBRANCH** | `` | `(ram, 0x4e3df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 697 | `0x4e3cd4` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 698 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4e3cd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4e3cd8` | **BRANCH** | `` | `(ram, 0x4e3df8, 1)` | Unconditional jump to target address |
| 708 | `0x4e3cdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x4e3cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8)` | Load value from memory address |
| 710 | `0x4e3cdc` | **CAST** | `(unique, 0x10000b20, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 711 | `0x4e3ce4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 712 | `0x4e3ce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4e3ce8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4040, 4)` | Integer addition |
| 714 | `0x4e3ce8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 715 | `0x4e3cec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xf, 4)` | Bitwise AND |
| 716 | `0x4e3cf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 717 | `0x4e3cf0` | **CBRANCH** | `` | `(ram, 0x4e3ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 718 | `0x4e3cf8` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4e3cf8` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4e3cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4e3cfc` | **PTRADD** | `(unique, 0x10000b28, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x4e3cfc` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4e3cfc` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x10000978, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4e3cfc` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x4e3cfc` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4e3cfc` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x4e3cfc` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000998, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4e3cfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000988, 8)` | Load value from memory address |
| 729 | `0x4e3cfc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a0, 8)` | Load value from memory address |
| 730 | `0x4e3cfc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 731 | `0x4e3d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4e3d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 733 | `0x4e3d08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 734 | `0x4e3d08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a58, 8), (unique, 0x10000a60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4e3d08` | **COPY** | `(unique, 0x10000a58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 736 | `0x4e3d08` | **COPY** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000b30, 8)` | Direct copy/assignment of a value |
| 737 | `0x4e3d08` | **CAST** | `(unique, 0x10000b30, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 738 | `0x4e3d0c` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4e3d0c` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4e3d0c` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4e3d0c` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4e3d0c` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4e3d0c` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x100009c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4e3d0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b8, 8)` | Load value from memory address |
| 745 | `0x4e3d0c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8)` | Load value from memory address |
| 746 | `0x4e3d10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000b38, 4), (unique, 0x10000b3c, 4)` | Floating-point subtraction |
| 747 | `0x4e3d10` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000b40, 4), (unique, 0x10000b44, 4)` | Floating-point subtraction |
| 748 | `0x4e3d10` | **CAST** | `(unique, 0x10000b38, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 749 | `0x4e3d10` | **CAST** | `(unique, 0x10000b3c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 750 | `0x4e3d10` | **CAST** | `(unique, 0x10000b40, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 751 | `0x4e3d10` | **CAST** | `(unique, 0x10000b44, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 752 | `0x4e3d14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 753 | `0x4e3d14` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 754 | `0x4e3d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 755 | `0x4e3d1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x45c80000, 4)` | Floating-point less-than |
| 756 | `0x4e3d20` | **CBRANCH** | `` | `(ram, 0x4e3ea4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 757 | `0x4e3d28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x1, 1)` | Store value to memory address |
| 758 | `0x4e3d28` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4e3d28` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4e3d28` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4e3d28` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4e3d28` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4e3d28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4e3d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4e3d28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4e3d28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4e3d2c` | **BRANCH** | `` | `(ram, 0x4e3ea4, 1)` | Unconditional jump to target address |
| 768 | `0x4e3d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 769 | `0x4e3d34` | **CBRANCH** | `` | `(ram, 0x4e3dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 770 | `0x4e3d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 771 | `0x4e3d3c` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 772 | `0x4e3d58` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 773 | `0x4e3d5c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 774 | `0x4e3d60` | **INT_DIV** | `(unique, 0x30500, 8)` | `(unique, 0x85000, 8), (const, 0xeb, 8)` | Unsigned integer division |
| 775 | `0x4e3d60` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 776 | `0x4e3d60` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 777 | `0x4e3d60` | **CBRANCH** | `` | `(ram, 0x4e3d78, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 778 | `0x4e3d60` | **COPY** | `(unique, 0x10000aac, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 779 | `0x4e3d64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 780 | `0x4e3d64` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4e3d64` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4e3d64` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4e3d64` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4e3d64` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4e3d64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4e3d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4e3d64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4e3d64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4e3d68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 790 | `0x4e3d6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 791 | `0x4e3d70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x467a0000, 4)` | Floating-point division |
| 792 | `0x4e3d74` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 793 | `0x4e3d78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x4e3d78` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b60, 8)` | Load value from memory address |
| 795 | `0x4e3d78` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000aac, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4e3d78` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4e3d78` | **CAST** | `(unique, 0x10000b60, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 806 | `0x4e3d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 807 | `0x4e3d7c` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4e3d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x4e3d80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 810 | `0x4e3d80` | **CBRANCH** | `` | `(ram, 0x4e3d9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 811 | `0x4e3d88` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b68, 8)` | Direct function call |
| 812 | `0x4e3d88` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4e3d88` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4e3d88` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4e3d88` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4e3d88` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4e3d88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4e3d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4e3d88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4e3d88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4e3d88` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 822 | `0x4e3d8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 823 | `0x4e3d8c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x4e3d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x4e3d90` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4e3d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4e3d94` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 828 | `0x4e3d94` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4e3d94` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4e3d94` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4e3d94` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4e3d94` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4e3d94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4e3d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4e3d94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4e3d94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4e3d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 838 | `0x4e3d98` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x4e3d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4e3d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 841 | `0x4e3d9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4e3d9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4e3d9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4e3d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x4e3da0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x4e3da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8)` | Load value from memory address |
| 863 | `0x4e3da0` | **CAST** | `(unique, 0x10000b70, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 864 | `0x4e3da4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 865 | `0x4e3da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4e3da8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 867 | `0x4e3da8` | **CBRANCH** | `` | `(ram, 0x4e3e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 868 | `0x4e3dac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x4e3dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4e3db0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 871 | `0x4e3db0` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x4e3db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000556, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x4e3db4` | **INT_ADD** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b78, 8), (const, 0x20, 8)` | Integer addition |
| 874 | `0x4e3db4` | **CAST** | `(unique, 0x10000b78, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 875 | `0x4e3db4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b80, 8)` | Type cast without changing bit representation |
| 876 | `0x4e3db8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 877 | `0x4e3db8` | **CBRANCH** | `` | `(ram, 0x4e3e60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 878 | `0x4e3dbc` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 879 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4e3dbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4e3dc0` | **BRANCH** | `` | `(ram, 0x4e3e68, 1)` | Unconditional jump to target address |
| 889 | `0x4e3dcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x4e3dcc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8)` | Load value from memory address |
| 891 | `0x4e3dcc` | **CAST** | `(unique, 0x10000b50, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 892 | `0x4e3dd4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x49100, 4)` | Integer subtraction |
| 893 | `0x4e3ddc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xea60, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 894 | `0x4e3de0` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 895 | `0x4e3de8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x4e3de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8), (const, 0x6, 4)` | Store value to memory address |
| 897 | `0x4e3de8` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4e3de8` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4e3de8` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4e3de8` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4e3de8` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4e3de8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4e3de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4e3de8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4e3de8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4e3de8` | **CAST** | `(unique, 0x10000b58, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 907 | `0x4e3dec` | **BRANCH** | `` | `(ram, 0x4e3e70, 1)` | Unconditional jump to target address |
| 908 | `0x4e3df0` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x4e3df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000566, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4e3df4` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 911 | `0x4e3df4` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4e3df4` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4e3df4` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4e3df4` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4e3df4` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4e3df4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4e3df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4e3df4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4e3df4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4e3df8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x4e3df8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb8, 8)` | Load value from memory address |
| 922 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x4e3df8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x4e3df8` | **CAST** | `(unique, 0x10000bb8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 932 | `0x4e3dfc` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 933 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4e3dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4e3e08` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x10000205, 1), (unique, 0x10000204, 1)` | Boolean AND |
| 943 | `0x4e3e08` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 944 | `0x4e3e08` | **INT_AND** | `(unique, 0x10000202, 1)` | `(ram, 0xa90af0, 1), (const, 0x1, 1)` | Bitwise AND |
| 945 | `0x4e3e08` | **INT_EQUAL** | `(unique, 0x10000204, 1)` | `(unique, 0x10000202, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 946 | `0x4e3e08` | **BOOL_NEGATE** | `(unique, 0x10000205, 1)` | `(register, 0x40d0, 1)` | Boolean NOT (logical negation) |
| 947 | `0x4e3e08` | **COPY** | `(unique, 0x10000ab8, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 948 | `0x4e3e10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5c0, 8), (unique, 0x10000bc0, 8)` | Direct function call |
| 949 | `0x4e3e10` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4e3e10` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4e3e10` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4e3e10` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4e3e10` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4e3e10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4e3e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4e3e10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4e3e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4e3e10` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 959 | `0x4e3e14` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 960 | `0x4e3e14` | **COPY** | `(unique, 0x10000ac0, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 961 | `0x4e3e18` | **PTRADD** | `(unique, 0x10000bc8, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x4e3e18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 963 | `0x4e3e18` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4e3e18` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4e3e18` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x1000078e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x4e3e18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bc8, 8)` | Type cast without changing bit representation |
| 967 | `0x4e3e1c` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 968 | `0x4e3e20` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4)` | Floating-point absolute value |
| 969 | `0x4e3e24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 970 | `0x4e3e28` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 971 | `0x4e3e28` | **COPY** | `(unique, 0x10000ac8, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 972 | `0x4e3e2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffb8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x4e3e2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd0, 8)` | Load value from memory address |
| 974 | `0x4e3e2c` | **CAST** | `(unique, 0x10000bd0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 975 | `0x4e3e34` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 976 | `0x4e3e38` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4)` | Floating-point absolute value |
| 977 | `0x4e3e3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 978 | `0x4e3e40` | **CBRANCH** | `` | `(ram, 0x4e3e70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 979 | `0x4e3e40` | **COPY** | `(unique, 0x10000ad0, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 980 | `0x4e3e48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x4e3e48` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8)` | Load value from memory address |
| 982 | `0x4e3e48` | **CAST** | `(unique, 0x10000bd8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 983 | `0x4e3e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 984 | `0x4e3e4c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x4e3e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000057e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x4e3e50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 987 | `0x4e3e50` | **CBRANCH** | `` | `(ram, 0x4e3af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 988 | `0x4e3e54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 989 | `0x4e3e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x4e3e58` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 991 | `0x4e3e5c` | **BRANCH** | `` | `(ram, 0x4e3b34, 1)` | Unconditional jump to target address |
| 992 | `0x4e3e60` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4e3e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000596, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4e3e64` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 995 | `0x4e3e64` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4e3e64` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4e3e64` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4e3e64` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4e3e64` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4e3e64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4e3e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4e3e64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4e3e64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4e3e68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x4e3e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b88, 8)` | Load value from memory address |
| 1006 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4e3e68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x4e3e68` | **CAST** | `(unique, 0x10000b88, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1016 | `0x4e3e6c` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 1017 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4e3e6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(unique, 0x10000ab8, 8), (unique, 0x10000ac0, 8), (unique, 0x10000ac8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4e3e70` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4e3e74` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4e3e74` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4e3e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4e3e78` | **PTRADD** | `(unique, 0x10000c28, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x4e3e78` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4e3e78` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x100009d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4e3e78` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x4e3e78` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4e3e78` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x100009f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4e3e78` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4e3e78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e8, 8)` | Load value from memory address |
| 1046 | `0x4e3e78` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a00, 8)` | Load value from memory address |
| 1047 | `0x4e3e78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c28, 8)` | Type cast without changing bit representation |
| 1048 | `0x4e3e7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x4e3e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1050 | `0x4e3e84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1051 | `0x4e3e84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a48, 8), (unique, 0x10000a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4e3e84` | **COPY** | `(unique, 0x10000a48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1053 | `0x4e3e84` | **COPY** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000c30, 8)` | Direct copy/assignment of a value |
| 1054 | `0x4e3e84` | **CAST** | `(unique, 0x10000c30, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1055 | `0x4e3e88` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x4e3e88` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x4e3e88` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x4e3e88` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x4e3e88` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4e3e88` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000a28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x4e3e88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a18, 8)` | Load value from memory address |
| 1062 | `0x4e3e88` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8)` | Load value from memory address |
| 1063 | `0x4e3e8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000c38, 4), (unique, 0x10000c3c, 4)` | Floating-point subtraction |
| 1064 | `0x4e3e8c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000c40, 4), (unique, 0x10000c44, 4)` | Floating-point subtraction |
| 1065 | `0x4e3e8c` | **CAST** | `(unique, 0x10000c38, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1066 | `0x4e3e8c` | **CAST** | `(unique, 0x10000c3c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1067 | `0x4e3e8c` | **CAST** | `(unique, 0x10000c40, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1068 | `0x4e3e8c` | **CAST** | `(unique, 0x10000c44, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1069 | `0x4e3e90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1070 | `0x4e3e90` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1071 | `0x4e3e94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1072 | `0x4e3e9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x461c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1073 | `0x4e3e9c` | **CBRANCH** | `` | `(ram, 0x4e3ea4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x4e3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 1075 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4e3ea0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4e3ea4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1085 | `0x4e3ea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1086 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4e3ea4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4e3ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x4e3ea8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 1097 | `0x4e3eac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x4e3eb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1099 | `0x4e3eb4` | **CBRANCH** | `` | `(ram, 0x4e3c34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1), (ram, 0xa90af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8), (ram, 0xa90af8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4e3eb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4e3ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1110 | `0x4e3ee4` | **COPY** | `(ram, 0xa90ae0, 4)` | `(ram, 0xa90ae0, 4)` | Direct copy/assignment of a value |
| 1111 | `0x4e3ee4` | **COPY** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1)` | Direct copy/assignment of a value |
| 1112 | `0x4e3ee4` | **COPY** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8)` | Direct copy/assignment of a value |
| 1113 | `0x4e3ee4` | **COPY** | `(ram, 0xa90af0, 1)` | `(ram, 0xa90af0, 1)` | Direct copy/assignment of a value |
| 1114 | `0x4e3ee4` | **COPY** | `(ram, 0xa90af8, 8)` | `(ram, 0xa90af8, 8)` | Direct copy/assignment of a value |
| 1115 | `0x4e3ee4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1116 | `0x4e3ee4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1117 | `0x4e3ee4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1118 | `0x4e3ee4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_DIV | Unsigned integer division |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ABS | Floating-point absolute value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar14 | (unique, 0x23700, 8) | ? | — | 923 | 2867 | 1944 |
| lVar14 | (register, 0x40d8, 8) | ? | — | 923 | 2867 | 1944 |
| lVar14 | (register, 0x40d8, 8) | ? | — | 370 | 2867 | 2497 |
| bVar13 | (register, 0x40d0, 1) | ? | — | 7223 | 7224 | 1 |
| bVar13 | (register, 0x40d0, 1) | ? | — | 7223 | 7226 | 3 |
| bVar13 | (register, 0x40d0, 1) | ? | — | 7223 | 7225 | 2 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1180 | 7341 | 6161 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 486 | 7335 | 6849 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 1156 | 7545 | 6389 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 462 | 7551 | 7089 |
| pCVar12 | (register, 0x40c8, 8) | ? | — | 597 | 7560 | 6963 |
| this_01 | (register, 0x40c0, 8) | ? | — | 1049 | 7562 | 6513 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1188 | 1199 | 11 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 494 | 505 | 11 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 732 | 789 | 57 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1338 | 7256 | 5918 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 214 | 7250 | 7036 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 257 | 7263 | 7006 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2565 | 7330 | 4765 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1158 | 2565 | 1407 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1176 | 2565 | 1389 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2568 | 7312 | 4744 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 464 | 2568 | 2104 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 482 | 2568 | 2086 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2562 | 7283 | 4721 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 599 | 7340 | 6741 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1057 | 2562 | 1505 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1080 | 2562 | 1482 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 672 | 7288 | 6616 |
| uVar10 | (register, 0x4040, 8) | ? | — | 74 | 7234 | 7160 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1379 | 7243 | 5864 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 798 | 7301 | 6503 |
| pCVar8 | (unique, 0x10000a98, 8) | ? | — | 2372 | 7515 | 5143 |
| pCVar8 | (unique, 0x10000aa0, 8) | ? | — | 2372 | 7516 | 5144 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 2372 | 7261 | 4889 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 7515 | 7532 | 17 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 205 | 206 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 212 | 7248 | 7036 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 144 | 7237 | 7093 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 184 | 7241 | 7057 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 828 | 834 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 7568 | 7505 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1137 | 1138 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 443 | 444 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 523 | 528 | 5 |
| eVar3 | (unique, 0x49100, 4) | ? | — | 393 | 1106 | 713 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1731 | 7257 | 5526 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1733 | 7251 | 5518 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1730 | 7264 | 5534 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1727 | 7479 | 5752 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1723 | 7290 | 5567 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1725 | 7497 | 5772 |
| pCVar2 | (unique, 0x10000a38, 8) | ? | — | 1723 | 7503 | 5780 |
| pCVar2 | (unique, 0x10000a40, 8) | ? | — | 1723 | 7504 | 5781 |
| pCVar2 | (unique, 0x10000a48, 8) | ? | — | 1725 | 7505 | 5780 |
| pCVar2 | (unique, 0x10000a50, 8) | ? | — | 1725 | 7506 | 5781 |
| pCVar2 | (unique, 0x10000a58, 8) | ? | — | 1727 | 7507 | 5780 |
| pCVar2 | (unique, 0x10000a60, 8) | ? | — | 1727 | 7508 | 5781 |
| pCVar2 | (unique, 0x10000a68, 8) | ? | — | 1730 | 7509 | 5779 |
| pCVar2 | (unique, 0x10000a70, 8) | ? | — | 1730 | 7510 | 5780 |
| pCVar2 | (unique, 0x10000a78, 8) | ? | — | 1731 | 7511 | 5780 |
| pCVar2 | (unique, 0x10000a80, 8) | ? | — | 1731 | 7512 | 5781 |
| pCVar2 | (unique, 0x10000a88, 8) | ? | — | 1733 | 7513 | 5780 |
| pCVar2 | (unique, 0x10000a90, 8) | ? | — | 1733 | 7514 | 5781 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1199 | 7548 | 6349 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 505 | 7554 | 7049 |
| fVar28 | (register, 0x5000, 4) | ? | — | 733 | 7520 | 6787 |
| fVar28 | (register, 0x5000, 4) | ? | — | 724 | 733 | 9 |
| fVar28 | (register, 0x51c0, 4) | ? | — | 571 | 632 | 61 |
| fVar27 | (unique, 0x10000aa8, 4) | ? | — | 5196 | 7517 | 2321 |
| fVar27 | (unique, 0x10000aac, 4) | ? | — | 5198 | 7518 | 2320 |
| fVar27 | (unique, 0x10000ab0, 4) | ? | — | 5249 | 7519 | 2270 |
| fVar27 | (unique, 0x10000ab4, 4) | ? | — | 5249 | 7520 | 2271 |
| fVar27 | (register, 0x5000, 4) | ? | — | 783 | 5249 | 4466 |
| fVar27 | (register, 0x5160, 4) | ? | — | 1178 | 5198 | 4020 |
| fVar27 | (register, 0x5160, 4) | ? | — | 1150 | 5198 | 4048 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 484 | 5196 | 4712 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 5195 | 5196 | 1 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 456 | 5196 | 4740 |
| fVar27 | (register, 0x51e0, 4) | ? | — | 535 | 1058 | 523 |
| fVar26 | (register, 0x5160, 4) | ? | — | 633 | 5204 | 4571 |
| fVar26 | (register, 0x5160, 4) | ? | — | 608 | 5204 | 4596 |
| fVar26 | (register, 0x5160, 4) | ? | — | 1058 | 5204 | 4146 |
| fVar25 | (register, 0x5140, 4) | ? | — | 535 | 5165 | 4630 |
| fVar25 | (register, 0x5140, 4) | ? | — | 247 | 5165 | 4918 |
| fVar25 | (register, 0x5140, 4) | ? | — | 1371 | 5165 | 3794 |
| uVar24 | (register, 0x5024, 4) | ? | — | 7493 | 7574 | 81 |
| uVar23 | (register, 0x5024, 4) | ? | — | 7475 | 7540 | 65 |
| uVar22 | (register, 0x5020, 4) | ? | — | 7492 | 7572 | 80 |
| uVar21 | (register, 0x5020, 4) | ? | — | 7474 | 7538 | 64 |
| uVar20 | (register, 0x5004, 4) | ? | — | 7502 | 7573 | 71 |
| uVar19 | (register, 0x5004, 4) | ? | — | 7484 | 7539 | 55 |
| uVar18 | (register, 0x5000, 4) | ? | — | 7501 | 7571 | 70 |
| uVar17 | (register, 0x5000, 4) | ? | — | 7483 | 7537 | 54 |
| fVar16 | (register, 0x5000, 4) | ? | — | 302 | 718 | 416 |
| pbVar15 | (unique, 0x23700, 8) | ? | — | 2869 | 7369 | 4500 |
| pbVar15 | (unique, 0x23700, 8) | ? | — | 930 | 2869 | 1939 |
| pbVar15 | (register, 0x40e0, 8) | ? | — | 388 | 2869 | 2481 |
| this | (register, 0x4000, 8) | ? | — | 7260 | 7347 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhoneInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40d8, 8) | 0x4e3c34 | INT_ADD@0x4e3ea8 |
| bVar13 | (register, 0x40d0, 1) | 0x4e3a5c | BOOL_NEGATE@0x4e3e08 |
| pCVar11 | (register, 0x4040, 8) | 0x4e3d9c | PTRSUB@0x4e3d9c |
| pCVar11 | (register, 0x4040, 8) | 0x4e3cb4 | PTRSUB@0x4e3cb4 |
| pCVar11 | (register, 0x4040, 8) | 0x4e3b34 | PTRSUB@0x4e3b34 |
| pCVar8 | (register, 0x4000, 8) | 0x4e3a5c | PTRSUB@0x4e3a5c, PTRSUB@0x4e3a64 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e3a54 | PTRSUB@0x4e3a58 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e3a28 | PTRSUB@0x4e3a2c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e3a70 | PTRSUB@0x4e3a7c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e3d08 | PTRSUB@0x4e3d0c, PTRSUB@0x4e3d0c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e3b7c | PTRSUB@0x4e3b80, PTRSUB@0x4e3b80 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e3e84 | PTRSUB@0x4e3e88, PTRSUB@0x4e3e88 |
| fVar27 | (register, 0x5000, 4) | 0x4e3bac | STORE@0x4e3bac, STORE@0x4e3bb0, STORE@0x4e3bc0, CALL@0x4e3bb8 |
| fVar27 | (register, 0x5160, 4) | 0x4e3d78 | STORE@0x4e3d9c |
| fVar27 | (register, 0x51c0, 4) | 0x4e3c90 | STORE@0x4e3cb4 |
| fVar26 | (register, 0x5160, 4) | 0x4e3b34 | FLOAT_ADD@0x4e3b44 |
| fVar25 | (register, 0x5140, 4) | 0x4e3a5c | FLOAT_SUB@0x4e3e1c, FLOAT_SUB@0x4e3b84 |
| pbVar15 | (register, 0x40e0, 8) | 0x4e3c34 | LOAD@0x4e3c34, PTRADD@0x4e3cdc, PTRADD@0x4e3cfc, STORE@0x4e3d28, PTRADD@0x4e3c3c, PTRAD... |

### SSA Def-Use Graph

Nodes: 99 | Edges: 297

## Decompiler AST

Nodes: 2309 | Edges: 2308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e38b8 | — |
| block_1 | BlockNode | B1 | 0x4e3924 | — |
| block_2 | BlockNode | B2 | 0x4e3940 | — |
| block_3 | BlockNode | B3 | 0x4e397c | — |
| block_4 | BlockNode | B4 | 0x4e398c | — |
| block_5 | BlockNode | B5 | 0x4e39c4 | — |
| block_6 | BlockNode | B6 | 0x4e39e8 | — |
| block_7 | BlockNode | B7 | 0x4e39f4 | — |
| block_8 | BlockNode | B8 | 0x4e3a3c | — |
| block_9 | BlockNode | B9 | 0x4e3a54 | — |
| block_10 | BlockNode | B10 | 0x4e3a54 | — |
| block_11 | BlockNode | B11 | 0x4e3a04 | — |
| block_12 | BlockNode | B12 | 0x4e3a28 | — |
| block_13 | BlockNode | B13 | 0x4e3a28 | — |
| block_14 | BlockNode | B14 | 0x4e3a5c | — |
| block_15 | BlockNode | B15 | 0x4e3a70 | — |
| block_16 | BlockNode | B16 | 0x4e3a70 | — |
| block_17 | BlockNode | B17 | 0x4e3a7c | — |
| block_18 | BlockNode | B18 | 0x4e3c34 | — |
| block_19 | BlockNode | B19 | 0x4e3cdc | — |
| block_20 | BlockNode | B20 | 0x4e3cf4 | — |
| block_21 | BlockNode | B21 | 0x4e3d08 | — |
| block_22 | BlockNode | B22 | 0x4e3d08 | — |
| block_23 | BlockNode | B23 | 0x4e3d24 | — |
| block_24 | BlockNode | B24 | 0x4e3c3c | — |
| block_25 | BlockNode | B25 | 0x4e3d30 | — |
| block_26 | BlockNode | B26 | 0x4e3dc4 | — |
| block_27 | BlockNode | B27 | 0x4e3de4 | — |
| block_28 | BlockNode | B28 | 0x4e3d38 | — |
| block_29 | BlockNode | B29 | 0x4e3d40 | — |
| block_30 | BlockNode | B30 | 0x4e3d64 | — |
| block_31 | BlockNode | B31 | 0x4e3d78 | — |
| block_32 | BlockNode | B32 | 0x4e3d84 | — |
| block_33 | BlockNode | B33 | 0x4e3d9c | — |
| block_34 | BlockNode | B34 | 0x4e3dac | — |
| block_35 | BlockNode | B35 | 0x4e3e60 | — |
| block_36 | BlockNode | B36 | 0x4e3dbc | — |
| block_37 | BlockNode | B37 | 0x4e3e68 | — |
| block_38 | BlockNode | B38 | 0x4e3c4c | — |
| block_39 | BlockNode | B39 | 0x4e3c58 | — |
| block_40 | BlockNode | B40 | 0x4e3c7c | — |
| block_41 | BlockNode | B41 | 0x4e3c90 | — |
| block_42 | BlockNode | B42 | 0x4e3c9c | — |
| block_43 | BlockNode | B43 | 0x4e3cb4 | — |
| block_44 | BlockNode | B44 | 0x4e3cc4 | — |
| block_45 | BlockNode | B45 | 0x4e3df0 | — |
| block_46 | BlockNode | B46 | 0x4e3cd4 | — |
| block_47 | BlockNode | B47 | 0x4e3df8 | — |
| block_48 | BlockNode | B48 | 0x4e3e0c | — |
| block_49 | BlockNode | B49 | 0x4e3e18 | — |
| block_50 | BlockNode | B50 | 0x4e3e2c | — |
| block_51 | BlockNode | B51 | 0x4e3e44 | — |
| block_52 | BlockNode | B52 | 0x4e3af0 | — |
| block_53 | BlockNode | B53 | 0x4e3b1c | — |
| block_54 | BlockNode | B54 | 0x4e3e54 | — |
| block_55 | BlockNode | B55 | 0x4e3b34 | — |
| block_56 | BlockNode | B56 | 0x4e3b64 | — |
| block_57 | BlockNode | B57 | 0x4e3b7c | — |
| block_58 | BlockNode | B58 | 0x4e3b7c | — |
| block_59 | BlockNode | B59 | 0x4e3ba8 | — |
| block_60 | BlockNode | B60 | 0x4e3bac | — |
| block_61 | BlockNode | B61 | 0x4e3bc0 | — |
| block_62 | BlockNode | B62 | 0x4e3bb8 | — |
| block_63 | BlockNode | B63 | 0x4e3bc4 | — |
| block_64 | BlockNode | B64 | 0x4e3e70 | — |
| block_65 | BlockNode | B65 | 0x4e3e84 | — |
| block_66 | BlockNode | B66 | 0x4e3e84 | — |
| block_67 | BlockNode | B67 | 0x4e3ea0 | — |
| block_68 | BlockNode | B68 | 0x4e3ea4 | — |
| block_69 | BlockNode | B69 | 0x4e3eb8 | — |
| stmt_0 | StmtNode | call | 0x4e38f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e38f0 | 1 |
| expr_3 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x3f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e38f0 | 2 |
| expr_5 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x3f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e38f0 | 3 |
| expr_7 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x3f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e38f0 | 4 |
| expr_9 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x3f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e38f0 | 5 |
| expr_11 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e38f0 | 6 |
| expr_13 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e38f0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e38f0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e38f0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e3908 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e3918 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xa90ae4, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e391c | 12 |
| expr_25 | ExprNode | (unique, 0x10000236, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e391c | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000236, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_28 | StmtNode | branch | 0x4e3920 | 14 |
| expr_29 | ExprNode | None (ram, 0x4e39f4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e393c | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (ram, 0xa90ae0, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4e393c | 16 |
| expr_33 | ExprNode | None (ram, 0x4e39f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4e3950 | 17 |
| expr_35 | ExprNode | None (ram, 0x320e80, 8), (register, 0x40c8, 8), (const, 0x0, 1), (const, 0x46... | — | — |
| stmt_36 | StmtNode | assignment | 0x4e3950 | 18 |
| expr_37 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x7e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e3950 | 19 |
| expr_39 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x7e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e3950 | 20 |
| expr_41 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x7e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e3950 | 21 |
| expr_43 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x7e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e3950 | 22 |
| expr_45 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x7e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e3950 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e3950 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e3950 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e3950 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4e395c | 27 |
| expr_55 | ExprNode | None (ram, 0x325570, 8), (unique, 0x10000216, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e395c | 28 |
| expr_57 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x83, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e395c | 29 |
| expr_59 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x83, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e395c | 30 |
| expr_61 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x83, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e395c | 31 |
| expr_63 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x83, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e395c | 32 |
| expr_65 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x83, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e395c | 33 |
| expr_67 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x83, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e395c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e395c | 35 |
| expr_71 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x83, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e395c | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x83, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e395c | 37 |
| expr_75 | ExprNode | (unique, 0x10000216, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e3964 | 38 |
| expr_77 | ExprNode | (ram, 0xa90ae4, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e3968 | 39 |
| expr_79 | ExprNode | (ram, 0xa90ae8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4e396c | 40 |
| expr_81 | ExprNode | (unique, 0x10000ae8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e396c | 41 |
| expr_83 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e396c | 42 |
| expr_85 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e396c | 43 |
| expr_87 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e396c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c0, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e396c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x10000ae8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4e3974 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x93... | — | — |
| stmt_94 | StmtNode | assignment | 0x4e3974 | 47 |
| expr_95 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e3974 | 48 |
| expr_97 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x90, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e3974 | 49 |
| expr_99 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x90, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e3974 | 50 |
| expr_101 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x90, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e3974 | 51 |
| expr_103 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e3974 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x90, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e3974 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e3974 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x90, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e3974 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e3978 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4e3978 | 57 |
| expr_115 | ExprNode | None (ram, 0x4e39c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4e397c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e397c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e3988 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4e3988 | 61 |
| expr_123 | ExprNode | None (ram, 0x4e39c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4e398c | 62 |
| expr_125 | ExprNode | (unique, 0x10000af0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e398c | 63 |
| expr_127 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e398c | 64 |
| expr_129 | ExprNode | (unique, 0x100005de, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e398c | 65 |
| expr_131 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x100005de, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e398c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d0, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e398c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x10000af0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4e399c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_138 | StmtNode | assignment | 0x4e399c | 69 |
| expr_139 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xb8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e399c | 70 |
| expr_141 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xb8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e399c | 71 |
| expr_143 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xb8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e399c | 72 |
| expr_145 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xb8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e399c | 73 |
| expr_147 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e399c | 74 |
| expr_149 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e399c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e399c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xb8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e399c | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb8, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4e39a0 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e39a0 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e39b0 | 80 |
| expr_161 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_162 | StmtNode | store | 0x4e39b4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e39b4 | 82 |
| expr_165 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xc3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e39b4 | 83 |
| expr_167 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xc3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e39b4 | 84 |
| expr_169 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xc3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e39b4 | 85 |
| expr_171 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xc3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e39b4 | 86 |
| expr_173 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xc3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e39b4 | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e39b4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e39b4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e39b4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e39b4 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_184 | StmtNode | call | 0x4e39bc | 92 |
| expr_185 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000020e, 8), (reg... | — | — |
| stmt_186 | StmtNode | assignment | 0x4e39bc | 93 |
| expr_187 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xc7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e39bc | 94 |
| expr_189 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xc7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e39bc | 95 |
| expr_191 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xc7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e39bc | 96 |
| expr_193 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xc7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e39bc | 97 |
| expr_195 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xc7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e39bc | 98 |
| expr_197 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e39bc | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e39bc | 100 |
| expr_201 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e39bc | 101 |
| expr_203 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e39bc | 102 |
| expr_205 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0x4e36a0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4e39c0 | 103 |
| expr_207 | ExprNode | None (ram, 0x4e39f4, 1) | — | — |
| stmt_208 | StmtNode | call | 0x4e39c8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e39c8 | 105 |
| expr_211 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x563, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e39c8 | 106 |
| expr_213 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x563, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e39c8 | 107 |
| expr_215 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x563, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e39c8 | 108 |
| expr_217 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x563, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e39c8 | 109 |
| expr_219 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x563, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e39c8 | 110 |
| expr_221 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x563, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e39c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x563, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e39c8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x563, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e39c8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x563, 4) | — | — |
| stmt_228 | StmtNode | load | 0x4e39cc | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e39cc | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e39d4 | 116 |
| expr_233 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffbf, 2) | — | — |
| stmt_234 | StmtNode | store | 0x4e39d8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e39d8 | 118 |
| expr_237 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x56c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e39d8 | 119 |
| expr_239 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x56c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e39d8 | 120 |
| expr_241 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x56c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e39d8 | 121 |
| expr_243 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x56c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e39d8 | 122 |
| expr_245 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x56c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e39d8 | 123 |
| expr_247 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x56c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e39d8 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e39d8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x56c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e39d8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x56c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e39d8 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4e39dc | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e39dc | 129 |
| expr_259 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e39dc | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028e, 8), (const, 0x54c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e39e0 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4e39e4 | 132 |
| expr_265 | ExprNode | None (ram, 0x4e39f4, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | call | 0x4e39f0 | 133 |
| expr_267 | ExprNode | None (ram, 0x31cd70, 8), (unique, 0x10000af8, 8), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e39f0 | 134 |
| expr_269 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0x57f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e39f0 | 135 |
| expr_271 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0x57f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e39f0 | 136 |
| expr_273 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0x57f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e39f0 | 137 |
| expr_275 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0x57f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e39f0 | 138 |
| expr_277 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0x57f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e39f0 | 139 |
| expr_279 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x57f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e39f0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e39f0 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x57f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e39f0 | 142 |
| expr_285 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x57f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e39f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000af8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e39f4 | 144 |
| expr_289 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x4e39f4 | 145 |
| expr_291 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)... | — | — |
| stmt_292 | StmtNode | assignment | 0x4e39f4 | 146 |
| expr_293 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)... | — | — |
| stmt_294 | StmtNode | assignment | 0x4e39f4 | 147 |
| expr_295 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)... | — | — |
| stmt_296 | StmtNode | assignment | 0x4e39f4 | 148 |
| expr_297 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)... | — | — |
| stmt_298 | StmtNode | assignment | 0x4e39f4 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x4e39f4 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x4e39f4 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x4e39f4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_306 | StmtNode | call | 0x4e39fc | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_308 | StmtNode | assignment | 0x4e39fc | 154 |
| expr_309 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xcd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e39fc | 155 |
| expr_311 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xcd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e39fc | 156 |
| expr_313 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xcd, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e39fc | 157 |
| expr_315 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xcd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e39fc | 158 |
| expr_317 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xcd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e39fc | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcd, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e39fc | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e39fc | 161 |
| expr_323 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xcd, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e39fc | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e3a00 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x4e3a00 | 164 |
| expr_329 | ExprNode | None (ram, 0x4e3a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | call | 0x4e3a0c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_332 | StmtNode | assignment | 0x4e3a0c | 166 |
| expr_333 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e3a0c | 167 |
| expr_335 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xd4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e3a0c | 168 |
| expr_337 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xd4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e3a0c | 169 |
| expr_339 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e3a0c | 170 |
| expr_341 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xd4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e3a0c | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e3a0c | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e3a0c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e3a0c | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd4, 4) | — | — |
| stmt_350 | StmtNode | load | 0x4e3a10 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e3a10 | 176 |
| expr_353 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e3a10 | 177 |
| expr_355 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e3a10 | 178 |
| expr_357 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x100005f6, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e3a10 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007e0, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e3a14 | 180 |
| expr_361 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e3a14 | 181 |
| expr_363 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e3a14 | 182 |
| expr_365 | ExprNode | (unique, 0x100007f0, 8) (unique, 0x10000606, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e3a14 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007f0, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e3a20 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e3a24 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x4e3a28 | 186 |
| expr_373 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e3a28 | 187 |
| expr_375 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a88, 8), (unique, 0x10000a90, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e3a28 | 188 |
| expr_377 | ExprNode | (unique, 0x10000a88, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e3a28 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a90, 8) (unique, 0x10000b08, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e3a28 | 190 |
| expr_381 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4e3a2c | 191 |
| expr_383 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000800, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e3a2c | 192 |
| expr_385 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e3a2c | 193 |
| expr_387 | ExprNode | (unique, 0x10000616, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e3a2c | 194 |
| expr_389 | ExprNode | (unique, 0x10000800, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | call | 0x4e3a30 | 195 |
| expr_391 | ExprNode | (unique, 0x10000b10, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x4e3a30 | 196 |
| expr_393 | ExprNode | (ram, 0xa90ae0, 4) (ram, 0xa90ae0, 4), (const, 0xfd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e3a30 | 197 |
| expr_395 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1), (const, 0xfd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e3a30 | 198 |
| expr_397 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8), (const, 0xfd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e3a30 | 199 |
| expr_399 | ExprNode | (ram, 0xa90af0, 1) (ram, 0xa90af0, 1), (const, 0xfd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e3a30 | 200 |
| expr_401 | ExprNode | (ram, 0xa90af8, 8) (ram, 0xa90af8, 8), (const, 0xfd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e3a30 | 201 |
| expr_403 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e3a30 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e3a30 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xfd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e3a30 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e3a30 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e3a34 | 206 |
| expr_413 | ExprNode | (register, 0x40d0, 1) (const, 0x1, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x4e3a38 | 207 |
| expr_415 | ExprNode | None (ram, 0x4e3a5c, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e3a38 | 208 |
| expr_417 | ExprNode | (unique, 0x10000a98, 8) (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4e3a3c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e3a3c | 210 |
| expr_421 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e3a3c | 211 |
| expr_423 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e3a3c | 212 |
| expr_425 | ExprNode | (unique, 0x10000808, 8) (unique, 0x1000061e, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e3a3c | 213 |
| expr_427 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x10000808, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e3a3c | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e38f0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4e38f0 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x3f, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x3f, 4) | inferred |
| 2 | 0x4e38f0 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x3f, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x3f, 4) | inferred |
| 3 | 0x4e38f0 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x3f, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x3f, 4) | inferred |
| 4 | 0x4e38f0 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x3f, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x3f, 4) | inferred |
| 5 | 0x4e38f0 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x3f, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x3f, 4) | inferred |
| 6 | 0x4e38f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3f, 4) | inferred |
| 7 | 0x4e38f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x4e38f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x4e38f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f, 4) | inferred |
| 10 | 0x4e3908 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 11 | 0x4e3918 | (register, 0x108, 1) = int_equal((ram, 0xa90ae4, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xa90ae4, 1), (const, 0x1, 1) | inferred |
| 12 | 0x4e391c | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 13 | 0x4e391c | (register, 0x40c8, 8) = ptradd((unique, 0x10000236, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000236, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 14 | 0x4e3920 | if ((register, 0x108, 1)) goto (ram, 0x4e39f4, 1) |  | (ram, 0x4e39f4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4e393c | (unique, 0x2000, 1) = int_less((ram, 0xa90ae0, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (ram, 0xa90ae0, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x4e393c | if ((unique, 0x2000, 1)) goto (ram, 0x4e39f4, 1) |  | (ram, 0x4e39f4, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x4e3950 | (ram, 0x320e80, 8)((register, 0x40c8, 8), (const, 0x0, 1), (const, 0x461c4000, 4)) |  | (ram, 0x320e80, 8), (register, 0x40c8, 8), (const, 0x0, 1), (const,... | inferred |
| 18 | 0x4e3950 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x7e, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x7e, 4) | inferred |
| 19 | 0x4e3950 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x7e, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x7e, 4) | inferred |
| 20 | 0x4e3950 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x7e, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x7e, 4) | inferred |
| 21 | 0x4e3950 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x7e, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x7e, 4) | inferred |
| 22 | 0x4e3950 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x7e, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x7e, 4) | inferred |
| 23 | 0x4e3950 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7e, 4) | inferred |
| 24 | 0x4e3950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 25 | 0x4e3950 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7e, 4) | inferred |
| 26 | 0x4e3950 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7e, 4) | inferred |
| 27 | 0x4e395c | (ram, 0x325570, 8)((unique, 0x10000216, 8)) |  | (ram, 0x325570, 8), (unique, 0x10000216, 8) | inferred |
| 28 | 0x4e395c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x83, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x83, 4) | inferred |
| 29 | 0x4e395c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x83, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x83, 4) | inferred |
| 30 | 0x4e395c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x83, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x83, 4) | inferred |
| 31 | 0x4e395c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x83, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x83, 4) | inferred |
| 32 | 0x4e395c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x83, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x83, 4) | inferred |
| 33 | 0x4e395c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x83, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x83, 4) | inferred |
| 34 | 0x4e395c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 35 | 0x4e395c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x83, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x83, 4) | inferred |
| 36 | 0x4e395c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x83, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x83, 4) | inferred |
| 37 | 0x4e395c | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 38 | 0x4e3964 | (ram, 0xa90ae4, 1) = copy((const, 0x0, 1)) | (ram, 0xa90ae4, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x4e3968 | (ram, 0xa90ae8, 8) = copy((const, 0x0, 8)) | (ram, 0xa90ae8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x4e396c | (unique, 0x10000ae8, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ae8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4e396c | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4e396c | (unique, 0x100005ce, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e396c | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4e396c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c0, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4e396c | (register, 0x4000, 8) = cast((unique, 0x10000ae8, 8)) | (register, 0x4000, 8) | (unique, 0x10000ae8, 8) | inferred |
| 46 | 0x4e3974 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x93, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x93, 4) | inferred |
| 47 | 0x4e3974 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x90, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x90, 4) | inferred |
| 48 | 0x4e3974 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x90, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x90, 4) | inferred |
| 49 | 0x4e3974 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x90, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x90, 4) | inferred |
| 50 | 0x4e3974 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x90, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x90, 4) | inferred |
| 51 | 0x4e3974 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x90, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x90, 4) | inferred |
| 52 | 0x4e3974 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x90, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x90, 4) | inferred |
| 53 | 0x4e3974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 54 | 0x4e3974 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x90, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x90, 4) | inferred |
| 55 | 0x4e3974 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x90, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x90, 4) | inferred |
| 56 | 0x4e3978 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4e3978 | if ((unique, 0x31600, 1)) goto (ram, 0x4e39c4, 1) |  | (ram, 0x4e39c4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x4e397c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4e397c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 60 | 0x4e3988 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 61 | 0x4e3988 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e39c4, 1) |  | (ram, 0x4e39c4, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x4e398c | (unique, 0x10000af0, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000af0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4e398c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4e398c | (unique, 0x100005de, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4e398c | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4e398c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d0, 8), (const, 0x20, 8) | inferred |
| 67 | 0x4e398c | (register, 0x4000, 8) = cast((unique, 0x10000af0, 8)) | (register, 0x4000, 8) | (unique, 0x10000af0, 8) | inferred |
| 68 | 0x4e399c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x92, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 69 | 0x4e399c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xb8, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xb8, 4) | inferred |
| 70 | 0x4e399c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xb8, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xb8, 4) | inferred |
| 71 | 0x4e399c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xb8, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xb8, 4) | inferred |
| 72 | 0x4e399c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xb8, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xb8, 4) | inferred |
| 73 | 0x4e399c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xb8, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xb8, 4) | inferred |
| 74 | 0x4e399c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb8, 4) | inferred |
| 75 | 0x4e399c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 76 | 0x4e399c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xb8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xb8, 4) | inferred |
| 77 | 0x4e399c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb8, 4) | inferred |
| 78 | 0x4e39a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x4e39a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 80 | 0x4e39b0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 81 | 0x4e39b4 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 82 | 0x4e39b4 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xc3, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xc3, 4) | inferred |
| 83 | 0x4e39b4 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xc3, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xc3, 4) | inferred |
| 84 | 0x4e39b4 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xc3, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xc3, 4) | inferred |
| 85 | 0x4e39b4 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xc3, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xc3, 4) | inferred |
| 86 | 0x4e39b4 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xc3, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xc3, 4) | inferred |
| 87 | 0x4e39b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc3, 4) | inferred |
| 88 | 0x4e39b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 89 | 0x4e39b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc3, 4) | inferred |
| 90 | 0x4e39b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc3, 4) | inferred |
| 91 | 0x4e39b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 92 | 0x4e39bc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000020e, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000020e, 8),... | inferred |
| 93 | 0x4e39bc | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xc7, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xc7, 4) | inferred |
| 94 | 0x4e39bc | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xc7, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xc7, 4) | inferred |
| 95 | 0x4e39bc | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xc7, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xc7, 4) | inferred |
| 96 | 0x4e39bc | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xc7, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xc7, 4) | inferred |
| 97 | 0x4e39bc | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xc7, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xc7, 4) | inferred |
| 98 | 0x4e39bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc7, 4) | inferred |
| 99 | 0x4e39bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 100 | 0x4e39bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc7, 4) | inferred |
| 101 | 0x4e39bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc7, 4) | inferred |
| 102 | 0x4e39bc | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0x4e36a0, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0x4e36a0, 8) | inferred |
| 103 | 0x4e39c0 | branch((ram, 0x4e39f4, 1)) |  | (ram, 0x4e39f4, 1) | inferred |
| 104 | 0x4e39c8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 105 | 0x4e39c8 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x563, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x563, 4) | inferred |
| 106 | 0x4e39c8 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x563, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x563, 4) | inferred |
| 107 | 0x4e39c8 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x563, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x563, 4) | inferred |
| 108 | 0x4e39c8 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x563, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x563, 4) | inferred |
| 109 | 0x4e39c8 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x563, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x563, 4) | inferred |
| 110 | 0x4e39c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x563, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x563, 4) | inferred |
| 111 | 0x4e39c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x563, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x563, 4) | inferred |
| 112 | 0x4e39c8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x563, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x563, 4) | inferred |
| 113 | 0x4e39c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x563, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x563, 4) | inferred |
| 114 | 0x4e39cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x4e39cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 116 | 0x4e39d4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffbf, 2) | inferred |
| 117 | 0x4e39d8 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 118 | 0x4e39d8 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x56c, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x56c, 4) | inferred |
| 119 | 0x4e39d8 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x56c, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x56c, 4) | inferred |
| 120 | 0x4e39d8 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x56c, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x56c, 4) | inferred |
| 121 | 0x4e39d8 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x56c, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x56c, 4) | inferred |
| 122 | 0x4e39d8 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x56c, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x56c, 4) | inferred |
| 123 | 0x4e39d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56c, 4) | inferred |
| 124 | 0x4e39d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56c, 4) | inferred |
| 125 | 0x4e39d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x56c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x56c, 4) | inferred |
| 126 | 0x4e39d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56c, 4) | inferred |
| 127 | 0x4e39d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 128 | 0x4e39dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x4e39dc | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4e39dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028e, 8), (const, 0x54c, 8) | inferred |
| 131 | 0x4e39e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 132 | 0x4e39e4 | if ((register, 0x108, 1)) goto (ram, 0x4e39f4, 1) |  | (ram, 0x4e39f4, 1), (register, 0x108, 1) | inferred |
| 133 | 0x4e39f0 | (ram, 0x31cd70, 8)((unique, 0x10000af8, 8), (const, 0x1, 4)) |  | (ram, 0x31cd70, 8), (unique, 0x10000af8, 8), (const, 0x1, 4) | inferred |
| 134 | 0x4e39f0 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x57f, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x57f, 4) | inferred |
| 135 | 0x4e39f0 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x57f, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x57f, 4) | inferred |
| 136 | 0x4e39f0 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x57f, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x57f, 4) | inferred |
| 137 | 0x4e39f0 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x57f, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x57f, 4) | inferred |
| 138 | 0x4e39f0 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x57f, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x57f, 4) | inferred |
| 139 | 0x4e39f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x57f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x57f, 4) | inferred |
| 140 | 0x4e39f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57f, 4) | inferred |
| 141 | 0x4e39f0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x57f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x57f, 4) | inferred |
| 142 | 0x4e39f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x57f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x57f, 4) | inferred |
| 143 | 0x4e39f0 | (unique, 0x10000af8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000af8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x4e39f4 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0... | inferred |
| 145 | 0x4e39f4 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0... | inferred |
| 146 | 0x4e39f4 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0... | inferred |
| 147 | 0x4e39f4 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0... | inferred |
| 148 | 0x4e39f4 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0... | inferred |
| 149 | 0x4e39f4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 150 | 0x4e39f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 151 | 0x4e39f4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 152 | 0x4e39f4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 153 | 0x4e39fc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 154 | 0x4e39fc | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xcd, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xcd, 4) | inferred |
| 155 | 0x4e39fc | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xcd, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xcd, 4) | inferred |
| 156 | 0x4e39fc | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xcd, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xcd, 4) | inferred |
| 157 | 0x4e39fc | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xcd, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xcd, 4) | inferred |
| 158 | 0x4e39fc | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xcd, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xcd, 4) | inferred |
| 159 | 0x4e39fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcd, 4) | inferred |
| 160 | 0x4e39fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 161 | 0x4e39fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcd, 4) | inferred |
| 162 | 0x4e39fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 163 | 0x4e3a00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4e3a00 | if ((unique, 0x31600, 1)) goto (ram, 0x4e3a3c, 1) |  | (ram, 0x4e3a3c, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x4e3a0c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 166 | 0x4e3a0c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xd4, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xd4, 4) | inferred |
| 167 | 0x4e3a0c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xd4, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xd4, 4) | inferred |
| 168 | 0x4e3a0c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xd4, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xd4, 4) | inferred |
| 169 | 0x4e3a0c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xd4, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xd4, 4) | inferred |
| 170 | 0x4e3a0c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xd4, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xd4, 4) | inferred |
| 171 | 0x4e3a0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd4, 4) | inferred |
| 172 | 0x4e3a0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 173 | 0x4e3a0c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd4, 4) | inferred |
| 174 | 0x4e3a0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd4, 4) | inferred |
| 175 | 0x4e3a10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x4e3a10 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4e3a10 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4e3a10 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100005f6, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4e3a10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e0, 8), (const, 0x18, 8) | inferred |
| 180 | 0x4e3a14 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4e3a14 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4e3a14 | (unique, 0x100007f0, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4e3a14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007f0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007f0, 8), (const, 0x8, 8) | inferred |
| 184 | 0x4e3a20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 185 | 0x4e3a24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4e3a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 187 | 0x4e3a28 | (unique, 0x3b500, 8) = phi((unique, 0x10000a88, 8), (unique, 0x10000a90, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a88, 8), (unique, 0x10000a90, 8) | inferred |
| 188 | 0x4e3a28 | (unique, 0x10000a88, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a88, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x4e3a28 | (unique, 0x10000a90, 8) = copy((unique, 0x10000b08, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000b08, 8) | inferred |
| 190 | 0x4e3a28 | (unique, 0x10000b08, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b08, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x4e3a2c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000800, 8) | exact |
| 192 | 0x4e3a2c | (unique, 0x100002c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4e3a2c | (unique, 0x10000616, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4e3a2c | (unique, 0x10000800, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4e3a30 | (unique, 0x10000b10, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000b10, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 196 | 0x4e3a30 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0xfd, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0xfd, 4) | inferred |
| 197 | 0x4e3a30 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0xfd, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0xfd, 4) | inferred |
| 198 | 0x4e3a30 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0xfd, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0xfd, 4) | inferred |
| 199 | 0x4e3a30 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0xfd, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0xfd, 4) | inferred |
| 200 | 0x4e3a30 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0xfd, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0xfd, 4) | inferred |
| 201 | 0x4e3a30 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfd, 4) | inferred |
| 202 | 0x4e3a30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 203 | 0x4e3a30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfd, 4) | inferred |
| 204 | 0x4e3a30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfd, 4) | inferred |
| 205 | 0x4e3a30 | (register, 0x4000, 8) = cast((unique, 0x10000b10, 8)) | (register, 0x4000, 8) | (unique, 0x10000b10, 8) | inferred |
| 206 | 0x4e3a34 | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 207 | 0x4e3a38 | branch((ram, 0x4e3a5c, 1)) |  | (ram, 0x4e3a5c, 1) | inferred |
| 208 | 0x4e3a38 | (unique, 0x10000a98, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a98, 8) | (register, 0x4000, 8) | inferred |
| 209 | 0x4e3a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x4e3a3c | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4e3a3c | (unique, 0x1000061e, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4e3a3c | (unique, 0x10000808, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4e3a3c | (unique, 0x100008d0, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x10000808, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4e3a3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d0, 8), (const, 0x18, 8) | inferred |
| 215 | 0x4e3a40 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4e3a40 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4e3a40 | (unique, 0x10000818, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x1000062e, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4e3a40 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x10000818, 8), (const, 0x0, 8)) | (unique, 0x100008e0, 8) | (unique, 0x10000818, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4e3a40 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008e0, 8), (const, 0x8, 8) | inferred |
| 220 | 0x4e3a44 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 221 | 0x4e3a4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 222 | 0x4e3a50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4e3a54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x4e3a54 | (unique, 0x3b500, 8) = phi((unique, 0x10000a78, 8), (unique, 0x10000a80, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a78, 8), (unique, 0x10000a80, 8) | inferred |
| 225 | 0x4e3a54 | (unique, 0x10000a78, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a78, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x4e3a54 | (unique, 0x10000a80, 8) = copy((unique, 0x10000b00, 8)) | (unique, 0x10000a80, 8) | (unique, 0x10000b00, 8) | inferred |
| 227 | 0x4e3a54 | (unique, 0x10000b00, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b00, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x4e3a58 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000828, 8) | exact |
| 229 | 0x4e3a58 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4e3a58 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4e3a58 | (unique, 0x10000828, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4e3a58 | (unique, 0x10000aa0, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000aa0, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x4e3a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x4e3a5c | (register, 0x4000, 8) = phi((unique, 0x10000a98, 8), (unique, 0x10000aa0, 8)) | (register, 0x4000, 8) | (unique, 0x10000a98, 8), (unique, 0x10000aa0, 8) | inferred |
| 235 | 0x4e3a5c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 236 | 0x4e3a5c | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 237 | 0x4e3a5c | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 238 | 0x4e3a5c | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 239 | 0x4e3a5c | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 240 | 0x4e3a5c | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 241 | 0x4e3a5c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 242 | 0x4e3a5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 243 | 0x4e3a5c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 244 | 0x4e3a5c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 245 | 0x4e3a5c | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 246 | 0x4e3a5c | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4e3a5c | (unique, 0x10000646, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4e3a5c | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000646, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4e3a5c | (unique, 0x100008f0, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4e3a5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f0, 8), (const, 0x18, 8) | inferred |
| 251 | 0x4e3a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x4e3a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 253 | 0x4e3a64 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4e3a64 | (unique, 0x10000656, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 255 | 0x4e3a64 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4e3a64 | (unique, 0x10000900, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 8)) | (unique, 0x10000900, 8) | (unique, 0x10000840, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4e3a64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000900, 8), (const, 0x8, 8) | inferred |
| 258 | 0x4e3a68 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 259 | 0x4e3a6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4e3a70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 261 | 0x4e3a70 | (unique, 0x3b500, 8) = phi((unique, 0x10000a68, 8), (unique, 0x10000a70, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a68, 8), (unique, 0x10000a70, 8) | inferred |
| 262 | 0x4e3a70 | (unique, 0x10000a68, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a68, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x4e3a70 | (unique, 0x10000a70, 8) = copy((unique, 0x10000b18, 8)) | (unique, 0x10000a70, 8) | (unique, 0x10000b18, 8) | inferred |
| 264 | 0x4e3a70 | (unique, 0x10000b18, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b18, 8) | (unique, 0x23700, 8) | inferred |
| 265 | 0x4e3a78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 266 | 0x4e3a78 | if ((unique, 0x2400, 1)) goto (ram, 0x4e3eb8, 1) |  | (ram, 0x4e3eb8, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x4e3a7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x4e3a7c | (unique, 0x1000032e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4e3a7c | (unique, 0x10000666, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4e3a7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | inferred |
| 271 | 0x4e3ad8 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x4e3adc | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 273 | 0x4e3adc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x4c, 8) | inferred |
| 274 | 0x4e3ae4 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 275 | 0x4e3aec | branch((ram, 0x4e3c34, 1)) |  | (ram, 0x4e3c34, 1) | inferred |
| 276 | 0x4e3af4 | (ram, 0x325610, 8)((unique, 0x10000be0, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000be0, 8) | inferred |
| 277 | 0x4e3af4 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x40a, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x40a, 4) | inferred |
| 278 | 0x4e3af4 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x40a, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x40a, 4) | inferred |
| 279 | 0x4e3af4 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x40a, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x40a, 4) | inferred |
| 280 | 0x4e3af4 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x40a, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x40a, 4) | inferred |
| 281 | 0x4e3af4 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x40a, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x40a, 4) | inferred |
| 282 | 0x4e3af4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x40a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x40a, 4) | inferred |
| 283 | 0x4e3af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40a, 4) | inferred |
| 284 | 0x4e3af4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x40a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x40a, 4) | inferred |
| 285 | 0x4e3af4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x40a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x40a, 4) | inferred |
| 286 | 0x4e3af4 | (unique, 0x10000be0, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 4)) | (unique, 0x10000be0, 8) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 287 | 0x4e3af8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x4e3af8 | (unique, 0x1000034e, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4e3af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034e, 8), (const, 0x18, 8) | inferred |
| 290 | 0x4e3afc | (unique, 0x1000035e, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4e3afc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035e, 8), (const, 0x8, 8) | inferred |
| 292 | 0x4e3b00 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 293 | 0x4e3b00 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x415, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x415, 4) | inferred |
| 294 | 0x4e3b00 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x415, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x415, 4) | inferred |
| 295 | 0x4e3b00 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x415, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x415, 4) | inferred |
| 296 | 0x4e3b00 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x415, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x415, 4) | inferred |
| 297 | 0x4e3b00 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x415, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x415, 4) | inferred |
| 298 | 0x4e3b00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x415, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x415, 4) | inferred |
| 299 | 0x4e3b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x415, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x415, 4) | inferred |
| 300 | 0x4e3b00 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x415, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x415, 4) | inferred |
| 301 | 0x4e3b00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x415, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x415, 4) | inferred |
| 302 | 0x4e3b04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x4e3b04 | (unique, 0x1000036e, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4e3b04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x18, 8) | inferred |
| 305 | 0x4e3b08 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 306 | 0x4e3b08 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000be8, 8) | exact |
| 307 | 0x4e3b08 | (unique, 0x10000be8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000be8, 8) | (unique, 0xcb00, 8) | inferred |
| 308 | 0x4e3b0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x4e3b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 310 | 0x4e3b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x4e3b10 | (unique, 0x10000386, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4e3b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x18, 8) | inferred |
| 313 | 0x4e3b14 | (register, 0x5160, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x4e3b18 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4e3b18 | if ((unique, 0x31400, 1)) goto (ram, 0x4e3b34, 1) |  | (ram, 0x4e3b34, 1), (unique, 0x31400, 1) | inferred |
| 316 | 0x4e3b20 | (ram, 0x325610, 8)((unique, 0x10000bf0, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000bf0, 8) | inferred |
| 317 | 0x4e3b20 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x42b, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x42b, 4) | inferred |
| 318 | 0x4e3b20 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x42b, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x42b, 4) | inferred |
| 319 | 0x4e3b20 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x42b, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x42b, 4) | inferred |
| 320 | 0x4e3b20 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x42b, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x42b, 4) | inferred |
| 321 | 0x4e3b20 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x42b, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x42b, 4) | inferred |
| 322 | 0x4e3b20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42b, 4) | inferred |
| 323 | 0x4e3b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42b, 4) | inferred |
| 324 | 0x4e3b20 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x42b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x42b, 4) | inferred |
| 325 | 0x4e3b20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42b, 4) | inferred |
| 326 | 0x4e3b20 | (unique, 0x10000bf0, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000bf0, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 327 | 0x4e3b24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 328 | 0x4e3b24 | (unique, 0x10000396, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 329 | 0x4e3b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x18, 8) | inferred |
| 330 | 0x4e3b28 | (unique, 0x100003a6, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4e3b28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a6, 8), (const, 0x8, 8) | inferred |
| 332 | 0x4e3b2c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 333 | 0x4e3b2c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x436, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x436, 4) | inferred |
| 334 | 0x4e3b2c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x436, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x436, 4) | inferred |
| 335 | 0x4e3b2c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x436, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x436, 4) | inferred |
| 336 | 0x4e3b2c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x436, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x436, 4) | inferred |
| 337 | 0x4e3b2c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x436, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x436, 4) | inferred |
| 338 | 0x4e3b2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x436, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x436, 4) | inferred |
| 339 | 0x4e3b2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x436, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x436, 4) | inferred |
| 340 | 0x4e3b2c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x436, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x436, 4) | inferred |
| 341 | 0x4e3b2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x436, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x436, 4) | inferred |
| 342 | 0x4e3b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x4e3b30 | (unique, 0x100003b6, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 344 | 0x4e3b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x18, 8) | inferred |
| 345 | 0x4e3b34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x4e3b34 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 347 | 0x4e3b34 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 348 | 0x4e3b34 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 349 | 0x4e3b34 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 350 | 0x4e3b34 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 351 | 0x4e3b34 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 352 | 0x4e3b34 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 353 | 0x4e3b34 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 354 | 0x4e3b34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 355 | 0x4e3b34 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 356 | 0x4e3b34 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 357 | 0x4e3b34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 358 | 0x4e3b38 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 359 | 0x4e3b3c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 360 | 0x4e3b3c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x4e3b40 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 362 | 0x4e3b44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 363 | 0x4e3b44 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x4e3b4c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 365 | 0x4e3b5c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf59999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf59999a, 4) | inferred |
| 366 | 0x4e3b60 | if ((register, 0x100, 1)) goto (ram, 0x4e3e70, 1) |  | (ram, 0x4e3e70, 1), (register, 0x100, 1) | inferred |
| 367 | 0x4e3b60 | (unique, 0x10000ad8, 8) = copy((ram, 0xa90af8, 8)) | (unique, 0x10000ad8, 8) | (ram, 0xa90af8, 8) | inferred |
| 368 | 0x4e3b64 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 369 | 0x4e3b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000bf8, 8) | exact |
| 370 | 0x4e3b64 | (unique, 0x10000bf8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bf8, 8) | (unique, 0xcb00, 8) | inferred |
| 371 | 0x4e3b6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x4e3b6c | (unique, 0x100003ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4e3b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ce, 8), (const, 0x18, 8) | inferred |
| 374 | 0x4e3b70 | (unique, 0x100003de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 375 | 0x4e3b70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 376 | 0x4e3b74 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 377 | 0x4e3b78 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4e3b7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 379 | 0x4e3b7c | (unique, 0x3b500, 8) = phi((unique, 0x10000a38, 8), (unique, 0x10000a40, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a38, 8), (unique, 0x10000a40, 8) | inferred |
| 380 | 0x4e3b7c | (unique, 0x10000a38, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a38, 8) | (unique, 0x23700, 8) | inferred |
| 381 | 0x4e3b7c | (unique, 0x10000a40, 8) = copy((unique, 0x10000c00, 8)) | (unique, 0x10000a40, 8) | (unique, 0x10000c00, 8) | inferred |
| 382 | 0x4e3b7c | (unique, 0x10000c00, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c00, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x4e3b80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000858, 8) | exact |
| 384 | 0x4e3b80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 385 | 0x4e3b80 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4e3b80 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4e3b80 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4e3b80 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 389 | 0x4e3b80 | (unique, 0x10000858, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 390 | 0x4e3b80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006ce, 8), (const, 0x4, 8) | inferred |
| 391 | 0x4e3b84 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 392 | 0x4e3b88 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 393 | 0x4e3b8c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 394 | 0x4e3b8c | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x2d4, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x2d4, 4) | inferred |
| 395 | 0x4e3b8c | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x2d4, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x2d4, 4) | inferred |
| 396 | 0x4e3b8c | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x2d4, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x2d4, 4) | inferred |
| 397 | 0x4e3b8c | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x2d4, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x2d4, 4) | inferred |
| 398 | 0x4e3b8c | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x2d4, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x2d4, 4) | inferred |
| 399 | 0x4e3b8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d4, 4) | inferred |
| 400 | 0x4e3b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 401 | 0x4e3b8c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d4, 4) | inferred |
| 402 | 0x4e3b8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d4, 4) | inferred |
| 403 | 0x4e3b94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x4e3b94 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4e3b94 | (unique, 0x100006de, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4e3b94 | (unique, 0x10000868, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4e3b94 | (unique, 0x10000910, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 8)) | (unique, 0x10000910, 8) | (unique, 0x10000868, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4e3b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000910, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000910, 8), (const, 0x18, 8) | inferred |
| 409 | 0x4e3b98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 410 | 0x4e3ba0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 411 | 0x4e3ba8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 412 | 0x4e3ba8 | if ((unique, 0x4100, 1)) goto (ram, 0x4e3bac, 1) |  | (ram, 0x4e3bac, 1), (unique, 0x4100, 1) | inferred |
| 413 | 0x4e3ba8 | (unique, 0x10000ab0, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000ab0, 4) | (register, 0x5020, 4) | inferred |
| 414 | 0x4e3ba8 | (unique, 0x10000ab4, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ab4, 4) | (register, 0x5000, 4) | inferred |
| 415 | 0x4e3bac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 416 | 0x4e3bac | (register, 0x5000, 4) = phi((unique, 0x10000ab0, 4), (unique, 0x10000ab4, 4)) | (register, 0x5000, 4) | (unique, 0x10000ab0, 4), (unique, 0x10000ab4, 4) | inferred |
| 417 | 0x4e3bac | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x30f, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x30f, 4) | inferred |
| 418 | 0x4e3bac | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x30f, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x30f, 4) | inferred |
| 419 | 0x4e3bac | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x30f, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x30f, 4) | inferred |
| 420 | 0x4e3bac | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x30f, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x30f, 4) | inferred |
| 421 | 0x4e3bac | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x30f, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x30f, 4) | inferred |
| 422 | 0x4e3bac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30f, 4) | inferred |
| 423 | 0x4e3bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30f, 4) | inferred |
| 424 | 0x4e3bac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x30f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x30f, 4) | inferred |
| 425 | 0x4e3bac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x30f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x30f, 4) | inferred |
| 426 | 0x4e3bac | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4e3bac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041e, 8), (const, 0x6c4, 8) | inferred |
| 428 | 0x4e3bb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 429 | 0x4e3bb0 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x311, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x311, 4) | inferred |
| 430 | 0x4e3bb0 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x311, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x311, 4) | inferred |
| 431 | 0x4e3bb0 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x311, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x311, 4) | inferred |
| 432 | 0x4e3bb0 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x311, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x311, 4) | inferred |
| 433 | 0x4e3bb0 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x311, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x311, 4) | inferred |
| 434 | 0x4e3bb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x311, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x311, 4) | inferred |
| 435 | 0x4e3bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x311, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x311, 4) | inferred |
| 436 | 0x4e3bb0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x311, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x311, 4) | inferred |
| 437 | 0x4e3bb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x311, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x311, 4) | inferred |
| 438 | 0x4e3bb0 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4e3bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042e, 8), (const, 0x6c8, 8) | inferred |
| 440 | 0x4e3bb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4e3bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x4e3bc0, 1) |  | (ram, 0x4e3bc0, 1), (unique, 0x31600, 1) | inferred |
| 442 | 0x4e3bb8 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 443 | 0x4e3bb8 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x315, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x315, 4) | inferred |
| 444 | 0x4e3bb8 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x315, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x315, 4) | inferred |
| 445 | 0x4e3bb8 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x315, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x315, 4) | inferred |
| 446 | 0x4e3bb8 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x315, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x315, 4) | inferred |
| 447 | 0x4e3bb8 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x315, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x315, 4) | inferred |
| 448 | 0x4e3bb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x315, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x315, 4) | inferred |
| 449 | 0x4e3bb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x315, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x315, 4) | inferred |
| 450 | 0x4e3bb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x315, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x315, 4) | inferred |
| 451 | 0x4e3bb8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x315, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x315, 4) | inferred |
| 452 | 0x4e3bbc | branch((ram, 0x4e3bc4, 1)) |  | (ram, 0x4e3bc4, 1) | inferred |
| 453 | 0x4e3bc0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 454 | 0x4e3bc0 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x407, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x407, 4) | inferred |
| 455 | 0x4e3bc0 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x407, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x407, 4) | inferred |
| 456 | 0x4e3bc0 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x407, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x407, 4) | inferred |
| 457 | 0x4e3bc0 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x407, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x407, 4) | inferred |
| 458 | 0x4e3bc0 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x407, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x407, 4) | inferred |
| 459 | 0x4e3bc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x407, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x407, 4) | inferred |
| 460 | 0x4e3bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x407, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x407, 4) | inferred |
| 461 | 0x4e3bc0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x407, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x407, 4) | inferred |
| 462 | 0x4e3bc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x407, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x407, 4) | inferred |
| 463 | 0x4e3bc0 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4e3bc0 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4e3bc0 | (unique, 0x10000878, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x100006fe, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4e3bc0 | (unique, 0x10000920, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000878, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4e3bc0 | (unique, 0x10000960, 8) = ptrsub((unique, 0x10000920, 8), (const, 0x8, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000920, 8), (const, 0x8, 8) | inferred |
| 468 | 0x4e3bc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000960, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000960, 8), (const, 0xc, 8) | inferred |
| 469 | 0x4e3bc4 | (ram, 0xa90ae0, 4) = phi((ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (ram, 0xa90ae0, 4) | inferred |
| 470 | 0x4e3bc4 | (ram, 0xa90ae4, 1) = phi((ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (ram, 0xa90ae4, 1) | inferred |
| 471 | 0x4e3bc4 | (ram, 0xa90ae8, 8) = phi((ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (ram, 0xa90ae8, 8) | inferred |
| 472 | 0x4e3bc4 | (ram, 0xa90af0, 1) = phi((ram, 0xa90af0, 1), (ram, 0xa90af0, 1)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (ram, 0xa90af0, 1) | inferred |
| 473 | 0x4e3bc4 | (ram, 0xa90af8, 8) = phi((ram, 0xa90af8, 8), (ram, 0xa90af8, 8)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (ram, 0xa90af8, 8) | inferred |
| 474 | 0x4e3bc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 475 | 0x4e3bc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 476 | 0x4e3bc4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 477 | 0x4e3bc4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 478 | 0x4e3bcc | (ram, 0x31cd70, 8)((unique, 0x10000c08, 8), (const, 0x13, 4)) |  | (ram, 0x31cd70, 8), (unique, 0x10000c08, 8), (const, 0x13, 4) | inferred |
| 479 | 0x4e3bcc | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x31a, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x31a, 4) | inferred |
| 480 | 0x4e3bcc | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x31a, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x31a, 4) | inferred |
| 481 | 0x4e3bcc | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x31a, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x31a, 4) | inferred |
| 482 | 0x4e3bcc | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x31a, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x31a, 4) | inferred |
| 483 | 0x4e3bcc | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x31a, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x31a, 4) | inferred |
| 484 | 0x4e3bcc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x31a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x31a, 4) | inferred |
| 485 | 0x4e3bcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31a, 4) | inferred |
| 486 | 0x4e3bcc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x31a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x31a, 4) | inferred |
| 487 | 0x4e3bcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31a, 4) | inferred |
| 488 | 0x4e3bcc | (unique, 0x10000c08, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c08, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 489 | 0x4e3bd4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 490 | 0x4e3bd4 | (ram, 0xa90ae0, 4) = indirect((ram, 0xa90ae0, 4), (const, 0x31e, 4)) | (ram, 0xa90ae0, 4) | (ram, 0xa90ae0, 4), (const, 0x31e, 4) | inferred |
| 491 | 0x4e3bd4 | (ram, 0xa90ae4, 1) = indirect((ram, 0xa90ae4, 1), (const, 0x31e, 4)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1), (const, 0x31e, 4) | inferred |
| 492 | 0x4e3bd4 | (ram, 0xa90ae8, 8) = indirect((ram, 0xa90ae8, 8), (const, 0x31e, 4)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8), (const, 0x31e, 4) | inferred |
| 493 | 0x4e3bd4 | (ram, 0xa90af0, 1) = indirect((ram, 0xa90af0, 1), (const, 0x31e, 4)) | (ram, 0xa90af0, 1) | (ram, 0xa90af0, 1), (const, 0x31e, 4) | inferred |
| 494 | 0x4e3bd4 | (ram, 0xa90af8, 8) = indirect((ram, 0xa90af8, 8), (const, 0x31e, 4)) | (ram, 0xa90af8, 8) | (ram, 0xa90af8, 8), (const, 0x31e, 4) | inferred |
| 495 | 0x4e3bd4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x31e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x31e, 4) | inferred |
| 496 | 0x4e3bd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31e, 4) | inferred |
| 497 | 0x4e3bd4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x31e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x31e, 4) | inferred |
| 498 | 0x4e3bd4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31e, 4) | inferred |
| 499 | 0x4e3bd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x4e38b8\n0x4e3920"]
    BB1["Block 1\n0x4e3924\n0x4e393c"]
    BB2["Block 2\n0x4e3940\n0x4e3978"]
    BB3["Block 3\n0x4e397c\n0x4e3988"]
    BB4["Block 4\n0x4e398c\n0x4e39c0"]
    BB5["Block 5\n0x4e39c4\n0x4e39e4"]
    BB6["Block 6\n0x4e39e8\n0x4e39f0"]
    BB7["Block 7\n0x4e39f4\n0x4e3a00"]
    BB8["Block 8\n0x4e3a3c\n0x4e3a54"]
    BB9["Block 9\n0x4e3a54\n0x4e3a54"]
    BB10["Block 10\n0x4e3a54\n0x4e3a58"]
    BB11["Block 11\n0x4e3a04\n0x4e3a28"]
    BB12["Block 12\n0x4e3a28\n0x4e3a28"]
    BB13["Block 13\n0x4e3a28\n0x4e3a38"]
    BB14["Block 14\n0x4e3a5c\n0x4e3a70"]
    BB15["Block 15\n0x4e3a70\n0x4e3a70"]
    BB16["Block 16\n0x4e3a70\n0x4e3a78"]
    BB17["Block 17\n0x4e3a7c\n0x4e3aec"]
    BB18["Block 18\n0x4e3c34\n0x4e3c38"]
    BB19["Block 19\n0x4e3cdc\n0x4e3cf0"]
    BB20["Block 20\n0x4e3cf4\n0x4e3d08"]
    BB21["Block 21\n0x4e3d08\n0x4e3d08"]
    BB22["Block 22\n0x4e3d08\n0x4e3d20"]
    BB23["Block 23\n0x4e3d24\n0x4e3d2c"]
    BB24["Block 24\n0x4e3c3c\n0x4e3c48"]
    BB25["Block 25\n0x4e3d30\n0x4e3d34"]
    BB26["Block 26\n0x4e3dc4\n0x4e3de0"]
    BB27["Block 27\n0x4e3de4\n0x4e3dec"]
    BB28["Block 28\n0x4e3d38\n0x4e3d3c"]
    BB29["Block 29\n0x4e3d40\n0x4e3d60"]
    BB30["Block 30\n0x4e3d64\n0x4e3d74"]
    BB31["Block 31\n0x4e3d78\n0x4e3d80"]
    BB32["Block 32\n0x4e3d84\n0x4e3d98"]
    BB33["Block 33\n0x4e3d9c\n0x4e3da8"]
    BB34["Block 34\n0x4e3dac\n0x4e3db8"]
    BB35["Block 35\n0x4e3e60\n0x4e3e64"]
    BB36["Block 36\n0x4e3dbc\n0x4e3dc0"]
    BB37["Block 37\n0x4e3e68\n0x4e3e6c"]
    BB38["Block 38\n0x4e3c4c\n0x4e3c54"]
    BB39["Block 39\n0x4e3c58\n0x4e3c78"]
    BB40["Block 40\n0x4e3c7c\n0x4e3c8c"]
    BB41["Block 41\n0x4e3c90\n0x4e3c98"]
    BB42["Block 42\n0x4e3c9c\n0x4e3cb0"]
    BB43["Block 43\n0x4e3cb4\n0x4e3cc0"]
    BB44["Block 44\n0x4e3cc4\n0x4e3cd0"]
    BB45["Block 45\n0x4e3df0\n0x4e3df4"]
    BB46["Block 46\n0x4e3cd4\n0x4e3cd8"]
    BB47["Block 47\n0x4e3df8\n0x4e3e08"]
    BB48["Block 48\n0x4e3e0c\n0x4e3e14"]
    BB49["Block 49\n0x4e3e18\n0x4e3e28"]
    BB50["Block 50\n0x4e3e2c\n0x4e3e40"]
    BB51["Block 51\n0x4e3e44\n0x4e3e50"]
    BB52["Block 52\n0x4e3af0\n0x4e3b18"]
    BB53["Block 53\n0x4e3b1c\n0x4e3b30"]
    BB54["Block 54\n0x4e3e54\n0x4e3e5c"]
    BB55["Block 55\n0x4e3b34\n0x4e3b60"]
    BB56["Block 56\n0x4e3b64\n0x4e3b7c"]
    BB57["Block 57\n0x4e3b7c\n0x4e3b7c"]
    BB58["Block 58\n0x4e3b7c\n0x4e3ba8"]
    BB59["Block 59\n0x4e3ba8\n0x4e3ba8"]
    BB60["Block 60\n0x4e3bac\n0x4e3bb4"]
    BB61["Block 61\n0x4e3bc0\n0x4e3bc0"]
    BB62["Block 62\n0x4e3bb8\n0x4e3bbc"]
    BB63["Block 63\n0x4e3bc4\n0x4e3c30"]
    BB64["Block 64\n0x4e3e70\n0x4e3e84"]
    BB65["Block 65\n0x4e3e84\n0x4e3e84"]
    BB66["Block 66\n0x4e3e84\n0x4e3e9c"]
    BB67["Block 67\n0x4e3ea0\n0x4e3ea0"]
    BB68["Block 68\n0x4e3ea4\n0x4e3eb4"]
    BB69["Block 69\n0x4e3eb8\n0x4e3ee4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB69
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB68
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB68
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB68
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB64
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB64
    BB28 -->|"branch false"| BB64
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB64
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB64
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB64
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB64
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB64
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB64
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e38b8 | 0x4e3920 | 0 | 2 |
| 1 | 0x4e3924 | 0x4e393c | 1 | 2 |
| 2 | 0x4e3940 | 0x4e3978 | 1 | 2 |
| 3 | 0x4e397c | 0x4e3988 | 1 | 2 |
| 4 | 0x4e398c | 0x4e39c0 | 1 | 1 |
| 5 | 0x4e39c4 | 0x4e39e4 | 2 | 2 |
| 6 | 0x4e39e8 | 0x4e39f0 | 1 | 1 |
| 7 | 0x4e39f4 | 0x4e3a00 | 5 | 2 |
| 8 | 0x4e3a3c | 0x4e3a54 | 1 | 2 |
| 9 | 0x4e3a54 | 0x4e3a54 | 1 | 1 |
| 10 | 0x4e3a54 | 0x4e3a58 | 2 | 1 |
| 11 | 0x4e3a04 | 0x4e3a28 | 1 | 2 |
| 12 | 0x4e3a28 | 0x4e3a28 | 1 | 1 |
| 13 | 0x4e3a28 | 0x4e3a38 | 2 | 1 |
| 14 | 0x4e3a5c | 0x4e3a70 | 2 | 2 |
| 15 | 0x4e3a70 | 0x4e3a70 | 1 | 1 |
| 16 | 0x4e3a70 | 0x4e3a78 | 2 | 2 |
| 17 | 0x4e3a7c | 0x4e3aec | 1 | 1 |
| 18 | 0x4e3c34 | 0x4e3c38 | 2 | 2 |
| 19 | 0x4e3cdc | 0x4e3cf0 | 1 | 2 |
| 20 | 0x4e3cf4 | 0x4e3d08 | 1 | 2 |
| 21 | 0x4e3d08 | 0x4e3d08 | 1 | 1 |
| 22 | 0x4e3d08 | 0x4e3d20 | 2 | 2 |
| 23 | 0x4e3d24 | 0x4e3d2c | 1 | 1 |
| 24 | 0x4e3c3c | 0x4e3c48 | 1 | 2 |
| 25 | 0x4e3d30 | 0x4e3d34 | 1 | 2 |
| 26 | 0x4e3dc4 | 0x4e3de0 | 1 | 2 |
| 27 | 0x4e3de4 | 0x4e3dec | 1 | 1 |
| 28 | 0x4e3d38 | 0x4e3d3c | 1 | 2 |
| 29 | 0x4e3d40 | 0x4e3d60 | 1 | 2 |
| 30 | 0x4e3d64 | 0x4e3d74 | 1 | 1 |
| 31 | 0x4e3d78 | 0x4e3d80 | 2 | 2 |
| 32 | 0x4e3d84 | 0x4e3d98 | 1 | 1 |
| 33 | 0x4e3d9c | 0x4e3da8 | 2 | 2 |
| 34 | 0x4e3dac | 0x4e3db8 | 1 | 2 |
| 35 | 0x4e3e60 | 0x4e3e64 | 1 | 1 |
| 36 | 0x4e3dbc | 0x4e3dc0 | 1 | 1 |
| 37 | 0x4e3e68 | 0x4e3e6c | 3 | 1 |
| 38 | 0x4e3c4c | 0x4e3c54 | 1 | 2 |
| 39 | 0x4e3c58 | 0x4e3c78 | 1 | 2 |
| 40 | 0x4e3c7c | 0x4e3c8c | 1 | 1 |
| 41 | 0x4e3c90 | 0x4e3c98 | 3 | 2 |
| 42 | 0x4e3c9c | 0x4e3cb0 | 1 | 1 |
| 43 | 0x4e3cb4 | 0x4e3cc0 | 2 | 2 |
| 44 | 0x4e3cc4 | 0x4e3cd0 | 1 | 2 |
| 45 | 0x4e3df0 | 0x4e3df4 | 1 | 1 |
| 46 | 0x4e3cd4 | 0x4e3cd8 | 1 | 1 |
| 47 | 0x4e3df8 | 0x4e3e08 | 3 | 2 |
| 48 | 0x4e3e0c | 0x4e3e14 | 1 | 2 |
| 49 | 0x4e3e18 | 0x4e3e28 | 1 | 2 |
| 50 | 0x4e3e2c | 0x4e3e40 | 1 | 2 |
| 51 | 0x4e3e44 | 0x4e3e50 | 1 | 2 |
| 52 | 0x4e3af0 | 0x4e3b18 | 1 | 2 |
| 53 | 0x4e3b1c | 0x4e3b30 | 1 | 1 |
| 54 | 0x4e3e54 | 0x4e3e5c | 1 | 1 |
| 55 | 0x4e3b34 | 0x4e3b60 | 3 | 2 |
| 56 | 0x4e3b64 | 0x4e3b7c | 1 | 2 |
| 57 | 0x4e3b7c | 0x4e3b7c | 1 | 1 |
| 58 | 0x4e3b7c | 0x4e3ba8 | 2 | 2 |
| 59 | 0x4e3ba8 | 0x4e3ba8 | 1 | 1 |
| 60 | 0x4e3bac | 0x4e3bb4 | 2 | 2 |
| 61 | 0x4e3bc0 | 0x4e3bc0 | 1 | 1 |
| 62 | 0x4e3bb8 | 0x4e3bbc | 1 | 1 |
| 63 | 0x4e3bc4 | 0x4e3c30 | 2 | 1 |
| 64 | 0x4e3e70 | 0x4e3e84 | 10 | 2 |
| 65 | 0x4e3e84 | 0x4e3e84 | 1 | 1 |
| 66 | 0x4e3e84 | 0x4e3e9c | 2 | 2 |
| 67 | 0x4e3ea0 | 0x4e3ea0 | 1 | 1 |
| 68 | 0x4e3ea4 | 0x4e3eb4 | 5 | 2 |
| 69 | 0x4e3eb8 | 0x4e3ee4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x4e38b8\n0x4e3923"]
    BB1["Block 1\n0x4e3924\n0x4e393f"]
    BB2["Block 2\n0x4e3940\n0x4e397b"]
    BB3["Block 3\n0x4e397c\n0x4e398b"]
    BB4["Block 4\n0x4e398c\n0x4e39c3"]
    BB5["Block 5\n0x4e39c4\n0x4e39e7"]
    BB6["Block 6\n0x4e39e8\n0x4e39f3"]
    BB7["Block 7\n0x4e39f4\n0x4e3a03"]
    BB8["Block 8\n0x4e3a04\n0x4e3a3b"]
    BB9["Block 9\n0x4e3a3c\n0x4e3a5b"]
    BB10["Block 10\n0x4e3a5c\n0x4e3a7b"]
    BB11["Block 11\n0x4e3a7c\n0x4e3aef"]
    BB12["Block 12\n0x4e3af0\n0x4e3b1b"]
    BB13["Block 13\n0x4e3b1c\n0x4e3b33"]
    BB14["Block 14\n0x4e3b34\n0x4e3b63"]
    BB15["Block 15\n0x4e3b64\n0x4e3bb7"]
    BB16["Block 16\n0x4e3bb8\n0x4e3bbf"]
    BB17["Block 17\n0x4e3bc0\n0x4e3bc3"]
    BB18["Block 18\n0x4e3bc4\n0x4e3c33"]
    BB19["Block 19\n0x4e3c34\n0x4e3c3b"]
    BB20["Block 20\n0x4e3c3c\n0x4e3c4b"]
    BB21["Block 21\n0x4e3c4c\n0x4e3c57"]
    BB22["Block 22\n0x4e3c58\n0x4e3c7b"]
    BB23["Block 23\n0x4e3c7c\n0x4e3c8f"]
    BB24["Block 24\n0x4e3c90\n0x4e3c9b"]
    BB25["Block 25\n0x4e3c9c\n0x4e3cb3"]
    BB26["Block 26\n0x4e3cb4\n0x4e3cc3"]
    BB27["Block 27\n0x4e3cc4\n0x4e3cd3"]
    BB28["Block 28\n0x4e3cd4\n0x4e3cdb"]
    BB29["Block 29\n0x4e3cdc\n0x4e3cf3"]
    BB30["Block 30\n0x4e3cf4\n0x4e3d23"]
    BB31["Block 31\n0x4e3d24\n0x4e3d2f"]
    BB32["Block 32\n0x4e3d30\n0x4e3d37"]
    BB33["Block 33\n0x4e3d38\n0x4e3d3f"]
    BB34["Block 34\n0x4e3d40\n0x4e3d63"]
    BB35["Block 35\n0x4e3d64\n0x4e3d77"]
    BB36["Block 36\n0x4e3d78\n0x4e3d83"]
    BB37["Block 37\n0x4e3d84\n0x4e3d9b"]
    BB38["Block 38\n0x4e3d9c\n0x4e3dab"]
    BB39["Block 39\n0x4e3dac\n0x4e3dbb"]
    BB40["Block 40\n0x4e3dbc\n0x4e3dc3"]
    BB41["Block 41\n0x4e3dc4\n0x4e3de3"]
    BB42["Block 42\n0x4e3de4\n0x4e3def"]
    BB43["Block 43\n0x4e3df0\n0x4e3df7"]
    BB44["Block 44\n0x4e3df8\n0x4e3e0b"]
    BB45["Block 45\n0x4e3e0c\n0x4e3e17"]
    BB46["Block 46\n0x4e3e18\n0x4e3e2b"]
    BB47["Block 47\n0x4e3e2c\n0x4e3e43"]
    BB48["Block 48\n0x4e3e44\n0x4e3e53"]
    BB49["Block 49\n0x4e3e54\n0x4e3e5f"]
    BB50["Block 50\n0x4e3e60\n0x4e3e67"]
    BB51["Block 51\n0x4e3e68\n0x4e3e6f"]
    BB52["Block 52\n0x4e3e70\n0x4e3e9f"]
    BB53["Block 53\n0x4e3ea0\n0x4e3ea3"]
    BB54["Block 54\n0x4e3ea4\n0x4e3eb7"]
    BB55["Block 55\n0x4e3eb8\n0x4e3ee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB55
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB52
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB52
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB44
    BB29 -->|"CONDITIONAL JUMP"| BB54
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB54
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB54
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB52
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB51
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB50
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB51
    BB41 -->|"CONDITIONAL JUMP"| BB52
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB12
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB14
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB19
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e38b8 | 0x4e3923 | 27 |
| 1 | 0x4e3924 | 0x4e393f | 7 |
| 2 | 0x4e3940 | 0x4e397b | 15 |
| 3 | 0x4e397c | 0x4e398b | 4 |
| 4 | 0x4e398c | 0x4e39c3 | 14 |
| 5 | 0x4e39c4 | 0x4e39e7 | 9 |
| 6 | 0x4e39e8 | 0x4e39f3 | 3 |
| 7 | 0x4e39f4 | 0x4e3a03 | 4 |
| 8 | 0x4e3a04 | 0x4e3a3b | 14 |
| 9 | 0x4e3a3c | 0x4e3a5b | 8 |
| 10 | 0x4e3a5c | 0x4e3a7b | 8 |
| 11 | 0x4e3a7c | 0x4e3aef | 29 |
| 12 | 0x4e3af0 | 0x4e3b1b | 11 |
| 13 | 0x4e3b1c | 0x4e3b33 | 6 |
| 14 | 0x4e3b34 | 0x4e3b63 | 12 |
| 15 | 0x4e3b64 | 0x4e3bb7 | 21 |
| 16 | 0x4e3bb8 | 0x4e3bbf | 2 |
| 17 | 0x4e3bc0 | 0x4e3bc3 | 1 |
| 18 | 0x4e3bc4 | 0x4e3c33 | 28 |
| 19 | 0x4e3c34 | 0x4e3c3b | 2 |
| 20 | 0x4e3c3c | 0x4e3c4b | 4 |
| 21 | 0x4e3c4c | 0x4e3c57 | 3 |
| 22 | 0x4e3c58 | 0x4e3c7b | 9 |
| 23 | 0x4e3c7c | 0x4e3c8f | 5 |
| 24 | 0x4e3c90 | 0x4e3c9b | 3 |
| 25 | 0x4e3c9c | 0x4e3cb3 | 6 |
| 26 | 0x4e3cb4 | 0x4e3cc3 | 4 |
| 27 | 0x4e3cc4 | 0x4e3cd3 | 4 |
| 28 | 0x4e3cd4 | 0x4e3cdb | 2 |
| 29 | 0x4e3cdc | 0x4e3cf3 | 6 |
| 30 | 0x4e3cf4 | 0x4e3d23 | 12 |
| 31 | 0x4e3d24 | 0x4e3d2f | 3 |
| 32 | 0x4e3d30 | 0x4e3d37 | 2 |
| 33 | 0x4e3d38 | 0x4e3d3f | 2 |
| 34 | 0x4e3d40 | 0x4e3d63 | 9 |
| 35 | 0x4e3d64 | 0x4e3d77 | 5 |
| 36 | 0x4e3d78 | 0x4e3d83 | 3 |
| 37 | 0x4e3d84 | 0x4e3d9b | 6 |
| 38 | 0x4e3d9c | 0x4e3dab | 4 |
| 39 | 0x4e3dac | 0x4e3dbb | 4 |
| 40 | 0x4e3dbc | 0x4e3dc3 | 2 |
| 41 | 0x4e3dc4 | 0x4e3de3 | 8 |
| 42 | 0x4e3de4 | 0x4e3def | 3 |
| 43 | 0x4e3df0 | 0x4e3df7 | 2 |
| 44 | 0x4e3df8 | 0x4e3e0b | 5 |
| 45 | 0x4e3e0c | 0x4e3e17 | 3 |
| 46 | 0x4e3e18 | 0x4e3e2b | 5 |
| 47 | 0x4e3e2c | 0x4e3e43 | 6 |
| 48 | 0x4e3e44 | 0x4e3e53 | 4 |
| 49 | 0x4e3e54 | 0x4e3e5f | 3 |
| 50 | 0x4e3e60 | 0x4e3e67 | 2 |
| 51 | 0x4e3e68 | 0x4e3e6f | 2 |
| 52 | 0x4e3e70 | 0x4e3e9f | 12 |
| 53 | 0x4e3ea0 | 0x4e3ea3 | 1 |
| 54 | 0x4e3ea4 | 0x4e3eb7 | 5 |
| 55 | 0x4e3eb8 | 0x4e3ee7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 11 |
| 16 | 17 |
| 18 | 19 |
| 19 | 20 |
| 22 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 33 | 37 |
| 24 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 43 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 51 | 55 |
| 55 | 56 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 66 | 67 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320e80, 8) |
| call_arg | callee: (ram, 0x325570, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329a70, 8) |
| call_arg | callee: (ram, 0x320e80, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    Update -->|"call"| MakePlayerSafe_callee
    SetWideScreenOff_callee["SetWideScreenOff"]
    Update -->|"call"| SetWideScreenOff_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    Update -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    Update -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    Update -->|"call"| SetFinishCallback_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    SetPedState_callee["SetPedState"]
    Update -->|"call"| SetPedState_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Update -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Update -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Update -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Update -->|"call"| UpdateMatrix_callee
    GetATanOfXY_callee["GetATanOfXY"]
    Update -->|"call"| GetATanOfXY_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    Update -->|"call"| SetRotateZOnly_callee
    SetPedState_callee["SetPedState"]
    Update -->|"call"| SetPedState_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    SetWideScreenOn_callee["SetWideScreenOn"]
    Update -->|"call"| SetWideScreenOn_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    Update -->|"call"| MakePlayerSafe_callee
    BlendAnimation_callee["BlendAnimation"]
    Update -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    Update -->|"call"| SetFinishCallback_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Update -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Update -->|"call"| UpdateMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Update -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Update -->|"call"| UpdateMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Update -->|"call"| UpdateRwFrame_callee
    IsPedInControl_callee["IsPedInControl"]
    Update -->|"call"| IsPedInControl_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Update -->|"call"| UpdateRwFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e38f0` | No | Yes | FindPlayerPed |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x4e3950` | No | Yes | MakePlayerSafe |
| `SetWideScreenOff` | `CCamera` | `0x325570` | `0x4e395c` | No | Yes | SetWideScreenOff |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x4e3974` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x4e399c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x4e39bc` | No | Yes | SetFinishCallback |
| `GetPad` | `CPad` | `0x32fa20` | `0x4e39c8` | No | Yes | GetPad |
| `SetPedState` | `CPed` | `0x31cd70` | `0x4e39f0` | No | Yes | SetPedState |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4e39fc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4e3a0c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4e3a30` | No | Yes | FindPlayerVehicle |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3af4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3b00` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3b20` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3b2c` | No | Yes | UpdateMatrix |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4e3b8c` | No | Yes | GetATanOfXY |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4e3bb8` | No | Yes | SetRotateZOnly |
| `SetPedState` | `CPed` | `0x31cd70` | `0x4e3bcc` | No | Yes | SetPedState |
| `GetPad` | `CPad` | `0x32fa20` | `0x4e3bd4` | No | Yes | GetPad |
| `SetWideScreenOn` | `CCamera` | `0x329a70` | `0x4e3be8` | No | Yes | SetWideScreenOn |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x4e3bf8` | No | Yes | MakePlayerSafe |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x4e3c0c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x4e3c1c` | No | Yes | SetFinishCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e3c7c` | No | Yes | rand |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3ca0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3cac` | No | Yes | UpdateMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x4e3cd4` | No | Yes | UpdateRwMatrix |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4e3d64` | No | Yes | rand |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e3d88` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e3d94` | No | Yes | UpdateMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x4e3dbc` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x4e3df4` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x4e3dfc` | No | Yes | UpdateRwFrame |
| `IsPedInControl` | `CPed` | `0x31d5c0` | `0x4e3e10` | No | Yes | IsPedInControl |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x4e3e64` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x4e3e6c` | No | Yes | UpdateRwFrame |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8724e8` | — | — | INDIRECTION | No | Yes |
| `0x8b7410` | — | — | DATA | No | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

