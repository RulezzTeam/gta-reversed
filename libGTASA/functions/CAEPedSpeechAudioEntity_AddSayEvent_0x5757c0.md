# Function: `AddSayEvent`

> **Qualified Name:** `CAEPedSpeechAudioEntity::AddSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5757c0` |
| **Signature** | `Int16 AddSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 353 |
| **Body Range** | `0x5757c0` .. `0x575d43` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:185
DWARF DIE: 8bf3a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 AddSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5757c0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 AddSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: StopCurrentSpeech @ 0x575dc8 | CAEPedSpeechAudioEntity
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CanWePlayGlobalSpeechContext @ 0x575fc8 | CAEPedSpeechAudioEntity
 * CALLEE: GetSoundAndBankIDs @ 0x576284 | CAEPedSpeechAudioEntity
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: FindVehicleOfPlayer @ 0x331480 | CAEAudioUtility
 * CALLEE: GetSpeechContextVolumeOffset @ 0x57680c | CAEPedSpeechAudioEntity
 * CALLEE: LoadAndPlaySpeech @ 0x5769ec | CAEPedSpeechAudioEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: UInt32 * | UInt32
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:185
   DWARF DIE: 8bf3a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 AddSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent
   AudioEvent, Int16 GlobalSpeechContext, UInt32 StartTimeDelay, float Probability, Bool8
   OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd) */

Int16 __thiscall
CAEPedSpeechAudioEntity::AddSayEvent
          (CAEPedSpeechAudioEntity *this,tAudioEvent AudioEvent,Int16 GlobalSpeechContext,
          UInt32 StartTimeDelay,float Probability,Bool8 OverideSilence,Bool8 bForceAudible,
          Bool8 bFrontEnd)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  int iVar4;
  Int32 IVar5;
  Bool8 BVar6;
  bool bVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  CPlayerPed *pCVar11;
  CVehicle *this_00;
  short sVar12;
  CEntity *pCVar13;
  uint uVar14;
  CMatrix *pCVar15;
  uint *puVar16;
  UInt32 *pUVar17;
  CVehicle *pCVar18;
  CPlayerPed *pCVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  Int16 aIStack_64 [2];
  
                    /* Unresolved local var: Int16 PedTypeSpecificSpeechContext@[???]
                       Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: Int16 SoundVariation@[???]
                       Unresolved local var: CVector RelativePosition@[???] */
  IVar5 = tempTimeOffset;
  if (this->b_Initialised == '\0') {
    return -1;
  }
  if (s_bAllSpeechDisabled != '\0') {
    return -1;
  }
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForWidescreen(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
  if ((this->m_bSpeechDisabledForScriptSpeech == '\0') &&
     (((((!TheCamera.m_WideScreenOn || (this->m_PedType == 2)) || (this->m_PedType == 4)) ||
       (((GlobalSpeechContext == 0xd || (GlobalSpeechContext == 0x74)) ||
        (GlobalSpeechContext == 0xf)))) && (CGameLogic::GameState != '\x02')))) {
    if (GlobalSpeechContext == 0x2d) {
      if ((CTimer::m_FrameCounter & 0x3f) != 0) {
        return -1;
      }
      if (s_bPlayerConversationHappening != '\0' || s_bPedConversationHappening != '\0') {
        return -1;
      }
    }
    else if ((GlobalSpeechContext == 0x165) && (CWeather::UnderWaterness < 0.5)) {
      return -1;
    }
    BVar6 = CAEAudioUtility::ResolveProbability(Probability);
    if (AudioEvent != 0x34) {
      return -1;
    }
    if (BVar6 == '\0') {
      return -1;
    }
    if ((OverideSilence != '\0') || (this->m_bSpeechDisabled == '\0')) {
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
      if (((ushort)(GlobalSpeechContext - 0x154U) < 0x13) ||
         (((iVar4 = (int)GlobalSpeechContext, iVar4 - 0x7dU < 3 || (iVar4 == 0xf)) || (iVar4 == 0xd)
          ))) {
        if (this->m_bPlayingSpeech != '\0') {
                    /* Begin: inline Int16 GetGlobalSpeechContext(CAEPedSpeechSlot * this) */
          sVar12 = s_PedSpeechSlots[this->m_PedSpeechSlotID].m_GlobalSpeechContext;
          if ((int)sVar12 - 0x154U < 0x13) {
            if (sVar12 != 0x166) {
              return -1;
            }
          }
          else {
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForInterupting(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
            if ((int)sVar12 - 0x7dU < 3) {
              return -1;
            }
            if (sVar12 == 0xd) {
              return -1;
            }
            if (sVar12 == 0xf) {
              return -1;
            }
          }
          StopCurrentSpeech(this);
        }
      }
      else if (this->m_bPlayingSpeech != '\0') {
        return -1;
      }
      bVar7 = CPed::IsAlive((CPed *)(this->super_CAEAudioEntity).m_pGameEntity);
      if (((ushort)(GlobalSpeechContext - 0x154U) < 0x13) || (bVar7)) {
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForStreaming(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
        sVar12 = this->m_PedType;
        bVar7 = true;
        if ((sVar12 != 2) && (sVar12 != 4)) {
          bVar7 = true;
          switch(GlobalSpeechContext) {
          case 0xd:
          case 0xf:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x3f:
          case 0x40:
          case 0x7d:
          case 0x7e:
          case 0x7f:
          case 0xa1:
          case 0xa2:
          case 0xa3:
          case 0xa4:
          case 0xa5:
          case 0xa6:
          case 0xa7:
          case 0xa8:
          case 0xa9:
          case 0xaa:
          case 0xab:
            break;
          default:
            bVar7 = false;
          }
        }
        if ((bFrontEnd == '\0' && bForceAudible == '\0') && !bVar7) {
          bVar7 = CStreaming::IsVeryBusy();
          if (bVar7) {
            return -1;
          }
          sVar12 = this->m_PedType;
        }
        else {
                    /* Begin: inline int32 GetNumberModelsRequested(void) */
          if ((0xf < CStreaming::ms_numModelsRequested) &&
             (CAEVehicleAudioEntity::s_pPlayerAttachedForRadio != (CPlayerPed *)0x0)) {
            return -1;
          }
        }
        if ((sVar12 != 2) ||
           ((((s_bAPlayerSpeaking == '\0' || (this->m_bPlayingSpeech != '\0')) ||
             (pCVar19 = (CPlayerPed *)(this->super_CAEAudioEntity).m_pGameEntity,
             pCVar11 = FindPlayerPed(0), pCVar19 != pCVar11)) &&
            (pCVar19 = (CPlayerPed *)(this->super_CAEAudioEntity).m_pGameEntity,
            pCVar11 = FindPlayerPed(0), pCVar19 == pCVar11)))) {
          pCVar13 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar15 = (pCVar13->super_CPlaceable).m_pMat;
          pCVar1 = &(pCVar13->super_CPlaceable).m_transform;
          if (pCVar15 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar15->tx;
          }
          pCVar2 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar23 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          uVar24 = (pCVar2->m_translate).super_RwV3d.y;
          uVar25 = (pCVar2->m_translate).super_RwV3d.z;
          fVar20 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          fVar21 = (float)uVar23 - (float)uVar24;
          fVar22 = (float)((ulong)uVar23 >> 0x20) - (float)uVar25;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (fVar21 * fVar21 + fVar20 * fVar20 + fVar22 * fVar22 <= 1600.0) {
            if (this->m_PedType == 2) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline UInt32 GetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
              if ((ushort)GlobalSpeechContext < 0x168) {
                if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
                  puVar16 = (uint *)((long)this->m_NextTimeCanSayPain +
                                    ((long)(((ulong)(ushort)GlobalSpeechContext << 0x30) +
                                           -0x154000000000000) >> 0x2e));
                }
                else {
                  puVar16 = gGlobalSpeechContextNextPlayTime + GlobalSpeechContext;
                }
                if (CTimer::m_snTimeInMilliseconds < *puVar16) {
                  return -1;
                }
              }
              uVar8 = 5;
            }
            else {
              uVar8 = CanWePlayGlobalSpeechContext(this,GlobalSpeechContext);
              if (4 < uVar8) {
                return -1;
              }
            }
            uVar9 = GetSoundAndBankIDs(this,GlobalSpeechContext,aIStack_64);
            this_00 = (CVehicle *)(ulong)uVar9;
            if (-1 < (short)uVar9) {
                    /* Begin: inline void SetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
              if ((ushort)GlobalSpeechContext < 0x168) {
                uVar10 = 0;
                do {
                  uVar14 = uVar10;
                  sVar12 = *(short *)((long)gSpeechContextLookup[0] +
                                     (-((ulong)(uVar14 >> 0xf) & 1) & 0xfffffffffff00000 |
                                     ((ulong)uVar14 & 0xffff) << 4));
                  if (sVar12 == -1) break;
                  uVar10 = uVar14 + 1;
                } while (sVar12 != GlobalSpeechContext);
                if (sVar12 != -1) {
                  sVar12 = gSpeechContextLookup[(short)uVar14][6];
                  uVar10 = CAEAudioUtility::GetRandomNumberInRange(1,1000);
                  this_00 = (CVehicle *)(ulong)uVar10;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
                    pUVar17 = (UInt32 *)
                              ((long)this->m_NextTimeCanSayPain +
                              ((long)(((ulong)(ushort)GlobalSpeechContext << 0x30) +
                                     -0x154000000000000) >> 0x2e));
                  }
                  else {
                    pUVar17 = gGlobalSpeechContextNextPlayTime + GlobalSpeechContext;
                  }
                  *pUVar17 = CTimer::m_snTimeInMilliseconds + (int)(short)((short)uVar10 + sVar12);
                }
              }
              cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x34];
              pCVar13 = (this->super_CAEAudioEntity).m_pGameEntity;
              this->m_bFrontEnd = bFrontEnd;
              this->m_bForceAudible = bForceAudible;
              this->m_fEventVolume = (float)(int)cVar3;
              pCVar18 = *(CVehicle **)&pCVar13[0x12].m_nScanCode;
              if (((pCVar18 != (CVehicle *)0x0) &&
                  (((ulong)pCVar13[0xe].m_pLastRenderedLink & 0x10000000000) != 0)) &&
                 ((this_00 = CAEAudioUtility::FindVehicleOfPlayer(), GlobalSpeechContext != 0x151 &&
                  (pCVar18 == this_00)))) {
                this->m_bFrontEnd = '\x01';
              }
              if (this->m_PedType == 2) {
                this->m_PedSpeechSlotID = uVar8;
                this->m_bPlayingSpeech = '\x01';
                this->m_fEventVolume = this->m_fEventVolume + 3.0;
                s_bAPlayerSpeaking = '\x01';
              }
              else {
                this->m_PedSpeechSlotID = uVar8;
                this->m_bPlayingSpeech = '\x01';
              }
              this->m_LastUsedGlobalSpeechContext = GlobalSpeechContext;
              fVar20 = GetSpeechContextVolumeOffset
                                 ((CAEPedSpeechAudioEntity *)this_00,GlobalSpeechContext);
              this->m_fEventVolume = fVar20 + this->m_fEventVolume;
              LoadAndPlaySpeech(this,IVar5 + StartTimeDelay);
              return uVar9;
            }
          }
        }
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5757c0` | **COPY** | `(unique, 0x10000517, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 1 | `0x5757e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x5757e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x575804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x575804` | **CBRANCH** | `` | `(ram, 0x575888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x575814` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab97c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x575814` | **CBRANCH** | `` | `(ram, 0x575888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x575818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x575818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x57581c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x57581c` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x575838` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 12 | `0x575838` | **CBRANCH** | `` | `(ram, 0x575870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x57583c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x57583c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x575840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 16 | `0x575844` | **CBRANCH** | `` | `(ram, 0x575870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x575848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 18 | `0x57584c` | **CBRANCH** | `` | `(ram, 0x575870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x575854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0xd, 2)` | Integer equality comparison (==) |
| 20 | `0x575858` | **CBRANCH** | `` | `(ram, 0x575870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x575860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x74, 2)` | Integer equality comparison (==) |
| 22 | `0x575864` | **CBRANCH** | `` | `(ram, 0x575870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x575868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 24 | `0x57586c` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x57587c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82111, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 26 | `0x575880` | **CBRANCH** | `` | `(ram, 0x5758ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x575884` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x575884` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x575884` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x575884` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x575884` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x575888` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 42 | `0x575888` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 43 | `0x575888` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 44 | `0x575888` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 45 | `0x575888` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 46 | `0x575888` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 47 | `0x575888` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 48 | `0x575888` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 49 | `0x575888` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 50 | `0x575888` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 51 | `0x575888` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 52 | `0x575888` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 53 | `0x575888` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 54 | `0x575888` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 55 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 56 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 57 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 58 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 59 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 60 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 61 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 62 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 63 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 64 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 65 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 66 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 67 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 68 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 69 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 70 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 71 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 72 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 73 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 74 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 75 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 76 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 77 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 78 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 79 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 80 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 81 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 82 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 83 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 84 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 85 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 86 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 87 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 88 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 89 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 90 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 91 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 92 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 93 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 94 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 95 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 96 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 97 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 98 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 99 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 100 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 101 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 102 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 103 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 104 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 105 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 106 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 107 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 108 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 109 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 110 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 111 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 112 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 113 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 114 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 115 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 116 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 117 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 118 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 119 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 120 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 121 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 122 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 123 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 124 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 125 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 126 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 127 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 128 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 129 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 130 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 132 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 133 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 134 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 135 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 136 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 137 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 138 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 139 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 140 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 141 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 142 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 143 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 144 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 145 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 146 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 147 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 148 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 149 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 150 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 151 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 152 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 153 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 154 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 155 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 156 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 157 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 158 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 159 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 160 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 161 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 162 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 163 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 164 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 165 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 166 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 167 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 168 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 169 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 170 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 171 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 172 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 173 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 174 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 175 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 176 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 177 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 178 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 179 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 180 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 181 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 182 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 183 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 184 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 185 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 186 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 187 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 188 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 189 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 190 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 191 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 192 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 193 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 194 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 195 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 196 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 197 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 198 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 199 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 200 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 201 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 202 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 203 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 204 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 205 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 206 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 207 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 208 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 209 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 210 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 212 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 213 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 214 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 215 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 216 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 217 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 218 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 219 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 220 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 221 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 222 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 223 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 224 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 225 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 226 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 228 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 229 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 230 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 231 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 232 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 233 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 234 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 235 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 236 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 237 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 238 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 239 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 240 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 241 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 242 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 243 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 244 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 245 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 246 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 247 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 248 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 249 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 250 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 251 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 252 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 253 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 254 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 255 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 256 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 257 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 258 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 259 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 260 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 261 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 262 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 263 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 264 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 265 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 266 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 267 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 268 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 269 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 270 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 271 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 272 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 273 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 274 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 275 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 276 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 277 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 278 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 279 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 280 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 281 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 282 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 283 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 284 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 285 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 286 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 287 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 288 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 289 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 290 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 291 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 292 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 293 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 294 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 295 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 296 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 297 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 298 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 299 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 300 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 301 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 302 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 303 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 304 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 305 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 306 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 307 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 308 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 309 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 310 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 311 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 312 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 313 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 314 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 315 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 316 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 317 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 318 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 319 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 320 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 321 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 322 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 323 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 324 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 325 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 326 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 327 | `0x5758a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 328 | `0x5758a8` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 329 | `0x5758a8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 330 | `0x5758a8` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 331 | `0x5758a8` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 332 | `0x5758a8` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 333 | `0x5758a8` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 334 | `0x5758a8` | **COPY** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4)` | Direct copy/assignment of a value |
| 335 | `0x5758a8` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 336 | `0x5758a8` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 337 | `0x5758a8` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 338 | `0x5758a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 339 | `0x5758a8` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 340 | `0x5758a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 341 | `0x5758a8` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 342 | `0x5758a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 343 | `0x5758b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| 344 | `0x5758b4` | **CBRANCH** | `` | `(ram, 0x5758f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5758c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x3f, 4)` | Bitwise AND |
| 346 | `0x5758cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 347 | `0x5758cc` | **CBRANCH** | `` | `(ram, 0x575888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 348 | `0x5758f0` | **CBRANCH** | `` | `(ram, 0x575918, 1), (unique, 0x10000174, 1)` | Conditional branch based on boolean condition |
| 349 | `0x5758f0` | **INT_NOTEQUAL** | `(unique, 0x10000164, 1)` | `(ram, 0xcab969, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 350 | `0x5758f0` | **INT_NOTEQUAL** | `(unique, 0x10000165, 1)` | `(ram, 0xcab968, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x5758f0` | **BOOL_OR** | `(unique, 0x10000174, 1)` | `(unique, 0x10000164, 1), (unique, 0x10000165, 1)` | Boolean OR |
| 352 | `0x5758f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x165, 2)` | Integer equality comparison (==) |
| 353 | `0x5758fc` | **CBRANCH** | `` | `(ram, 0x575918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x575910` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21714, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 355 | `0x575914` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 356 | `0x575918` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (register, 0x5000, 4)` | Direct function call |
| 357 | `0x575918` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x575918` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x575918` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x575918` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x575918` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x575918` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x575918` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x575918` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x575918` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x575918` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x575918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x575918` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x575918` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x575918` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x57591c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 372 | `0x575924` | **CBRANCH** | `` | `(ram, 0x575888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x57592c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 374 | `0x57592c` | **CBRANCH** | `` | `(ram, 0x575888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 375 | `0x575934` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x575934` | **CBRANCH** | `` | `(ram, 0x575940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 377 | `0x575938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x575938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x57593c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 380 | `0x57593c` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 381 | `0x575944` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4010, 2), (const, 0x154, 2)` | Integer subtraction |
| 382 | `0x575948` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000547, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 383 | `0x575948` | **CAST** | `(unique, 0x10000547, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 384 | `0x57594c` | **CBRANCH** | `` | `(ram, 0x575970, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 385 | `0x575950` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 386 | `0x575954` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x7d, 4)` | Integer subtraction |
| 387 | `0x575958` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 388 | `0x57595c` | **CBRANCH** | `` | `(ram, 0x575970, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 389 | `0x575960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 390 | `0x575964` | **CBRANCH** | `` | `(ram, 0x575970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x575968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 392 | `0x57596c` | **CBRANCH** | `` | `(ram, 0x575b50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x575970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 394 | `0x575970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x575974` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 396 | `0x575974` | **CBRANCH** | `` | `(ram, 0x5759d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x57597c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 398 | `0x57597c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 399 | `0x57597c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x57598c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 401 | `0x57598c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x57598c` | **PTRADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100001c9, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x57598c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x575990` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x154, 4)` | Integer subtraction |
| 405 | `0x575990` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 406 | `0x575994` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 407 | `0x575998` | **CBRANCH** | `` | `(ram, 0x5759a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 408 | `0x57599c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x166, 2)` | Integer inequality comparison (!=) |
| 409 | `0x5759a0` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x5759a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7d, 4)` | Integer subtraction |
| 411 | `0x5759ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 412 | `0x5759b4` | **CBRANCH** | `` | `(ram, 0x575888, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 413 | `0x5759b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xd, 2)` | Integer equality comparison (==) |
| 414 | `0x5759bc` | **CBRANCH** | `` | `(ram, 0x575888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x5759c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 416 | `0x5759c4` | **CBRANCH** | `` | `(ram, 0x575888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5759cc` | **CALL** | `` | `(ram, 0x575dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 418 | `0x5759cc` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5759cc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5759cc` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5759cc` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5759cc` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5759cc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5759cc` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5759cc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5759cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5759cc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5759cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5759cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5759cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5759cc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5759d0` | **LOAD** | `(unique, 0x10000549, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5759d0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5759d0` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5759d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5759d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000549, 8)` | Type cast without changing bit representation |
| 450 | `0x5759d4` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4010, 2), (const, 0x154, 2)` | Integer subtraction |
| 451 | `0x5759d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 452 | `0x5759d8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5759d8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5759d8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5759d8` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5759d8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5759d8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5759d8` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5759d8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5759d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5759d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5759d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5759d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5759d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5759d8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5759dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000551, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 467 | `0x5759dc` | **CAST** | `(unique, 0x10000551, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 468 | `0x5759e0` | **CBRANCH** | `` | `(ram, 0x5759e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 469 | `0x5759e4` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 470 | `0x5759e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 471 | `0x5759e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5759ec` | **COPY** | `(unique, 0x1000018c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 473 | `0x5759f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 474 | `0x5759f4` | **CBRANCH** | `` | `(ram, 0x575a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x5759f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 476 | `0x5759fc` | **CBRANCH** | `` | `(ram, 0x575a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 477 | `0x575a20` | **COPY** | `(unique, 0x1000018b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 478 | `0x575a24` | **BRANCHIND** | `` | `(register, 0x4010, 2)` | Indirect (computed) branch; target from register/memory |
| 479 | `0x575a28` | **MULTIEQUAL** | `(unique, 0x10000188, 1)` | `(unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018b...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x575a34` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000166, 1), (unique, 0x10000189, 1)` | Boolean AND |
| 481 | `0x575a34` | **CBRANCH** | `` | `(ram, 0x575a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 482 | `0x575a34` | **BOOL_AND** | `(unique, 0x10000166, 1)` | `(unique, 0x10000168, 1), (unique, 0x10000169, 1)` | Boolean AND |
| 483 | `0x575a34` | **INT_EQUAL** | `(unique, 0x10000168, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 484 | `0x575a34` | **INT_EQUAL** | `(unique, 0x10000169, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 485 | `0x575a34` | **BOOL_NEGATE** | `(unique, 0x10000189, 1)` | `(unique, 0x10000188, 1)` | Boolean NOT (logical negation) |
| 486 | `0x575a48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xf, 4), (ram, 0xa729d8, 4)` | Signed integer less-than (<) |
| 487 | `0x575a48` | **CBRANCH** | `` | `(ram, 0x575a6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 488 | `0x575a58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcb6430, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x575a58` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 490 | `0x575a60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 491 | `0x575a60` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x575a60` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x575a60` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x575a60` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x575a60` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x575a60` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x575a60` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x575a60` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x575a60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x575a60` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x575a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x575a60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x575a60` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x575a60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x575a64` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 506 | `0x575a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 507 | `0x575a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x575a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 509 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x575a6c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x575a6c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x575a70` | **CBRANCH** | `` | `(ram, 0x575ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x575a80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab97d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 526 | `0x575a80` | **CBRANCH** | `` | `(ram, 0x575aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 527 | `0x575a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 528 | `0x575a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x575a88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 530 | `0x575a88` | **CBRANCH** | `` | `(ram, 0x575aa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 531 | `0x575a8c` | **LOAD** | `(unique, 0x10000553, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x575a8c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x575a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x575a8c` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000553, 8)` | Type cast without changing bit representation |
| 535 | `0x575a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 536 | `0x575a94` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x575a94` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x575a94` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x575a94` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x575a94` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x575a94` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x575a94` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x575a94` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x575a94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x575a94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x575a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x575a94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x575a94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x575a94` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x575a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 551 | `0x575a9c` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x575aa0` | **LOAD** | `(unique, 0x1000055b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x575aa0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x575aa0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x575aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x575aa0` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x1000055b, 8)` | Type cast without changing bit representation |
| 570 | `0x575aa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 571 | `0x575aa8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x575aa8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x575aa8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x575aa8` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x575aa8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x575aa8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x575aa8` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x575aa8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x575aa8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x575aa8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x575aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x575aa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x575aa8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x575aa8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x575aac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 586 | `0x575ab0` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x575ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x575ab4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x575ab4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x575ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x575abc` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x575abc` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x575abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000271, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x575ac0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x575ac0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x575ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x575ac4` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x575ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x575ac8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 613 | `0x575acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x575ad0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 615 | `0x575ad0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000052b, 8), (unique, 0x10000533, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x575ad0` | **COPY** | `(unique, 0x1000052b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 617 | `0x575ad0` | **COPY** | `(unique, 0x10000533, 8)` | `(unique, 0x10000563, 8)` | Direct copy/assignment of a value |
| 618 | `0x575ad0` | **CAST** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 619 | `0x575ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x575ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 621 | `0x575adc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 622 | `0x575adc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051b, 8), (unique, 0x10000523, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x575adc` | **COPY** | `(unique, 0x1000051b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 624 | `0x575adc` | **COPY** | `(unique, 0x10000523, 8)` | `(unique, 0x1000056b, 8)` | Direct copy/assignment of a value |
| 625 | `0x575adc` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 626 | `0x575ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 627 | `0x575ae0` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x575ae0` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x575ae0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x575ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 631 | `0x575ae4` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x575ae4` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x575ae4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x575ae8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000573, 8)` | Load value from memory address |
| 635 | `0x575ae8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x575ae8` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x575ae8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000046c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x575ae8` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 639 | `0x575aec` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x575aec` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x575aec` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x575aec` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x575aec` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x575aec` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x575aec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 646 | `0x575aec` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 647 | `0x575af4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 648 | `0x575af8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x1000057b, 4)` | Floating-point subtraction |
| 649 | `0x575af8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x10000587, 4)` | Floating-point subtraction |
| 650 | `0x575af8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 651 | `0x575af8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000507, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 652 | `0x575af8` | **INT_RIGHT** | `(unique, 0x10000507, 8)` | `(unique, 0x1000057f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 653 | `0x575af8` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 654 | `0x575af8` | **CAST** | `(unique, 0x1000057f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 655 | `0x575af8` | **CAST** | `(unique, 0x10000587, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 656 | `0x575b00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 657 | `0x575b00` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 658 | `0x575b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 659 | `0x575b04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 660 | `0x575b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 661 | `0x575b14` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x44c80000, 4)` | Floating-point less-than-or-equal |
| 662 | `0x575b14` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 663 | `0x575b18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 664 | `0x575b18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x575b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 666 | `0x575b24` | **CBRANCH** | `` | `(ram, 0x575b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 667 | `0x575b3c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x1000058b, 2), (const, 0x168, 2)` | Unsigned integer less-than (<) |
| 668 | `0x575b3c` | **CBRANCH** | `` | `(ram, 0x575b7c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 669 | `0x575b3c` | **CAST** | `(unique, 0x1000058b, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 670 | `0x575b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 671 | `0x575b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x575b54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 673 | `0x575b54` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 674 | `0x575b64` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x575fc8, 8), (register, 0x4000, 8), (register, 0x4010, 2)` | Direct function call |
| 675 | `0x575b64` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x575b64` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x575b64` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x575b64` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x575b64` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x575b64` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x575b64` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x575b64` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x575b64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x575b64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x575b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x575b64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x575b64` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x575b64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x575b74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 2), (register, 0x4000, 2)` | Unsigned integer less-than (<) |
| 690 | `0x575b74` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 691 | `0x575b7c` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4010, 2), (const, 0x154, 2)` | Integer subtraction |
| 692 | `0x575b84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000058d, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 693 | `0x575b84` | **CBRANCH** | `` | `(ram, 0x575b98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 694 | `0x575b84` | **CAST** | `(unique, 0x1000058d, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 695 | `0x575b88` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x1000017a, 8), (const, 0x30, 4)` | Left bit shift |
| 696 | `0x575b88` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfeac000000000000, 8)` | Integer addition |
| 697 | `0x575b88` | **INT_ZEXT** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000058f, 2)` | Zero-extend integer to a larger bit-width |
| 698 | `0x575b88` | **CAST** | `(unique, 0x1000058f, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 699 | `0x575b8c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000591, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 700 | `0x575b8c` | **CAST** | `(unique, 0x10000591, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 701 | `0x575b90` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x575b90` | **INT_ADD** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000599, 8), (unique, 0x8c00, 8)` | Integer addition |
| 703 | `0x575b90` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 704 | `0x575b90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005a1, 8)` | Type cast without changing bit representation |
| 705 | `0x575b94` | **BRANCH** | `` | `(ram, 0x575ba4, 1)` | Unconditional jump to target address |
| 706 | `0x575ba0` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 707 | `0x575ba0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x575ba0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001b9, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x575ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 710 | `0x575ba4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x575ba8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 712 | `0x575bac` | **CBRANCH** | `` | `(ram, 0x575884, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 713 | `0x575bb0` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 714 | `0x575bb4` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(register, 0x40c8, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x575bb4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x575bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x575bc0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x576284, 8), (register, 0x4000, 8), (register, 0x4010, 2), (un...` | Direct function call |
| 731 | `0x575bc0` | **INT_ZEXT** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 732 | `0x575bc0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x575bc0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x575bc0` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x575bc0` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x575bc0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x575bc0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x575bc0` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x575bc0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x575bc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x575bc0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x575bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x575bc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x575bc0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x575bc0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x575bc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005a9, 8)` | Type cast without changing bit representation |
| 747 | `0x575bc8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x100005b1, 2)` | Signed integer less-than (<) |
| 748 | `0x575bc8` | **CBRANCH** | `` | `(ram, 0x575884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 749 | `0x575bc8` | **CAST** | `(unique, 0x100005b1, 2)` | `(register, 0x4000, 2)` | Type cast without changing bit representation |
| 750 | `0x575bd4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100005b3, 2), (const, 0x168, 2)` | Unsigned integer less-than (<) |
| 751 | `0x575bd4` | **CBRANCH** | `` | `(ram, 0x575c80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x575bd4` | **CAST** | `(unique, 0x100005b3, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 753 | `0x575be0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 754 | `0x575be4` | **COPY** | `(unique, 0x1000053b, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 755 | `0x575be8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 756 | `0x575be8` | **MULTIEQUAL** | `(unique, 0x10000543, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000053f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x575be8` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x10000543, 4)` | Direct copy/assignment of a value |
| 758 | `0x575bec` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8)` | Left bit shift |
| 759 | `0x575bec` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000011d, 4)` | Zero-extend integer to a larger bit-width |
| 760 | `0x575bec` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 761 | `0x575bec` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 762 | `0x575bec` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 763 | `0x575bec` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 764 | `0x575bec` | **INT_RIGHT** | `(unique, 0x1000011d, 4)` | `(register, 0x4048, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 765 | `0x575bec` | **INT_AND** | `(unique, 0x10000158, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 766 | `0x575bf0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 767 | `0x575bf0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x575bf0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x575bf0` | **INT_ADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (register, 0x4060, 8)` | Integer addition |
| 770 | `0x575bf0` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 771 | `0x575bf0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 772 | `0x575bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 773 | `0x575bf8` | **CBRANCH** | `` | `(ram, 0x575c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 774 | `0x575bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 775 | `0x575c00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 776 | `0x575c04` | **CBRANCH** | `` | `(ram, 0x575be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 777 | `0x575c04` | **COPY** | `(unique, 0x1000053f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 778 | `0x575c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 779 | `0x575c10` | **CBRANCH** | `` | `(ram, 0x575c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x575c14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 781 | `0x575c14` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 782 | `0x575c1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 783 | `0x575c1c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x575c1c` | **PTRADD** | `(unique, 0x10000409, 8)` | `(unique, 0x100001a9, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x575c1c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x575c1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000411, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x575c28` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4010, 2), (const, 0x154, 2)` | Integer subtraction |
| 788 | `0x575c30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3e8, 4)` | Direct function call |
| 789 | `0x575c30` | **INT_ZEXT** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 790 | `0x575c30` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x575c30` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x575c30` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x575c30` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x575c30` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x575c30` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x575c30` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x575c30` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x575c30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x575c30` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x575c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x575c30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x575c30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x575c30` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x575c30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 805 | `0x575c48` | **INT_ADD** | `(unique, 0x9d00, 2)` | `(unique, 0x10000160, 2), (unique, 0x4a500, 2)` | Integer addition |
| 806 | `0x575c4c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x100005cd, 2)` | Sign-extend integer to a larger bit-width |
| 807 | `0x575c4c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x9f00, 4)` | Integer addition |
| 808 | `0x575c4c` | **SUBPIECE** | `(unique, 0x10000160, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 809 | `0x575c4c` | **CAST** | `(unique, 0x100005cd, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 810 | `0x575c50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100005cf, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 811 | `0x575c50` | **CBRANCH** | `` | `(ram, 0x575c70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 812 | `0x575c50` | **CAST** | `(unique, 0x100005cf, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 813 | `0x575c58` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x1000016c, 8), (const, 0x30, 4)` | Left bit shift |
| 814 | `0x575c58` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfeac000000000000, 8)` | Integer addition |
| 815 | `0x575c58` | **INT_ZEXT** | `(unique, 0x1000016c, 8)` | `(unique, 0x100005d1, 2)` | Zero-extend integer to a larger bit-width |
| 816 | `0x575c58` | **CAST** | `(unique, 0x100005d1, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 817 | `0x575c5c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100005d3, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 818 | `0x575c5c` | **CAST** | `(unique, 0x100005d3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 819 | `0x575c60` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x575c60` | **INT_ADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (unique, 0x8c00, 8)` | Integer addition |
| 821 | `0x575c60` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 822 | `0x575c60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005e3, 8)` | Type cast without changing bit representation |
| 823 | `0x575c64` | **BRANCH** | `` | `(ram, 0x575c7c, 1)` | Unconditional jump to target address |
| 824 | `0x575c68` | **COPY** | `(unique, 0x1000018a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 825 | `0x575c6c` | **BRANCH** | `` | `(ram, 0x575a28, 1)` | Unconditional jump to target address |
| 826 | `0x575c78` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 827 | `0x575c78` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x575c78` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001c1, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x575c7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22400, 4)` | Store value to memory address |
| 830 | `0x575c7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x575c7c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x575c7c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x575c7c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x575c7c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x575c7c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x575c7c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x575c7c` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x575c7c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x575c7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x575c7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x575c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x575c7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x575c7c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x575c7c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x575c80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x575c80` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x575c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x575c8c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 862 | `0x575c90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 863 | `0x575c90` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x575c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x575c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 866 | `0x575c94` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x575c94` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x575c94` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x575c94` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x575c94` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x575c94` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x575c94` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x575c94` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x575c94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x575c94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x575c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x575c94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x575c94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x575c94` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x575c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x575c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 882 | `0x575c98` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x575c98` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x575c98` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x575c98` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x575c98` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x575c98` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x575c98` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x575c98` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x575c98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x575c98` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x575c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x575c98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x575c98` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x575c98` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x575c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x575c9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 898 | `0x575c9c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 899 | `0x575ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 900 | `0x575ca0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x575ca0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x575ca0` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x575ca0` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x575ca0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x575ca0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x575ca0` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x575ca0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x575ca0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x575ca0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x575ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x575ca0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x575ca0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x575ca0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x575ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x575ca4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8)` | Load value from memory address |
| 916 | `0x575ca4` | **PTRADD** | `(unique, 0x10000379, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x575ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000379, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x575ca4` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 919 | `0x575ca8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000517, 4), (register, 0x4018, 4)` | Integer addition |
| 920 | `0x575cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 921 | `0x575cac` | **CBRANCH** | `` | `(ram, 0x575cd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 922 | `0x575cb0` | **LOAD** | `(unique, 0x1000050f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 923 | `0x575cb0` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x575cb0` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x575cb4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014f, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 926 | `0x575cb4` | **CBRANCH** | `` | `(ram, 0x575cd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 927 | `0x575cb4` | **INT_AND** | `(unique, 0x1000014f, 1)` | `(unique, 0x100005f3, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 928 | `0x575cb4` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 929 | `0x575cb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331480, 8)` | Direct function call |
| 930 | `0x575cb8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x575cb8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x575cb8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x575cb8` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x575cb8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x575cb8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x575cb8` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x575cb8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x575cb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x575cb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x575cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x575cb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x575cb8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x575cb8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x575cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x151, 2)` | Integer inequality comparison (!=) |
| 945 | `0x575cc4` | **CBRANCH** | `` | `(ram, 0x575cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 946 | `0x575cc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 947 | `0x575ccc` | **CBRANCH** | `` | `(ram, 0x575cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 948 | `0x575cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 949 | `0x575cd4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x575cd4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x575cd4` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x575cd4` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x575cd4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x575cd4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x575cd4` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x575cd4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x575cd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x575cd4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x575cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x575cd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x575cd4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x575cd4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x575cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x575cd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 965 | `0x575cd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x575cd8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x575cd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x575cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 982 | `0x575ce0` | **CBRANCH** | `` | `(ram, 0x575d10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x575ce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 984 | `0x575ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x575ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2)` | Store value to memory address |
| 986 | `0x575ce8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x575ce8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x575ce8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x575ce8` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x575ce8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x575ce8` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x575ce8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x575ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x575ce8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x575ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x575ce8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x575ce8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x575ce8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x575ce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x575cfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 1001 | `0x575d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1002 | `0x575d00` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x575d00` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x575d00` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x575d00` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x575d00` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x575d00` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x575d00` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x575d00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x575d00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x575d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x575d00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x575d00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x575d00` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x575d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x575d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1017 | `0x575d04` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x575d04` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x575d04` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x575d04` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x575d04` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x575d04` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x575d04` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x575d04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x575d04` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x575d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x575d04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x575d04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x575d04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x575d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x575d08` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1032 | `0x575d0c` | **BRANCH** | `` | `(ram, 0x575d1c, 1)` | Unconditional jump to target address |
| 1033 | `0x575d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c8, 2)` | Store value to memory address |
| 1034 | `0x575d14` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x575d14` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x575d14` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x575d14` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x575d14` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x575d14` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x575d14` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x575d14` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x575d14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x575d14` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x575d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x575d14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x575d14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x575d14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x575d14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x575d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1050 | `0x575d18` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x575d18` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x575d18` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x575d18` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x575d18` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x575d18` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x575d18` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x575d18` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x575d18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x575d18` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x575d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x575d18` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x575d18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x575d18` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x575d18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (ram, 0xcab98c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x575d1c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x575d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 1080 | `0x575d20` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x575d20` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x575d20` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x575d20` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x575d20` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x575d20` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x575d20` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x575d20` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x575d20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x575d20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x575d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x575d20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x575d20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x575d20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x575d20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x575d24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x57680c, 8), (unique, 0x100005fb, 8), (register, 0x4010, 2)` | Direct function call |
| 1096 | `0x575d24` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x575d24` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x575d24` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x575d24` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x575d24` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x575d24` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x575d24` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x575d24` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x575d24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x575d24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x575d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x575d24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x575d24` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x575d24` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x575d24` | **CAST** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1111 | `0x575d28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1112 | `0x575d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x575d34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1114 | `0x575d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1115 | `0x575d38` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x575d38` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x575d38` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x575d38` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x575d38` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x575d38` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x575d38` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x575d38` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x575d38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x575d38` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x575d38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x575d38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x575d38` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x575d38` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x575d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x575d3c` | **CALL** | `` | `(ram, 0x5769ec, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)` | Direct function call |
| 1131 | `0x575d3c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x575d3c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x575d3c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x575d3c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x575d3c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x575d3c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x575d3c` | **INDIRECT** | `(ram, 0xcab98c, 4)` | `(ram, 0xcab98c, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x575d3c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x575d3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x575d3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x575d3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x575d3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x575d3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x575d3c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_AND | Boolean AND |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1692 | 4115 | 2423 |
| pCVar1 | (unique, 0x1000052b, 8) | ? | — | 1692 | 4819 | 3127 |
| pCVar1 | (unique, 0x10000533, 8) | ? | — | 1692 | 4820 | 3128 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 270 | 270 | 0 |
| StartTimeDelay | (register, 0x4018, 4) | ? | — | 992 | 992 | 0 |
| this | (register, 0x4000, 8) | ? | — | 394 | 4154 | 3760 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 118 | 4849 | 4731 |
| OverideSilence | (register, 0x4020, 1) | ? | — | 286 | 286 | 0 |
| Probability | (register, 0x5000, 4) | ? | — | 264 | 264 | 0 |
| bFrontEnd | (register, 0x4030, 1) | ? | — | 976 | 3246 | 2270 |
| bForceAudible | (register, 0x4028, 1) | ? | — | 979 | 3247 | 2268 |
| uVar25 | (register, 0x5064, 4) | ? | — | 4814 | 4834 | 20 |
| pCVar19 | (register, 0x40c0, 8) | ? | — | 558 | 4827 | 4269 |
| pCVar19 | (register, 0x40c0, 8) | ? | — | 574 | 4828 | 4254 |
| fVar20 | (register, 0x5000, 4) | ? | — | 666 | 687 | 21 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1088 | 1097 | 9 |
| pUVar17 | (unique, 0x22800, 8) | ? | — | 2468 | 4133 | 1665 |
| pUVar17 | (unique, 0x23700, 8) | ? | — | 2468 | 4852 | 2384 |
| pUVar17 | (register, 0x4048, 8) | ? | — | 963 | 2468 | 1505 |
| pCVar18 | (register, 0x40b0, 8) | ? | — | 988 | 1025 | 37 |
| uVar23 | (register, 0x5040, 8) | ? | — | 656 | 4833 | 4177 |
| uVar24 | (register, 0x5060, 4) | ? | — | 4813 | 4832 | 19 |
| fVar21 | (register, 0x5020, 4) | ? | — | 671 | 682 | 11 |
| fVar22 | (register, 0x5024, 4) | ? | — | 672 | 683 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 2143 | 4855 | 2712 |
| this_00 | (register, 0x4000, 8) | ? | — | 2141 | 2143 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 2141 | 4841 | 2700 |
| this_00 | (register, 0x4000, 8) | ? | — | 2141 | 4846 | 2705 |
| this_00 | (register, 0x4000, 8) | ? | — | 1007 | 2143 | 1136 |
| sVar12 | (unique, 0x4a500, 2) | ? | — | 419 | 4075 | 3656 |
| sVar12 | (unique, 0x4a500, 2) | ? | — | 1224 | 4075 | 2851 |
| sVar12 | (unique, 0x4a500, 2) | ? | — | 887 | 919 | 32 |
| sVar12 | (unique, 0x4a900, 2) | ? | — | 829 | 870 | 41 |
| sVar12 | (unique, 0x4bb00, 2) | ? | — | 364 | 2336 | 1972 |
| sVar12 | (register, 0x4040, 2) | ? | — | 528 | 4075 | 3547 |
| uVar10 | (unique, 0x1000053b, 4) | ? | — | 3194 | 4821 | 1627 |
| uVar10 | (unique, 0x1000053f, 4) | ? | — | 3194 | 4822 | 1628 |
| uVar10 | (unique, 0x10000543, 4) | ? | — | 3194 | 4823 | 1629 |
| uVar10 | (register, 0x4000, 4) | ? | — | 896 | 3240 | 2344 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 553 | 558 | 5 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 569 | 574 | 5 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 593 | 4112 | 3519 |
| puVar16 | (unique, 0x22800, 8) | ? | — | 2477 | 4124 | 1647 |
| puVar16 | (unique, 0x23700, 8) | ? | — | 2477 | 4840 | 2363 |
| puVar16 | (register, 0x4048, 8) | ? | — | 1168 | 2477 | 1309 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 582 | 4110 | 3528 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 973 | 4141 | 3168 |
| uVar14 | (register, 0x4048, 4) | ? | — | 809 | 4823 | 4014 |
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 310 | 342 | 32 |
| IVar5 | (unique, 0x10000517, 4) | ? | — | 992 | 4816 | 3824 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1689 | 4809 | 3120 |
| pCVar2 | (unique, 0x1000051b, 8) | ? | — | 1689 | 4817 | 3128 |
| pCVar2 | (unique, 0x10000523, 8) | ? | — | 1689 | 4818 | 3129 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 970 | 2449 | 1479 |
| uVar8 | (register, 0x4000, 2) | ? | — | 1198 | 3180 | 1982 |
| uVar8 | (register, 0x40c8, 2) | ? | — | 1059 | 3180 | 2121 |
| uVar8 | (register, 0x40c8, 2) | ? | — | 3180 | 3185 | 5 |
| uVar9 | (register, 0x4000, 2) | ? | — | 777 | 4842 | 4065 |
| BVar6 | (register, 0x4000, 1) | ? | — | 264 | 282 | 18 |
| bVar7 | (unique, 0x10000188, 1) | ? | — | 3560 | 3561 | 1 |
| bVar7 | (unique, 0x1000018a, 1) | ? | — | 3560 | 3562 | 2 |
| bVar7 | (unique, 0x1000018b, 1) | ? | — | 3560 | 3563 | 3 |
| bVar7 | (unique, 0x1000018c, 1) | ? | — | 3560 | 3564 | 4 |
| bVar7 | (register, 0x4000, 1) | ? | — | 400 | 417 | 17 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1217 | 1222 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| Probability | float | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar8 | ushort | (register, 0x4000, 2) |
| uVar9 | ushort | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x575ad0 | PTRSUB@0x575ae0, PTRSUB@0x575ae8 |
| pUVar17 | (register, 0x4048, 8) | 0x575c7c | STORE@0x575c7c |
| this_00 | (register, 0x4000, 8) | 0x575cd8 | CAST@0x575d24 |
| this_00 | (register, 0x4000, 8) | 0x575c80 | MULTIEQUAL@0x575cd8, MULTIEQUAL@0x575cd8 |
| sVar12 | (register, 0x4040, 2) | 0x575a6c | INT_NOTEQUAL@0x575a6c |
| uVar10 | (unique, 0x10000543, 4) | 0x575be8 | COPY@0x575be8 |
| puVar16 | (register, 0x4048, 8) | 0x575ba4 | LOAD@0x575ba4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x575adc | PTRSUB@0x575ae4, PTRSUB@0x575aec, PTRSUB@0x575aec |
| uVar8 | (register, 0x40c8, 2) | 0x575bb4 | STORE@0x575d14, STORE@0x575ce8 |
| bVar7 | (unique, 0x10000188, 1) | 0x575a28 | BOOL_NEGATE@0x575a34 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 216

## Decompiler AST

Nodes: 2387 | Edges: 2386

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5757c0 | — |
| block_1 | BlockNode | B1 | 0x575888 | — |
| block_2 | BlockNode | B2 | 0x575808 | — |
| block_3 | BlockNode | B3 | 0x575888 | — |
| block_4 | BlockNode | B4 | 0x575818 | — |
| block_5 | BlockNode | B5 | 0x575820 | — |
| block_6 | BlockNode | B6 | 0x57583c | — |
| block_7 | BlockNode | B7 | 0x575848 | — |
| block_8 | BlockNode | B8 | 0x575850 | — |
| block_9 | BlockNode | B9 | 0x57585c | — |
| block_10 | BlockNode | B10 | 0x575868 | — |
| block_11 | BlockNode | B11 | 0x575870 | — |
| block_12 | BlockNode | B12 | 0x5758ac | — |
| block_13 | BlockNode | B13 | 0x5758f8 | — |
| block_14 | BlockNode | B14 | 0x575900 | — |
| block_15 | BlockNode | B15 | 0x575884 | — |
| block_16 | BlockNode | B16 | 0x5758b8 | — |
| block_17 | BlockNode | B17 | 0x575888 | — |
| block_18 | BlockNode | B18 | 0x5758d0 | — |
| block_19 | BlockNode | B19 | 0x575888 | — |
| block_20 | BlockNode | B20 | 0x575918 | — |
| block_21 | BlockNode | B21 | 0x575888 | — |
| block_22 | BlockNode | B22 | 0x575928 | — |
| block_23 | BlockNode | B23 | 0x575888 | — |
| block_24 | BlockNode | B24 | 0x575930 | — |
| block_25 | BlockNode | B25 | 0x575938 | — |
| block_26 | BlockNode | B26 | 0x575940 | — |
| block_27 | BlockNode | B27 | 0x575950 | — |
| block_28 | BlockNode | B28 | 0x575960 | — |
| block_29 | BlockNode | B29 | 0x575968 | — |
| block_30 | BlockNode | B30 | 0x575970 | — |
| block_31 | BlockNode | B31 | 0x575978 | — |
| block_32 | BlockNode | B32 | 0x5759a8 | — |
| block_33 | BlockNode | B33 | 0x575888 | — |
| block_34 | BlockNode | B34 | 0x5759b8 | — |
| block_35 | BlockNode | B35 | 0x575888 | — |
| block_36 | BlockNode | B36 | 0x5759c0 | — |
| block_37 | BlockNode | B37 | 0x575888 | — |
| block_38 | BlockNode | B38 | 0x57599c | — |
| block_39 | BlockNode | B39 | 0x575884 | — |
| block_40 | BlockNode | B40 | 0x5759c8 | — |
| block_41 | BlockNode | B41 | 0x575b50 | — |
| block_42 | BlockNode | B42 | 0x575884 | — |
| block_43 | BlockNode | B43 | 0x5759d0 | — |
| block_44 | BlockNode | B44 | 0x5759e4 | — |
| block_45 | BlockNode | B45 | 0x5759e8 | — |
| block_46 | BlockNode | B46 | 0x5759f8 | — |
| block_47 | BlockNode | B47 | 0x575a00 | — |
| block_48 | BlockNode | B48 | 0x575c68 | — |
| block_49 | BlockNode | B49 | 0x575a28 | — |
| block_50 | BlockNode | B50 | 0x575a60 | — |
| block_51 | BlockNode | B51 | 0x575884 | — |
| block_52 | BlockNode | B52 | 0x575a68 | — |
| block_53 | BlockNode | B53 | 0x575a38 | — |
| block_54 | BlockNode | B54 | 0x575a4c | — |
| block_55 | BlockNode | B55 | 0x575884 | — |
| block_56 | BlockNode | B56 | 0x575a6c | — |
| block_57 | BlockNode | B57 | 0x575a74 | — |
| block_58 | BlockNode | B58 | 0x575a84 | — |
| block_59 | BlockNode | B59 | 0x575a8c | — |
| block_60 | BlockNode | B60 | 0x575aa0 | — |
| block_61 | BlockNode | B61 | 0x575ab4 | — |
| block_62 | BlockNode | B62 | 0x575ad0 | — |
| block_63 | BlockNode | B63 | 0x575ad0 | — |
| block_64 | BlockNode | B64 | 0x575adc | — |
| block_65 | BlockNode | B65 | 0x575adc | — |
| block_66 | BlockNode | B66 | 0x575b18 | — |
| block_67 | BlockNode | B67 | 0x575b5c | — |
| block_68 | BlockNode | B68 | 0x575884 | — |
| block_69 | BlockNode | B69 | 0x575b28 | — |
| block_70 | BlockNode | B70 | 0x575b7c | — |
| block_71 | BlockNode | B71 | 0x575b98 | — |
| block_72 | BlockNode | B72 | 0x575b88 | — |
| block_73 | BlockNode | B73 | 0x575ba4 | — |
| block_74 | BlockNode | B74 | 0x575884 | — |
| block_75 | BlockNode | B75 | 0x575bb0 | — |
| block_76 | BlockNode | B76 | 0x575bb4 | — |
| block_77 | BlockNode | B77 | 0x575bcc | — |
| block_78 | BlockNode | B78 | 0x575bd8 | — |
| block_79 | BlockNode | B79 | 0x575be8 | — |
| block_80 | BlockNode | B80 | 0x575bfc | — |
| block_81 | BlockNode | B81 | 0x575c08 | — |
| block_82 | BlockNode | B82 | 0x575c14 | — |
| block_83 | BlockNode | B83 | 0x575c70 | — |
| block_84 | BlockNode | B84 | 0x575c54 | — |
| block_85 | BlockNode | B85 | 0x575c7c | — |
| block_86 | BlockNode | B86 | 0x575c80 | — |
| block_87 | BlockNode | B87 | 0x575cb0 | — |
| block_88 | BlockNode | B88 | 0x575cb8 | — |
| block_89 | BlockNode | B89 | 0x575cc8 | — |
| block_90 | BlockNode | B90 | 0x575cd0 | — |
| block_91 | BlockNode | B91 | 0x575cd8 | — |
| block_92 | BlockNode | B92 | 0x575d10 | — |
| block_93 | BlockNode | B93 | 0x575ce4 | — |
| block_94 | BlockNode | B94 | 0x575888 | — |
| block_95 | BlockNode | B95 | 0x575884 | — |
| stmt_0 | StmtNode | assignment | 0x5757c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000517, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5757e4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5757e4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x575804 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x575804 | 4 |
| expr_9 | ExprNode | None (ram, 0x575888, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x575814 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab97c, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x575814 | 6 |
| expr_13 | ExprNode | None (ram, 0x575888, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x575818 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x575818 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57581c | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x57581c | 10 |
| expr_21 | ExprNode | None (ram, 0x575884, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x575838 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba913, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x575838 | 12 |
| expr_25 | ExprNode | None (ram, 0x575870, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x57583c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57583c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x575840 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x575844 | 16 |
| expr_33 | ExprNode | None (ram, 0x575870, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x575848 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x57584c | 18 |
| expr_37 | ExprNode | None (ram, 0x575870, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x575854 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0xd, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x575858 | 20 |
| expr_41 | ExprNode | None (ram, 0x575870, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x575860 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0x74, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x575864 | 22 |
| expr_45 | ExprNode | None (ram, 0x575870, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x575868 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0xf, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x57586c | 24 |
| expr_49 | ExprNode | None (ram, 0x575884, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57587c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xa82111, 1), (const, 0x2, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x575880 | 26 |
| expr_53 | ExprNode | None (ram, 0x5758ac, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x575884 | 27 |
| expr_55 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)... | — | — |
| stmt_56 | StmtNode | assignment | 0x575884 | 28 |
| expr_57 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)... | — | — |
| stmt_58 | StmtNode | assignment | 0x575884 | 29 |
| expr_59 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)... | — | — |
| stmt_60 | StmtNode | assignment | 0x575884 | 30 |
| expr_61 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)... | — | — |
| stmt_62 | StmtNode | assignment | 0x575884 | 31 |
| expr_63 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)... | — | — |
| stmt_64 | StmtNode | assignment | 0x575884 | 32 |
| expr_65 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)... | — | — |
| stmt_66 | StmtNode | assignment | 0x575884 | 33 |
| expr_67 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)... | — | — |
| stmt_68 | StmtNode | assignment | 0x575884 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x575884 | 35 |
| expr_71 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x575884 | 36 |
| expr_73 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_74 | StmtNode | assignment | 0x575884 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_76 | StmtNode | assignment | 0x575884 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_78 | StmtNode | assignment | 0x575884 | 39 |
| expr_79 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x575884 | 40 |
| expr_81 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x575888 | 41 |
| expr_83 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x575888 | 42 |
| expr_85 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x575888 | 43 |
| expr_87 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x575888 | 44 |
| expr_89 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x575888 | 45 |
| expr_91 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x575888 | 46 |
| expr_93 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x575888 | 47 |
| expr_95 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x575888 | 48 |
| expr_97 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x575888 | 49 |
| expr_99 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x575888 | 50 |
| expr_101 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x575888 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x575888 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x575888 | 53 |
| expr_107 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x575888 | 54 |
| expr_109 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_110 | StmtNode | return | 0x5758a8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x5758a8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x5758a8 | 57 |
| expr_115 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5758a8 | 58 |
| expr_117 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5758a8 | 59 |
| expr_119 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5758a8 | 60 |
| expr_121 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5758a8 | 61 |
| expr_123 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5758a8 | 62 |
| expr_125 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5758a8 | 63 |
| expr_127 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5758a8 | 64 |
| expr_129 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5758a8 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5758a8 | 66 |
| expr_133 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5758a8 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5758a8 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5758a8 | 69 |
| expr_139 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5758a8 | 70 |
| expr_141 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5758a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5758a8 | 72 |
| expr_145 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5758a8 | 73 |
| expr_147 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5758a8 | 74 |
| expr_149 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5758a8 | 75 |
| expr_151 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5758a8 | 76 |
| expr_153 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5758a8 | 77 |
| expr_155 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5758a8 | 78 |
| expr_157 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5758a8 | 79 |
| expr_159 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5758a8 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5758a8 | 81 |
| expr_163 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5758a8 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5758a8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5758a8 | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5758a8 | 85 |
| expr_171 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_172 | StmtNode | return | 0x5758a8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x5758a8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x5758a8 | 88 |
| expr_177 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5758a8 | 89 |
| expr_179 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5758a8 | 90 |
| expr_181 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5758a8 | 91 |
| expr_183 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5758a8 | 92 |
| expr_185 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5758a8 | 93 |
| expr_187 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5758a8 | 94 |
| expr_189 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5758a8 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5758a8 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5758a8 | 97 |
| expr_195 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5758a8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5758a8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5758a8 | 100 |
| expr_201 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5758a8 | 101 |
| expr_203 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_204 | StmtNode | return | 0x5758a8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5758a8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x5758a8 | 104 |
| expr_209 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5758a8 | 105 |
| expr_211 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5758a8 | 106 |
| expr_213 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5758a8 | 107 |
| expr_215 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5758a8 | 108 |
| expr_217 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5758a8 | 109 |
| expr_219 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5758a8 | 110 |
| expr_221 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5758a8 | 111 |
| expr_223 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5758a8 | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5758a8 | 113 |
| expr_227 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5758a8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5758a8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5758a8 | 116 |
| expr_233 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5758a8 | 117 |
| expr_235 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_236 | StmtNode | return | 0x5758a8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5758a8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5758a8 | 120 |
| expr_241 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5758a8 | 121 |
| expr_243 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5758a8 | 122 |
| expr_245 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5758a8 | 123 |
| expr_247 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5758a8 | 124 |
| expr_249 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5758a8 | 125 |
| expr_251 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5758a8 | 126 |
| expr_253 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5758a8 | 127 |
| expr_255 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5758a8 | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5758a8 | 129 |
| expr_259 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5758a8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5758a8 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5758a8 | 132 |
| expr_265 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5758a8 | 133 |
| expr_267 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_268 | StmtNode | return | 0x5758a8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x5758a8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x5758a8 | 136 |
| expr_273 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5758a8 | 137 |
| expr_275 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5758a8 | 138 |
| expr_277 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5758a8 | 139 |
| expr_279 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5758a8 | 140 |
| expr_281 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5758a8 | 141 |
| expr_283 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5758a8 | 142 |
| expr_285 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5758a8 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5758a8 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5758a8 | 145 |
| expr_291 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5758a8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5758a8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5758a8 | 148 |
| expr_297 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5758a8 | 149 |
| expr_299 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_300 | StmtNode | return | 0x5758a8 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x5758a8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x5758a8 | 152 |
| expr_305 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5758a8 | 153 |
| expr_307 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5758a8 | 154 |
| expr_309 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5758a8 | 155 |
| expr_311 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5758a8 | 156 |
| expr_313 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5758a8 | 157 |
| expr_315 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x5758a8 | 158 |
| expr_317 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5758a8 | 159 |
| expr_319 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5758a8 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5758a8 | 161 |
| expr_323 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5758a8 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5758a8 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5758a8 | 164 |
| expr_329 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5758a8 | 165 |
| expr_331 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_332 | StmtNode | return | 0x5758a8 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x5758a8 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x5758a8 | 168 |
| expr_337 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5758a8 | 169 |
| expr_339 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5758a8 | 170 |
| expr_341 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5758a8 | 171 |
| expr_343 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5758a8 | 172 |
| expr_345 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5758a8 | 173 |
| expr_347 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5758a8 | 174 |
| expr_349 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5758a8 | 175 |
| expr_351 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5758a8 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5758a8 | 177 |
| expr_355 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5758a8 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5758a8 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5758a8 | 180 |
| expr_361 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5758a8 | 181 |
| expr_363 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_364 | StmtNode | return | 0x5758a8 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x5758a8 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x5758a8 | 184 |
| expr_369 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5758a8 | 185 |
| expr_371 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x5758a8 | 186 |
| expr_373 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5758a8 | 187 |
| expr_375 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5758a8 | 188 |
| expr_377 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5758a8 | 189 |
| expr_379 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5758a8 | 190 |
| expr_381 | ExprNode | (ram, 0xcab98c, 4) (ram, 0xcab98c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5758a8 | 191 |
| expr_383 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5758a8 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5758a8 | 193 |
| expr_387 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x5758a8 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5758a8 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5758a8 | 196 |
| expr_393 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5758a8 | 197 |
| expr_395 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |
| stmt_396 | StmtNode | return | 0x5758a8 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x5758a8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x5758a8 | 200 |
| expr_401 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5758a8 | 201 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5757c0 | (unique, 0x10000517, 4) = copy((ram, 0xcab98c, 4)) | (unique, 0x10000517, 4) | (ram, 0xcab98c, 4) | inferred |
| 1 | 0x5757e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x5757e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 3 | 0x575804 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x575804 | if ((unique, 0x31500, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x575814 | (unique, 0x31300, 1) = int_notequal((ram, 0xcab97c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcab97c, 1), (const, 0x0, 1) | inferred |
| 6 | 0x575814 | if ((unique, 0x31300, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x575818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x575818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc2, 8) | inferred |
| 9 | 0x57581c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x57581c | if ((unique, 0x31300, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x575838 | (unique, 0x31500, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1) | inferred |
| 12 | 0x575838 | if ((unique, 0x31500, 1)) goto (ram, 0x575870, 1) |  | (ram, 0x575870, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x57583c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x57583c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 15 | 0x575840 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 16 | 0x575844 | if ((register, 0x108, 1)) goto (ram, 0x575870, 1) |  | (ram, 0x575870, 1), (register, 0x108, 1) | inferred |
| 17 | 0x575848 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 18 | 0x57584c | if ((register, 0x108, 1)) goto (ram, 0x575870, 1) |  | (ram, 0x575870, 1), (register, 0x108, 1) | inferred |
| 19 | 0x575854 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0xd, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0xd, 2) | inferred |
| 20 | 0x575858 | if ((register, 0x108, 1)) goto (ram, 0x575870, 1) |  | (ram, 0x575870, 1), (register, 0x108, 1) | inferred |
| 21 | 0x575860 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0x74, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x74, 2) | inferred |
| 22 | 0x575864 | if ((register, 0x108, 1)) goto (ram, 0x575870, 1) |  | (ram, 0x575870, 1), (register, 0x108, 1) | inferred |
| 23 | 0x575868 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0xf, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0xf, 2) | inferred |
| 24 | 0x57586c | if ((register, 0x108, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (register, 0x108, 1) | inferred |
| 25 | 0x57587c | (register, 0x108, 1) = int_notequal((ram, 0xa82111, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xa82111, 1), (const, 0x2, 1) | inferred |
| 26 | 0x575880 | if ((register, 0x108, 1)) goto (ram, 0x5758ac, 1) |  | (ram, 0x5758ac, 1), (register, 0x108, 1) | inferred |
| 27 | 0x575884 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 28 | 0x575884 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 29 | 0x575884 | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0... | inferred |
| 30 | 0x575884 | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0... | inferred |
| 31 | 0x575884 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0... | inferred |
| 32 | 0x575884 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 33 | 0x575884 | (ram, 0xcab98c, 4) = phi((ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0... | inferred |
| 34 | 0x575884 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 35 | 0x575884 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 36 | 0x575884 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 37 | 0x575884 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 38 | 0x575884 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 39 | 0x575884 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 40 | 0x575884 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0... | inferred |
| 41 | 0x575888 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 42 | 0x575888 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 43 | 0x575888 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 44 | 0x575888 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 45 | 0x575888 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 46 | 0x575888 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 47 | 0x575888 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 48 | 0x575888 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 49 | 0x575888 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 50 | 0x575888 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 51 | 0x575888 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 52 | 0x575888 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 53 | 0x575888 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 54 | 0x575888 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 55 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 56 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 57 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 58 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 59 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 60 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 61 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 62 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 63 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 64 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 65 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 66 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 67 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 68 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 69 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 70 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 71 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 72 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 73 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 74 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 75 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 76 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 77 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 78 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 79 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 80 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 81 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 82 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 83 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 84 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 85 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 86 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 87 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 88 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 89 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 90 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 91 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 92 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 93 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 94 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 95 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 96 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 97 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 98 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 99 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 100 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 101 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 102 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 103 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 104 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 105 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 106 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 107 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 108 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 109 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 110 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 111 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 112 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 113 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 114 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 115 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 116 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 117 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 118 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 119 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 120 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 121 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 122 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 123 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 124 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 125 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 126 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 127 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 128 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 129 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 130 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 132 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 133 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 134 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 135 | 0x5758a8 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 136 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 137 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 138 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 139 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 140 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 141 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 142 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 143 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 144 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 145 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 146 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 147 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 148 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 149 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 150 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 151 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 152 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 153 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 154 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 155 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 156 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 157 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 158 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 159 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 160 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 161 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 162 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 163 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 164 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 165 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 166 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 167 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 168 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 169 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 170 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 171 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 172 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 173 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 174 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 175 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 176 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 177 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 178 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 179 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 180 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 181 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 182 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 183 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 184 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 185 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 186 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 187 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 188 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 189 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 190 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 191 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 192 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 193 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 194 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 195 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 196 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 197 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 198 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 199 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 200 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 201 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 202 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 203 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 204 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 205 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 206 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 207 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 208 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 209 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 210 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 212 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 213 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 214 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 215 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 216 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 217 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 218 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 219 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 220 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 221 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 222 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 223 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 224 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 225 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 226 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 227 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 228 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 229 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 230 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 231 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 232 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 233 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 234 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 235 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 236 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 237 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 238 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 239 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 240 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 241 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 242 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 243 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 244 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 245 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 246 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 247 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 248 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 249 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 250 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 251 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 252 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 253 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 254 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 255 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 256 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 257 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 258 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 259 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 260 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 261 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 262 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 263 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 264 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 265 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 266 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 267 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 268 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 269 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 270 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 271 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 272 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 273 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 274 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 275 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 276 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 277 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 278 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 279 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 280 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 281 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 282 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 283 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 284 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 285 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 286 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 287 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 288 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 289 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 290 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 291 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 292 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 293 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 294 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 295 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 296 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 297 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 298 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 299 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 300 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 301 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 302 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 303 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 304 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 305 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 306 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 307 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 308 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 309 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 310 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 311 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 312 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 313 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 314 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 315 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 316 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 317 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 318 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 319 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 320 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 321 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 322 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 323 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 324 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 325 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 326 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 327 | 0x5758a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 328 | 0x5758a8 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 329 | 0x5758a8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 330 | 0x5758a8 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 331 | 0x5758a8 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 332 | 0x5758a8 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 333 | 0x5758a8 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 334 | 0x5758a8 | (ram, 0xcab98c, 4) = copy((ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4) | inferred |
| 335 | 0x5758a8 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 336 | 0x5758a8 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 337 | 0x5758a8 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 338 | 0x5758a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 339 | 0x5758a8 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 340 | 0x5758a8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 341 | 0x5758a8 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 342 | 0x5758a8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 343 | 0x5758b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0x2d, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x2d, 2) | inferred |
| 344 | 0x5758b4 | if ((register, 0x108, 1)) goto (ram, 0x5758f8, 1) |  | (ram, 0x5758f8, 1), (register, 0x108, 1) | inferred |
| 345 | 0x5758c8 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x3f, 4) | inferred |
| 346 | 0x5758cc | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 347 | 0x5758cc | if ((unique, 0x31300, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (unique, 0x31300, 1) | inferred |
| 348 | 0x5758f0 | if ((unique, 0x10000174, 1)) goto (ram, 0x575918, 1) |  | (ram, 0x575918, 1), (unique, 0x10000174, 1) | inferred |
| 349 | 0x5758f0 | (unique, 0x10000164, 1) = int_notequal((ram, 0xcab969, 1), (const, 0x0, 1)) | (unique, 0x10000164, 1) | (ram, 0xcab969, 1), (const, 0x0, 1) | inferred |
| 350 | 0x5758f0 | (unique, 0x10000165, 1) = int_notequal((ram, 0xcab968, 1), (const, 0x0, 1)) | (unique, 0x10000165, 1) | (ram, 0xcab968, 1), (const, 0x0, 1) | inferred |
| 351 | 0x5758f0 | (unique, 0x10000174, 1) = bool_or((unique, 0x10000164, 1), (unique, 0x10000165, 1)) | (unique, 0x10000174, 1) | (unique, 0x10000164, 1), (unique, 0x10000165, 1) | inferred |
| 352 | 0x5758f8 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0x165, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x165, 2) | inferred |
| 353 | 0x5758fc | if ((register, 0x108, 1)) goto (ram, 0x575918, 1) |  | (ram, 0x575918, 1), (register, 0x108, 1) | inferred |
| 354 | 0x575910 | (register, 0x100, 1) = float_less((ram, 0xe21714, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (ram, 0xe21714, 4), (const, 0x3f000000, 4) | inferred |
| 355 | 0x575914 | if ((register, 0x100, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (register, 0x100, 1) | inferred |
| 356 | 0x575918 | (register, 0x4000, 1) = (ram, 0x330320, 8)((register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (register, 0x5000, 4) | inferred |
| 357 | 0x575918 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x108, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x108, 4) | inferred |
| 358 | 0x575918 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x108, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x108, 4) | inferred |
| 359 | 0x575918 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x108, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x108, 4) | inferred |
| 360 | 0x575918 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x108, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x108, 4) | inferred |
| 361 | 0x575918 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x108, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x108, 4) | inferred |
| 362 | 0x575918 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x108, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x108, 4) | inferred |
| 363 | 0x575918 | (ram, 0xcab98c, 4) = indirect((ram, 0xcab98c, 4), (const, 0x108, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4), (const, 0x108, 4) | inferred |
| 364 | 0x575918 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x108, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x108, 4) | inferred |
| 365 | 0x575918 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x108, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x108, 4) | inferred |
| 366 | 0x575918 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x108, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x108, 4) | inferred |
| 367 | 0x575918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 368 | 0x575918 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x108, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x108, 4) | inferred |
| 369 | 0x575918 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x108, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x108, 4) | inferred |
| 370 | 0x575918 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x108, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x108, 4) | inferred |
| 371 | 0x57591c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x34, 4) | inferred |
| 372 | 0x575924 | if ((register, 0x108, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (register, 0x108, 1) | inferred |
| 373 | 0x57592c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 374 | 0x57592c | if ((unique, 0x31500, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (unique, 0x31500, 1) | inferred |
| 375 | 0x575934 | (unique, 0x31300, 1) = int_notequal((register, 0x4020, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4020, 1), (const, 0x0, 1) | inferred |
| 376 | 0x575934 | if ((unique, 0x31300, 1)) goto (ram, 0x575940, 1) |  | (ram, 0x575940, 1), (unique, 0x31300, 1) | inferred |
| 377 | 0x575938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x575938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 379 | 0x57593c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 380 | 0x57593c | if ((unique, 0x31300, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (unique, 0x31300, 1) | inferred |
| 381 | 0x575944 | (unique, 0x24300, 2) = (register, 0x4010, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4010, 2), (const, 0x154, 2) | exact |
| 382 | 0x575948 | (register, 0x105, 1) = int_less((unique, 0x10000547, 2), (const, 0x13, 2)) | (register, 0x105, 1) | (unique, 0x10000547, 2), (const, 0x13, 2) | inferred |
| 383 | 0x575948 | (unique, 0x10000547, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000547, 2) | (unique, 0x24300, 2) | inferred |
| 384 | 0x57594c | if ((register, 0x105, 1)) goto (ram, 0x575970, 1) |  | (ram, 0x575970, 1), (register, 0x105, 1) | inferred |
| 385 | 0x575950 | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 386 | 0x575954 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x7d, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x7d, 4) | exact |
| 387 | 0x575958 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 388 | 0x57595c | if ((register, 0x105, 1)) goto (ram, 0x575970, 1) |  | (ram, 0x575970, 1), (register, 0x105, 1) | inferred |
| 389 | 0x575960 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 390 | 0x575964 | if ((register, 0x108, 1)) goto (ram, 0x575970, 1) |  | (ram, 0x575970, 1), (register, 0x108, 1) | inferred |
| 391 | 0x575968 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0xd, 4) | inferred |
| 392 | 0x57596c | if ((register, 0x108, 1)) goto (ram, 0x575b50, 1) |  | (ram, 0x575b50, 1), (register, 0x108, 1) | inferred |
| 393 | 0x575970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 394 | 0x575970 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 395 | 0x575974 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 396 | 0x575974 | if ((unique, 0x31500, 1)) goto (ram, 0x5759d0, 1) |  | (ram, 0x5759d0, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x57597c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 398 | 0x57597c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 399 | 0x57597c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 400 | 0x57598c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 401 | 0x57598c | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 402 | 0x57598c | (unique, 0x100003f9, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100001c9, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 403 | 0x57598c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f9, 8), (const, 0x20, 8) | inferred |
| 404 | 0x575990 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x154, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x154, 4) | exact |
| 405 | 0x575990 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 406 | 0x575994 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x13, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x13, 4) | inferred |
| 407 | 0x575998 | if ((register, 0x105, 1)) goto (ram, 0x5759a8, 1) |  | (ram, 0x5759a8, 1), (register, 0x105, 1) | inferred |
| 408 | 0x57599c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x166, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x166, 2) | inferred |
| 409 | 0x5759a0 | if ((register, 0x108, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (register, 0x108, 1) | inferred |
| 410 | 0x5759a8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7d, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7d, 4) | exact |
| 411 | 0x5759ac | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 412 | 0x5759b4 | if ((register, 0x105, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (register, 0x105, 1) | inferred |
| 413 | 0x5759b8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xd, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xd, 2) | inferred |
| 414 | 0x5759bc | if ((register, 0x108, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (register, 0x108, 1) | inferred |
| 415 | 0x5759c0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xf, 2) | inferred |
| 416 | 0x5759c4 | if ((register, 0x108, 1)) goto (ram, 0x575888, 1) |  | (ram, 0x575888, 1), (register, 0x108, 1) | inferred |
| 417 | 0x5759cc | (ram, 0x575dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x575dc8, 8), (register, 0x4000, 8) | inferred |
| 418 | 0x5759cc | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x18a, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x18a, 4) | inferred |
| 419 | 0x5759cc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x18a, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x18a, 4) | inferred |
| 420 | 0x5759cc | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x18a, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x18a, 4) | inferred |
| 421 | 0x5759cc | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x18a, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x18a, 4) | inferred |
| 422 | 0x5759cc | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x18a, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x18a, 4) | inferred |
| 423 | 0x5759cc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x18a, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x18a, 4) | inferred |
| 424 | 0x5759cc | (ram, 0xcab98c, 4) = indirect((ram, 0xcab98c, 4), (const, 0x18a, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4), (const, 0x18a, 4) | inferred |
| 425 | 0x5759cc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x18a, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x18a, 4) | inferred |
| 426 | 0x5759cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18a, 4) | inferred |
| 427 | 0x5759cc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x18a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x18a, 4) | inferred |
| 428 | 0x5759cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 429 | 0x5759cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18a, 4) | inferred |
| 430 | 0x5759cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x18a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x18a, 4) | inferred |
| 431 | 0x5759cc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x18a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x18a, 4) | inferred |
| 432 | 0x5759d0 | (unique, 0x10000549, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000549, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x5759d0 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 434 | 0x5759d0 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 435 | 0x5759d0 | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1) | inferred |
| 436 | 0x5759d0 | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1) | inferred |
| 437 | 0x5759d0 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1) | inferred |
| 438 | 0x5759d0 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 439 | 0x5759d0 | (ram, 0xcab98c, 4) = phi((ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4), (ram, 0xcab98c, 4), (ram, 0xcab98c, 4) | inferred |
| 440 | 0x5759d0 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 441 | 0x5759d0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 442 | 0x5759d0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 443 | 0x5759d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 444 | 0x5759d0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 445 | 0x5759d0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 446 | 0x5759d0 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 447 | 0x5759d0 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x5759d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 449 | 0x5759d0 | (register, 0x4000, 8) = cast((unique, 0x10000549, 8)) | (register, 0x4000, 8) | (unique, 0x10000549, 8) | inferred |
| 450 | 0x5759d4 | (unique, 0x24300, 2) = (register, 0x4010, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4010, 2), (const, 0x154, 2) | exact |
| 451 | 0x5759d8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 452 | 0x5759d8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x190, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x190, 4) | inferred |
| 453 | 0x5759d8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x190, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x190, 4) | inferred |
| 454 | 0x5759d8 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x190, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x190, 4) | inferred |
| 455 | 0x5759d8 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x190, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x190, 4) | inferred |
| 456 | 0x5759d8 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x190, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x190, 4) | inferred |
| 457 | 0x5759d8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x190, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x190, 4) | inferred |
| 458 | 0x5759d8 | (ram, 0xcab98c, 4) = indirect((ram, 0xcab98c, 4), (const, 0x190, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4), (const, 0x190, 4) | inferred |
| 459 | 0x5759d8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x190, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x190, 4) | inferred |
| 460 | 0x5759d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x190, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x190, 4) | inferred |
| 461 | 0x5759d8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x190, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x190, 4) | inferred |
| 462 | 0x5759d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 463 | 0x5759d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x190, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x190, 4) | inferred |
| 464 | 0x5759d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x190, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x190, 4) | inferred |
| 465 | 0x5759d8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x190, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x190, 4) | inferred |
| 466 | 0x5759dc | (register, 0x105, 1) = int_less((unique, 0x10000551, 2), (const, 0x13, 2)) | (register, 0x105, 1) | (unique, 0x10000551, 2), (const, 0x13, 2) | inferred |
| 467 | 0x5759dc | (unique, 0x10000551, 2) = cast((unique, 0x24300, 2)) | (unique, 0x10000551, 2) | (unique, 0x24300, 2) | inferred |
| 468 | 0x5759e0 | if ((register, 0x105, 1)) goto (ram, 0x5759e8, 1) |  | (ram, 0x5759e8, 1), (register, 0x105, 1) | inferred |
| 469 | 0x5759e4 | if ((register, 0x4000, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (register, 0x4000, 1) | inferred |
| 470 | 0x5759e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 471 | 0x5759e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 472 | 0x5759ec | (unique, 0x1000018c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000018c, 1) | (const, 0x1, 1) | inferred |
| 473 | 0x5759f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 474 | 0x5759f4 | if ((register, 0x108, 1)) goto (ram, 0x575a28, 1) |  | (ram, 0x575a28, 1), (register, 0x108, 1) | inferred |
| 475 | 0x5759f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 476 | 0x5759fc | if ((register, 0x108, 1)) goto (ram, 0x575a28, 1) |  | (ram, 0x575a28, 1), (register, 0x108, 1) | inferred |
| 477 | 0x575a20 | (unique, 0x1000018b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000018b, 1) | (const, 0x1, 1) | inferred |
| 478 | 0x575a24 | goto *((register, 0x4010, 2)) |  | (register, 0x4010, 2) | inferred |
| 479 | 0x575a28 | (unique, 0x10000188, 1) = phi((unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x1000018b, 1), (unique, 0x1000018a, 1)) | (unique, 0x10000188, 1) | (unique, 0x1000018c, 1), (unique, 0x1000018c, 1), (unique, 0x100001... | inferred |
| 480 | 0x575a34 | (unique, 0x31500, 1) = bool_and((unique, 0x10000166, 1), (unique, 0x10000189, 1)) | (unique, 0x31500, 1) | (unique, 0x10000166, 1), (unique, 0x10000189, 1) | inferred |
| 481 | 0x575a34 | if ((unique, 0x31500, 1)) goto (ram, 0x575a60, 1) |  | (ram, 0x575a60, 1), (unique, 0x31500, 1) | inferred |
| 482 | 0x575a34 | (unique, 0x10000166, 1) = bool_and((unique, 0x10000168, 1), (unique, 0x10000169, 1)) | (unique, 0x10000166, 1) | (unique, 0x10000168, 1), (unique, 0x10000169, 1) | inferred |
| 483 | 0x575a34 | (unique, 0x10000168, 1) = int_equal((register, 0x4030, 1), (const, 0x0, 1)) | (unique, 0x10000168, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 484 | 0x575a34 | (unique, 0x10000169, 1) = int_equal((register, 0x4028, 1), (const, 0x0, 1)) | (unique, 0x10000169, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 485 | 0x575a34 | (unique, 0x10000189, 1) = bool_negate((unique, 0x10000188, 1)) | (unique, 0x10000189, 1) | (unique, 0x10000188, 1) | inferred |
| 486 | 0x575a48 | (unique, 0x2400, 1) = int_sless((const, 0xf, 4), (ram, 0xa729d8, 4)) | (unique, 0x2400, 1) | (const, 0xf, 4), (ram, 0xa729d8, 4) | inferred |
| 487 | 0x575a48 | if ((unique, 0x2400, 1)) goto (ram, 0x575a6c, 1) |  | (ram, 0x575a6c, 1), (unique, 0x2400, 1) | inferred |
| 488 | 0x575a58 | (unique, 0x31400, 1) = int_notequal((ram, 0xcb6430, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcb6430, 8), (const, 0x0, 8) | inferred |
| 489 | 0x575a58 | if ((unique, 0x31400, 1)) goto (ram, 0x575884, 1) |  | (ram, 0x575884, 1), (unique, 0x31400, 1) | inferred |
| 490 | 0x575a60 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 491 | 0x575a60 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x4c1, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x4c1, 4) | inferred |
| 492 | 0x575a60 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x4c1, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x4c1, 4) | inferred |
| 493 | 0x575a60 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x4c1, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x4c1, 4) | inferred |
| 494 | 0x575a60 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x4c1, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x4c1, 4) | inferred |
| 495 | 0x575a60 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x4c1, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x4c1, 4) | inferred |
| 496 | 0x575a60 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x4c1, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x4c1, 4) | inferred |
| 497 | 0x575a60 | (ram, 0xcab98c, 4) = indirect((ram, 0xcab98c, 4), (const, 0x4c1, 4)) | (ram, 0xcab98c, 4) | (ram, 0xcab98c, 4), (const, 0x4c1, 4) | inferred |
| 498 | 0x575a60 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x4c1, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x4c1, 4) | inferred |
| 499 | 0x575a60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4c1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4c1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x5757c0\n0x575804"]
    BB1["Block 1\n0x575888\n0x5758a8"]
    BB2["Block 2\n0x575808\n0x575814"]
    BB3["Block 3\n0x575888\n0x5758a8"]
    BB4["Block 4\n0x575818\n0x57581c"]
    BB5["Block 5\n0x575820\n0x575838"]
    BB6["Block 6\n0x57583c\n0x575844"]
    BB7["Block 7\n0x575848\n0x57584c"]
    BB8["Block 8\n0x575850\n0x575858"]
    BB9["Block 9\n0x57585c\n0x575864"]
    BB10["Block 10\n0x575868\n0x57586c"]
    BB11["Block 11\n0x575870\n0x575880"]
    BB12["Block 12\n0x5758ac\n0x5758b4"]
    BB13["Block 13\n0x5758f8\n0x5758fc"]
    BB14["Block 14\n0x575900\n0x575914"]
    BB15["Block 15\n0x575884\n0x5758a8"]
    BB16["Block 16\n0x5758b8\n0x5758cc"]
    BB17["Block 17\n0x575888\n0x5758a8"]
    BB18["Block 18\n0x5758d0\n0x5758f0"]
    BB19["Block 19\n0x575888\n0x5758a8"]
    BB20["Block 20\n0x575918\n0x575924"]
    BB21["Block 21\n0x575888\n0x5758a8"]
    BB22["Block 22\n0x575928\n0x57592c"]
    BB23["Block 23\n0x575888\n0x5758a8"]
    BB24["Block 24\n0x575930\n0x575934"]
    BB25["Block 25\n0x575938\n0x57593c"]
    BB26["Block 26\n0x575940\n0x57594c"]
    BB27["Block 27\n0x575950\n0x57595c"]
    BB28["Block 28\n0x575960\n0x575964"]
    BB29["Block 29\n0x575968\n0x57596c"]
    BB30["Block 30\n0x575970\n0x575974"]
    BB31["Block 31\n0x575978\n0x575998"]
    BB32["Block 32\n0x5759a8\n0x5759b4"]
    BB33["Block 33\n0x575888\n0x5758a8"]
    BB34["Block 34\n0x5759b8\n0x5759bc"]
    BB35["Block 35\n0x575888\n0x5758a8"]
    BB36["Block 36\n0x5759c0\n0x5759c4"]
    BB37["Block 37\n0x575888\n0x5758a8"]
    BB38["Block 38\n0x57599c\n0x5759a0"]
    BB39["Block 39\n0x575884\n0x5758a8"]
    BB40["Block 40\n0x5759c8\n0x5759cc"]
    BB41["Block 41\n0x575b50\n0x575b54"]
    BB42["Block 42\n0x575884\n0x5758a8"]
    BB43["Block 43\n0x5759d0\n0x5759e0"]
    BB44["Block 44\n0x5759e4\n0x5759e4"]
    BB45["Block 45\n0x5759e8\n0x5759f4"]
    BB46["Block 46\n0x5759f8\n0x5759fc"]
    BB47["Block 47\n0x575a00\n0x575a24"]
    BB48["Block 48\n0x575c68\n0x575c6c"]
    BB49["Block 49\n0x575a28\n0x575a34"]
    BB50["Block 50\n0x575a60\n0x575a64"]
    BB51["Block 51\n0x575884\n0x5758a8"]
    BB52["Block 52\n0x575a68\n0x575a68"]
    BB53["Block 53\n0x575a38\n0x575a48"]
    BB54["Block 54\n0x575a4c\n0x575a58"]
    BB55["Block 55\n0x575884\n0x5758a8"]
    BB56["Block 56\n0x575a6c\n0x575a70"]
    BB57["Block 57\n0x575a74\n0x575a80"]
    BB58["Block 58\n0x575a84\n0x575a88"]
    BB59["Block 59\n0x575a8c\n0x575a9c"]
    BB60["Block 60\n0x575aa0\n0x575ab0"]
    BB61["Block 61\n0x575ab4\n0x575ad0"]
    BB62["Block 62\n0x575ad0\n0x575ad0"]
    BB63["Block 63\n0x575ad0\n0x575adc"]
    BB64["Block 64\n0x575adc\n0x575adc"]
    BB65["Block 65\n0x575adc\n0x575b14"]
    BB66["Block 66\n0x575b18\n0x575b24"]
    BB67["Block 67\n0x575b5c\n0x575b74"]
    BB68["Block 68\n0x575884\n0x5758a8"]
    BB69["Block 69\n0x575b28\n0x575b3c"]
    BB70["Block 70\n0x575b7c\n0x575b84"]
    BB71["Block 71\n0x575b98\n0x575ba0"]
    BB72["Block 72\n0x575b88\n0x575b94"]
    BB73["Block 73\n0x575ba4\n0x575bac"]
    BB74["Block 74\n0x575884\n0x5758a8"]
    BB75["Block 75\n0x575bb0\n0x575bb0"]
    BB76["Block 76\n0x575bb4\n0x575bc8"]
    BB77["Block 77\n0x575bcc\n0x575bd4"]
    BB78["Block 78\n0x575bd8\n0x575be4"]
    BB79["Block 79\n0x575be8\n0x575bf8"]
    BB80["Block 80\n0x575bfc\n0x575c04"]
    BB81["Block 81\n0x575c08\n0x575c10"]
    BB82["Block 82\n0x575c14\n0x575c50"]
    BB83["Block 83\n0x575c70\n0x575c78"]
    BB84["Block 84\n0x575c54\n0x575c64"]
    BB85["Block 85\n0x575c7c\n0x575c7c"]
    BB86["Block 86\n0x575c80\n0x575cac"]
    BB87["Block 87\n0x575cb0\n0x575cb4"]
    BB88["Block 88\n0x575cb8\n0x575cc4"]
    BB89["Block 89\n0x575cc8\n0x575ccc"]
    BB90["Block 90\n0x575cd0\n0x575cd4"]
    BB91["Block 91\n0x575cd8\n0x575ce0"]
    BB92["Block 92\n0x575d10\n0x575d18"]
    BB93["Block 93\n0x575ce4\n0x575d0c"]
    BB94["Block 94\n0x575888\n0x575d40"]
    BB95["Block 95\n0x575884\n0x5758a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB94
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB94
    BB4 -->|"branch false"| BB95
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB95
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB95
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB95
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB94
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB94
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB94
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB94
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB95
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB94
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB94
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB94
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB95
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB95
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB95
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch"| BB49
    BB47 -->|"branch"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB95
    BB52 -->|"fallthrough"| BB56
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB95
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB61
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB60
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB95
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB95
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB95
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB76
    BB67 -->|"branch true"| BB95
    BB69 -->|"branch false"| BB75
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB95
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB95
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB86
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB79
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB91
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB91
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5757c0 | 0x575804 | 0 | 2 |
| 1 | 0x575888 | 0x5758a8 | 1 | 0 |
| 2 | 0x575808 | 0x575814 | 1 | 2 |
| 3 | 0x575888 | 0x5758a8 | 1 | 0 |
| 4 | 0x575818 | 0x57581c | 1 | 2 |
| 5 | 0x575820 | 0x575838 | 1 | 2 |
| 6 | 0x57583c | 0x575844 | 1 | 2 |
| 7 | 0x575848 | 0x57584c | 1 | 2 |
| 8 | 0x575850 | 0x575858 | 1 | 2 |
| 9 | 0x57585c | 0x575864 | 1 | 2 |
| 10 | 0x575868 | 0x57586c | 1 | 2 |
| 11 | 0x575870 | 0x575880 | 6 | 2 |
| 12 | 0x5758ac | 0x5758b4 | 1 | 2 |
| 13 | 0x5758f8 | 0x5758fc | 1 | 2 |
| 14 | 0x575900 | 0x575914 | 1 | 2 |
| 15 | 0x575884 | 0x5758a8 | 1 | 0 |
| 16 | 0x5758b8 | 0x5758cc | 1 | 2 |
| 17 | 0x575888 | 0x5758a8 | 1 | 0 |
| 18 | 0x5758d0 | 0x5758f0 | 1 | 2 |
| 19 | 0x575888 | 0x5758a8 | 1 | 0 |
| 20 | 0x575918 | 0x575924 | 3 | 2 |
| 21 | 0x575888 | 0x5758a8 | 1 | 0 |
| 22 | 0x575928 | 0x57592c | 1 | 2 |
| 23 | 0x575888 | 0x5758a8 | 1 | 0 |
| 24 | 0x575930 | 0x575934 | 1 | 2 |
| 25 | 0x575938 | 0x57593c | 1 | 2 |
| 26 | 0x575940 | 0x57594c | 2 | 2 |
| 27 | 0x575950 | 0x57595c | 1 | 2 |
| 28 | 0x575960 | 0x575964 | 1 | 2 |
| 29 | 0x575968 | 0x57596c | 1 | 2 |
| 30 | 0x575970 | 0x575974 | 4 | 2 |
| 31 | 0x575978 | 0x575998 | 1 | 2 |
| 32 | 0x5759a8 | 0x5759b4 | 1 | 2 |
| 33 | 0x575888 | 0x5758a8 | 1 | 0 |
| 34 | 0x5759b8 | 0x5759bc | 1 | 2 |
| 35 | 0x575888 | 0x5758a8 | 1 | 0 |
| 36 | 0x5759c0 | 0x5759c4 | 1 | 2 |
| 37 | 0x575888 | 0x5758a8 | 1 | 0 |
| 38 | 0x57599c | 0x5759a0 | 1 | 2 |
| 39 | 0x575884 | 0x5758a8 | 1 | 0 |
| 40 | 0x5759c8 | 0x5759cc | 2 | 1 |
| 41 | 0x575b50 | 0x575b54 | 1 | 2 |
| 42 | 0x575884 | 0x5758a8 | 1 | 0 |
| 43 | 0x5759d0 | 0x5759e0 | 3 | 2 |
| 44 | 0x5759e4 | 0x5759e4 | 1 | 2 |
| 45 | 0x5759e8 | 0x5759f4 | 2 | 2 |
| 46 | 0x5759f8 | 0x5759fc | 1 | 2 |
| 47 | 0x575a00 | 0x575a24 | 1 | 2 |
| 48 | 0x575c68 | 0x575c6c | 1 | 1 |
| 49 | 0x575a28 | 0x575a34 | 4 | 2 |
| 50 | 0x575a60 | 0x575a64 | 1 | 2 |
| 51 | 0x575884 | 0x5758a8 | 1 | 0 |
| 52 | 0x575a68 | 0x575a68 | 1 | 1 |
| 53 | 0x575a38 | 0x575a48 | 1 | 2 |
| 54 | 0x575a4c | 0x575a58 | 1 | 2 |
| 55 | 0x575884 | 0x5758a8 | 1 | 0 |
| 56 | 0x575a6c | 0x575a70 | 3 | 2 |
| 57 | 0x575a74 | 0x575a80 | 1 | 2 |
| 58 | 0x575a84 | 0x575a88 | 1 | 2 |
| 59 | 0x575a8c | 0x575a9c | 1 | 2 |
| 60 | 0x575aa0 | 0x575ab0 | 3 | 2 |
| 61 | 0x575ab4 | 0x575ad0 | 2 | 2 |
| 62 | 0x575ad0 | 0x575ad0 | 1 | 1 |
| 63 | 0x575ad0 | 0x575adc | 2 | 2 |
| 64 | 0x575adc | 0x575adc | 1 | 1 |
| 65 | 0x575adc | 0x575b14 | 2 | 2 |
| 66 | 0x575b18 | 0x575b24 | 1 | 2 |
| 67 | 0x575b5c | 0x575b74 | 1 | 2 |
| 68 | 0x575884 | 0x5758a8 | 1 | 0 |
| 69 | 0x575b28 | 0x575b3c | 1 | 2 |
| 70 | 0x575b7c | 0x575b84 | 1 | 2 |
| 71 | 0x575b98 | 0x575ba0 | 1 | 1 |
| 72 | 0x575b88 | 0x575b94 | 1 | 1 |
| 73 | 0x575ba4 | 0x575bac | 2 | 2 |
| 74 | 0x575884 | 0x5758a8 | 1 | 0 |
| 75 | 0x575bb0 | 0x575bb0 | 2 | 1 |
| 76 | 0x575bb4 | 0x575bc8 | 2 | 2 |
| 77 | 0x575bcc | 0x575bd4 | 1 | 2 |
| 78 | 0x575bd8 | 0x575be4 | 1 | 1 |
| 79 | 0x575be8 | 0x575bf8 | 2 | 2 |
| 80 | 0x575bfc | 0x575c04 | 1 | 2 |
| 81 | 0x575c08 | 0x575c10 | 2 | 2 |
| 82 | 0x575c14 | 0x575c50 | 1 | 2 |
| 83 | 0x575c70 | 0x575c78 | 1 | 1 |
| 84 | 0x575c54 | 0x575c64 | 1 | 1 |
| 85 | 0x575c7c | 0x575c7c | 2 | 1 |
| 86 | 0x575c80 | 0x575cac | 3 | 2 |
| 87 | 0x575cb0 | 0x575cb4 | 1 | 2 |
| 88 | 0x575cb8 | 0x575cc4 | 1 | 2 |
| 89 | 0x575cc8 | 0x575ccc | 1 | 2 |
| 90 | 0x575cd0 | 0x575cd4 | 1 | 1 |
| 91 | 0x575cd8 | 0x575ce0 | 5 | 2 |
| 92 | 0x575d10 | 0x575d18 | 1 | 1 |
| 93 | 0x575ce4 | 0x575d0c | 1 | 1 |
| 94 | 0x575888 | 0x575d40 | 2 | 0 |
| 95 | 0x575884 | 0x5758a8 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 86 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x5757c0\n0x575807"]
    BB1["Block 1\n0x575808\n0x575817"]
    BB2["Block 2\n0x575818\n0x57581f"]
    BB3["Block 3\n0x575820\n0x57583b"]
    BB4["Block 4\n0x57583c\n0x575847"]
    BB5["Block 5\n0x575848\n0x57584f"]
    BB6["Block 6\n0x575850\n0x57585b"]
    BB7["Block 7\n0x57585c\n0x575867"]
    BB8["Block 8\n0x575868\n0x57586f"]
    BB9["Block 9\n0x575870\n0x575883"]
    BB10["Block 10\n0x575884\n0x575887"]
    BB11["Block 11\n0x575888\n0x5758ab"]
    BB12["Block 12\n0x5758ac\n0x5758b7"]
    BB13["Block 13\n0x5758b8\n0x5758cf"]
    BB14["Block 14\n0x5758d0\n0x5758f3"]
    BB15["Block 15\n0x5758f4\n0x5758f7"]
    BB16["Block 16\n0x5758f8\n0x5758ff"]
    BB17["Block 17\n0x575900\n0x575917"]
    BB18["Block 18\n0x575918\n0x575927"]
    BB19["Block 19\n0x575928\n0x57592f"]
    BB20["Block 20\n0x575930\n0x575937"]
    BB21["Block 21\n0x575938\n0x57593f"]
    BB22["Block 22\n0x575940\n0x57594f"]
    BB23["Block 23\n0x575950\n0x57595f"]
    BB24["Block 24\n0x575960\n0x575967"]
    BB25["Block 25\n0x575968\n0x57596f"]
    BB26["Block 26\n0x575970\n0x575977"]
    BB27["Block 27\n0x575978\n0x57599b"]
    BB28["Block 28\n0x57599c\n0x5759a3"]
    BB29["Block 29\n0x5759a4\n0x5759a7"]
    BB30["Block 30\n0x5759a8\n0x5759b7"]
    BB31["Block 31\n0x5759b8\n0x5759bf"]
    BB32["Block 32\n0x5759c0\n0x5759c7"]
    BB33["Block 33\n0x5759c8\n0x5759cf"]
    BB34["Block 34\n0x5759d0\n0x5759e3"]
    BB35["Block 35\n0x5759e4\n0x5759e7"]
    BB36["Block 36\n0x5759e8\n0x5759f7"]
    BB37["Block 37\n0x5759f8\n0x5759ff"]
    BB38["Block 38\n0x575a00\n0x575a0f"]
    BB39["Block 39\n0x575a10\n0x575a23"]
    BB40["Block 40\n0x575a24\n0x575a27"]
    BB41["Block 41\n0x575a28\n0x575a37"]
    BB42["Block 42\n0x575a38\n0x575a4b"]
    BB43["Block 43\n0x575a4c\n0x575a5b"]
    BB44["Block 44\n0x575a5c\n0x575a5f"]
    BB45["Block 45\n0x575a60\n0x575a67"]
    BB46["Block 46\n0x575a68\n0x575a6b"]
    BB47["Block 47\n0x575a6c\n0x575a73"]
    BB48["Block 48\n0x575a74\n0x575a83"]
    BB49["Block 49\n0x575a84\n0x575a8b"]
    BB50["Block 50\n0x575a8c\n0x575a9f"]
    BB51["Block 51\n0x575aa0\n0x575ab3"]
    BB52["Block 52\n0x575ab4\n0x575b17"]
    BB53["Block 53\n0x575b18\n0x575b27"]
    BB54["Block 54\n0x575b28\n0x575b3f"]
    BB55["Block 55\n0x575b40\n0x575b4b"]
    BB56["Block 56\n0x575b4c\n0x575b4f"]
    BB57["Block 57\n0x575b50\n0x575b57"]
    BB58["Block 58\n0x575b58\n0x575b5b"]
    BB59["Block 59\n0x575b5c\n0x575b77"]
    BB60["Block 60\n0x575b78\n0x575b7b"]
    BB61["Block 61\n0x575b7c\n0x575b87"]
    BB62["Block 62\n0x575b88\n0x575b97"]
    BB63["Block 63\n0x575b98\n0x575ba3"]
    BB64["Block 64\n0x575ba4\n0x575baf"]
    BB65["Block 65\n0x575bb0\n0x575bb3"]
    BB66["Block 66\n0x575bb4\n0x575bcb"]
    BB67["Block 67\n0x575bcc\n0x575bd7"]
    BB68["Block 68\n0x575bd8\n0x575be7"]
    BB69["Block 69\n0x575be8\n0x575bfb"]
    BB70["Block 70\n0x575bfc\n0x575c07"]
    BB71["Block 71\n0x575c08\n0x575c13"]
    BB72["Block 72\n0x575c14\n0x575c53"]
    BB73["Block 73\n0x575c54\n0x575c67"]
    BB74["Block 74\n0x575c68\n0x575c6f"]
    BB75["Block 75\n0x575c70\n0x575c7b"]
    BB76["Block 76\n0x575c7c\n0x575c7f"]
    BB77["Block 77\n0x575c80\n0x575caf"]
    BB78["Block 78\n0x575cb0\n0x575cb7"]
    BB79["Block 79\n0x575cb8\n0x575cc7"]
    BB80["Block 80\n0x575cc8\n0x575ccf"]
    BB81["Block 81\n0x575cd0\n0x575cd7"]
    BB82["Block 82\n0x575cd8\n0x575ce3"]
    BB83["Block 83\n0x575ce4\n0x575d0f"]
    BB84["Block 84\n0x575d10\n0x575d1b"]
    BB85["Block 85\n0x575d1c\n0x575d43"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB11
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB11
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB11
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB57
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB10
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB11
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB11
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB11
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB10
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB74
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"COMPUTED JUMP"| BB41
    BB40 -->|"COMPUTED JUMP"| BB74
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB10
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB47
    BB45 -->|"CONDITIONAL JUMP"| BB10
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB10
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB10
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB10
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB10
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB65
    BB57 -->|"CONDITIONAL JUMP"| BB10
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB34
    BB59 -->|"CONDITIONAL JUMP"| BB10
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB66
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB10
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB10
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB77
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB76
    BB74 -->|"UNCONDITIONAL JUMP"| BB41
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB85
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5757c0 | 0x575807 | 18 |
| 1 | 0x575808 | 0x575817 | 4 |
| 2 | 0x575818 | 0x57581f | 2 |
| 3 | 0x575820 | 0x57583b | 7 |
| 4 | 0x57583c | 0x575847 | 3 |
| 5 | 0x575848 | 0x57584f | 2 |
| 6 | 0x575850 | 0x57585b | 3 |
| 7 | 0x57585c | 0x575867 | 3 |
| 8 | 0x575868 | 0x57586f | 2 |
| 9 | 0x575870 | 0x575883 | 5 |
| 10 | 0x575884 | 0x575887 | 1 |
| 11 | 0x575888 | 0x5758ab | 9 |
| 12 | 0x5758ac | 0x5758b7 | 3 |
| 13 | 0x5758b8 | 0x5758cf | 6 |
| 14 | 0x5758d0 | 0x5758f3 | 9 |
| 15 | 0x5758f4 | 0x5758f7 | 1 |
| 16 | 0x5758f8 | 0x5758ff | 2 |
| 17 | 0x575900 | 0x575917 | 6 |
| 18 | 0x575918 | 0x575927 | 4 |
| 19 | 0x575928 | 0x57592f | 2 |
| 20 | 0x575930 | 0x575937 | 2 |
| 21 | 0x575938 | 0x57593f | 2 |
| 22 | 0x575940 | 0x57594f | 4 |
| 23 | 0x575950 | 0x57595f | 4 |
| 24 | 0x575960 | 0x575967 | 2 |
| 25 | 0x575968 | 0x57596f | 2 |
| 26 | 0x575970 | 0x575977 | 2 |
| 27 | 0x575978 | 0x57599b | 9 |
| 28 | 0x57599c | 0x5759a3 | 2 |
| 29 | 0x5759a4 | 0x5759a7 | 1 |
| 30 | 0x5759a8 | 0x5759b7 | 4 |
| 31 | 0x5759b8 | 0x5759bf | 2 |
| 32 | 0x5759c0 | 0x5759c7 | 2 |
| 33 | 0x5759c8 | 0x5759cf | 2 |
| 34 | 0x5759d0 | 0x5759e3 | 5 |
| 35 | 0x5759e4 | 0x5759e7 | 1 |
| 36 | 0x5759e8 | 0x5759f7 | 4 |
| 37 | 0x5759f8 | 0x5759ff | 2 |
| 38 | 0x575a00 | 0x575a0f | 4 |
| 39 | 0x575a10 | 0x575a23 | 5 |
| 40 | 0x575a24 | 0x575a27 | 1 |
| 41 | 0x575a28 | 0x575a37 | 4 |
| 42 | 0x575a38 | 0x575a4b | 5 |
| 43 | 0x575a4c | 0x575a5b | 4 |
| 44 | 0x575a5c | 0x575a5f | 1 |
| 45 | 0x575a60 | 0x575a67 | 2 |
| 46 | 0x575a68 | 0x575a6b | 1 |
| 47 | 0x575a6c | 0x575a73 | 2 |
| 48 | 0x575a74 | 0x575a83 | 4 |
| 49 | 0x575a84 | 0x575a8b | 2 |
| 50 | 0x575a8c | 0x575a9f | 5 |
| 51 | 0x575aa0 | 0x575ab3 | 5 |
| 52 | 0x575ab4 | 0x575b17 | 25 |
| 53 | 0x575b18 | 0x575b27 | 4 |
| 54 | 0x575b28 | 0x575b3f | 6 |
| 55 | 0x575b40 | 0x575b4b | 3 |
| 56 | 0x575b4c | 0x575b4f | 1 |
| 57 | 0x575b50 | 0x575b57 | 2 |
| 58 | 0x575b58 | 0x575b5b | 1 |
| 59 | 0x575b5c | 0x575b77 | 7 |
| 60 | 0x575b78 | 0x575b7b | 1 |
| 61 | 0x575b7c | 0x575b87 | 3 |
| 62 | 0x575b88 | 0x575b97 | 4 |
| 63 | 0x575b98 | 0x575ba3 | 3 |
| 64 | 0x575ba4 | 0x575baf | 3 |
| 65 | 0x575bb0 | 0x575bb3 | 1 |
| 66 | 0x575bb4 | 0x575bcb | 6 |
| 67 | 0x575bcc | 0x575bd7 | 3 |
| 68 | 0x575bd8 | 0x575be7 | 4 |
| 69 | 0x575be8 | 0x575bfb | 5 |
| 70 | 0x575bfc | 0x575c07 | 3 |
| 71 | 0x575c08 | 0x575c13 | 3 |
| 72 | 0x575c14 | 0x575c53 | 16 |
| 73 | 0x575c54 | 0x575c67 | 5 |
| 74 | 0x575c68 | 0x575c6f | 2 |
| 75 | 0x575c70 | 0x575c7b | 3 |
| 76 | 0x575c7c | 0x575c7f | 1 |
| 77 | 0x575c80 | 0x575caf | 12 |
| 78 | 0x575cb0 | 0x575cb7 | 2 |
| 79 | 0x575cb8 | 0x575cc7 | 4 |
| 80 | 0x575cc8 | 0x575ccf | 2 |
| 81 | 0x575cd0 | 0x575cd7 | 2 |
| 82 | 0x575cd8 | 0x575ce3 | 3 |
| 83 | 0x575ce4 | 0x575d0f | 11 |
| 84 | 0x575d10 | 0x575d1b | 3 |
| 85 | 0x575d1c | 0x575d43 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 16 |
| 16 | 18 |
| 12 | 20 |
| 20 | 22 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 34 |
| 34 | 36 |
| 31 | 38 |
| 31 | 40 |
| 29 | 41 |
| 26 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 49 | 50 |
| 50 | 52 |
| 49 | 53 |
| 53 | 54 |
| 49 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 56 | 61 |
| 65 | 66 |
| 66 | 67 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 70 | 73 |
| 69 | 75 |
| 66 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 82 | 85 |
| 77 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 86 | 91 |
| 91 | 92 |
| 91 | 93 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| jump_table_candidate | 47 | 0x575a24 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | Probability | float |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | bForceAudible | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x575dc8, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x575fc8, 8) |
| call_arg | callee: (ram, 0x576284, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    AddSayEvent["AddSayEvent"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> AddSayEvent
    ResolveProbability_callee["ResolveProbability"]
    AddSayEvent -->|"call"| ResolveProbability_callee
    StopCurrentSpeech_callee["StopCurrentSpeech"]
    AddSayEvent -->|"call"| StopCurrentSpeech_callee
    IsAlive_callee["IsAlive"]
    AddSayEvent -->|"call"| IsAlive_callee
    IsVeryBusy_callee["IsVeryBusy"]
    AddSayEvent -->|"call"| IsVeryBusy_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddSayEvent -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    AddSayEvent -->|"call"| FindPlayerPed_callee
    CanWePlayGlobalSpeechContext_callee["CanWePlayGlobalSpeechContext"]
    AddSayEvent -->|"call"| CanWePlayGlobalSpeechContext_callee
    GetSoundAndBankIDs_callee["GetSoundAndBankIDs"]
    AddSayEvent -->|"call"| GetSoundAndBankIDs_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddSayEvent -->|"call"| GetRandomNumberInRange_callee
    FindVehicleOfPlayer_callee["FindVehicleOfPlayer"]
    AddSayEvent -->|"call"| FindVehicleOfPlayer_callee
    GetSpeechContextVolumeOffset_callee["GetSpeechContextVolumeOffset"]
    AddSayEvent -->|"call"| GetSpeechContextVolumeOffset_callee
    LoadAndPlaySpeech_callee["LoadAndPlaySpeech"]
    AddSayEvent -->|"call"| LoadAndPlaySpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x327260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x575918` | No | Yes | ResolveProbability |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` | `0x5759cc` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x5759d8` | No | Yes | IsAlive |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x575a60` | No | Yes | IsVeryBusy |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x575a94` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x575aa8` | No | Yes | FindPlayerPed |
| `CanWePlayGlobalSpeechContext` | `CAEPedSpeechAudioEntity` | `0x575fc8` | `0x575b64` | No | No |  |
| `GetSoundAndBankIDs` | `CAEPedSpeechAudioEntity` | `0x576284` | `0x575bc0` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x575c30` | No | Yes | GetRandomNumberInRange |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x331480` | `0x575cb8` | No | Yes | FindVehicleOfPlayer |
| `GetSpeechContextVolumeOffset` | `CAEPedSpeechAudioEntity` | `0x57680c` | `0x575d24` | No | No |  |
| `LoadAndPlaySpeech` | `CAEPedSpeechAudioEntity` | `0x5769ec` | `0x575d3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9449e0` | — | — | DATA | No | Yes |
| `0x32726c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876770` | — | — | INDIRECTION | No | Yes |
| `0x8c7ad8` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
