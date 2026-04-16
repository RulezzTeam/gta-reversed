# Function: `JustGotInVehicleAsDriver`

> **Qualified Name:** `CAEVehicleAudioEntity::JustGotInVehicleAsDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58a19c` |
| **Signature** | `void JustGotInVehicleAsDriver(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 689 |
| **Body Range** | `0x58a19c` .. `0x58ac5f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3979
DWARF DIE: 913eba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void JustGotInVehicleAsDriver(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58a19c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void JustGotInVehicleAsDriver(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x323e40 | CAESoundManager
 * CALLEE: CancelSoundsInBankSlot @ 0x31b9e0 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:3979
   DWARF DIE: 913eba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void JustGotInVehicleAsDriver(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::JustGotInVehicleAsDriver(CAEVehicleAudioEntity *this)

{
  CAESound **ppCVar1;
  UInt16 BankID;
  short sVar2;
  uint32 uVar3;
  Bool8 BVar4;
  Int16 IVar5;
  Int16 IVar6;
  CAESound *pCVar7;
  CEntity *pCVar8;
  long lVar9;
  short sVar10;
  float fVar11;
  
                    /* Unresolved local var: Int16 i@[???] */
  pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
  this->m_bPlayerDriverAboutToExit = '\0';
  s_pPlayerDriver = (CPlayerPed *)pCVar8[0xf].super_CPlaceable._vptr_CPlaceable;
  switch((this->m_VehicleAudioSetting).VehicleAudioType) {
  case '\0':
  case '\x01':
    this->m_AudioGear = '\0';
    this->m_CrzCount = 0.0;
    this->m_ACPlayPositionThisFrame = -1;
    this->m_ACPlayPositionLastFrame = -1;
    this->m_fEventVolume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d];
    IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x28);
    if (IVar5 != 0) {
      CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x28,'\0');
    }
    IVar5 = this->m_DummyEngineBank;
    if ((IVar5 != -1) && (BankID = this->m_PlayerEngineBank, BankID != 0xffff)) {
      if (this->m_DummySlot == -1) {
                    /* Begin: inline Int16 DemandBankSlot(Int16 BankId)
                       Unresolved local var: Int16 MinUsersSlot@[???]
                       Unresolved local var: Int16 i@[???] */
        IVar6 = RequestBankSlot(IVar5);
        if (IVar6 == -1) {
          if (s_DummyEngineSlots[1].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 1;
          }
          else if (s_DummyEngineSlots[2].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 2;
          }
          else if (s_DummyEngineSlots[3].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 3;
          }
          else if (s_DummyEngineSlots[4].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 4;
          }
          else if (s_DummyEngineSlots[5].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 5;
          }
          else if (s_DummyEngineSlots[6].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 6;
          }
          else if (s_DummyEngineSlots[7].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 7;
          }
          else if (s_DummyEngineSlots[8].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 8;
          }
          else {
            lVar9 = 9;
            if (s_DummyEngineSlots[0].NumberOfUsers <= s_DummyEngineSlots[9].NumberOfUsers) {
              lVar9 = 0;
            }
          }
          s_DummyEngineSlots[lVar9].NumberOfUsers = 0;
          IVar6 = RequestBankSlot(IVar5);
        }
        BankID = this->m_PlayerEngineBank;
        this->m_DummySlot = IVar6;
      }
      BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,0x28);
      if (BVar4 == '\0') {
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
      }
      if ((this->m_State == '\x01') && (this->m_DummySlot != -1)) {
        lVar9 = 0;
        do {
          for (; lVar9 == 2; lVar9 = lVar9 + 1) {
LAB_0058aad0:
          }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar7 = this->m_EngineSounds[lVar9].SoundPtr;
          if (pCVar7 == (CAESound *)0x0) {
            sVar10 = -1;
          }
          else {
            sVar10 = pCVar7->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
            CAESound::SetIndividualEnvironment(pCVar7,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
          }
          if (lVar9 == 4) {
            sVar2 = this->m_ACPlayPositionThisFrame;
            this->m_ACPlayPositionWhenStopped = sVar2;
            uVar3 = CTimer::m_snTimeInMilliseconds;
            this->m_ACPlayPositionThisFrame = -1;
            this->m_ACPlayPositionLastFrame = -1;
            this->m_TimeACStopped = uVar3;
            if (sVar10 < 1) {
              IVar5 = 0;
            }
            else {
              fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
              IVar5 = 0;
              if (0.0 <= fVar11) {
                IVar5 = (Int16)(int)(fVar11 * 100.0);
              }
            }
            this->m_ACPlayPercentWhenStopped = IVar5;
            goto LAB_0058aad0;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0xc);
        this->m_State = '\x06';
      }
      else {
        lVar9 = 0;
        do {
          while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
            pCVar7 = this->m_EngineSounds[lVar9].SoundPtr;
            if (pCVar7 == (CAESound *)0x0) {
              sVar10 = -1;
            }
            else {
              sVar10 = pCVar7->m_nLength;
              ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
              CAESound::SetIndividualEnvironment(pCVar7,4,0);
              CAESound::StopSound(*ppCVar1);
              *ppCVar1 = (CAESound *)0x0;
            }
            if (lVar9 != 4) break;
            sVar2 = this->m_ACPlayPositionThisFrame;
            this->m_ACPlayPositionWhenStopped = sVar2;
            uVar3 = CTimer::m_snTimeInMilliseconds;
            this->m_ACPlayPositionThisFrame = -1;
            this->m_ACPlayPositionLastFrame = -1;
            this->m_TimeACStopped = uVar3;
            if (sVar10 < 1) {
              IVar5 = 0;
            }
            else {
              fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
              IVar5 = 0;
              if (0.0 <= fVar11) {
                IVar5 = (Int16)(int)(fVar11 * 100.0);
              }
            }
            this->m_ACPlayPercentWhenStopped = IVar5;
            lVar9 = 5;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 != 0xc);
        this->m_State = '\0';
      }
    }
    break;
  case '\x02':
    this->m_fEventVolume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d];
    IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x28);
    if (IVar5 != 0) {
      CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x28,'\0');
    }
    lVar9 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar7 = this->m_EngineSounds[lVar9].SoundPtr;
        if (pCVar7 == (CAESound *)0x0) {
          sVar10 = -1;
        }
        else {
          sVar10 = pCVar7->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar7,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar9 != 4) break;
        sVar2 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar2;
        uVar3 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar3;
        if (sVar10 < 1) {
          IVar5 = 0;
        }
        else {
          fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
          IVar5 = 0;
          if (0.0 <= fVar11) {
            IVar5 = (Int16)(int)(fVar11 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar5;
        lVar9 = 5;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xc);
    goto LAB_0058a5cc;
  case '\x03':
    this->m_fEventVolume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d];
    if (this->m_DummySlot == -1) {
                    /* Begin: inline Int16 DemandBankSlot(Int16 BankId)
                       Unresolved local var: Int16 MinUsersSlot@[???]
                       Unresolved local var: Int16 i@[???] */
      IVar5 = this->m_DummyEngineBank;
      IVar6 = RequestBankSlot(IVar5);
      if (IVar6 == -1) {
        if (s_DummyEngineSlots[1].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 1;
        }
        else if (s_DummyEngineSlots[2].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 2;
        }
        else if (s_DummyEngineSlots[3].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 3;
        }
        else if (s_DummyEngineSlots[4].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 4;
        }
        else if (s_DummyEngineSlots[5].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 5;
        }
        else if (s_DummyEngineSlots[6].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 6;
        }
        else if (s_DummyEngineSlots[7].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 7;
        }
        else if (s_DummyEngineSlots[8].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 8;
        }
        else {
          lVar9 = 9;
          if (s_DummyEngineSlots[0].NumberOfUsers <= s_DummyEngineSlots[9].NumberOfUsers) {
            lVar9 = 0;
          }
        }
        s_DummyEngineSlots[lVar9].NumberOfUsers = 0;
        IVar6 = RequestBankSlot(IVar5);
      }
      this->m_DummySlot = IVar6;
    }
    break;
  case '\x04':
  case '\x05':
  case '\x06':
    lVar9 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar7 = this->m_EngineSounds[lVar9].SoundPtr;
        if (pCVar7 == (CAESound *)0x0) {
          sVar10 = -1;
        }
        else {
          sVar10 = pCVar7->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar7,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar9 != 4) break;
        sVar2 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar2;
        uVar3 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar3;
        if (sVar10 < 1) {
          IVar5 = 0;
        }
        else {
          fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
          IVar5 = 0;
          if (0.0 <= fVar11) {
            IVar5 = (Int16)(int)(fVar11 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar5;
        lVar9 = 5;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xc);
    if ((this->m_PlayerEngineBank != 0xffff) &&
       (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28),
       BVar4 == '\0')) {
      IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x28);
      if (IVar5 != 0) {
        CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x28,'\0');
      }
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
    }
    IVar5 = this->m_DummyEngineBank;
    if ((IVar5 != -1) && (this->m_DummySlot == -1)) {
                    /* Begin: inline Int16 DemandBankSlot(Int16 BankId)
                       Unresolved local var: Int16 MinUsersSlot@[???]
                       Unresolved local var: Int16 i@[???] */
      IVar6 = RequestBankSlot(IVar5);
      if (IVar6 == -1) {
        if (s_DummyEngineSlots[1].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 1;
        }
        else if (s_DummyEngineSlots[2].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 2;
        }
        else if (s_DummyEngineSlots[3].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 3;
        }
        else if (s_DummyEngineSlots[4].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 4;
        }
        else if (s_DummyEngineSlots[5].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 5;
        }
        else if (s_DummyEngineSlots[6].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 6;
        }
        else if (s_DummyEngineSlots[7].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 7;
        }
        else if (s_DummyEngineSlots[8].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 8;
        }
        else {
          lVar9 = 9;
          if (s_DummyEngineSlots[0].NumberOfUsers <= s_DummyEngineSlots[9].NumberOfUsers) {
            lVar9 = 0;
          }
        }
        s_DummyEngineSlots[lVar9].NumberOfUsers = 0;
        IVar6 = RequestBankSlot(IVar5);
      }
      this->m_DummySlot = IVar6;
    }
    this->m_CurrentRotorFrequency = -1.0;
    this->m_CurrentDummyEngineVolume = -100.0;
    break;
  case '\b':
    this->m_fEventVolume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d];
    IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x28);
    if (IVar5 != 0) {
      CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x28,'\0');
    }
LAB_0058a5cc:
    if (this->m_DummySlot == -1) {
                    /* Begin: inline Int16 DemandBankSlot(Int16 BankId)
                       Unresolved local var: Int16 MinUsersSlot@[???]
                       Unresolved local var: Int16 i@[???] */
      IVar5 = this->m_DummyEngineBank;
LAB_0058a708:
      IVar6 = RequestBankSlot(IVar5);
      if (IVar6 == -1) {
        if (s_DummyEngineSlots[1].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
          lVar9 = 1;
        }
        else {
                    /* Begin: inline Int16 DemandBankSlot(Int16 BankId)
                       Unresolved local var: Int16 i@[???] */
          if (s_DummyEngineSlots[2].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 2;
          }
          else if (s_DummyEngineSlots[3].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 3;
          }
          else if (s_DummyEngineSlots[4].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 4;
          }
          else if (s_DummyEngineSlots[5].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 5;
          }
          else if (s_DummyEngineSlots[6].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 6;
          }
          else if (s_DummyEngineSlots[7].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 7;
          }
          else if (s_DummyEngineSlots[8].NumberOfUsers < s_DummyEngineSlots[0].NumberOfUsers) {
            lVar9 = 8;
          }
          else {
            lVar9 = 9;
            if (s_DummyEngineSlots[0].NumberOfUsers <= s_DummyEngineSlots[9].NumberOfUsers) {
              lVar9 = 0;
            }
          }
        }
        s_DummyEngineSlots[lVar9].NumberOfUsers = 0;
        IVar6 = RequestBankSlot(IVar5);
      }
      this->m_DummySlot = IVar6;
    }
LAB_0058a968:
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
    if (BVar4 == '\0') {
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
      return;
    }
    break;
  case '\t':
    this->m_fEventVolume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d];
    IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x28);
    if (IVar5 != 0) {
      CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x28,'\0');
    }
    lVar9 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar7 = this->m_EngineSounds[lVar9].SoundPtr;
        if (pCVar7 == (CAESound *)0x0) {
          sVar10 = -1;
        }
        else {
          sVar10 = pCVar7->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar7,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar9 != 4) break;
        sVar2 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar2;
        uVar3 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar3;
        if (sVar10 < 1) {
          IVar5 = 0;
        }
        else {
          fVar11 = (float)NEON_fminnm((float)(int)sVar2 / (float)(int)sVar10,0x3f800000);
          IVar5 = 0;
          if (0.0 <= fVar11) {
            IVar5 = (Int16)(int)(fVar11 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar5;
        lVar9 = 5;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xc);
    if ((this->m_DummySlot == -1) && (IVar5 = this->m_DummyEngineBank, IVar5 != -1))
    goto LAB_0058a708;
    goto LAB_0058a968;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58a1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58a1b8` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58a1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58a1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x58a1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x58a1bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x58a1bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58a1c4` | **LOAD** | `(unique, 0x100009e1, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 18 | `0x58a1c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x58a1c4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58a1c4` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000393, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58a1c4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100009e1, 8)` | Type cast without changing bit representation |
| 22 | `0x58a1d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8)` | Load value from memory address |
| 23 | `0x58a1d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58a1d0` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58a1ec` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 26 | `0x58a200` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x58a20c` | **BRANCH** | `` | `(ram, 0x58a224, 1)` | Unconditional jump to target address |
| 28 | `0x58a210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 29 | `0x58a210` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100009c3, 2), (unique, 0x100009c5, 2), (unique, 0x100009c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x58a210` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x58a210` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x58a210` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x58a210` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x58a210` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x58a210` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x58a210` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x58a210` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x58a210` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x58a210` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x58a210` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x58a210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x58a210` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x58a210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58a214` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 45 | `0x58a218` | **BRANCH** | `` | `(ram, 0x58a224, 1)` | Unconditional jump to target address |
| 46 | `0x58a21c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 47 | `0x58a220` | **BRANCH** | `` | `(ram, 0x58a210, 1)` | Unconditional jump to target address |
| 48 | `0x58a220` | **COPY** | `(unique, 0x100009c3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 49 | `0x58a224` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x100008bd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x100008bf, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x100008c1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x100008c3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x100008c5, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x100008c7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x100008c9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008cb, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008cd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008cf, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (ram, 0xcb6428, 8), (unique, 0x100008d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x58a224` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100008dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x58a228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x58a228` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58a228` | **PTRADD** | `(unique, 0x100007b8, 8)` | `(unique, 0x100003db, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x58a228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58a22c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x58a22c` | **CBRANCH** | `` | `(ram, 0x58a2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x58a230` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x58a230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58a23c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58a23c` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100003fb, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x58a23c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58a240` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 75 | `0x58a240` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x58a240` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x58a240` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x58a240` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x58a240` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x58a240` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x58a240` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x58a240` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x58a240` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x58a240` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x58a240` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x58a240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x58a240` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x58a244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 89 | `0x58a248` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x58a248` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x58a248` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x58a248` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x58a248` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x58a248` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x58a248` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x58a248` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x58a248` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x58a248` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x58a248` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x58a248` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x58a248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x58a248` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x58a24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x58a24c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x58a24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x58a24c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x58a258` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x58a258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58a25c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100008bb, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x58a264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 121 | `0x58a264` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x100008bd, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x58a264` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x100008bf, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x58a264` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x100008c1, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x58a264` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x100008c3, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x58a264` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x100008c5, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x58a264` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x100008c7, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x58a264` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x100008c9, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x58a264` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008cb, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x58a264` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008cd, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x58a264` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008cf, 2), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x58a264` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008d1, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x58a264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008d9, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x58a264` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100008dd, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x58a264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x58a264` | **COPY** | `(unique, 0x100009af, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 136 | `0x58a26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 137 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x58a26c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x58a26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x58a26c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x58a26c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x58a26c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x58a26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0xffff, 2)` | Store value to memory address |
| 153 | `0x58a270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009af, 4)` | Store value to memory address |
| 154 | `0x58a270` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x58a270` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x58a270` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x58a270` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x58a270` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x58a270` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x58a270` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x58a270` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x58a270` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x58a270` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x58a270` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x58a270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x58a270` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x58a270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x58a274` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 169 | `0x58a274` | **CBRANCH** | `` | `(ram, 0x58a21c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x58a278` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x58a27c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 172 | `0x58a280` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 173 | `0x58a284` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 174 | `0x58a288` | **CALLOTHER** | `(unique, 0x100009ed, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x58a288` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| 176 | `0x58a28c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 177 | `0x58a290` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 178 | `0x58a290` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x58a294` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 180 | `0x58a298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x58a298` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 182 | `0x58a298` | **COPY** | `(unique, 0x100009c5, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 183 | `0x58a298` | **COPY** | `(unique, 0x100009c7, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 184 | `0x58a2a0` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 185 | `0x58a2a4` | **INT_NOTEQUAL** | `(unique, 0x100008ba, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 186 | `0x58a2a8` | **CBRANCH** | `` | `(ram, 0x58a258, 1), (unique, 0x100008ba, 1)` | Conditional branch based on boolean condition |
| 187 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008bb, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008bd, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008bf, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008c1, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008c3, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008c5, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008c7, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008c9, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008cb, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008cd, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008cf, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008d1, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008d9, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x58a2a8` | **MULTIEQUAL** | `(unique, 0x100008dd, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x58a2ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 202 | `0x58a2b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 203 | `0x58a2b4` | **CBRANCH** | `` | `(ram, 0x58a224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x58a2b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x58a2b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58a2c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 207 | `0x58a2c4` | **CBRANCH** | `` | `(ram, 0x58a320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x58a2d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002b3, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 209 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x100008bd, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x100008bf, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x100008c1, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x100008c3, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x100008c5, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x100008c7, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x100008c9, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008cb, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008cd, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008cf, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008d1, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x58a2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008d9, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x58a2d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100008dd, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x58a2d4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x58a2dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 224 | `0x58a2dc` | **CBRANCH** | `` | `(ram, 0x58a320, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x58a2ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x100002e3, 8), (const, 0x28, 2)` | Direct function call |
| 226 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x58a2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x58a2ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x58a2ec` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x58a2f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 241 | `0x58a2f4` | **CBRANCH** | `` | `(ram, 0x58a30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x58a308` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x100002eb, 8), (const, 0x28, 2), (const...` | Direct function call |
| 243 | `0x58a308` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x58a308` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x58a308` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x58a308` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x58a308` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x58a308` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x58a308` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x58a308` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x58a308` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x58a308` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x58a308` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x58a308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x58a308` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x58a308` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x58a30c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x58a310` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 271 | `0x58a310` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x58a31c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002bb, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 273 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x58a31c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x58a31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x58a31c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x58a31c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x58a320` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 288 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(unique, 0x100008bd, 2), (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(unique, 0x100008bf, 2), (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(unique, 0x100008c1, 2), (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(unique, 0x100008c3, 2), (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(unique, 0x100008c5, 2), (ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(unique, 0x100008c7, 2), (ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(unique, 0x100008c9, 2), (ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008cb, 2), (ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008cd, 2), (ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008cf, 2), (ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008d1, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008d9, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x58a320` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(unique, 0x100008dd, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x58a320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x58a324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 303 | `0x58a328` | **CBRANCH** | `` | `(ram, 0x58a9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x58a32c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 305 | `0x58a32c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x58a330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 307 | `0x58a334` | **CBRANCH** | `` | `(ram, 0x58a9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x58a33c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 309 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x58a33c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x58a33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x58a33c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x58a348` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 323 | `0x58a348` | **CBRANCH** | `` | `(ram, 0x58a9e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 324 | `0x58a360` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 325 | `0x58a360` | **CBRANCH** | `` | `(ram, 0x58a750, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 326 | `0x58a364` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 327 | `0x58a368` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 328 | `0x58a370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 329 | `0x58a370` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x58a370` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x58a370` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x58a370` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x58a370` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x58a370` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x58a370` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x58a370` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x58a370` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x58a370` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x58a370` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x58a370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x58a370` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x58a370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x58a374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x58a374` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x58a374` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x58a374` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x58a374` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x58a374` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x58a374` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x58a374` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x58a374` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x58a374` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x58a374` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x58a374` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x58a374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x58a374` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x60f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x58a374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x58a378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 359 | `0x58a378` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x58a378` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x58a378` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x58a378` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x58a378` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x58a378` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x58a378` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x58a378` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x58a378` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x58a378` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x58a378` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x58a378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x58a378` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x58a378` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x58a378` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x58a378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0xffff, 2)` | Store value to memory address |
| 375 | `0x58a390` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x58a390` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 377 | `0x58a394` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 378 | `0x58a394` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 379 | `0x58a398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 380 | `0x58a398` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x58a398` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x58a398` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x58a398` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x58a398` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x58a398` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x58a398` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x58a398` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x58a398` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x58a398` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x58a398` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x58a398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x58a398` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x58a398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x58a3a0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x100002f3, 8), (const, 0x28, 2)` | Direct function call |
| 395 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x58a3a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x58a3a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x58a3a0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x58a3a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 410 | `0x58a3a8` | **CBRANCH** | `` | `(ram, 0x58a3c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 411 | `0x58a3bc` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x100002fb, 8), (const, 0x28, 2), (const...` | Direct function call |
| 412 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x58a3bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x58a3bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x58a3bc` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x58a3c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 427 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x58a3c0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x58a3c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x58a3c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 442 | `0x58a3cc` | **CBRANCH** | `` | `(ram, 0x58a9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x58a3d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 444 | `0x58a3d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x58a3d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 446 | `0x58a3d8` | **CBRANCH** | `` | `(ram, 0x58a9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 447 | `0x58a3dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 448 | `0x58a3dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x58a3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 450 | `0x58a3e4` | **CBRANCH** | `` | `(ram, 0x58aa6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 451 | `0x58a3ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 452 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x58a3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x58a3ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x58a3f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 466 | `0x58a3f8` | **CBRANCH** | `` | `(ram, 0x58aa64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 467 | `0x58a410` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 468 | `0x58a410` | **CBRANCH** | `` | `(ram, 0x58a7a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 469 | `0x58a414` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 470 | `0x58a418` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 471 | `0x58a430` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x58a430` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 473 | `0x58a434` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 474 | `0x58a434` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 475 | `0x58a438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 476 | `0x58a438` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x58a438` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x58a438` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x58a438` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x58a438` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x58a438` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x58a438` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x58a438` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x58a438` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x58a438` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x58a438` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x58a438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x58a438` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x58a438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x58a440` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000303, 8), (const, 0x28, 2)` | Direct function call |
| 491 | `0x58a440` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x58a440` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x58a440` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x58a440` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x58a440` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x58a440` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x58a440` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x58a440` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x58a440` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x58a440` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x58a440` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x58a440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x58a440` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x58a440` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x58a448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 506 | `0x58a448` | **CBRANCH** | `` | `(ram, 0x58a460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x58a45c` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000030b, 8), (const, 0x28, 2), (const...` | Direct function call |
| 508 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x58a45c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x58a45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x58a45c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x58a45c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x58a460` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x58a470` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 536 | `0x58a47c` | **BRANCH** | `` | `(ram, 0x58a494, 1)` | Unconditional jump to target address |
| 537 | `0x58a480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 538 | `0x58a480` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100009c9, 2), (unique, 0x100009cb, 2), (unique, 0x100009cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x58a480` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x58a480` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x58a480` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x58a480` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x58a480` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x58a480` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x58a480` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x58a480` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x58a480` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x58a480` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x58a480` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x58a480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x58a480` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x58a480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x58a484` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 554 | `0x58a488` | **BRANCH** | `` | `(ram, 0x58a494, 1)` | Unconditional jump to target address |
| 555 | `0x58a48c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 556 | `0x58a490` | **BRANCH** | `` | `(ram, 0x58a480, 1)` | Unconditional jump to target address |
| 557 | `0x58a490` | **COPY** | `(unique, 0x100009c9, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 558 | `0x58a494` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x100008e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x100008ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x100008ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x100008ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x100008f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x100008f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x100008f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100008fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x58a494` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x10000908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x58a498` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 573 | `0x58a498` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x58a498` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x100004bb, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x58a498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x58a49c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 577 | `0x58a49c` | **CBRANCH** | `` | `(ram, 0x58a510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 578 | `0x58a4a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 579 | `0x58a4a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x58a4ac` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x58a4ac` | **PTRADD** | `(unique, 0x100007e8, 8)` | `(unique, 0x100004db, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x58a4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x58a4b0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 584 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x58a4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x58a4b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x58a4b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 598 | `0x58a4b8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 599 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x58a4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x58a4b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x58a4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 613 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x58a4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x58a4bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x58a4c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 627 | `0x58a4c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x58a4cc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100008e6, 2)` | Sign-extend integer to a larger bit-width |
| 629 | `0x58a4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 630 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x100008e8, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x100008ea, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x100008ec, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x100008ee, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x100008f0, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x100008f2, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x100008f4, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008f6, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008f8, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008fa, 2), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008fc, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x58a4d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000904, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x58a4d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x10000908, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x58a4d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x58a4d4` | **COPY** | `(unique, 0x100009b3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 645 | `0x58a4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 646 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x58a4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x58a4dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x58a4dc` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x58a4dc` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x58a4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (const, 0xffff, 2)` | Store value to memory address |
| 662 | `0x58a4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009b3, 4)` | Store value to memory address |
| 663 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x58a4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x58a4e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x58a4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x58a4e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 678 | `0x58a4e4` | **CBRANCH** | `` | `(ram, 0x58a48c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 679 | `0x58a4e8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 680 | `0x58a4ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 681 | `0x58a4f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 682 | `0x58a4f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 683 | `0x58a4f8` | **CALLOTHER** | `(unique, 0x100009f1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 684 | `0x58a4f8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| 685 | `0x58a4fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 686 | `0x58a500` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 687 | `0x58a500` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x58a504` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 689 | `0x58a508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 690 | `0x58a508` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 691 | `0x58a508` | **COPY** | `(unique, 0x100009cb, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 692 | `0x58a508` | **COPY** | `(unique, 0x100009cd, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 693 | `0x58a510` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 694 | `0x58a514` | **INT_NOTEQUAL** | `(unique, 0x100008e5, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 695 | `0x58a518` | **CBRANCH** | `` | `(ram, 0x58a4c8, 1), (unique, 0x100008e5, 1)` | Conditional branch based on boolean condition |
| 696 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008e6, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008e8, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008ea, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008ec, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008ee, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008f0, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008f2, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008f4, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008f6, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008f8, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008fa, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x100008fc, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x10000904, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x58a518` | **MULTIEQUAL** | `(unique, 0x10000908, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x58a51c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 711 | `0x58a520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 712 | `0x58a524` | **CBRANCH** | `` | `(ram, 0x58a494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x58a538` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x58a538` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 715 | `0x58a53c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 716 | `0x58a53c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 717 | `0x58a540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 718 | `0x58a540` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x58a540` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x58a540` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x58a540` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x58a540` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x58a540` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x58a540` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x58a540` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x58a540` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x58a540` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x58a540` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x58a540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x58a540` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x58a540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x58a544` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 733 | `0x58a544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x58a548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 735 | `0x58a54c` | **CBRANCH** | `` | `(ram, 0x58a9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x58a550` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 737 | `0x58a550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x58a558` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 739 | `0x58a558` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x58a558` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x58a558` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x58a558` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x58a558` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x58a558` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x58a558` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x58a558` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x58a558` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x58a558` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x58a558` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x58a558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x58a558` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x58a564` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 753 | `0x58a564` | **CBRANCH** | `` | `(ram, 0x58aa3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 754 | `0x58a57c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 755 | `0x58a57c` | **CBRANCH** | `` | `(ram, 0x58a778, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 756 | `0x58a580` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 757 | `0x58a584` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 758 | `0x58a59c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x58a59c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 760 | `0x58a5a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 761 | `0x58a5a0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 762 | `0x58a5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 763 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x58a5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x58a5a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x58a5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x58a5ac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000313, 8), (const, 0x28, 2)` | Direct function call |
| 778 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x58a5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x58a5ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x58a5ac` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x58a5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 793 | `0x58a5b4` | **CBRANCH** | `` | `(ram, 0x58a5cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 794 | `0x58a5c8` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000031b, 8), (const, 0x28, 2), (const...` | Direct function call |
| 795 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x58a5c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x58a5c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x58a5c8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x58a5cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 810 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x100008e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x100008ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x100008ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x100008ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x100008f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x100008f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x100008f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100008fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000904, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x58a5cc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x10000908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x58a5cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x58a5d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 825 | `0x58a5d4` | **CBRANCH** | `` | `(ram, 0x58a968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 826 | `0x58a5d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 827 | `0x58a5d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x58a5dc` | **BRANCH** | `` | `(ram, 0x58a708, 1)` | Unconditional jump to target address |
| 829 | `0x58a5f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x58a5f4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 831 | `0x58a5f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 832 | `0x58a5f8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 833 | `0x58a5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 834 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x58a5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x58a5fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x58a5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x58a604` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000323, 8), (const, 0x28, 2)` | Direct function call |
| 849 | `0x58a604` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x58a604` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x58a604` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x58a604` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x58a604` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x58a604` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x58a604` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x58a604` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x58a604` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x58a604` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x58a604` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x58a604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x58a604` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x58a604` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x58a60c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 864 | `0x58a60c` | **CBRANCH** | `` | `(ram, 0x58a624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 865 | `0x58a620` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000032b, 8), (const, 0x28, 2), (const...` | Direct function call |
| 866 | `0x58a620` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x58a620` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x58a620` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x58a620` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x58a620` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x58a620` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x58a620` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x58a620` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x58a620` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x58a620` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x58a620` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x58a620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x58a620` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x58a620` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x58a624` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x58a634` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 894 | `0x58a640` | **BRANCH** | `` | `(ram, 0x58a658, 1)` | Unconditional jump to target address |
| 895 | `0x58a644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 896 | `0x58a644` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100009cf, 2), (unique, 0x100009d1, 2), (unique, 0x100009d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x58a644` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x58a644` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x58a644` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x58a644` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x58a644` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x58a644` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x58a644` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x58a644` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x58a644` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x58a644` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x58a644` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x58a644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x58a644` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x58a644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x58a648` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 912 | `0x58a64c` | **BRANCH** | `` | `(ram, 0x58a658, 1)` | Unconditional jump to target address |
| 913 | `0x58a650` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 914 | `0x58a654` | **BRANCH** | `` | `(ram, 0x58a644, 1)` | Unconditional jump to target address |
| 915 | `0x58a654` | **COPY** | `(unique, 0x100009cf, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 916 | `0x58a658` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x10000892, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x10000894, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x10000896, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x10000898, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x1000089a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x1000089c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x1000089e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008a2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008a4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x100008a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x58a658` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100008b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x58a65c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 931 | `0x58a65c` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x58a65c` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000573, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 933 | `0x58a65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x58a660` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 935 | `0x58a660` | **CBRANCH** | `` | `(ram, 0x58a6d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 936 | `0x58a664` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 937 | `0x58a664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x58a670` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x58a670` | **PTRADD** | `(unique, 0x10000808, 8)` | `(unique, 0x10000593, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 940 | `0x58a670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000808, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x58a674` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 942 | `0x58a674` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x58a674` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x58a674` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x58a674` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x58a674` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x58a674` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x58a674` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x58a674` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x58a674` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x58a674` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x58a674` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x58a674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x58a674` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x58a678` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 956 | `0x58a67c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 957 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x58a67c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x58a67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x58a67c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x58a680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 971 | `0x58a680` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x58a680` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x58a680` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x58a680` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x58a680` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x58a680` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x58a680` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x58a680` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x58a680` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x58a680` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x58a680` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x58a680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x58a680` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x58a68c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 985 | `0x58a68c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x58a690` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000890, 2)` | Sign-extend integer to a larger bit-width |
| 987 | `0x58a698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 988 | `0x58a698` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x10000892, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x58a698` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x10000894, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x58a698` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x10000896, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x58a698` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000898, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x58a698` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x1000089a, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x58a698` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x1000089c, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x58a698` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x1000089e, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x58a698` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008a0, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x58a698` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008a2, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x58a698` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008a4, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x58a698` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008a6, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x58a698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008ae, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x58a698` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x100008b2, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x58a698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x58a698` | **COPY** | `(unique, 0x100009b7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1003 | `0x58a6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1004 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x58a6a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x58a6a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x58a6a0` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x58a6a0` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x58a6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000977, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1020 | `0x58a6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009b7, 4)` | Store value to memory address |
| 1021 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x58a6a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x58a6a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x58a6a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x58a6a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1036 | `0x58a6a8` | **CBRANCH** | `` | `(ram, 0x58a650, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x58a6ac` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 1038 | `0x58a6b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1039 | `0x58a6b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1040 | `0x58a6b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1041 | `0x58a6bc` | **CALLOTHER** | `(unique, 0x100009e9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1042 | `0x58a6bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| 1043 | `0x58a6c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1044 | `0x58a6c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1045 | `0x58a6c4` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1046 | `0x58a6c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1047 | `0x58a6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x58a6cc` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1049 | `0x58a6cc` | **COPY** | `(unique, 0x100009d1, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1050 | `0x58a6cc` | **COPY** | `(unique, 0x100009d3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1051 | `0x58a6d4` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1052 | `0x58a6d8` | **INT_NOTEQUAL** | `(unique, 0x1000088f, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1053 | `0x58a6dc` | **CBRANCH** | `` | `(ram, 0x58a68c, 1), (unique, 0x1000088f, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x10000890, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x10000892, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x10000894, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x10000896, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x10000898, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x1000089a, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x1000089c, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x1000089e, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x100008a0, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x100008a2, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x100008a4, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x100008a6, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x100008ae, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x58a6dc` | **MULTIEQUAL** | `(unique, 0x100008b2, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x58a6e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1069 | `0x58a6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 1070 | `0x58a6e8` | **CBRANCH** | `` | `(ram, 0x58a658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1071 | `0x58a6ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1072 | `0x58a6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x58a6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1074 | `0x58a6f4` | **CBRANCH** | `` | `(ram, 0x58a968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x58a6f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1076 | `0x58a6f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x58a700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1078 | `0x58a704` | **CBRANCH** | `` | `(ram, 0x58a968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x58a708` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(unique, 0x10000892, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(unique, 0x10000894, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(unique, 0x10000896, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000898, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(unique, 0x1000089a, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(unique, 0x1000089c, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(unique, 0x1000089e, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008a0, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008a2, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008a4, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008a6, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008ae, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x58a708` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(unique, 0x100008b2, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x58a70c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 1094 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x58a70c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x58a70c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x58a70c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x58a718` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1108 | `0x58a718` | **CBRANCH** | `` | `(ram, 0x58a964, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x58a730` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1110 | `0x58a730` | **CBRANCH** | `` | `(ram, 0x58a73c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x58a734` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1112 | `0x58a738` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1113 | `0x58a744` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1114 | `0x58a744` | **CBRANCH** | `` | `(ram, 0x58a764, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x58a748` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1116 | `0x58a74c` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1117 | `0x58a758` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1118 | `0x58a758` | **CBRANCH** | `` | `(ram, 0x58a78c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x58a75c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1120 | `0x58a760` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1121 | `0x58a76c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1122 | `0x58a76c` | **CBRANCH** | `` | `(ram, 0x58a7b4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x58a770` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1124 | `0x58a774` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1125 | `0x58a780` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1126 | `0x58a780` | **CBRANCH** | `` | `(ram, 0x58a7c8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x58a784` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1128 | `0x58a788` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1129 | `0x58a794` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1130 | `0x58a794` | **CBRANCH** | `` | `(ram, 0x58a7dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x58a798` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1132 | `0x58a79c` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1133 | `0x58a7a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1134 | `0x58a7a8` | **CBRANCH** | `` | `(ram, 0x58a7f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x58a7ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 1136 | `0x58a7b0` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1137 | `0x58a7bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6402, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1138 | `0x58a7bc` | **CBRANCH** | `` | `(ram, 0x58a804, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x58a7c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1140 | `0x58a7c4` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1141 | `0x58a7d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1142 | `0x58a7d0` | **CBRANCH** | `` | `(ram, 0x58a818, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x58a7d4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1144 | `0x58a7d8` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1145 | `0x58a7e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6402, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1146 | `0x58a7e4` | **CBRANCH** | `` | `(ram, 0x58a82c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x58a7e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1148 | `0x58a7ec` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1149 | `0x58a7f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1150 | `0x58a7f8` | **CBRANCH** | `` | `(ram, 0x58a840, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x58a7fc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 1152 | `0x58a800` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1153 | `0x58a80c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6406, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1154 | `0x58a80c` | **CBRANCH** | `` | `(ram, 0x58a854, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x58a810` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1156 | `0x58a814` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1157 | `0x58a820` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6402, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1158 | `0x58a820` | **CBRANCH** | `` | `(ram, 0x58a868, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x58a824` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1160 | `0x58a828` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1161 | `0x58a834` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6406, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1162 | `0x58a834` | **CBRANCH** | `` | `(ram, 0x58a87c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1163 | `0x58a838` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1164 | `0x58a83c` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1165 | `0x58a848` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6402, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1166 | `0x58a848` | **CBRANCH** | `` | `(ram, 0x58a890, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x58a84c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1168 | `0x58a850` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1169 | `0x58a85c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640a, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1170 | `0x58a85c` | **CBRANCH** | `` | `(ram, 0x58a8a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x58a860` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1172 | `0x58a864` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1173 | `0x58a870` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6406, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1174 | `0x58a870` | **CBRANCH** | `` | `(ram, 0x58a8b8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x58a874` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1176 | `0x58a878` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1177 | `0x58a884` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640a, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1178 | `0x58a884` | **CBRANCH** | `` | `(ram, 0x58a8cc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x58a888` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1180 | `0x58a88c` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1181 | `0x58a898` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6406, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1182 | `0x58a898` | **CBRANCH** | `` | `(ram, 0x58a8e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x58a89c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1184 | `0x58a8a0` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1185 | `0x58a8ac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640e, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1186 | `0x58a8ac` | **CBRANCH** | `` | `(ram, 0x58a8f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x58a8b0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1188 | `0x58a8b4` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1189 | `0x58a8c0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640a, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1190 | `0x58a8c0` | **CBRANCH** | `` | `(ram, 0x58a908, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x58a8c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1192 | `0x58a8c8` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1193 | `0x58a8d4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640e, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1194 | `0x58a8d4` | **CBRANCH** | `` | `(ram, 0x58a91c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x58a8d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1196 | `0x58a8dc` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1197 | `0x58a8e8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640a, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1198 | `0x58a8e8` | **CBRANCH** | `` | `(ram, 0x58a930, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x58a8ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 1200 | `0x58a8f0` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1201 | `0x58a8fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6412, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1202 | `0x58a8fc` | **CBRANCH** | `` | `(ram, 0x58a944, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x58a900` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1204 | `0x58a904` | **BRANCH** | `` | `(ram, 0x58a954, 1)` | Unconditional jump to target address |
| 1205 | `0x58a910` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640e, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1206 | `0x58a910` | **CBRANCH** | `` | `(ram, 0x58a9ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x58a914` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1208 | `0x58a918` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1209 | `0x58a924` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6412, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1210 | `0x58a924` | **CBRANCH** | `` | `(ram, 0x58a9c0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x58a928` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1212 | `0x58a92c` | **BRANCH** | `` | `(ram, 0x58a9d0, 1)` | Unconditional jump to target address |
| 1213 | `0x58a938` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb640e, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1214 | `0x58a938` | **CBRANCH** | `` | `(ram, 0x58aa08, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x58a93c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 1216 | `0x58a940` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1217 | `0x58a950` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(ram, 0xcb63f2, 2), (ram, 0xcb6416, 2)` | Signed integer less-than-or-equal (<=) |
| 1218 | `0x58a950` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 1219 | `0x58a950` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x58a950` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1221 | `0x58a954` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x58a95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1223 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x58a95c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x58a95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x58a95c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x58a95c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x58a95c` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000333, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x58a95c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x58a960` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 1240 | `0x58a960` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x58a960` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x58a960` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x58a960` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x58a960` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x58a960` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x58a960` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x58a960` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x58a960` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x58a960` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x58a960` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x58a960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x58a960` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x58a964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1254 | `0x58a964` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x58a964` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x58a964` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x58a964` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x58a964` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x58a964` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x58a964` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x58a964` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x58a964` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x58a964` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x58a964` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x58a964` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x58a964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x58a964` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x58a964` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x58a964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(unique, 0x10000892, 2), (unique, 0x10000892, 2), (ram, 0xcb63f2, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(unique, 0x10000894, 2), (unique, 0x10000894, 2), (ram, 0xcb63f6, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(unique, 0x10000896, 2), (unique, 0x10000896, 2), (ram, 0xcb63fa, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000898, 2), (unique, 0x10000898, 2), (ram, 0xcb63fe, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(unique, 0x1000089a, 2), (unique, 0x1000089a, 2), (ram, 0xcb6402, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(unique, 0x1000089c, 2), (unique, 0x1000089c, 2), (ram, 0xcb6406, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(unique, 0x1000089e, 2), (unique, 0x1000089e, 2), (ram, 0xcb640a, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(unique, 0x100008a0, 2), (unique, 0x100008a0, 2), (ram, 0xcb640e, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(unique, 0x100008a2, 2), (unique, 0x100008a2, 2), (ram, 0xcb6412, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(unique, 0x100008a4, 2), (unique, 0x100008a4, 2), (ram, 0xcb6416, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(unique, 0x100008a6, 8), (unique, 0x100008a6, 8), (ram, 0xcb6428, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008ae, 4), (unique, 0x100008ae, 4), (ram, 0xcdc558, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x58a968` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(unique, 0x100008b2, 8), (unique, 0x100008b2, 8), (ram, 0xd55b70, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x58a96c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1296 | `0x58a96c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x58a978` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002c3, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1298 | `0x58a978` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x58a978` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x58a978` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x58a978` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x58a978` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x58a978` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x58a978` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x58a978` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x58a978` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x58a978` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x58a978` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x58a978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x58a978` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x58a978` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x58a980` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1313 | `0x58a980` | **CBRANCH** | `` | `(ram, 0x58a9f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x58a988` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1315 | `0x58a988` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x58a9a8` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002cb, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1317 | `0x58a9a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1318 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x58a9a8` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 1320 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x58a9a8` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 1322 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x58a9a8` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 1324 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x58a9a8` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 1326 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x58a9a8` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 1328 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x58a9a8` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 1330 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x58a9a8` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 1332 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x58a9a8` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 1334 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x58a9a8` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 1336 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x58a9a8` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 1338 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x58a9a8` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 1340 | `0x58a9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x58a9a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1342 | `0x58a9a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x58a9a8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 1344 | `0x58a9a8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x58a9b4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6412, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1346 | `0x58a9b4` | **CBRANCH** | `` | `(ram, 0x58aa1c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1347 | `0x58a9b8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1348 | `0x58a9bc` | **BRANCH** | `` | `(ram, 0x58aa2c, 1)` | Unconditional jump to target address |
| 1349 | `0x58a9cc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(ram, 0xcb63f2, 2), (ram, 0xcb6416, 2)` | Signed integer less-than-or-equal (<=) |
| 1350 | `0x58a9cc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 1351 | `0x58a9cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x58a9cc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1353 | `0x58a9d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x58a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1355 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x58a9d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x58a9d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x58a9d8` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x58a9d8` | **PTRADD** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000343, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x58a9d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000076b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x58a9dc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 1372 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x58a9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x58a9dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x58a9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1386 | `0x58a9e0` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x58a9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x58a9e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x58a9e0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x58a9e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x58a9e4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x58a9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097f, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 1428 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x58a9ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x58a9ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x58a9ec` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x58a9ec` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x58a9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000987, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 1444 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(register, 0x4040, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x58a9f0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x58aa04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1458 | `0x58aa04` | **COPY** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2)` | Direct copy/assignment of a value |
| 1459 | `0x58aa04` | **COPY** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2)` | Direct copy/assignment of a value |
| 1460 | `0x58aa04` | **COPY** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2)` | Direct copy/assignment of a value |
| 1461 | `0x58aa04` | **COPY** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2)` | Direct copy/assignment of a value |
| 1462 | `0x58aa04` | **COPY** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2)` | Direct copy/assignment of a value |
| 1463 | `0x58aa04` | **COPY** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2)` | Direct copy/assignment of a value |
| 1464 | `0x58aa04` | **COPY** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2)` | Direct copy/assignment of a value |
| 1465 | `0x58aa04` | **COPY** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2)` | Direct copy/assignment of a value |
| 1466 | `0x58aa04` | **COPY** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2)` | Direct copy/assignment of a value |
| 1467 | `0x58aa04` | **COPY** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2)` | Direct copy/assignment of a value |
| 1468 | `0x58aa04` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 1469 | `0x58aa04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1470 | `0x58aa04` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 1471 | `0x58aa10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcb6412, 2), (ram, 0xcb63f2, 2)` | Signed integer less-than (<) |
| 1472 | `0x58aa10` | **CBRANCH** | `` | `(ram, 0x58aa44, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x58aa14` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 1474 | `0x58aa18` | **BRANCH** | `` | `(ram, 0x58aa54, 1)` | Unconditional jump to target address |
| 1475 | `0x58aa28` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(ram, 0xcb63f2, 2), (ram, 0xcb6416, 2)` | Signed integer less-than-or-equal (<=) |
| 1476 | `0x58aa28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 1477 | `0x58aa28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1478 | `0x58aa28` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1479 | `0x58aa2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x58aa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1481 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x58aa34` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x58aa34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x58aa34` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x58aa34` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x58aa34` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000353, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x58aa34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000077b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x58aa38` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 1498 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x58aa38` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x58aa38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x58aa38` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x58aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1512 | `0x58aa3c` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x58aa3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x58aa3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x58aa3c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x58aa3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x58aa40` | **BRANCH** | `` | `(ram, 0x58a9f0, 1)` | Unconditional jump to target address |
| 1541 | `0x58aa50` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(ram, 0xcb63f2, 2), (ram, 0xcb6416, 2)` | Signed integer less-than-or-equal (<=) |
| 1542 | `0x58aa50` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 1543 | `0x58aa50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x58aa50` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1545 | `0x58aa54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x58aa5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1547 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x58aa5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x58aa5c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x58aa5c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x58aa5c` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000363, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x58aa5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000078b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x58aa60` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 1564 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x58aa60` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x58aa60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x58aa60` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x58aa64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1578 | `0x58aa64` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x58aa64` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x58aa64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x58aa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 1594 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x58aa68` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x58aa68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x58aa68` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x58aa68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x58aa6c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x58aa6c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x58aa78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002d3, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1623 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x58aa78` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x58aa78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x58aa78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x58aa78` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x58aa80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1638 | `0x58aa80` | **CBRANCH** | `` | `(ram, 0x58aa98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1639 | `0x58aa88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1640 | `0x58aa88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x58aa94` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002db, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1642 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x58aa94` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x58aa94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x58aa94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x58aa94` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x58aa98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1657 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x58aa98` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x58aa98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x58aa9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1672 | `0x58aaa0` | **CBRANCH** | `` | `(ram, 0x58ab80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x58aaa4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1674 | `0x58aaa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x58aaa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1676 | `0x58aaac` | **CBRANCH** | `` | `(ram, 0x58ab80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x58aac0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1678 | `0x58aacc` | **BRANCH** | `` | `(ram, 0x58aad4, 1)` | Unconditional jump to target address |
| 1679 | `0x58aad0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1680 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x58aad0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x58aad4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 1694 | `0x58aad4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x1000085b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x1000085d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x1000085f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x10000861, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x10000863, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x10000865, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x10000867, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x10000869, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x1000086b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x1000086d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000086f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000877, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x58aad4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x1000087b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x58aad8` | **CBRANCH** | `` | `(ram, 0x58aad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1709 | `0x58aae0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1710 | `0x58aae0` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x58aae0` | **PTRADD** | `(unique, 0x10000818, 8)` | `(unique, 0x10000673, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x58aae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000818, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x58aae4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1714 | `0x58aae4` | **CBRANCH** | `` | `(ram, 0x58ab58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x58aae8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1716 | `0x58aae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x58aaf4` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x58aaf4` | **PTRADD** | `(unique, 0x10000828, 8)` | `(unique, 0x10000693, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x58aaf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x58aaf8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1721 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x58aaf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x58aaf8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x58aafc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1735 | `0x58ab00` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1736 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x58ab00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x58ab00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x58ab00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x58ab04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 1750 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x58ab04` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x58ab04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x58ab04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x58ab10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1764 | `0x58ab10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x58ab14` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000859, 2)` | Sign-extend integer to a larger bit-width |
| 1766 | `0x58ab1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1767 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x1000085b, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x1000085d, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x1000085f, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000861, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x10000863, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x10000865, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x10000867, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x10000869, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x1000086b, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x1000086d, 2), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000086f, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x58ab1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000877, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x58ab1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x1000087b, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x58ab1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x58ab1c` | **COPY** | `(unique, 0x100009bb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1782 | `0x58ab24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1783 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x58ab24` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x58ab24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x58ab24` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x58ab24` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x58ab24` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x58ab24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000997, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1799 | `0x58ab28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009bb, 4)` | Store value to memory address |
| 1800 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x58ab28` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x58ab28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x58ab28` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x58ab28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x58ab2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1815 | `0x58ab2c` | **CBRANCH** | `` | `(ram, 0x58ab74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1816 | `0x58ab30` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 1817 | `0x58ab34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1818 | `0x58ab38` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1819 | `0x58ab3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1820 | `0x58ab40` | **CALLOTHER** | `(unique, 0x100009f9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1821 | `0x58ab40` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| 1822 | `0x58ab44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1823 | `0x58ab48` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1824 | `0x58ab48` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1825 | `0x58ab4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1826 | `0x58ab50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1827 | `0x58ab50` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1828 | `0x58ab50` | **COPY** | `(unique, 0x100009d7, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1829 | `0x58ab50` | **COPY** | `(unique, 0x100009d9, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1830 | `0x58ab58` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1831 | `0x58ab5c` | **INT_EQUAL** | `(unique, 0x10000858, 1)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 1832 | `0x58ab60` | **CBRANCH** | `` | `(ram, 0x58ab10, 1), (unique, 0x10000858, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000859, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000085b, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000085d, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000085f, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000861, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000863, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000865, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000867, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000869, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000086b, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000086d, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000086f, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x10000877, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x58ab60` | **MULTIEQUAL** | `(unique, 0x1000087b, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x58ab64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1848 | `0x58ab68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 1849 | `0x58ab6c` | **CBRANCH** | `` | `(ram, 0x58aad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1850 | `0x58ab74` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1851 | `0x58ab74` | **COPY** | `(unique, 0x100009d5, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1852 | `0x58ab78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 1853 | `0x58ab78` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100009d5, 2), (unique, 0x100009d7, 2), (unique, 0x100009d9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x58ab78` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x58ab78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x58ab78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x58ab78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x58ab7c` | **BRANCH** | `` | `(ram, 0x58aad0, 1)` | Unconditional jump to target address |
| 1869 | `0x58ab90` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1870 | `0x58ab9c` | **BRANCH** | `` | `(ram, 0x58abb4, 1)` | Unconditional jump to target address |
| 1871 | `0x58aba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 1872 | `0x58aba0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100009db, 2), (unique, 0x100009dd, 2), (unique, 0x100009df...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x58aba0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x58aba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x58aba0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x81a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x58aba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x58aba4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 1888 | `0x58aba8` | **BRANCH** | `` | `(ram, 0x58abb4, 1)` | Unconditional jump to target address |
| 1889 | `0x58abac` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1890 | `0x58abb0` | **BRANCH** | `` | `(ram, 0x58aba0, 1)` | Unconditional jump to target address |
| 1891 | `0x58abb0` | **COPY** | `(unique, 0x100009db, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1892 | `0x58abb4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x10000913, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x10000915, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x10000917, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x10000919, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x1000091b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x1000091d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x1000091f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x10000921, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x10000923, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x10000925, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000927, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000092f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x58abb4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x10000933, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x58abb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1907 | `0x58abb8` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x58abb8` | **PTRADD** | `(unique, 0x10000838, 8)` | `(unique, 0x100006fb, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1909 | `0x58abb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000838, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x58abbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1911 | `0x58abbc` | **CBRANCH** | `` | `(ram, 0x58ac30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x58abc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1913 | `0x58abc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x58abcc` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x58abcc` | **PTRADD** | `(unique, 0x10000848, 8)` | `(unique, 0x1000071b, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1916 | `0x58abcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000848, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x58abd0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1918 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x58abd0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x58abd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x58abd0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x58abd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1932 | `0x58abd8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1933 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x58abd8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x58abd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x58abd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x58abdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 1947 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x58abdc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x58abdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x58abdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x58abe8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1961 | `0x58abe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x58abec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000911, 2)` | Sign-extend integer to a larger bit-width |
| 1963 | `0x58abf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1964 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x10000913, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x10000915, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x10000917, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000919, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x1000091b, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x1000091d, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x1000091f, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x10000921, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x10000923, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x10000925, 2), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x58abf4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x10000927, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x58abf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000092f, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x58abf4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x10000933, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x58abf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x58abf4` | **COPY** | `(unique, 0x100009bf, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1979 | `0x58abfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1980 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x58abfc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x58abfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x58abfc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x58abfc` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x58abfc` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x58abfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1996 | `0x58ac00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009bf, 4)` | Store value to memory address |
| 1997 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(ram, 0xcb63f2, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(ram, 0xcb63f6, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(ram, 0xcb63fa, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(ram, 0xcb63fe, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(ram, 0xcb6402, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(ram, 0xcb6406, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(ram, 0xcb640a, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(ram, 0xcb640e, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(ram, 0xcb6412, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(ram, 0xcb6416, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x58ac00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x58ac00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x58ac00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x58ac00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x58ac04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2012 | `0x58ac04` | **CBRANCH** | `` | `(ram, 0x58abac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2013 | `0x58ac08` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2014 | `0x58ac0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2015 | `0x58ac10` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2016 | `0x58ac14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2017 | `0x58ac18` | **CALLOTHER** | `(unique, 0x100009f5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2018 | `0x58ac18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| 2019 | `0x58ac1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2020 | `0x58ac20` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2021 | `0x58ac20` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2022 | `0x58ac24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2023 | `0x58ac28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2024 | `0x58ac28` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2025 | `0x58ac28` | **COPY** | `(unique, 0x100009dd, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 2026 | `0x58ac28` | **COPY** | `(unique, 0x100009df, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 2027 | `0x58ac30` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 2028 | `0x58ac34` | **INT_NOTEQUAL** | `(unique, 0x10000910, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 2029 | `0x58ac38` | **CBRANCH** | `` | `(ram, 0x58abe8, 1), (unique, 0x10000910, 1)` | Conditional branch based on boolean condition |
| 2030 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000911, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000913, 2)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000915, 2)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000917, 2)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000919, 2)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x1000091b, 2)` | `(ram, 0xcb6402, 2), (ram, 0xcb6402, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x1000091d, 2)` | `(ram, 0xcb6406, 2), (ram, 0xcb6406, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x1000091f, 2)` | `(ram, 0xcb640a, 2), (ram, 0xcb640a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000921, 2)` | `(ram, 0xcb640e, 2), (ram, 0xcb640e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000923, 2)` | `(ram, 0xcb6412, 2), (ram, 0xcb6412, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000925, 2)` | `(ram, 0xcb6416, 2), (ram, 0xcb6416, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000927, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x1000092f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x58ac38` | **MULTIEQUAL** | `(unique, 0x10000933, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x58ac3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 2045 | `0x58ac40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 2046 | `0x58ac44` | **CBRANCH** | `` | `(ram, 0x58abb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2047 | `0x58ac4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2048 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x10000913, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x10000915, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x10000917, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000919, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x1000091b, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x1000091d, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x1000091f, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x10000921, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x10000923, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x10000925, 2), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x10000927, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x58ac4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000092f, 4), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x58ac4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x10000933, 8), (const, 0x837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x58ac4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x58ac50` | **BRANCH** | `` | `(ram, 0x58a9f0, 1)` | Unconditional jump to target address |
| 2063 | `0x58ac58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 2064 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb63f2, 2)` | `(unique, 0x1000085b, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb63f6, 2)` | `(unique, 0x1000085d, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb63fa, 2)` | `(unique, 0x1000085f, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb63fe, 2)` | `(unique, 0x10000861, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb6402, 2)` | `(unique, 0x10000863, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb6406, 2)` | `(unique, 0x10000865, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb640a, 2)` | `(unique, 0x10000867, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb640e, 2)` | `(unique, 0x10000869, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb6412, 2)` | `(unique, 0x1000086b, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb6416, 2)` | `(unique, 0x1000086d, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x58ac58` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000086f, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x58ac58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000877, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x58ac58` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(unique, 0x1000087b, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x58ac58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x58ac5c` | **BRANCH** | `` | `(ram, 0x58a9f0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 269 | 8756 | 8487 |
| fVar11 | (register, 0x5000, 4) | ? | — | 773 | 8757 | 7984 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1475 | 8758 | 7283 |
| fVar11 | (register, 0x5000, 4) | ? | — | 2045 | 8759 | 6714 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1853 | 8760 | 6907 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 189 | 8651 | 8462 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 693 | 8666 | 7973 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 1395 | 8681 | 7286 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 1965 | 8696 | 6731 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 1773 | 8624 | 6851 |
| sVar10 | (unique, 0x10000859, 2) | ? | — | 1810 | 8624 | 6814 |
| sVar10 | (unique, 0x10000890, 2) | ? | — | 226 | 8651 | 8425 |
| sVar10 | (unique, 0x100008bb, 2) | ? | — | 730 | 8666 | 7936 |
| sVar10 | (unique, 0x100008e6, 2) | ? | — | 1432 | 8681 | 7249 |
| sVar10 | (unique, 0x10000911, 2) | ? | — | 2002 | 8696 | 6694 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 6023 | 8651 | 2628 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 5902 | 8666 | 2764 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 5971 | 8681 | 2710 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 6140 | 8696 | 2556 |
| sVar10 | (register, 0x40b8, 2) | ? | — | 6105 | 8624 | 2519 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 307 | 4643 | 4336 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 811 | 4648 | 3837 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1513 | 4644 | 3131 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 2083 | 4641 | 2558 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1887 | 4621 | 2734 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 1896 | 4621 | 2725 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 1094 | 4385 | 3291 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 1096 | 4385 | 3289 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 1327 | 4387 | 3060 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 1329 | 4387 | 3058 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 592 | 4393 | 3801 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 594 | 4393 | 3799 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 2251 | 4386 | 2135 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 2253 | 4386 | 2133 |
| lVar9 | (register, 0x4048, 8) | ? | — | 4385 | 8582 | 4197 |
| lVar9 | (register, 0x4048, 8) | ? | — | 937 | 4385 | 3448 |
| lVar9 | (register, 0x4048, 8) | ? | — | 976 | 4385 | 3409 |
| lVar9 | (register, 0x4048, 8) | ? | — | 994 | 4385 | 3391 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1010 | 4385 | 3375 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1026 | 4385 | 3359 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1044 | 4385 | 3341 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1062 | 4385 | 3323 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1078 | 4385 | 3307 |
| lVar9 | (register, 0x4048, 8) | ? | — | 4387 | 8584 | 4197 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1174 | 4387 | 3213 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1209 | 4387 | 3178 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1227 | 4387 | 3160 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1243 | 4387 | 3144 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1259 | 4387 | 3128 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1277 | 4387 | 3110 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1295 | 4387 | 3092 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1311 | 4387 | 3076 |
| lVar9 | (register, 0x4048, 8) | ? | — | 4393 | 8580 | 4187 |
| lVar9 | (register, 0x4048, 8) | ? | — | 383 | 4393 | 4010 |
| lVar9 | (register, 0x4048, 8) | ? | — | 474 | 4393 | 3919 |
| lVar9 | (register, 0x4048, 8) | ? | — | 492 | 4393 | 3901 |
| lVar9 | (register, 0x4048, 8) | ? | — | 508 | 4393 | 3885 |
| lVar9 | (register, 0x4048, 8) | ? | — | 524 | 4393 | 3869 |
| lVar9 | (register, 0x4048, 8) | ? | — | 542 | 4393 | 3851 |
| lVar9 | (register, 0x4048, 8) | ? | — | 560 | 4393 | 3833 |
| lVar9 | (register, 0x4048, 8) | ? | — | 576 | 4393 | 3817 |
| lVar9 | (register, 0x4048, 8) | ? | — | 4386 | 8586 | 4200 |
| lVar9 | (register, 0x4048, 8) | ? | — | 1660 | 4386 | 2726 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2133 | 4386 | 2253 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2151 | 4386 | 2235 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2167 | 4386 | 2219 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2183 | 4386 | 2203 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2201 | 4386 | 2185 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2219 | 4386 | 2167 |
| lVar9 | (register, 0x4048, 8) | ? | — | 2235 | 4386 | 2151 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 1754 | 8617 | 6863 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 1741 | 4621 | 2880 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 307 | 8613 | 8306 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 168 | 4643 | 4475 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 299 | 4643 | 4344 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 811 | 8605 | 7794 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 672 | 4648 | 3976 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 803 | 4648 | 3845 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 1513 | 8609 | 7096 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 1374 | 4644 | 3270 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 1505 | 4644 | 3139 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 2083 | 8621 | 6538 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 1944 | 4641 | 2697 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 2075 | 4641 | 2566 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 37 | 8458 | 8421 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 185 | 8521 | 8336 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 689 | 8470 | 7781 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1391 | 8498 | 7107 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1961 | 8570 | 6609 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1769 | 8553 | 6784 |
| IVar6 | (register, 0x4000, 2) | ? | — | 956 | 5933 | 4977 |
| IVar6 | (register, 0x4000, 2) | ? | — | 910 | 5933 | 5023 |
| IVar6 | (register, 0x4000, 2) | ? | — | 953 | 5933 | 4980 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1193 | 6001 | 4808 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1147 | 6001 | 4854 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1190 | 6001 | 4811 |
| IVar6 | (register, 0x4000, 2) | ? | — | 402 | 6051 | 5649 |
| IVar6 | (register, 0x4000, 2) | ? | — | 356 | 6051 | 5695 |
| IVar6 | (register, 0x4000, 2) | ? | — | 399 | 6051 | 5652 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1682 | 5950 | 4268 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1633 | 5950 | 4317 |
| IVar6 | (register, 0x4000, 2) | ? | — | 1676 | 5950 | 4274 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 356 | 6047 | 5691 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 339 | 6047 | 5708 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 659 | 6047 | 5388 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 881 | 953 | 72 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 1143 | 1190 | 47 |
| IVar5 | (unique, 0x4a500, 2) | ? | — | 1588 | 1676 | 88 |
| IVar5 | (unique, 0x100009c3, 2) | ? | — | 6884 | 8740 | 1856 |
| IVar5 | (unique, 0x100009c5, 2) | ? | — | 6884 | 8741 | 1857 |
| IVar5 | (unique, 0x100009c7, 2) | ? | — | 6884 | 8742 | 1858 |
| IVar5 | (unique, 0x100009c9, 2) | ? | — | 6907 | 8743 | 1836 |
| IVar5 | (unique, 0x100009cb, 2) | ? | — | 6907 | 8744 | 1837 |
| IVar5 | (unique, 0x100009cd, 2) | ? | — | 6907 | 8745 | 1838 |
| IVar5 | (unique, 0x100009cf, 2) | ? | — | 6923 | 8746 | 1823 |
| IVar5 | (unique, 0x100009d1, 2) | ? | — | 6923 | 8747 | 1824 |
| IVar5 | (unique, 0x100009d3, 2) | ? | — | 6923 | 8748 | 1825 |
| IVar5 | (unique, 0x100009d5, 2) | ? | — | 6947 | 8749 | 1802 |
| IVar5 | (unique, 0x100009d7, 2) | ? | — | 6947 | 8750 | 1803 |
| IVar5 | (unique, 0x100009d9, 2) | ? | — | 6947 | 8751 | 1804 |
| IVar5 | (unique, 0x100009db, 2) | ? | — | 6950 | 8752 | 1802 |
| IVar5 | (unique, 0x100009dd, 2) | ? | — | 6950 | 8753 | 1803 |
| IVar5 | (unique, 0x100009df, 2) | ? | — | 6950 | 8754 | 1804 |
| IVar5 | (register, 0x4000, 2) | ? | — | 145 | 148 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 630 | 633 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 858 | 861 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1351 | 1354 | 3 |
| IVar5 | (register, 0x4000, 2) | ? | — | 1574 | 1577 | 3 |
| IVar5 | (register, 0x4040, 2) | ? | — | 298 | 6923 | 6625 |
| IVar5 | (register, 0x4040, 2) | ? | — | 802 | 6884 | 6082 |
| IVar5 | (register, 0x4040, 2) | ? | — | 1504 | 6907 | 5403 |
| IVar5 | (register, 0x4040, 2) | ? | — | 2074 | 6950 | 4876 |
| IVar5 | (register, 0x4040, 2) | ? | — | 1882 | 6947 | 5065 |
| this | (register, 0x4000, 8) | ? | — | 8455 | 8733 | 278 |
| BVar4 | (register, 0x4000, 1) | ? | — | 848 | 851 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 411 | 414 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 1688 | 1691 | 3 |
| uVar3 | (unique, 0x100009af, 4) | ? | — | 751 | 8735 | 7984 |
| uVar3 | (unique, 0x100009b3, 4) | ? | — | 1453 | 8736 | 7283 |
| uVar3 | (unique, 0x100009b7, 4) | ? | — | 247 | 8737 | 8490 |
| uVar3 | (unique, 0x100009bb, 4) | ? | — | 1831 | 8738 | 6907 |
| uVar3 | (unique, 0x100009bf, 4) | ? | — | 2023 | 8739 | 6716 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 223 | 251 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 727 | 755 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 1429 | 1457 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 1999 | 2027 | 28 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 1807 | 1835 | 28 |
| BankID | (unique, 0x4a500, 2) | ? | — | 1688 | 6094 | 4406 |
| BankID | (unique, 0x4a500, 2) | ? | — | 1604 | 6094 | 4490 |
| BankID | (unique, 0x4a500, 2) | ? | — | 1678 | 6094 | 4416 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 204 | 8614 | 8410 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 708 | 8606 | 7898 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 1410 | 8610 | 7200 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 1980 | 8622 | 6642 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 1788 | 8618 | 6830 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar10 | (unique, 0x10000859, 2) | 0x58ab60 | INT_SEXT@0x58ab14 |
| sVar10 | (unique, 0x10000890, 2) | 0x58a6dc | INT_SEXT@0x58a690 |
| sVar10 | (unique, 0x100008bb, 2) | 0x58a2a8 | INT_SEXT@0x58a25c |
| sVar10 | (unique, 0x100008e6, 2) | 0x58a518 | INT_SEXT@0x58a4cc |
| sVar10 | (unique, 0x10000911, 2) | 0x58ac38 | INT_SEXT@0x58abec |
| lVar9 | (register, 0x4048, 8) | 0x58a9d0 | PTRADD@0x58a9d8 |
| lVar9 | (register, 0x4048, 8) | 0x58aa2c | PTRADD@0x58aa34 |
| lVar9 | (register, 0x4048, 8) | 0x58a954 | PTRADD@0x58a95c |
| lVar9 | (register, 0x4048, 8) | 0x58aa54 | PTRADD@0x58aa5c |
| lVar9 | (register, 0x40a0, 8) | 0x58aad4 | INT_EQUAL@0x58aad4, PTRADD@0x58aae0, PTRADD@0x58aaf4, INT_EQUAL@0x58ab5c, INT_ADD@0x58a... |
| lVar9 | (register, 0x40b0, 8) | 0x58a658 | PTRADD@0x58a65c, PTRADD@0x58a670, INT_NOTEQUAL@0x58a6d8, INT_ADD@0x58a6e0 |
| lVar9 | (register, 0x40b0, 8) | 0x58a224 | PTRADD@0x58a228, PTRADD@0x58a23c, INT_NOTEQUAL@0x58a2a4, INT_ADD@0x58a2ac |
| lVar9 | (register, 0x40b0, 8) | 0x58a494 | PTRADD@0x58a498, PTRADD@0x58a4ac, INT_NOTEQUAL@0x58a514, INT_ADD@0x58a51c |
| lVar9 | (register, 0x40b0, 8) | 0x58abb4 | PTRADD@0x58abb8, PTRADD@0x58abcc, INT_NOTEQUAL@0x58ac34, INT_ADD@0x58ac3c |
| IVar6 | (register, 0x4000, 2) | 0x58a9e0 | STORE@0x58a9e0 |
| IVar6 | (register, 0x4000, 2) | 0x58aa3c | STORE@0x58aa3c |
| IVar6 | (register, 0x4000, 2) | 0x58a964 | STORE@0x58a964 |
| IVar6 | (register, 0x4000, 2) | 0x58aa64 | STORE@0x58aa68 |
| IVar5 | (unique, 0x4a500, 2) | 0x58a708 | CALL@0x58a70c, CALL@0x58a960 |
| IVar5 | (register, 0x4040, 2) | 0x58a644 | STORE@0x58a644 |
| IVar5 | (register, 0x4040, 2) | 0x58a210 | STORE@0x58a210 |
| IVar5 | (register, 0x4040, 2) | 0x58a480 | STORE@0x58a480 |
| IVar5 | (register, 0x4040, 2) | 0x58aba0 | STORE@0x58aba0 |
| IVar5 | (register, 0x4040, 2) | 0x58ab78 | STORE@0x58ab78 |
| BankID | (unique, 0x4a500, 2) | 0x58aa6c | CALL@0x58aa78 |

### SSA Def-Use Graph

Nodes: 155 | Edges: 446

## Decompiler AST

Nodes: 4334 | Edges: 4333

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58a19c | — |
| block_1 | BlockNode | B1 | 0x58a5e0 | — |
| block_2 | BlockNode | B2 | 0x58a610 | — |
| block_3 | BlockNode | B3 | 0x58a624 | — |
| block_4 | BlockNode | B4 | 0x58a658 | — |
| block_5 | BlockNode | B5 | 0x58a6d4 | — |
| block_6 | BlockNode | B6 | 0x58a664 | — |
| block_7 | BlockNode | B7 | 0x58a6dc | — |
| block_8 | BlockNode | B8 | 0x58a68c | — |
| block_9 | BlockNode | B9 | 0x58a650 | — |
| block_10 | BlockNode | B10 | 0x58a6ac | — |
| block_11 | BlockNode | B11 | 0x58a6cc | — |
| block_12 | BlockNode | B12 | 0x58a644 | — |
| block_13 | BlockNode | B13 | 0x58a6e0 | — |
| block_14 | BlockNode | B14 | 0x58a6ec | — |
| block_15 | BlockNode | B15 | 0x58a6f8 | — |
| block_16 | BlockNode | B16 | 0x58a588 | — |
| block_17 | BlockNode | B17 | 0x58a5b8 | — |
| block_18 | BlockNode | B18 | 0x58a1f0 | — |
| block_19 | BlockNode | B19 | 0x58a224 | — |
| block_20 | BlockNode | B20 | 0x58a2a0 | — |
| block_21 | BlockNode | B21 | 0x58a230 | — |
| block_22 | BlockNode | B22 | 0x58a2a8 | — |
| block_23 | BlockNode | B23 | 0x58a258 | — |
| block_24 | BlockNode | B24 | 0x58a21c | — |
| block_25 | BlockNode | B25 | 0x58a278 | — |
| block_26 | BlockNode | B26 | 0x58a298 | — |
| block_27 | BlockNode | B27 | 0x58a210 | — |
| block_28 | BlockNode | B28 | 0x58a2ac | — |
| block_29 | BlockNode | B29 | 0x58a2b8 | — |
| block_30 | BlockNode | B30 | 0x58a2c8 | — |
| block_31 | BlockNode | B31 | 0x58a2e0 | — |
| block_32 | BlockNode | B32 | 0x58a2f8 | — |
| block_33 | BlockNode | B33 | 0x58a30c | — |
| block_34 | BlockNode | B34 | 0x58a320 | — |
| block_35 | BlockNode | B35 | 0x58a32c | — |
| block_36 | BlockNode | B36 | 0x58a338 | — |
| block_37 | BlockNode | B37 | 0x58a34c | — |
| block_38 | BlockNode | B38 | 0x58a750 | — |
| block_39 | BlockNode | B39 | 0x58a78c | — |
| block_40 | BlockNode | B40 | 0x58a7dc | — |
| block_41 | BlockNode | B41 | 0x58a82c | — |
| block_42 | BlockNode | B42 | 0x58a87c | — |
| block_43 | BlockNode | B43 | 0x58a8cc | — |
| block_44 | BlockNode | B44 | 0x58a91c | — |
| block_45 | BlockNode | B45 | 0x58a9c0 | — |
| block_46 | BlockNode | B46 | 0x58a9cc | — |
| block_47 | BlockNode | B47 | 0x58a928 | — |
| block_48 | BlockNode | B48 | 0x58a8d8 | — |
| block_49 | BlockNode | B49 | 0x58a888 | — |
| block_50 | BlockNode | B50 | 0x58a838 | — |
| block_51 | BlockNode | B51 | 0x58a7e8 | — |
| block_52 | BlockNode | B52 | 0x58a798 | — |
| block_53 | BlockNode | B53 | 0x58a75c | — |
| block_54 | BlockNode | B54 | 0x58a364 | — |
| block_55 | BlockNode | B55 | 0x58a9d0 | — |
| block_56 | BlockNode | B56 | 0x58a9e0 | — |
| block_57 | BlockNode | B57 | 0x58a9e4 | — |
| block_58 | BlockNode | B58 | 0x58a52c | — |
| block_59 | BlockNode | B59 | 0x58a550 | — |
| block_60 | BlockNode | B60 | 0x58a568 | — |
| block_61 | BlockNode | B61 | 0x58a778 | — |
| block_62 | BlockNode | B62 | 0x58a7c8 | — |
| block_63 | BlockNode | B63 | 0x58a818 | — |
| block_64 | BlockNode | B64 | 0x58a868 | — |
| block_65 | BlockNode | B65 | 0x58a8b8 | — |
| block_66 | BlockNode | B66 | 0x58a908 | — |
| block_67 | BlockNode | B67 | 0x58a9ac | — |
| block_68 | BlockNode | B68 | 0x58aa1c | — |
| block_69 | BlockNode | B69 | 0x58aa28 | — |
| block_70 | BlockNode | B70 | 0x58a9b8 | — |
| block_71 | BlockNode | B71 | 0x58a914 | — |
| block_72 | BlockNode | B72 | 0x58a8c4 | — |
| block_73 | BlockNode | B73 | 0x58a874 | — |
| block_74 | BlockNode | B74 | 0x58a824 | — |
| block_75 | BlockNode | B75 | 0x58a7d4 | — |
| block_76 | BlockNode | B76 | 0x58a784 | — |
| block_77 | BlockNode | B77 | 0x58a580 | — |
| block_78 | BlockNode | B78 | 0x58aa2c | — |
| block_79 | BlockNode | B79 | 0x58aa3c | — |
| block_80 | BlockNode | B80 | 0x58a41c | — |
| block_81 | BlockNode | B81 | 0x58a44c | — |
| block_82 | BlockNode | B82 | 0x58a460 | — |
| block_83 | BlockNode | B83 | 0x58a494 | — |
| block_84 | BlockNode | B84 | 0x58a510 | — |
| block_85 | BlockNode | B85 | 0x58a4a0 | — |
| block_86 | BlockNode | B86 | 0x58a518 | — |
| block_87 | BlockNode | B87 | 0x58a4c8 | — |
| block_88 | BlockNode | B88 | 0x58a48c | — |
| block_89 | BlockNode | B89 | 0x58a4e8 | — |
| block_90 | BlockNode | B90 | 0x58a508 | — |
| block_91 | BlockNode | B91 | 0x58a480 | — |
| block_92 | BlockNode | B92 | 0x58a51c | — |
| block_93 | BlockNode | B93 | 0x58a5cc | — |
| block_94 | BlockNode | B94 | 0x58a5d8 | — |
| block_95 | BlockNode | B95 | 0x58a708 | — |
| block_96 | BlockNode | B96 | 0x58a71c | — |
| block_97 | BlockNode | B97 | 0x58a73c | — |
| block_98 | BlockNode | B98 | 0x58a764 | — |
| block_99 | BlockNode | B99 | 0x58a7b4 | — |
| block_100 | BlockNode | B100 | 0x58a804 | — |
| block_101 | BlockNode | B101 | 0x58a854 | — |
| block_102 | BlockNode | B102 | 0x58a8a4 | — |
| block_103 | BlockNode | B103 | 0x58a8f4 | — |
| block_104 | BlockNode | B104 | 0x58a944 | — |
| block_105 | BlockNode | B105 | 0x58a950 | — |
| block_106 | BlockNode | B106 | 0x58a900 | — |
| block_107 | BlockNode | B107 | 0x58a8b0 | — |
| block_108 | BlockNode | B108 | 0x58a860 | — |
| block_109 | BlockNode | B109 | 0x58a810 | — |
| block_110 | BlockNode | B110 | 0x58a7c0 | — |
| block_111 | BlockNode | B111 | 0x58a770 | — |
| block_112 | BlockNode | B112 | 0x58a748 | — |
| block_113 | BlockNode | B113 | 0x58a734 | — |
| block_114 | BlockNode | B114 | 0x58a954 | — |
| block_115 | BlockNode | B115 | 0x58a964 | — |
| block_116 | BlockNode | B116 | 0x58a968 | — |
| block_117 | BlockNode | B117 | 0x58a984 | — |
| block_118 | BlockNode | B118 | 0x58a36c | — |
| block_119 | BlockNode | B119 | 0x58a3ac | — |
| block_120 | BlockNode | B120 | 0x58a3c0 | — |
| block_121 | BlockNode | B121 | 0x58a3d0 | — |
| block_122 | BlockNode | B122 | 0x58a3dc | — |
| block_123 | BlockNode | B123 | 0x58a3e8 | — |
| block_124 | BlockNode | B124 | 0x58a3fc | — |
| block_125 | BlockNode | B125 | 0x58a7a0 | — |
| block_126 | BlockNode | B126 | 0x58a7f0 | — |
| block_127 | BlockNode | B127 | 0x58a840 | — |
| block_128 | BlockNode | B128 | 0x58a890 | — |
| block_129 | BlockNode | B129 | 0x58a8e0 | — |
| block_130 | BlockNode | B130 | 0x58a930 | — |
| block_131 | BlockNode | B131 | 0x58aa08 | — |
| block_132 | BlockNode | B132 | 0x58aa44 | — |
| block_133 | BlockNode | B133 | 0x58aa50 | — |
| block_134 | BlockNode | B134 | 0x58aa14 | — |
| block_135 | BlockNode | B135 | 0x58a93c | — |
| block_136 | BlockNode | B136 | 0x58a8ec | — |
| block_137 | BlockNode | B137 | 0x58a89c | — |
| block_138 | BlockNode | B138 | 0x58a84c | — |
| block_139 | BlockNode | B139 | 0x58a7fc | — |
| block_140 | BlockNode | B140 | 0x58a7ac | — |
| block_141 | BlockNode | B141 | 0x58a414 | — |
| block_142 | BlockNode | B142 | 0x58aa54 | — |
| block_143 | BlockNode | B143 | 0x58aa64 | — |
| block_144 | BlockNode | B144 | 0x58aa6c | — |
| block_145 | BlockNode | B145 | 0x58aa84 | — |
| block_146 | BlockNode | B146 | 0x58aa98 | — |
| block_147 | BlockNode | B147 | 0x58aaa4 | — |
| block_148 | BlockNode | B148 | 0x58ab80 | — |
| block_149 | BlockNode | B149 | 0x58abb4 | — |
| block_150 | BlockNode | B150 | 0x58ac30 | — |
| block_151 | BlockNode | B151 | 0x58abc0 | — |
| block_152 | BlockNode | B152 | 0x58ac38 | — |
| block_153 | BlockNode | B153 | 0x58abe8 | — |
| block_154 | BlockNode | B154 | 0x58abac | — |
| block_155 | BlockNode | B155 | 0x58ac08 | — |
| block_156 | BlockNode | B156 | 0x58ac28 | — |
| block_157 | BlockNode | B157 | 0x58aba0 | — |
| block_158 | BlockNode | B158 | 0x58ac3c | — |
| block_159 | BlockNode | B159 | 0x58ac48 | — |
| block_160 | BlockNode | B160 | 0x58aab0 | — |
| block_161 | BlockNode | B161 | 0x58aad4 | — |
| block_162 | BlockNode | B162 | 0x58aadc | — |
| block_163 | BlockNode | B163 | 0x58ab58 | — |
| block_164 | BlockNode | B164 | 0x58aae8 | — |
| block_165 | BlockNode | B165 | 0x58ab60 | — |
| block_166 | BlockNode | B166 | 0x58ab10 | — |
| block_167 | BlockNode | B167 | 0x58ab74 | — |
| block_168 | BlockNode | B168 | 0x58ab30 | — |
| block_169 | BlockNode | B169 | 0x58ab50 | — |
| block_170 | BlockNode | B170 | 0x58ab78 | — |
| block_171 | BlockNode | B171 | 0x58aad0 | — |
| block_172 | BlockNode | B172 | 0x58ab64 | — |
| block_173 | BlockNode | B173 | 0x58ab70 | — |
| block_174 | BlockNode | B174 | 0x58a9f0 | — |
| stmt_0 | StmtNode | load | 0x58a1b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58a1b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58a1b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x58a1bc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x58a1bc | 4 |
| expr_9 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x58a1bc | 5 |
| expr_11 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x58a1bc | 6 |
| expr_13 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58a1bc | 7 |
| expr_15 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x58a1bc | 8 |
| expr_17 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x58a1bc | 9 |
| expr_19 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x58a1bc | 10 |
| expr_21 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x58a1bc | 11 |
| expr_23 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58a1bc | 12 |
| expr_25 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x58a1bc | 13 |
| expr_27 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x58a1bc | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x58a1bc | 15 |
| expr_31 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x58a1bc | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_34 | StmtNode | load | 0x58a1c4 | 17 |
| expr_35 | ExprNode | (unique, 0x100009e1, 8) (const, 0x1b1, 4), (unique, 0x100007b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x58a1c4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58a1c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000393, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58a1c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x10000393, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58a1c4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x100009e1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x58a1d0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003a3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58a1d0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58a1d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100003a3, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x58a1ec | 25 |
| expr_51 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x58a200 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x58a20c | 27 |
| expr_55 | ExprNode | None (ram, 0x58a224, 1) | — | — |
| stmt_56 | StmtNode | store | 0x58a210 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x58a210 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 2) (unique, 0x100009c3, 2), (unique, 0x100009c5, 2), (uniq... | — | — |
| stmt_60 | StmtNode | assignment | 0x58a210 | 30 |
| expr_61 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x322, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x58a210 | 31 |
| expr_63 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x322, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x58a210 | 32 |
| expr_65 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x322, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x58a210 | 33 |
| expr_67 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x322, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58a210 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x322, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58a210 | 35 |
| expr_71 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x322, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x58a210 | 36 |
| expr_73 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x322, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x58a210 | 37 |
| expr_75 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x322, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x58a210 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x322, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58a210 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x322, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58a210 | 40 |
| expr_81 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x322, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x58a210 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x322, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58a210 | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x322, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58a210 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58a214 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x58a218 | 45 |
| expr_91 | ExprNode | None (ram, 0x58a224, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x58a21c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x58a220 | 47 |
| expr_95 | ExprNode | None (ram, 0x58a210, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x58a220 | 48 |
| expr_97 | ExprNode | (unique, 0x100009c3, 2) (register, 0x4040, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x58a224 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x58a224 | 50 |
| expr_101 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x100008b... | — | — |
| stmt_102 | StmtNode | assignment | 0x58a224 | 51 |
| expr_103 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x100008b... | — | — |
| stmt_104 | StmtNode | assignment | 0x58a224 | 52 |
| expr_105 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x100008c... | — | — |
| stmt_106 | StmtNode | assignment | 0x58a224 | 53 |
| expr_107 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x100008c... | — | — |
| stmt_108 | StmtNode | assignment | 0x58a224 | 54 |
| expr_109 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x100008c... | — | — |
| stmt_110 | StmtNode | assignment | 0x58a224 | 55 |
| expr_111 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x100008c... | — | — |
| stmt_112 | StmtNode | assignment | 0x58a224 | 56 |
| expr_113 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x100008c... | — | — |
| stmt_114 | StmtNode | assignment | 0x58a224 | 57 |
| expr_115 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008c... | — | — |
| stmt_116 | StmtNode | assignment | 0x58a224 | 58 |
| expr_117 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008c... | — | — |
| stmt_118 | StmtNode | assignment | 0x58a224 | 59 |
| expr_119 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008c... | — | — |
| stmt_120 | StmtNode | assignment | 0x58a224 | 60 |
| expr_121 | ExprNode | (ram, 0xcb6428, 8) (register, 0x4040, 8), (ram, 0xcb6428, 8), (unique, 0x1000... | — | — |
| stmt_122 | StmtNode | assignment | 0x58a224 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008d... | — | — |
| stmt_124 | StmtNode | assignment | 0x58a224 | 62 |
| expr_125 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100008d... | — | — |
| stmt_126 | StmtNode | load | 0x58a228 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58a228 | 64 |
| expr_129 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58a228 | 65 |
| expr_131 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x100003db, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x58a228 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007b8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58a22c | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x58a22c | 68 |
| expr_137 | ExprNode | None (ram, 0x58a2a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x58a230 | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58a230 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58a23c | 71 |
| expr_143 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58a23c | 72 |
| expr_145 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100003fb, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x58a23c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007c8, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x58a240 | 74 |
| expr_149 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x58a240 | 75 |
| expr_151 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x2c2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x58a240 | 76 |
| expr_153 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x2c2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58a240 | 77 |
| expr_155 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x2c2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58a240 | 78 |
| expr_157 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x2c2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58a240 | 79 |
| expr_159 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x2c2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x58a240 | 80 |
| expr_161 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x2c2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x58a240 | 81 |
| expr_163 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x2c2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x58a240 | 82 |
| expr_165 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x2c2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x58a240 | 83 |
| expr_167 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x2c2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x58a240 | 84 |
| expr_169 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x2c2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x58a240 | 85 |
| expr_171 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2c2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x58a240 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x58a240 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2c2, 4) | — | — |
| stmt_176 | StmtNode | load | 0x58a244 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | call | 0x58a248 | 89 |
| expr_179 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x58a248 | 90 |
| expr_181 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x2c6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x58a248 | 91 |
| expr_183 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x2c6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x58a248 | 92 |
| expr_185 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x2c6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x58a248 | 93 |
| expr_187 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x2c6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x58a248 | 94 |
| expr_189 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x2c6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x58a248 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x2c6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x58a248 | 96 |
| expr_193 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x2c6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58a248 | 97 |
| expr_195 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x2c6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x58a248 | 98 |
| expr_197 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x2c6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x58a248 | 99 |
| expr_199 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x2c6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58a248 | 100 |
| expr_201 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2c6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58a248 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58a248 | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2c6, 4) | — | — |
| stmt_206 | StmtNode | store | 0x58a24c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58a24c | 104 |
| expr_209 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x2c9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58a24c | 105 |
| expr_211 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x2c9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x58a24c | 106 |
| expr_213 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x2c9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x58a24c | 107 |
| expr_215 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x2c9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x58a24c | 108 |
| expr_217 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x2c9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x58a24c | 109 |
| expr_219 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x2c9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x58a24c | 110 |
| expr_221 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x2c9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58a24c | 111 |
| expr_223 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x2c9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58a24c | 112 |
| expr_225 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x2c9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58a24c | 113 |
| expr_227 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x2c9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x58a24c | 114 |
| expr_229 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2c9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x58a24c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x58a24c | 116 |
| expr_233 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2c9, 4) | — | — |
| stmt_234 | StmtNode | load | 0x58a258 | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58a258 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58a25c | 119 |
| expr_239 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100008bb, 2) | — | — |
| stmt_240 | StmtNode | store | 0x58a264 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x58a264 | 121 |
| expr_243 | ExprNode | (ram, 0xcb63f2, 2) (unique, 0x100008bd, 2), (const, 0x2e8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x58a264 | 122 |
| expr_245 | ExprNode | (ram, 0xcb63f6, 2) (unique, 0x100008bf, 2), (const, 0x2e8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58a264 | 123 |
| expr_247 | ExprNode | (ram, 0xcb63fa, 2) (unique, 0x100008c1, 2), (const, 0x2e8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x58a264 | 124 |
| expr_249 | ExprNode | (ram, 0xcb63fe, 2) (unique, 0x100008c3, 2), (const, 0x2e8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x58a264 | 125 |
| expr_251 | ExprNode | (ram, 0xcb6402, 2) (unique, 0x100008c5, 2), (const, 0x2e8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x58a264 | 126 |
| expr_253 | ExprNode | (ram, 0xcb6406, 2) (unique, 0x100008c7, 2), (const, 0x2e8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x58a264 | 127 |
| expr_255 | ExprNode | (ram, 0xcb640a, 2) (unique, 0x100008c9, 2), (const, 0x2e8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x58a264 | 128 |
| expr_257 | ExprNode | (ram, 0xcb640e, 2) (unique, 0x100008cb, 2), (const, 0x2e8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x58a264 | 129 |
| expr_259 | ExprNode | (ram, 0xcb6412, 2) (unique, 0x100008cd, 2), (const, 0x2e8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x58a264 | 130 |
| expr_261 | ExprNode | (ram, 0xcb6416, 2) (unique, 0x100008cf, 2), (const, 0x2e8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58a264 | 131 |
| expr_263 | ExprNode | (ram, 0xcb6428, 8) (unique, 0x100008d1, 8), (const, 0x2e8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x58a264 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100008d9, 4), (const, 0x2e8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x58a264 | 133 |
| expr_267 | ExprNode | (ram, 0xd55b70, 8) (unique, 0x100008dd, 8), (const, 0x2e8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58a264 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x58a264 | 135 |
| expr_271 | ExprNode | (unique, 0x100009af, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | store | 0x58a26c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093f, 8), (const, 0xffff, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x58a26c | 137 |
| expr_275 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x2ed, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58a26c | 138 |
| expr_277 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x2ed, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58a26c | 139 |
| expr_279 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x2ed, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58a26c | 140 |
| expr_281 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x2ed, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x58a26c | 141 |
| expr_283 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x2ed, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x58a26c | 142 |
| expr_285 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x2ed, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x58a26c | 143 |
| expr_287 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x2ed, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x58a26c | 144 |
| expr_289 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x2ed, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x58a26c | 145 |
| expr_291 | ExprNode | (ram, 0xcb6412, 2) (ram, 0xcb6412, 2), (const, 0x2ed, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x58a26c | 146 |
| expr_293 | ExprNode | (ram, 0xcb6416, 2) (ram, 0xcb6416, 2), (const, 0x2ed, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x58a26c | 147 |
| expr_295 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2ed, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x58a26c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ed, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x58a26c | 149 |
| expr_299 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2ed, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x58a26c | 150 |
| expr_301 | ExprNode | (unique, 0x1000093f, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x58a26c | 151 |
| expr_303 | ExprNode | (unique, 0x10000947, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_304 | StmtNode | store | 0x58a26c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0xffff, 2) | — | — |
| stmt_306 | StmtNode | store | 0x58a270 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009af, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x58a270 | 154 |
| expr_309 | ExprNode | (ram, 0xcb63f2, 2) (ram, 0xcb63f2, 2), (const, 0x2ef, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x58a270 | 155 |
| expr_311 | ExprNode | (ram, 0xcb63f6, 2) (ram, 0xcb63f6, 2), (const, 0x2ef, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x58a270 | 156 |
| expr_313 | ExprNode | (ram, 0xcb63fa, 2) (ram, 0xcb63fa, 2), (const, 0x2ef, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x58a270 | 157 |
| expr_315 | ExprNode | (ram, 0xcb63fe, 2) (ram, 0xcb63fe, 2), (const, 0x2ef, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58a270 | 158 |
| expr_317 | ExprNode | (ram, 0xcb6402, 2) (ram, 0xcb6402, 2), (const, 0x2ef, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58a270 | 159 |
| expr_319 | ExprNode | (ram, 0xcb6406, 2) (ram, 0xcb6406, 2), (const, 0x2ef, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58a270 | 160 |
| expr_321 | ExprNode | (ram, 0xcb640a, 2) (ram, 0xcb640a, 2), (const, 0x2ef, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58a270 | 161 |
| expr_323 | ExprNode | (ram, 0xcb640e, 2) (ram, 0xcb640e, 2), (const, 0x2ef, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58a1b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58a1b8 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x58a1b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 3 | 0x58a1bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x58a1bc | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x29, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x29, 4) | inferred |
| 5 | 0x58a1bc | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x29, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x29, 4) | inferred |
| 6 | 0x58a1bc | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x29, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x29, 4) | inferred |
| 7 | 0x58a1bc | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x29, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x29, 4) | inferred |
| 8 | 0x58a1bc | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x29, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x29, 4) | inferred |
| 9 | 0x58a1bc | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x29, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x29, 4) | inferred |
| 10 | 0x58a1bc | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x29, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x29, 4) | inferred |
| 11 | 0x58a1bc | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x29, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x29, 4) | inferred |
| 12 | 0x58a1bc | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x29, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x29, 4) | inferred |
| 13 | 0x58a1bc | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x29, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x29, 4) | inferred |
| 14 | 0x58a1bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 15 | 0x58a1bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29, 4) | inferred |
| 16 | 0x58a1bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 17 | 0x58a1c4 | (unique, 0x100009e1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009e1, 8) | (const, 0x1b1, 4), (unique, 0x100007b0, 8) | exact |
| 18 | 0x58a1c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 19 | 0x58a1c4 | (unique, 0x10000393, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x58a1c4 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000393, 8), (const, 0x0, 8) | inferred |
| 21 | 0x58a1c4 | (register, 0x4040, 8) = cast((unique, 0x100009e1, 8)) | (register, 0x4040, 8) | (unique, 0x100009e1, 8) | inferred |
| 22 | 0x58a1d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003a3, 8) | exact |
| 23 | 0x58a1d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 24 | 0x58a1d0 | (unique, 0x100003a3, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x58a1ec | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 26 | 0x58a200 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x58a20c | branch((ram, 0x58a224, 1)) |  | (ram, 0x58a224, 1) | inferred |
| 28 | 0x58a210 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 29 | 0x58a210 | (register, 0x4040, 2) = phi((unique, 0x100009c3, 2), (unique, 0x100009c5, 2), (unique, 0x100009c7, 2)) | (register, 0x4040, 2) | (unique, 0x100009c3, 2), (unique, 0x100009c5, 2), (unique, 0x100009... | inferred |
| 30 | 0x58a210 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x322, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x322, 4) | inferred |
| 31 | 0x58a210 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x322, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x322, 4) | inferred |
| 32 | 0x58a210 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x322, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x322, 4) | inferred |
| 33 | 0x58a210 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x322, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x322, 4) | inferred |
| 34 | 0x58a210 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x322, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x322, 4) | inferred |
| 35 | 0x58a210 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x322, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x322, 4) | inferred |
| 36 | 0x58a210 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x322, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x322, 4) | inferred |
| 37 | 0x58a210 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x322, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x322, 4) | inferred |
| 38 | 0x58a210 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x322, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x322, 4) | inferred |
| 39 | 0x58a210 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x322, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x322, 4) | inferred |
| 40 | 0x58a210 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x322, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x322, 4) | inferred |
| 41 | 0x58a210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x322, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x322, 4) | inferred |
| 42 | 0x58a210 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x322, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x322, 4) | inferred |
| 43 | 0x58a210 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 44 | 0x58a214 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 45 | 0x58a218 | branch((ram, 0x58a224, 1)) |  | (ram, 0x58a224, 1) | inferred |
| 46 | 0x58a21c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 47 | 0x58a220 | branch((ram, 0x58a210, 1)) |  | (ram, 0x58a210, 1) | inferred |
| 48 | 0x58a220 | (unique, 0x100009c3, 2) = copy((register, 0x4040, 2)) | (unique, 0x100009c3, 2) | (register, 0x4040, 2) | inferred |
| 49 | 0x58a224 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x58a224 | (ram, 0xcb63f2, 2) = phi((ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x100008bd, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2), (unique, 0x100008bd, 2) | inferred |
| 51 | 0x58a224 | (ram, 0xcb63f6, 2) = phi((ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x100008bf, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2), (unique, 0x100008bf, 2) | inferred |
| 52 | 0x58a224 | (ram, 0xcb63fa, 2) = phi((ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x100008c1, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2), (unique, 0x100008c1, 2) | inferred |
| 53 | 0x58a224 | (ram, 0xcb63fe, 2) = phi((ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x100008c3, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2), (unique, 0x100008c3, 2) | inferred |
| 54 | 0x58a224 | (ram, 0xcb6402, 2) = phi((ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x100008c5, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (ram, 0xcb6402, 2), (unique, 0x100008c5, 2) | inferred |
| 55 | 0x58a224 | (ram, 0xcb6406, 2) = phi((ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x100008c7, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (ram, 0xcb6406, 2), (unique, 0x100008c7, 2) | inferred |
| 56 | 0x58a224 | (ram, 0xcb640a, 2) = phi((ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x100008c9, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (ram, 0xcb640a, 2), (unique, 0x100008c9, 2) | inferred |
| 57 | 0x58a224 | (ram, 0xcb640e, 2) = phi((ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008cb, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (ram, 0xcb640e, 2), (unique, 0x100008cb, 2) | inferred |
| 58 | 0x58a224 | (ram, 0xcb6412, 2) = phi((ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008cd, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (ram, 0xcb6412, 2), (unique, 0x100008cd, 2) | inferred |
| 59 | 0x58a224 | (ram, 0xcb6416, 2) = phi((ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008cf, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (ram, 0xcb6416, 2), (unique, 0x100008cf, 2) | inferred |
| 60 | 0x58a224 | (ram, 0xcb6428, 8) = phi((register, 0x4040, 8), (ram, 0xcb6428, 8), (unique, 0x100008d1, 8)) | (ram, 0xcb6428, 8) | (register, 0x4040, 8), (ram, 0xcb6428, 8), (unique, 0x100008d1, 8) | inferred |
| 61 | 0x58a224 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008d9, 4) | inferred |
| 62 | 0x58a224 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100008dd, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (unique, 0x100008dd, 8) | inferred |
| 63 | 0x58a228 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x58a228 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 65 | 0x58a228 | (unique, 0x100007b8, 8) = ptradd((unique, 0x100003db, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100003db, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 66 | 0x58a228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x58a22c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x58a22c | if ((unique, 0x31600, 1)) goto (ram, 0x58a2a0, 1) |  | (ram, 0x58a2a0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x58a230 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x58a230 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 71 | 0x58a23c | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 72 | 0x58a23c | (unique, 0x100007c8, 8) = ptradd((unique, 0x100003fb, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100003fb, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 73 | 0x58a23c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007c8, 8), (const, 0x8, 8) | inferred |
| 74 | 0x58a240 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 75 | 0x58a240 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x2c2, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x2c2, 4) | inferred |
| 76 | 0x58a240 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x2c2, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x2c2, 4) | inferred |
| 77 | 0x58a240 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x2c2, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x2c2, 4) | inferred |
| 78 | 0x58a240 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x2c2, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x2c2, 4) | inferred |
| 79 | 0x58a240 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x2c2, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x2c2, 4) | inferred |
| 80 | 0x58a240 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x2c2, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x2c2, 4) | inferred |
| 81 | 0x58a240 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x2c2, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x2c2, 4) | inferred |
| 82 | 0x58a240 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x2c2, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x2c2, 4) | inferred |
| 83 | 0x58a240 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x2c2, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x2c2, 4) | inferred |
| 84 | 0x58a240 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x2c2, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x2c2, 4) | inferred |
| 85 | 0x58a240 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2c2, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2c2, 4) | inferred |
| 86 | 0x58a240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c2, 4) | inferred |
| 87 | 0x58a240 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c2, 4) | inferred |
| 88 | 0x58a244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 89 | 0x58a248 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x58a248 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x2c6, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x2c6, 4) | inferred |
| 91 | 0x58a248 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x2c6, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x2c6, 4) | inferred |
| 92 | 0x58a248 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x2c6, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x2c6, 4) | inferred |
| 93 | 0x58a248 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x2c6, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x2c6, 4) | inferred |
| 94 | 0x58a248 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x2c6, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x2c6, 4) | inferred |
| 95 | 0x58a248 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x2c6, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x2c6, 4) | inferred |
| 96 | 0x58a248 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x2c6, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x2c6, 4) | inferred |
| 97 | 0x58a248 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x2c6, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x2c6, 4) | inferred |
| 98 | 0x58a248 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x2c6, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x2c6, 4) | inferred |
| 99 | 0x58a248 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x2c6, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x2c6, 4) | inferred |
| 100 | 0x58a248 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2c6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2c6, 4) | inferred |
| 101 | 0x58a248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 102 | 0x58a248 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c6, 4) | inferred |
| 103 | 0x58a24c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 104 | 0x58a24c | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x2c9, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x2c9, 4) | inferred |
| 105 | 0x58a24c | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x2c9, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x2c9, 4) | inferred |
| 106 | 0x58a24c | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x2c9, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x2c9, 4) | inferred |
| 107 | 0x58a24c | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x2c9, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x2c9, 4) | inferred |
| 108 | 0x58a24c | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x2c9, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x2c9, 4) | inferred |
| 109 | 0x58a24c | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x2c9, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x2c9, 4) | inferred |
| 110 | 0x58a24c | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x2c9, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x2c9, 4) | inferred |
| 111 | 0x58a24c | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x2c9, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x2c9, 4) | inferred |
| 112 | 0x58a24c | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x2c9, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x2c9, 4) | inferred |
| 113 | 0x58a24c | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x2c9, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x2c9, 4) | inferred |
| 114 | 0x58a24c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2c9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2c9, 4) | inferred |
| 115 | 0x58a24c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c9, 4) | inferred |
| 116 | 0x58a24c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c9, 4) | inferred |
| 117 | 0x58a258 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x58a258 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 119 | 0x58a25c | (unique, 0x7cb00, 4) = int_sext((unique, 0x100008bb, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100008bb, 2) | inferred |
| 120 | 0x58a264 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 121 | 0x58a264 | (ram, 0xcb63f2, 2) = indirect((unique, 0x100008bd, 2), (const, 0x2e8, 4)) | (ram, 0xcb63f2, 2) | (unique, 0x100008bd, 2), (const, 0x2e8, 4) | inferred |
| 122 | 0x58a264 | (ram, 0xcb63f6, 2) = indirect((unique, 0x100008bf, 2), (const, 0x2e8, 4)) | (ram, 0xcb63f6, 2) | (unique, 0x100008bf, 2), (const, 0x2e8, 4) | inferred |
| 123 | 0x58a264 | (ram, 0xcb63fa, 2) = indirect((unique, 0x100008c1, 2), (const, 0x2e8, 4)) | (ram, 0xcb63fa, 2) | (unique, 0x100008c1, 2), (const, 0x2e8, 4) | inferred |
| 124 | 0x58a264 | (ram, 0xcb63fe, 2) = indirect((unique, 0x100008c3, 2), (const, 0x2e8, 4)) | (ram, 0xcb63fe, 2) | (unique, 0x100008c3, 2), (const, 0x2e8, 4) | inferred |
| 125 | 0x58a264 | (ram, 0xcb6402, 2) = indirect((unique, 0x100008c5, 2), (const, 0x2e8, 4)) | (ram, 0xcb6402, 2) | (unique, 0x100008c5, 2), (const, 0x2e8, 4) | inferred |
| 126 | 0x58a264 | (ram, 0xcb6406, 2) = indirect((unique, 0x100008c7, 2), (const, 0x2e8, 4)) | (ram, 0xcb6406, 2) | (unique, 0x100008c7, 2), (const, 0x2e8, 4) | inferred |
| 127 | 0x58a264 | (ram, 0xcb640a, 2) = indirect((unique, 0x100008c9, 2), (const, 0x2e8, 4)) | (ram, 0xcb640a, 2) | (unique, 0x100008c9, 2), (const, 0x2e8, 4) | inferred |
| 128 | 0x58a264 | (ram, 0xcb640e, 2) = indirect((unique, 0x100008cb, 2), (const, 0x2e8, 4)) | (ram, 0xcb640e, 2) | (unique, 0x100008cb, 2), (const, 0x2e8, 4) | inferred |
| 129 | 0x58a264 | (ram, 0xcb6412, 2) = indirect((unique, 0x100008cd, 2), (const, 0x2e8, 4)) | (ram, 0xcb6412, 2) | (unique, 0x100008cd, 2), (const, 0x2e8, 4) | inferred |
| 130 | 0x58a264 | (ram, 0xcb6416, 2) = indirect((unique, 0x100008cf, 2), (const, 0x2e8, 4)) | (ram, 0xcb6416, 2) | (unique, 0x100008cf, 2), (const, 0x2e8, 4) | inferred |
| 131 | 0x58a264 | (ram, 0xcb6428, 8) = indirect((unique, 0x100008d1, 8), (const, 0x2e8, 4)) | (ram, 0xcb6428, 8) | (unique, 0x100008d1, 8), (const, 0x2e8, 4) | inferred |
| 132 | 0x58a264 | (ram, 0xcdc558, 4) = indirect((unique, 0x100008d9, 4), (const, 0x2e8, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100008d9, 4), (const, 0x2e8, 4) | inferred |
| 133 | 0x58a264 | (ram, 0xd55b70, 8) = indirect((unique, 0x100008dd, 8), (const, 0x2e8, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100008dd, 8), (const, 0x2e8, 4) | inferred |
| 134 | 0x58a264 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 135 | 0x58a264 | (unique, 0x100009af, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100009af, 4) | (ram, 0xcdc558, 4) | inferred |
| 136 | 0x58a26c | *((unique, 0x1000093f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000093f, 8), (const, 0xffff, 2) | exact |
| 137 | 0x58a26c | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x2ed, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x2ed, 4) | inferred |
| 138 | 0x58a26c | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x2ed, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x2ed, 4) | inferred |
| 139 | 0x58a26c | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x2ed, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x2ed, 4) | inferred |
| 140 | 0x58a26c | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x2ed, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x2ed, 4) | inferred |
| 141 | 0x58a26c | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x2ed, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x2ed, 4) | inferred |
| 142 | 0x58a26c | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x2ed, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x2ed, 4) | inferred |
| 143 | 0x58a26c | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x2ed, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x2ed, 4) | inferred |
| 144 | 0x58a26c | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x2ed, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x2ed, 4) | inferred |
| 145 | 0x58a26c | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x2ed, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x2ed, 4) | inferred |
| 146 | 0x58a26c | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x2ed, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x2ed, 4) | inferred |
| 147 | 0x58a26c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ed, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ed, 4) | inferred |
| 148 | 0x58a26c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ed, 4) | inferred |
| 149 | 0x58a26c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ed, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ed, 4) | inferred |
| 150 | 0x58a26c | (unique, 0x1000093f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x1000093f, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 151 | 0x58a26c | (unique, 0x10000947, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000947, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 152 | 0x58a26c | *((unique, 0x10000947, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000947, 8), (const, 0xffff, 2) | exact |
| 153 | 0x58a270 | *((unique, 0xc000, 8)) = (unique, 0x100009af, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009af, 4) | exact |
| 154 | 0x58a270 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x2ef, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x2ef, 4) | inferred |
| 155 | 0x58a270 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x2ef, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x2ef, 4) | inferred |
| 156 | 0x58a270 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x2ef, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x2ef, 4) | inferred |
| 157 | 0x58a270 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x2ef, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x2ef, 4) | inferred |
| 158 | 0x58a270 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x2ef, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x2ef, 4) | inferred |
| 159 | 0x58a270 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x2ef, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x2ef, 4) | inferred |
| 160 | 0x58a270 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x2ef, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x2ef, 4) | inferred |
| 161 | 0x58a270 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x2ef, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x2ef, 4) | inferred |
| 162 | 0x58a270 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x2ef, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x2ef, 4) | inferred |
| 163 | 0x58a270 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x2ef, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x2ef, 4) | inferred |
| 164 | 0x58a270 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ef, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ef, 4) | inferred |
| 165 | 0x58a270 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ef, 4) | inferred |
| 166 | 0x58a270 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ef, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ef, 4) | inferred |
| 167 | 0x58a270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 168 | 0x58a274 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 169 | 0x58a274 | if ((unique, 0x2400, 1)) goto (ram, 0x58a21c, 1) |  | (ram, 0x58a21c, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x58a278 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 171 | 0x58a27c | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 172 | 0x58a280 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 173 | 0x58a284 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x58a288 | (unique, 0x100009ed, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100009ed, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 175 | 0x58a288 | (register, 0x5000, 4) = cast((unique, 0x100009ed, 4)) | (register, 0x5000, 4) | (unique, 0x100009ed, 4) | inferred |
| 176 | 0x58a28c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 177 | 0x58a290 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 178 | 0x58a290 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 179 | 0x58a294 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x58a298 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 181 | 0x58a298 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 182 | 0x58a298 | (unique, 0x100009c5, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100009c5, 2) | (unique, 0x3b200, 2) | inferred |
| 183 | 0x58a298 | (unique, 0x100009c7, 2) = copy((register, 0x4040, 2)) | (unique, 0x100009c7, 2) | (register, 0x4040, 2) | inferred |
| 184 | 0x58a2a0 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 185 | 0x58a2a4 | (unique, 0x100008ba, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100008ba, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 186 | 0x58a2a8 | if ((unique, 0x100008ba, 1)) goto (ram, 0x58a258, 1) |  | (ram, 0x58a258, 1), (unique, 0x100008ba, 1) | inferred |
| 187 | 0x58a2a8 | (unique, 0x100008bb, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100008bb, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 188 | 0x58a2a8 | (unique, 0x100008bd, 2) = phi((ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)) | (unique, 0x100008bd, 2) | (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2) | inferred |
| 189 | 0x58a2a8 | (unique, 0x100008bf, 2) = phi((ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)) | (unique, 0x100008bf, 2) | (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2) | inferred |
| 190 | 0x58a2a8 | (unique, 0x100008c1, 2) = phi((ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)) | (unique, 0x100008c1, 2) | (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2) | inferred |
| 191 | 0x58a2a8 | (unique, 0x100008c3, 2) = phi((ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)) | (unique, 0x100008c3, 2) | (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2) | inferred |
| 192 | 0x58a2a8 | (unique, 0x100008c5, 2) = phi((ram, 0xcb6402, 2), (ram, 0xcb6402, 2)) | (unique, 0x100008c5, 2) | (ram, 0xcb6402, 2), (ram, 0xcb6402, 2) | inferred |
| 193 | 0x58a2a8 | (unique, 0x100008c7, 2) = phi((ram, 0xcb6406, 2), (ram, 0xcb6406, 2)) | (unique, 0x100008c7, 2) | (ram, 0xcb6406, 2), (ram, 0xcb6406, 2) | inferred |
| 194 | 0x58a2a8 | (unique, 0x100008c9, 2) = phi((ram, 0xcb640a, 2), (ram, 0xcb640a, 2)) | (unique, 0x100008c9, 2) | (ram, 0xcb640a, 2), (ram, 0xcb640a, 2) | inferred |
| 195 | 0x58a2a8 | (unique, 0x100008cb, 2) = phi((ram, 0xcb640e, 2), (ram, 0xcb640e, 2)) | (unique, 0x100008cb, 2) | (ram, 0xcb640e, 2), (ram, 0xcb640e, 2) | inferred |
| 196 | 0x58a2a8 | (unique, 0x100008cd, 2) = phi((ram, 0xcb6412, 2), (ram, 0xcb6412, 2)) | (unique, 0x100008cd, 2) | (ram, 0xcb6412, 2), (ram, 0xcb6412, 2) | inferred |
| 197 | 0x58a2a8 | (unique, 0x100008cf, 2) = phi((ram, 0xcb6416, 2), (ram, 0xcb6416, 2)) | (unique, 0x100008cf, 2) | (ram, 0xcb6416, 2), (ram, 0xcb6416, 2) | inferred |
| 198 | 0x58a2a8 | (unique, 0x100008d1, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x100008d1, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 199 | 0x58a2a8 | (unique, 0x100008d9, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100008d9, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 200 | 0x58a2a8 | (unique, 0x100008dd, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (unique, 0x100008dd, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 201 | 0x58a2ac | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 202 | 0x58a2b0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 203 | 0x58a2b4 | if ((register, 0x108, 1)) goto (ram, 0x58a224, 1) |  | (ram, 0x58a224, 1), (register, 0x108, 1) | inferred |
| 204 | 0x58a2b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x58a2b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 206 | 0x58a2c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 207 | 0x58a2c4 | if ((register, 0x108, 1)) goto (ram, 0x58a320, 1) |  | (ram, 0x58a320, 1), (register, 0x108, 1) | inferred |
| 208 | 0x58a2d4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100002b3, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100002b3, 8), (unique, 0x4a500, 2), ... | inferred |
| 209 | 0x58a2d4 | (ram, 0xcb63f2, 2) = indirect((unique, 0x100008bd, 2), (const, 0x350, 4)) | (ram, 0xcb63f2, 2) | (unique, 0x100008bd, 2), (const, 0x350, 4) | inferred |
| 210 | 0x58a2d4 | (ram, 0xcb63f6, 2) = indirect((unique, 0x100008bf, 2), (const, 0x350, 4)) | (ram, 0xcb63f6, 2) | (unique, 0x100008bf, 2), (const, 0x350, 4) | inferred |
| 211 | 0x58a2d4 | (ram, 0xcb63fa, 2) = indirect((unique, 0x100008c1, 2), (const, 0x350, 4)) | (ram, 0xcb63fa, 2) | (unique, 0x100008c1, 2), (const, 0x350, 4) | inferred |
| 212 | 0x58a2d4 | (ram, 0xcb63fe, 2) = indirect((unique, 0x100008c3, 2), (const, 0x350, 4)) | (ram, 0xcb63fe, 2) | (unique, 0x100008c3, 2), (const, 0x350, 4) | inferred |
| 213 | 0x58a2d4 | (ram, 0xcb6402, 2) = indirect((unique, 0x100008c5, 2), (const, 0x350, 4)) | (ram, 0xcb6402, 2) | (unique, 0x100008c5, 2), (const, 0x350, 4) | inferred |
| 214 | 0x58a2d4 | (ram, 0xcb6406, 2) = indirect((unique, 0x100008c7, 2), (const, 0x350, 4)) | (ram, 0xcb6406, 2) | (unique, 0x100008c7, 2), (const, 0x350, 4) | inferred |
| 215 | 0x58a2d4 | (ram, 0xcb640a, 2) = indirect((unique, 0x100008c9, 2), (const, 0x350, 4)) | (ram, 0xcb640a, 2) | (unique, 0x100008c9, 2), (const, 0x350, 4) | inferred |
| 216 | 0x58a2d4 | (ram, 0xcb640e, 2) = indirect((unique, 0x100008cb, 2), (const, 0x350, 4)) | (ram, 0xcb640e, 2) | (unique, 0x100008cb, 2), (const, 0x350, 4) | inferred |
| 217 | 0x58a2d4 | (ram, 0xcb6412, 2) = indirect((unique, 0x100008cd, 2), (const, 0x350, 4)) | (ram, 0xcb6412, 2) | (unique, 0x100008cd, 2), (const, 0x350, 4) | inferred |
| 218 | 0x58a2d4 | (ram, 0xcb6416, 2) = indirect((unique, 0x100008cf, 2), (const, 0x350, 4)) | (ram, 0xcb6416, 2) | (unique, 0x100008cf, 2), (const, 0x350, 4) | inferred |
| 219 | 0x58a2d4 | (ram, 0xcb6428, 8) = indirect((unique, 0x100008d1, 8), (const, 0x350, 4)) | (ram, 0xcb6428, 8) | (unique, 0x100008d1, 8), (const, 0x350, 4) | inferred |
| 220 | 0x58a2d4 | (ram, 0xcdc558, 4) = indirect((unique, 0x100008d9, 4), (const, 0x350, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100008d9, 4), (const, 0x350, 4) | inferred |
| 221 | 0x58a2d4 | (ram, 0xd55b70, 8) = indirect((unique, 0x100008dd, 8), (const, 0x350, 4)) | (ram, 0xd55b70, 8) | (unique, 0x100008dd, 8), (const, 0x350, 4) | inferred |
| 222 | 0x58a2d4 | (unique, 0x100002b3, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002b3, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 223 | 0x58a2dc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 224 | 0x58a2dc | if ((unique, 0x31300, 1)) goto (ram, 0x58a320, 1) |  | (ram, 0x58a320, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x58a2ec | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x100002e3, 8), (const, 0x28, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x100002e3, 8), (const, 0x28, 2) | inferred |
| 226 | 0x58a2ec | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x35a, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x35a, 4) | inferred |
| 227 | 0x58a2ec | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x35a, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x35a, 4) | inferred |
| 228 | 0x58a2ec | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x35a, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x35a, 4) | inferred |
| 229 | 0x58a2ec | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x35a, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x35a, 4) | inferred |
| 230 | 0x58a2ec | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x35a, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x35a, 4) | inferred |
| 231 | 0x58a2ec | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x35a, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x35a, 4) | inferred |
| 232 | 0x58a2ec | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x35a, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x35a, 4) | inferred |
| 233 | 0x58a2ec | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x35a, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x35a, 4) | inferred |
| 234 | 0x58a2ec | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x35a, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x35a, 4) | inferred |
| 235 | 0x58a2ec | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x35a, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x35a, 4) | inferred |
| 236 | 0x58a2ec | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x35a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x35a, 4) | inferred |
| 237 | 0x58a2ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35a, 4) | inferred |
| 238 | 0x58a2ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x35a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x35a, 4) | inferred |
| 239 | 0x58a2ec | (unique, 0x100002e3, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002e3, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 240 | 0x58a2f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 241 | 0x58a2f4 | if ((unique, 0x31500, 1)) goto (ram, 0x58a30c, 1) |  | (ram, 0x58a30c, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x58a308 | (ram, 0x31b9e0, 8)((unique, 0x100002eb, 8), (const, 0x28, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x100002eb, 8), (const, 0x28, 2), (con... | inferred |
| 243 | 0x58a308 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x366, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x366, 4) | inferred |
| 244 | 0x58a308 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x366, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x366, 4) | inferred |
| 245 | 0x58a308 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x366, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x366, 4) | inferred |
| 246 | 0x58a308 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x366, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x366, 4) | inferred |
| 247 | 0x58a308 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x366, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x366, 4) | inferred |
| 248 | 0x58a308 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x366, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x366, 4) | inferred |
| 249 | 0x58a308 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x366, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x366, 4) | inferred |
| 250 | 0x58a308 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x366, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x366, 4) | inferred |
| 251 | 0x58a308 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x366, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x366, 4) | inferred |
| 252 | 0x58a308 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x366, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x366, 4) | inferred |
| 253 | 0x58a308 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x366, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x366, 4) | inferred |
| 254 | 0x58a308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x366, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x366, 4) | inferred |
| 255 | 0x58a308 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x366, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x366, 4) | inferred |
| 256 | 0x58a308 | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 257 | 0x58a30c | (ram, 0xcb63f2, 2) = phi((ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2) | inferred |
| 258 | 0x58a30c | (ram, 0xcb63f6, 2) = phi((ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2) | inferred |
| 259 | 0x58a30c | (ram, 0xcb63fa, 2) = phi((ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2) | inferred |
| 260 | 0x58a30c | (ram, 0xcb63fe, 2) = phi((ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2) | inferred |
| 261 | 0x58a30c | (ram, 0xcb6402, 2) = phi((ram, 0xcb6402, 2), (ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (ram, 0xcb6402, 2) | inferred |
| 262 | 0x58a30c | (ram, 0xcb6406, 2) = phi((ram, 0xcb6406, 2), (ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (ram, 0xcb6406, 2) | inferred |
| 263 | 0x58a30c | (ram, 0xcb640a, 2) = phi((ram, 0xcb640a, 2), (ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (ram, 0xcb640a, 2) | inferred |
| 264 | 0x58a30c | (ram, 0xcb640e, 2) = phi((ram, 0xcb640e, 2), (ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (ram, 0xcb640e, 2) | inferred |
| 265 | 0x58a30c | (ram, 0xcb6412, 2) = phi((ram, 0xcb6412, 2), (ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (ram, 0xcb6412, 2) | inferred |
| 266 | 0x58a30c | (ram, 0xcb6416, 2) = phi((ram, 0xcb6416, 2), (ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (ram, 0xcb6416, 2) | inferred |
| 267 | 0x58a30c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 268 | 0x58a30c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 269 | 0x58a30c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 270 | 0x58a310 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 271 | 0x58a310 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 272 | 0x58a31c | (ram, 0x31a280, 8)((unique, 0x100002bb, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100002bb, 8), (unique, 0x4a500, 2), ... | inferred |
| 273 | 0x58a31c | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x36f, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x36f, 4) | inferred |
| 274 | 0x58a31c | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x36f, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x36f, 4) | inferred |
| 275 | 0x58a31c | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x36f, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x36f, 4) | inferred |
| 276 | 0x58a31c | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x36f, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x36f, 4) | inferred |
| 277 | 0x58a31c | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x36f, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x36f, 4) | inferred |
| 278 | 0x58a31c | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x36f, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x36f, 4) | inferred |
| 279 | 0x58a31c | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x36f, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x36f, 4) | inferred |
| 280 | 0x58a31c | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x36f, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x36f, 4) | inferred |
| 281 | 0x58a31c | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x36f, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x36f, 4) | inferred |
| 282 | 0x58a31c | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x36f, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x36f, 4) | inferred |
| 283 | 0x58a31c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x36f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x36f, 4) | inferred |
| 284 | 0x58a31c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36f, 4) | inferred |
| 285 | 0x58a31c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x36f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x36f, 4) | inferred |
| 286 | 0x58a31c | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 287 | 0x58a320 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 288 | 0x58a320 | (ram, 0xcb63f2, 2) = phi((unique, 0x100008bd, 2), (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (unique, 0x100008bd, 2), (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2) | inferred |
| 289 | 0x58a320 | (ram, 0xcb63f6, 2) = phi((unique, 0x100008bf, 2), (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (unique, 0x100008bf, 2), (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2) | inferred |
| 290 | 0x58a320 | (ram, 0xcb63fa, 2) = phi((unique, 0x100008c1, 2), (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (unique, 0x100008c1, 2), (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2) | inferred |
| 291 | 0x58a320 | (ram, 0xcb63fe, 2) = phi((unique, 0x100008c3, 2), (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (unique, 0x100008c3, 2), (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2) | inferred |
| 292 | 0x58a320 | (ram, 0xcb6402, 2) = phi((unique, 0x100008c5, 2), (ram, 0xcb6402, 2), (ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (unique, 0x100008c5, 2), (ram, 0xcb6402, 2), (ram, 0xcb6402, 2) | inferred |
| 293 | 0x58a320 | (ram, 0xcb6406, 2) = phi((unique, 0x100008c7, 2), (ram, 0xcb6406, 2), (ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (unique, 0x100008c7, 2), (ram, 0xcb6406, 2), (ram, 0xcb6406, 2) | inferred |
| 294 | 0x58a320 | (ram, 0xcb640a, 2) = phi((unique, 0x100008c9, 2), (ram, 0xcb640a, 2), (ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (unique, 0x100008c9, 2), (ram, 0xcb640a, 2), (ram, 0xcb640a, 2) | inferred |
| 295 | 0x58a320 | (ram, 0xcb640e, 2) = phi((unique, 0x100008cb, 2), (ram, 0xcb640e, 2), (ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (unique, 0x100008cb, 2), (ram, 0xcb640e, 2), (ram, 0xcb640e, 2) | inferred |
| 296 | 0x58a320 | (ram, 0xcb6412, 2) = phi((unique, 0x100008cd, 2), (ram, 0xcb6412, 2), (ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (unique, 0x100008cd, 2), (ram, 0xcb6412, 2), (ram, 0xcb6412, 2) | inferred |
| 297 | 0x58a320 | (ram, 0xcb6416, 2) = phi((unique, 0x100008cf, 2), (ram, 0xcb6416, 2), (ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (unique, 0x100008cf, 2), (ram, 0xcb6416, 2), (ram, 0xcb6416, 2) | inferred |
| 298 | 0x58a320 | (ram, 0xcb6428, 8) = phi((unique, 0x100008d1, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (unique, 0x100008d1, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 299 | 0x58a320 | (ram, 0xcdc558, 4) = phi((unique, 0x100008d9, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100008d9, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 300 | 0x58a320 | (ram, 0xd55b70, 8) = phi((unique, 0x100008dd, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (unique, 0x100008dd, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 301 | 0x58a320 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 302 | 0x58a324 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 303 | 0x58a328 | if ((register, 0x108, 1)) goto (ram, 0x58a9e4, 1) |  | (ram, 0x58a9e4, 1), (register, 0x108, 1) | inferred |
| 304 | 0x58a32c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 305 | 0x58a32c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 306 | 0x58a330 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 307 | 0x58a334 | if ((register, 0x108, 1)) goto (ram, 0x58a9e4, 1) |  | (ram, 0x58a9e4, 1), (register, 0x108, 1) | inferred |
| 308 | 0x58a33c | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 309 | 0x58a33c | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x38e, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x38e, 4) | inferred |
| 310 | 0x58a33c | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x38e, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x38e, 4) | inferred |
| 311 | 0x58a33c | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x38e, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x38e, 4) | inferred |
| 312 | 0x58a33c | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x38e, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x38e, 4) | inferred |
| 313 | 0x58a33c | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x38e, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x38e, 4) | inferred |
| 314 | 0x58a33c | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x38e, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x38e, 4) | inferred |
| 315 | 0x58a33c | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x38e, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x38e, 4) | inferred |
| 316 | 0x58a33c | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x38e, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x38e, 4) | inferred |
| 317 | 0x58a33c | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x38e, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x38e, 4) | inferred |
| 318 | 0x58a33c | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x38e, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x38e, 4) | inferred |
| 319 | 0x58a33c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x38e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x38e, 4) | inferred |
| 320 | 0x58a33c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 321 | 0x58a33c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x38e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x38e, 4) | inferred |
| 322 | 0x58a348 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 323 | 0x58a348 | if ((unique, 0x31300, 1)) goto (ram, 0x58a9e0, 1) |  | (ram, 0x58a9e0, 1), (unique, 0x31300, 1) | inferred |
| 324 | 0x58a360 | (unique, 0x2200, 1) = int_sless((ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2) | inferred |
| 325 | 0x58a360 | if ((unique, 0x2200, 1)) goto (ram, 0x58a750, 1) |  | (ram, 0x58a750, 1), (unique, 0x2200, 1) | inferred |
| 326 | 0x58a364 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 327 | 0x58a368 | branch((ram, 0x58a9d0, 1)) |  | (ram, 0x58a9d0, 1) | inferred |
| 328 | 0x58a370 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 329 | 0x58a370 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x60c, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x60c, 4) | inferred |
| 330 | 0x58a370 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x60c, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x60c, 4) | inferred |
| 331 | 0x58a370 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x60c, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x60c, 4) | inferred |
| 332 | 0x58a370 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x60c, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x60c, 4) | inferred |
| 333 | 0x58a370 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x60c, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x60c, 4) | inferred |
| 334 | 0x58a370 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x60c, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x60c, 4) | inferred |
| 335 | 0x58a370 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x60c, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x60c, 4) | inferred |
| 336 | 0x58a370 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x60c, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x60c, 4) | inferred |
| 337 | 0x58a370 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x60c, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x60c, 4) | inferred |
| 338 | 0x58a370 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x60c, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x60c, 4) | inferred |
| 339 | 0x58a370 | (ram, 0xcb6428, 8) = indirect((register, 0x4040, 8), (const, 0x60c, 4)) | (ram, 0xcb6428, 8) | (register, 0x4040, 8), (const, 0x60c, 4) | inferred |
| 340 | 0x58a370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60c, 4) | inferred |
| 341 | 0x58a370 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x60c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x60c, 4) | inferred |
| 342 | 0x58a370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 343 | 0x58a374 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 344 | 0x58a374 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x60f, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x60f, 4) | inferred |
| 345 | 0x58a374 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x60f, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x60f, 4) | inferred |
| 346 | 0x58a374 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x60f, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x60f, 4) | inferred |
| 347 | 0x58a374 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x60f, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x60f, 4) | inferred |
| 348 | 0x58a374 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x60f, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x60f, 4) | inferred |
| 349 | 0x58a374 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x60f, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x60f, 4) | inferred |
| 350 | 0x58a374 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x60f, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x60f, 4) | inferred |
| 351 | 0x58a374 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x60f, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x60f, 4) | inferred |
| 352 | 0x58a374 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x60f, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x60f, 4) | inferred |
| 353 | 0x58a374 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x60f, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x60f, 4) | inferred |
| 354 | 0x58a374 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x60f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x60f, 4) | inferred |
| 355 | 0x58a374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60f, 4) | inferred |
| 356 | 0x58a374 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x60f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x60f, 4) | inferred |
| 357 | 0x58a374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 358 | 0x58a378 | *((unique, 0x1000094f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000094f, 8), (const, 0xffff, 2) | exact |
| 359 | 0x58a378 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x611, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x611, 4) | inferred |
| 360 | 0x58a378 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x611, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x611, 4) | inferred |
| 361 | 0x58a378 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x611, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x611, 4) | inferred |
| 362 | 0x58a378 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x611, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x611, 4) | inferred |
| 363 | 0x58a378 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x611, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x611, 4) | inferred |
| 364 | 0x58a378 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x611, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x611, 4) | inferred |
| 365 | 0x58a378 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x611, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x611, 4) | inferred |
| 366 | 0x58a378 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x611, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x611, 4) | inferred |
| 367 | 0x58a378 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x611, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x611, 4) | inferred |
| 368 | 0x58a378 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x611, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x611, 4) | inferred |
| 369 | 0x58a378 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x611, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x611, 4) | inferred |
| 370 | 0x58a378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x611, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x611, 4) | inferred |
| 371 | 0x58a378 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x611, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x611, 4) | inferred |
| 372 | 0x58a378 | (unique, 0x1000094f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x1000094f, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 373 | 0x58a378 | (unique, 0x10000957, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000957, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 374 | 0x58a378 | *((unique, 0x10000957, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000957, 8), (const, 0xffff, 2) | exact |
| 375 | 0x58a390 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 376 | 0x58a390 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 377 | 0x58a394 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 378 | 0x58a394 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 379 | 0x58a398 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 380 | 0x58a398 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x622, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x622, 4) | inferred |
| 381 | 0x58a398 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x622, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x622, 4) | inferred |
| 382 | 0x58a398 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x622, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x622, 4) | inferred |
| 383 | 0x58a398 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x622, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x622, 4) | inferred |
| 384 | 0x58a398 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x622, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x622, 4) | inferred |
| 385 | 0x58a398 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x622, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x622, 4) | inferred |
| 386 | 0x58a398 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x622, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x622, 4) | inferred |
| 387 | 0x58a398 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x622, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x622, 4) | inferred |
| 388 | 0x58a398 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x622, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x622, 4) | inferred |
| 389 | 0x58a398 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x622, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x622, 4) | inferred |
| 390 | 0x58a398 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x622, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x622, 4) | inferred |
| 391 | 0x58a398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x622, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x622, 4) | inferred |
| 392 | 0x58a398 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x622, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x622, 4) | inferred |
| 393 | 0x58a398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 394 | 0x58a3a0 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x100002f3, 8), (const, 0x28, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x100002f3, 8), (const, 0x28, 2) | inferred |
| 395 | 0x58a3a0 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x626, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x626, 4) | inferred |
| 396 | 0x58a3a0 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x626, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x626, 4) | inferred |
| 397 | 0x58a3a0 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x626, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x626, 4) | inferred |
| 398 | 0x58a3a0 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x626, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x626, 4) | inferred |
| 399 | 0x58a3a0 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x626, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x626, 4) | inferred |
| 400 | 0x58a3a0 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x626, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x626, 4) | inferred |
| 401 | 0x58a3a0 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x626, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x626, 4) | inferred |
| 402 | 0x58a3a0 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x626, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x626, 4) | inferred |
| 403 | 0x58a3a0 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x626, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x626, 4) | inferred |
| 404 | 0x58a3a0 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x626, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x626, 4) | inferred |
| 405 | 0x58a3a0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x626, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x626, 4) | inferred |
| 406 | 0x58a3a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x626, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x626, 4) | inferred |
| 407 | 0x58a3a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x626, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x626, 4) | inferred |
| 408 | 0x58a3a0 | (unique, 0x100002f3, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002f3, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 409 | 0x58a3a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 410 | 0x58a3a8 | if ((unique, 0x31500, 1)) goto (ram, 0x58a3c0, 1) |  | (ram, 0x58a3c0, 1), (unique, 0x31500, 1) | inferred |
| 411 | 0x58a3bc | (ram, 0x31b9e0, 8)((unique, 0x100002fb, 8), (const, 0x28, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x100002fb, 8), (const, 0x28, 2), (con... | inferred |
| 412 | 0x58a3bc | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x632, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x632, 4) | inferred |
| 413 | 0x58a3bc | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x632, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x632, 4) | inferred |
| 414 | 0x58a3bc | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x632, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x632, 4) | inferred |
| 415 | 0x58a3bc | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x632, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x632, 4) | inferred |
| 416 | 0x58a3bc | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x632, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x632, 4) | inferred |
| 417 | 0x58a3bc | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x632, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x632, 4) | inferred |
| 418 | 0x58a3bc | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x632, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x632, 4) | inferred |
| 419 | 0x58a3bc | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x632, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x632, 4) | inferred |
| 420 | 0x58a3bc | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x632, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x632, 4) | inferred |
| 421 | 0x58a3bc | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x632, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x632, 4) | inferred |
| 422 | 0x58a3bc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x632, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x632, 4) | inferred |
| 423 | 0x58a3bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x632, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x632, 4) | inferred |
| 424 | 0x58a3bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x632, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x632, 4) | inferred |
| 425 | 0x58a3bc | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 426 | 0x58a3c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 427 | 0x58a3c0 | (ram, 0xcb63f2, 2) = phi((ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (ram, 0xcb63f2, 2) | inferred |
| 428 | 0x58a3c0 | (ram, 0xcb63f6, 2) = phi((ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (ram, 0xcb63f6, 2) | inferred |
| 429 | 0x58a3c0 | (ram, 0xcb63fa, 2) = phi((ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (ram, 0xcb63fa, 2) | inferred |
| 430 | 0x58a3c0 | (ram, 0xcb63fe, 2) = phi((ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (ram, 0xcb63fe, 2) | inferred |
| 431 | 0x58a3c0 | (ram, 0xcb6402, 2) = phi((ram, 0xcb6402, 2), (ram, 0xcb6402, 2)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (ram, 0xcb6402, 2) | inferred |
| 432 | 0x58a3c0 | (ram, 0xcb6406, 2) = phi((ram, 0xcb6406, 2), (ram, 0xcb6406, 2)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (ram, 0xcb6406, 2) | inferred |
| 433 | 0x58a3c0 | (ram, 0xcb640a, 2) = phi((ram, 0xcb640a, 2), (ram, 0xcb640a, 2)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (ram, 0xcb640a, 2) | inferred |
| 434 | 0x58a3c0 | (ram, 0xcb640e, 2) = phi((ram, 0xcb640e, 2), (ram, 0xcb640e, 2)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (ram, 0xcb640e, 2) | inferred |
| 435 | 0x58a3c0 | (ram, 0xcb6412, 2) = phi((ram, 0xcb6412, 2), (ram, 0xcb6412, 2)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (ram, 0xcb6412, 2) | inferred |
| 436 | 0x58a3c0 | (ram, 0xcb6416, 2) = phi((ram, 0xcb6416, 2), (ram, 0xcb6416, 2)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (ram, 0xcb6416, 2) | inferred |
| 437 | 0x58a3c0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 438 | 0x58a3c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 439 | 0x58a3c0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 440 | 0x58a3c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 441 | 0x58a3c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 442 | 0x58a3cc | if ((register, 0x108, 1)) goto (ram, 0x58a9f0, 1) |  | (ram, 0x58a9f0, 1), (register, 0x108, 1) | inferred |
| 443 | 0x58a3d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 444 | 0x58a3d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 445 | 0x58a3d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 446 | 0x58a3d8 | if ((register, 0x108, 1)) goto (ram, 0x58a9f0, 1) |  | (ram, 0x58a9f0, 1), (register, 0x108, 1) | inferred |
| 447 | 0x58a3dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 448 | 0x58a3dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 449 | 0x58a3e0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 450 | 0x58a3e4 | if ((register, 0x108, 1)) goto (ram, 0x58aa6c, 1) |  | (ram, 0x58aa6c, 1), (register, 0x108, 1) | inferred |
| 451 | 0x58a3ec | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 452 | 0x58a3ec | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x661, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x661, 4) | inferred |
| 453 | 0x58a3ec | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x661, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x661, 4) | inferred |
| 454 | 0x58a3ec | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x661, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x661, 4) | inferred |
| 455 | 0x58a3ec | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x661, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x661, 4) | inferred |
| 456 | 0x58a3ec | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x661, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x661, 4) | inferred |
| 457 | 0x58a3ec | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x661, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x661, 4) | inferred |
| 458 | 0x58a3ec | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x661, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x661, 4) | inferred |
| 459 | 0x58a3ec | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x661, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x661, 4) | inferred |
| 460 | 0x58a3ec | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x661, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x661, 4) | inferred |
| 461 | 0x58a3ec | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x661, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x661, 4) | inferred |
| 462 | 0x58a3ec | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x661, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x661, 4) | inferred |
| 463 | 0x58a3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x661, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x661, 4) | inferred |
| 464 | 0x58a3ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x661, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x661, 4) | inferred |
| 465 | 0x58a3f8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 466 | 0x58a3f8 | if ((unique, 0x31300, 1)) goto (ram, 0x58aa64, 1) |  | (ram, 0x58aa64, 1), (unique, 0x31300, 1) | inferred |
| 467 | 0x58a410 | (unique, 0x2200, 1) = int_sless((ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2)) | (unique, 0x2200, 1) | (ram, 0xcb63f6, 2), (ram, 0xcb63f2, 2) | inferred |
| 468 | 0x58a410 | if ((unique, 0x2200, 1)) goto (ram, 0x58a7a0, 1) |  | (ram, 0x58a7a0, 1), (unique, 0x2200, 1) | inferred |
| 469 | 0x58a414 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 470 | 0x58a418 | branch((ram, 0x58aa54, 1)) |  | (ram, 0x58aa54, 1) | inferred |
| 471 | 0x58a430 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 472 | 0x58a430 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 473 | 0x58a434 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 474 | 0x58a434 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 475 | 0x58a438 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 476 | 0x58a438 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x543, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x543, 4) | inferred |
| 477 | 0x58a438 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x543, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x543, 4) | inferred |
| 478 | 0x58a438 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x543, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x543, 4) | inferred |
| 479 | 0x58a438 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x543, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x543, 4) | inferred |
| 480 | 0x58a438 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x543, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x543, 4) | inferred |
| 481 | 0x58a438 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x543, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x543, 4) | inferred |
| 482 | 0x58a438 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x543, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x543, 4) | inferred |
| 483 | 0x58a438 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x543, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x543, 4) | inferred |
| 484 | 0x58a438 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x543, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x543, 4) | inferred |
| 485 | 0x58a438 | (ram, 0xcb6416, 2) = indirect((ram, 0xcb6416, 2), (const, 0x543, 4)) | (ram, 0xcb6416, 2) | (ram, 0xcb6416, 2), (const, 0x543, 4) | inferred |
| 486 | 0x58a438 | (ram, 0xcb6428, 8) = indirect((register, 0x4040, 8), (const, 0x543, 4)) | (ram, 0xcb6428, 8) | (register, 0x4040, 8), (const, 0x543, 4) | inferred |
| 487 | 0x58a438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x543, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x543, 4) | inferred |
| 488 | 0x58a438 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x543, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x543, 4) | inferred |
| 489 | 0x58a438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 490 | 0x58a440 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000303, 8), (const, 0x28, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000303, 8), (const, 0x28, 2) | inferred |
| 491 | 0x58a440 | (ram, 0xcb63f2, 2) = indirect((ram, 0xcb63f2, 2), (const, 0x547, 4)) | (ram, 0xcb63f2, 2) | (ram, 0xcb63f2, 2), (const, 0x547, 4) | inferred |
| 492 | 0x58a440 | (ram, 0xcb63f6, 2) = indirect((ram, 0xcb63f6, 2), (const, 0x547, 4)) | (ram, 0xcb63f6, 2) | (ram, 0xcb63f6, 2), (const, 0x547, 4) | inferred |
| 493 | 0x58a440 | (ram, 0xcb63fa, 2) = indirect((ram, 0xcb63fa, 2), (const, 0x547, 4)) | (ram, 0xcb63fa, 2) | (ram, 0xcb63fa, 2), (const, 0x547, 4) | inferred |
| 494 | 0x58a440 | (ram, 0xcb63fe, 2) = indirect((ram, 0xcb63fe, 2), (const, 0x547, 4)) | (ram, 0xcb63fe, 2) | (ram, 0xcb63fe, 2), (const, 0x547, 4) | inferred |
| 495 | 0x58a440 | (ram, 0xcb6402, 2) = indirect((ram, 0xcb6402, 2), (const, 0x547, 4)) | (ram, 0xcb6402, 2) | (ram, 0xcb6402, 2), (const, 0x547, 4) | inferred |
| 496 | 0x58a440 | (ram, 0xcb6406, 2) = indirect((ram, 0xcb6406, 2), (const, 0x547, 4)) | (ram, 0xcb6406, 2) | (ram, 0xcb6406, 2), (const, 0x547, 4) | inferred |
| 497 | 0x58a440 | (ram, 0xcb640a, 2) = indirect((ram, 0xcb640a, 2), (const, 0x547, 4)) | (ram, 0xcb640a, 2) | (ram, 0xcb640a, 2), (const, 0x547, 4) | inferred |
| 498 | 0x58a440 | (ram, 0xcb640e, 2) = indirect((ram, 0xcb640e, 2), (const, 0x547, 4)) | (ram, 0xcb640e, 2) | (ram, 0xcb640e, 2), (const, 0x547, 4) | inferred |
| 499 | 0x58a440 | (ram, 0xcb6412, 2) = indirect((ram, 0xcb6412, 2), (const, 0x547, 4)) | (ram, 0xcb6412, 2) | (ram, 0xcb6412, 2), (const, 0x547, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 175 | **Edges:** 265

```mermaid
flowchart TD
    BB0["Block 0\n0x58a19c\n0x58a1ec"]
    BB1["Block 1\n0x58a5e0\n0x58a60c"]
    BB2["Block 2\n0x58a610\n0x58a620"]
    BB3["Block 3\n0x58a624\n0x58a640"]
    BB4["Block 4\n0x58a658\n0x58a660"]
    BB5["Block 5\n0x58a6d4\n0x58a6dc"]
    BB6["Block 6\n0x58a664\n0x58a688"]
    BB7["Block 7\n0x58a6dc\n0x58a6dc"]
    BB8["Block 8\n0x58a68c\n0x58a6a8"]
    BB9["Block 9\n0x58a650\n0x58a654"]
    BB10["Block 10\n0x58a6ac\n0x58a6cc"]
    BB11["Block 11\n0x58a6cc\n0x58a6cc"]
    BB12["Block 12\n0x58a644\n0x58a64c"]
    BB13["Block 13\n0x58a6e0\n0x58a6e8"]
    BB14["Block 14\n0x58a6ec\n0x58a6f4"]
    BB15["Block 15\n0x58a6f8\n0x58a704"]
    BB16["Block 16\n0x58a588\n0x58a5b4"]
    BB17["Block 17\n0x58a5b8\n0x58a5c8"]
    BB18["Block 18\n0x58a1f0\n0x58a20c"]
    BB19["Block 19\n0x58a224\n0x58a22c"]
    BB20["Block 20\n0x58a2a0\n0x58a2a8"]
    BB21["Block 21\n0x58a230\n0x58a254"]
    BB22["Block 22\n0x58a2a8\n0x58a2a8"]
    BB23["Block 23\n0x58a258\n0x58a274"]
    BB24["Block 24\n0x58a21c\n0x58a220"]
    BB25["Block 25\n0x58a278\n0x58a298"]
    BB26["Block 26\n0x58a298\n0x58a298"]
    BB27["Block 27\n0x58a210\n0x58a218"]
    BB28["Block 28\n0x58a2ac\n0x58a2b4"]
    BB29["Block 29\n0x58a2b8\n0x58a2c4"]
    BB30["Block 30\n0x58a2c8\n0x58a2dc"]
    BB31["Block 31\n0x58a2e0\n0x58a2f4"]
    BB32["Block 32\n0x58a2f8\n0x58a308"]
    BB33["Block 33\n0x58a30c\n0x58a31c"]
    BB34["Block 34\n0x58a320\n0x58a328"]
    BB35["Block 35\n0x58a32c\n0x58a334"]
    BB36["Block 36\n0x58a338\n0x58a348"]
    BB37["Block 37\n0x58a34c\n0x58a360"]
    BB38["Block 38\n0x58a750\n0x58a758"]
    BB39["Block 39\n0x58a78c\n0x58a794"]
    BB40["Block 40\n0x58a7dc\n0x58a7e4"]
    BB41["Block 41\n0x58a82c\n0x58a834"]
    BB42["Block 42\n0x58a87c\n0x58a884"]
    BB43["Block 43\n0x58a8cc\n0x58a8d4"]
    BB44["Block 44\n0x58a91c\n0x58a924"]
    BB45["Block 45\n0x58a9c0\n0x58a9cc"]
    BB46["Block 46\n0x58a9cc\n0x58a9cc"]
    BB47["Block 47\n0x58a928\n0x58a92c"]
    BB48["Block 48\n0x58a8d8\n0x58a8dc"]
    BB49["Block 49\n0x58a888\n0x58a88c"]
    BB50["Block 50\n0x58a838\n0x58a83c"]
    BB51["Block 51\n0x58a7e8\n0x58a7ec"]
    BB52["Block 52\n0x58a798\n0x58a79c"]
    BB53["Block 53\n0x58a75c\n0x58a760"]
    BB54["Block 54\n0x58a364\n0x58a368"]
    BB55["Block 55\n0x58a9d0\n0x58a9dc"]
    BB56["Block 56\n0x58a9e0\n0x58a9e0"]
    BB57["Block 57\n0x58a9e4\n0x58a9ec"]
    BB58["Block 58\n0x58a52c\n0x58a54c"]
    BB59["Block 59\n0x58a550\n0x58a564"]
    BB60["Block 60\n0x58a568\n0x58a57c"]
    BB61["Block 61\n0x58a778\n0x58a780"]
    BB62["Block 62\n0x58a7c8\n0x58a7d0"]
    BB63["Block 63\n0x58a818\n0x58a820"]
    BB64["Block 64\n0x58a868\n0x58a870"]
    BB65["Block 65\n0x58a8b8\n0x58a8c0"]
    BB66["Block 66\n0x58a908\n0x58a910"]
    BB67["Block 67\n0x58a9ac\n0x58a9b4"]
    BB68["Block 68\n0x58aa1c\n0x58aa28"]
    BB69["Block 69\n0x58aa28\n0x58aa28"]
    BB70["Block 70\n0x58a9b8\n0x58a9bc"]
    BB71["Block 71\n0x58a914\n0x58a918"]
    BB72["Block 72\n0x58a8c4\n0x58a8c8"]
    BB73["Block 73\n0x58a874\n0x58a878"]
    BB74["Block 74\n0x58a824\n0x58a828"]
    BB75["Block 75\n0x58a7d4\n0x58a7d8"]
    BB76["Block 76\n0x58a784\n0x58a788"]
    BB77["Block 77\n0x58a580\n0x58a584"]
    BB78["Block 78\n0x58aa2c\n0x58aa38"]
    BB79["Block 79\n0x58aa3c\n0x58aa40"]
    BB80["Block 80\n0x58a41c\n0x58a448"]
    BB81["Block 81\n0x58a44c\n0x58a45c"]
    BB82["Block 82\n0x58a460\n0x58a47c"]
    BB83["Block 83\n0x58a494\n0x58a49c"]
    BB84["Block 84\n0x58a510\n0x58a518"]
    BB85["Block 85\n0x58a4a0\n0x58a4c4"]
    BB86["Block 86\n0x58a518\n0x58a518"]
    BB87["Block 87\n0x58a4c8\n0x58a4e4"]
    BB88["Block 88\n0x58a48c\n0x58a490"]
    BB89["Block 89\n0x58a4e8\n0x58a508"]
    BB90["Block 90\n0x58a508\n0x58a508"]
    BB91["Block 91\n0x58a480\n0x58a488"]
    BB92["Block 92\n0x58a51c\n0x58a524"]
    BB93["Block 93\n0x58a5cc\n0x58a5d4"]
    BB94["Block 94\n0x58a5d8\n0x58a5dc"]
    BB95["Block 95\n0x58a708\n0x58a718"]
    BB96["Block 96\n0x58a71c\n0x58a730"]
    BB97["Block 97\n0x58a73c\n0x58a744"]
    BB98["Block 98\n0x58a764\n0x58a76c"]
    BB99["Block 99\n0x58a7b4\n0x58a7bc"]
    BB100["Block 100\n0x58a804\n0x58a80c"]
    BB101["Block 101\n0x58a854\n0x58a85c"]
    BB102["Block 102\n0x58a8a4\n0x58a8ac"]
    BB103["Block 103\n0x58a8f4\n0x58a8fc"]
    BB104["Block 104\n0x58a944\n0x58a950"]
    BB105["Block 105\n0x58a950\n0x58a950"]
    BB106["Block 106\n0x58a900\n0x58a904"]
    BB107["Block 107\n0x58a8b0\n0x58a8b4"]
    BB108["Block 108\n0x58a860\n0x58a864"]
    BB109["Block 109\n0x58a810\n0x58a814"]
    BB110["Block 110\n0x58a7c0\n0x58a7c4"]
    BB111["Block 111\n0x58a770\n0x58a774"]
    BB112["Block 112\n0x58a748\n0x58a74c"]
    BB113["Block 113\n0x58a734\n0x58a738"]
    BB114["Block 114\n0x58a954\n0x58a960"]
    BB115["Block 115\n0x58a964\n0x58a964"]
    BB116["Block 116\n0x58a968\n0x58a980"]
    BB117["Block 117\n0x58a984\n0x58a9a8"]
    BB118["Block 118\n0x58a36c\n0x58a3a8"]
    BB119["Block 119\n0x58a3ac\n0x58a3bc"]
    BB120["Block 120\n0x58a3c0\n0x58a3cc"]
    BB121["Block 121\n0x58a3d0\n0x58a3d8"]
    BB122["Block 122\n0x58a3dc\n0x58a3e4"]
    BB123["Block 123\n0x58a3e8\n0x58a3f8"]
    BB124["Block 124\n0x58a3fc\n0x58a410"]
    BB125["Block 125\n0x58a7a0\n0x58a7a8"]
    BB126["Block 126\n0x58a7f0\n0x58a7f8"]
    BB127["Block 127\n0x58a840\n0x58a848"]
    BB128["Block 128\n0x58a890\n0x58a898"]
    BB129["Block 129\n0x58a8e0\n0x58a8e8"]
    BB130["Block 130\n0x58a930\n0x58a938"]
    BB131["Block 131\n0x58aa08\n0x58aa10"]
    BB132["Block 132\n0x58aa44\n0x58aa50"]
    BB133["Block 133\n0x58aa50\n0x58aa50"]
    BB134["Block 134\n0x58aa14\n0x58aa18"]
    BB135["Block 135\n0x58a93c\n0x58a940"]
    BB136["Block 136\n0x58a8ec\n0x58a8f0"]
    BB137["Block 137\n0x58a89c\n0x58a8a0"]
    BB138["Block 138\n0x58a84c\n0x58a850"]
    BB139["Block 139\n0x58a7fc\n0x58a800"]
    BB140["Block 140\n0x58a7ac\n0x58a7b0"]
    BB141["Block 141\n0x58a414\n0x58a418"]
    BB142["Block 142\n0x58aa54\n0x58aa60"]
    BB143["Block 143\n0x58aa64\n0x58aa68"]
    BB144["Block 144\n0x58aa6c\n0x58aa80"]
    BB145["Block 145\n0x58aa84\n0x58aa94"]
    BB146["Block 146\n0x58aa98\n0x58aaa0"]
    BB147["Block 147\n0x58aaa4\n0x58aaac"]
    BB148["Block 148\n0x58ab80\n0x58ab9c"]
    BB149["Block 149\n0x58abb4\n0x58abbc"]
    BB0 -->|"switch case"| BB118
    BB0 -->|"switch case"| BB80
    BB0 -->|"switch case"| BB58
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB4
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
    BB14 -->|"branch false"| BB116
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB116
    BB15 -->|"branch true"| BB95
    BB16 -->|"branch false"| BB93
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB93
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB19
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB19
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB57
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB57
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB56
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB54
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB53
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB52
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB51
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB50
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB55
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB55
    BB47 -->|"fallthrough"| BB55
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"fallthrough"| BB55
    BB50 -->|"fallthrough"| BB55
    BB51 -->|"fallthrough"| BB55
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB79
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB77
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB76
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB75
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB74
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB73
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB72
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB70
    BB68 -->|"branch false"| BB78
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB78
    BB70 -->|"fallthrough"| BB78
    BB71 -->|"fallthrough"| BB78
    BB72 -->|"fallthrough"| BB78
    BB73 -->|"fallthrough"| BB78
    BB74 -->|"fallthrough"| BB78
    BB75 -->|"fallthrough"| BB78
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB92
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB91
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB83
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB83
    BB93 -->|"branch false"| BB116
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB115
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB113
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB112
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB111
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB110
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB109
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB108
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB107
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB106
    BB104 -->|"branch false"| BB114
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB114
    BB106 -->|"fallthrough"| BB114
    BB107 -->|"fallthrough"| BB114
    BB108 -->|"fallthrough"| BB114
    BB109 -->|"fallthrough"| BB114
    BB110 -->|"fallthrough"| BB114
    BB111 -->|"fallthrough"| BB114
    BB112 -->|"fallthrough"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch true"| BB117
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB144
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB143
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB141
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB140
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB139
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB138
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB137
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB136
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB135
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB134
    BB132 -->|"branch false"| BB142
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB142
    BB134 -->|"fallthrough"| BB142
    BB135 -->|"fallthrough"| BB142
    BB136 -->|"fallthrough"| BB142
    BB137 -->|"fallthrough"| BB142
    BB138 -->|"fallthrough"| BB142
    BB139 -->|"fallthrough"| BB142
    BB140 -->|"fallthrough"| BB142
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch false"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58a19c | 0x58a1ec | 0 | 7 |
| 1 | 0x58a5e0 | 0x58a60c | 1 | 2 |
| 2 | 0x58a610 | 0x58a620 | 1 | 1 |
| 3 | 0x58a624 | 0x58a640 | 2 | 1 |
| 4 | 0x58a658 | 0x58a660 | 3 | 2 |
| 5 | 0x58a6d4 | 0x58a6dc | 1 | 1 |
| 6 | 0x58a664 | 0x58a688 | 1 | 1 |
| 7 | 0x58a6dc | 0x58a6dc | 2 | 2 |
| 8 | 0x58a68c | 0x58a6a8 | 1 | 2 |
| 9 | 0x58a650 | 0x58a654 | 1 | 1 |
| 10 | 0x58a6ac | 0x58a6cc | 1 | 2 |
| 11 | 0x58a6cc | 0x58a6cc | 1 | 1 |
| 12 | 0x58a644 | 0x58a64c | 3 | 1 |
| 13 | 0x58a6e0 | 0x58a6e8 | 1 | 2 |
| 14 | 0x58a6ec | 0x58a6f4 | 1 | 2 |
| 15 | 0x58a6f8 | 0x58a704 | 1 | 2 |
| 16 | 0x58a588 | 0x58a5b4 | 1 | 2 |
| 17 | 0x58a5b8 | 0x58a5c8 | 1 | 1 |
| 18 | 0x58a1f0 | 0x58a20c | 1 | 1 |
| 19 | 0x58a224 | 0x58a22c | 3 | 2 |
| 20 | 0x58a2a0 | 0x58a2a8 | 1 | 1 |
| 21 | 0x58a230 | 0x58a254 | 1 | 1 |
| 22 | 0x58a2a8 | 0x58a2a8 | 2 | 2 |
| 23 | 0x58a258 | 0x58a274 | 1 | 2 |
| 24 | 0x58a21c | 0x58a220 | 1 | 1 |
| 25 | 0x58a278 | 0x58a298 | 1 | 2 |
| 26 | 0x58a298 | 0x58a298 | 1 | 1 |
| 27 | 0x58a210 | 0x58a218 | 3 | 1 |
| 28 | 0x58a2ac | 0x58a2b4 | 1 | 2 |
| 29 | 0x58a2b8 | 0x58a2c4 | 1 | 2 |
| 30 | 0x58a2c8 | 0x58a2dc | 1 | 2 |
| 31 | 0x58a2e0 | 0x58a2f4 | 1 | 2 |
| 32 | 0x58a2f8 | 0x58a308 | 1 | 1 |
| 33 | 0x58a30c | 0x58a31c | 2 | 1 |
| 34 | 0x58a320 | 0x58a328 | 3 | 2 |
| 35 | 0x58a32c | 0x58a334 | 1 | 2 |
| 36 | 0x58a338 | 0x58a348 | 1 | 2 |
| 37 | 0x58a34c | 0x58a360 | 1 | 2 |
| 38 | 0x58a750 | 0x58a758 | 1 | 2 |
| 39 | 0x58a78c | 0x58a794 | 1 | 2 |
| 40 | 0x58a7dc | 0x58a7e4 | 1 | 2 |
| 41 | 0x58a82c | 0x58a834 | 1 | 2 |
| 42 | 0x58a87c | 0x58a884 | 1 | 2 |
| 43 | 0x58a8cc | 0x58a8d4 | 1 | 2 |
| 44 | 0x58a91c | 0x58a924 | 1 | 2 |
| 45 | 0x58a9c0 | 0x58a9cc | 1 | 2 |
| 46 | 0x58a9cc | 0x58a9cc | 1 | 1 |
| 47 | 0x58a928 | 0x58a92c | 1 | 1 |
| 48 | 0x58a8d8 | 0x58a8dc | 1 | 1 |
| 49 | 0x58a888 | 0x58a88c | 1 | 1 |
| 50 | 0x58a838 | 0x58a83c | 1 | 1 |
| 51 | 0x58a7e8 | 0x58a7ec | 1 | 1 |
| 52 | 0x58a798 | 0x58a79c | 1 | 1 |
| 53 | 0x58a75c | 0x58a760 | 1 | 1 |
| 54 | 0x58a364 | 0x58a368 | 1 | 1 |
| 55 | 0x58a9d0 | 0x58a9dc | 10 | 1 |
| 56 | 0x58a9e0 | 0x58a9e0 | 2 | 1 |
| 57 | 0x58a9e4 | 0x58a9ec | 3 | 1 |
| 58 | 0x58a52c | 0x58a54c | 1 | 2 |
| 59 | 0x58a550 | 0x58a564 | 1 | 2 |
| 60 | 0x58a568 | 0x58a57c | 1 | 2 |
| 61 | 0x58a778 | 0x58a780 | 1 | 2 |
| 62 | 0x58a7c8 | 0x58a7d0 | 1 | 2 |
| 63 | 0x58a818 | 0x58a820 | 1 | 2 |
| 64 | 0x58a868 | 0x58a870 | 1 | 2 |
| 65 | 0x58a8b8 | 0x58a8c0 | 1 | 2 |
| 66 | 0x58a908 | 0x58a910 | 1 | 2 |
| 67 | 0x58a9ac | 0x58a9b4 | 1 | 2 |
| 68 | 0x58aa1c | 0x58aa28 | 1 | 2 |
| 69 | 0x58aa28 | 0x58aa28 | 1 | 1 |
| 70 | 0x58a9b8 | 0x58a9bc | 1 | 1 |
| 71 | 0x58a914 | 0x58a918 | 1 | 1 |
| 72 | 0x58a8c4 | 0x58a8c8 | 1 | 1 |
| 73 | 0x58a874 | 0x58a878 | 1 | 1 |
| 74 | 0x58a824 | 0x58a828 | 1 | 1 |
| 75 | 0x58a7d4 | 0x58a7d8 | 1 | 1 |
| 76 | 0x58a784 | 0x58a788 | 1 | 1 |
| 77 | 0x58a580 | 0x58a584 | 1 | 1 |
| 78 | 0x58aa2c | 0x58aa38 | 10 | 1 |
| 79 | 0x58aa3c | 0x58aa40 | 2 | 1 |
| 80 | 0x58a41c | 0x58a448 | 1 | 2 |
| 81 | 0x58a44c | 0x58a45c | 1 | 1 |
| 82 | 0x58a460 | 0x58a47c | 2 | 1 |
| 83 | 0x58a494 | 0x58a49c | 3 | 2 |
| 84 | 0x58a510 | 0x58a518 | 1 | 1 |
| 85 | 0x58a4a0 | 0x58a4c4 | 1 | 1 |
| 86 | 0x58a518 | 0x58a518 | 2 | 2 |
| 87 | 0x58a4c8 | 0x58a4e4 | 1 | 2 |
| 88 | 0x58a48c | 0x58a490 | 1 | 1 |
| 89 | 0x58a4e8 | 0x58a508 | 1 | 2 |
| 90 | 0x58a508 | 0x58a508 | 1 | 1 |
| 91 | 0x58a480 | 0x58a488 | 3 | 1 |
| 92 | 0x58a51c | 0x58a524 | 1 | 2 |
| 93 | 0x58a5cc | 0x58a5d4 | 3 | 2 |
| 94 | 0x58a5d8 | 0x58a5dc | 1 | 1 |
| 95 | 0x58a708 | 0x58a718 | 2 | 2 |
| 96 | 0x58a71c | 0x58a730 | 1 | 2 |
| 97 | 0x58a73c | 0x58a744 | 1 | 2 |
| 98 | 0x58a764 | 0x58a76c | 1 | 2 |
| 99 | 0x58a7b4 | 0x58a7bc | 1 | 2 |
| 100 | 0x58a804 | 0x58a80c | 1 | 2 |
| 101 | 0x58a854 | 0x58a85c | 1 | 2 |
| 102 | 0x58a8a4 | 0x58a8ac | 1 | 2 |
| 103 | 0x58a8f4 | 0x58a8fc | 1 | 2 |
| 104 | 0x58a944 | 0x58a950 | 1 | 2 |
| 105 | 0x58a950 | 0x58a950 | 1 | 1 |
| 106 | 0x58a900 | 0x58a904 | 1 | 1 |
| 107 | 0x58a8b0 | 0x58a8b4 | 1 | 1 |
| 108 | 0x58a860 | 0x58a864 | 1 | 1 |
| 109 | 0x58a810 | 0x58a814 | 1 | 1 |
| 110 | 0x58a7c0 | 0x58a7c4 | 1 | 1 |
| 111 | 0x58a770 | 0x58a774 | 1 | 1 |
| 112 | 0x58a748 | 0x58a74c | 1 | 1 |
| 113 | 0x58a734 | 0x58a738 | 1 | 1 |
| 114 | 0x58a954 | 0x58a960 | 10 | 1 |
| 115 | 0x58a964 | 0x58a964 | 2 | 1 |
| 116 | 0x58a968 | 0x58a980 | 4 | 2 |
| 117 | 0x58a984 | 0x58a9a8 | 1 | 0 |
| 118 | 0x58a36c | 0x58a3a8 | 1 | 2 |
| 119 | 0x58a3ac | 0x58a3bc | 1 | 1 |
| 120 | 0x58a3c0 | 0x58a3cc | 2 | 2 |
| 121 | 0x58a3d0 | 0x58a3d8 | 1 | 2 |
| 122 | 0x58a3dc | 0x58a3e4 | 1 | 2 |
| 123 | 0x58a3e8 | 0x58a3f8 | 1 | 2 |
| 124 | 0x58a3fc | 0x58a410 | 1 | 2 |
| 125 | 0x58a7a0 | 0x58a7a8 | 1 | 2 |
| 126 | 0x58a7f0 | 0x58a7f8 | 1 | 2 |
| 127 | 0x58a840 | 0x58a848 | 1 | 2 |
| 128 | 0x58a890 | 0x58a898 | 1 | 2 |
| 129 | 0x58a8e0 | 0x58a8e8 | 1 | 2 |
| 130 | 0x58a930 | 0x58a938 | 1 | 2 |
| 131 | 0x58aa08 | 0x58aa10 | 1 | 2 |
| 132 | 0x58aa44 | 0x58aa50 | 1 | 2 |
| 133 | 0x58aa50 | 0x58aa50 | 1 | 1 |
| 134 | 0x58aa14 | 0x58aa18 | 1 | 1 |
| 135 | 0x58a93c | 0x58a940 | 1 | 1 |
| 136 | 0x58a8ec | 0x58a8f0 | 1 | 1 |
| 137 | 0x58a89c | 0x58a8a0 | 1 | 1 |
| 138 | 0x58a84c | 0x58a850 | 1 | 1 |
| 139 | 0x58a7fc | 0x58a800 | 1 | 1 |
| 140 | 0x58a7ac | 0x58a7b0 | 1 | 1 |
| 141 | 0x58a414 | 0x58a418 | 1 | 1 |
| 142 | 0x58aa54 | 0x58aa60 | 10 | 1 |
| 143 | 0x58aa64 | 0x58aa68 | 2 | 1 |
| 144 | 0x58aa6c | 0x58aa80 | 2 | 2 |
| 145 | 0x58aa84 | 0x58aa94 | 1 | 1 |
| 146 | 0x58aa98 | 0x58aaa0 | 2 | 2 |
| 147 | 0x58aaa4 | 0x58aaac | 1 | 2 |
| 148 | 0x58ab80 | 0x58ab9c | 2 | 1 |
| 149 | 0x58abb4 | 0x58abbc | 3 | 2 |
| 150 | 0x58ac30 | 0x58ac38 | 1 | 1 |
| 151 | 0x58abc0 | 0x58abe4 | 1 | 1 |
| 152 | 0x58ac38 | 0x58ac38 | 2 | 2 |
| 153 | 0x58abe8 | 0x58ac04 | 1 | 2 |
| 154 | 0x58abac | 0x58abb0 | 1 | 1 |
| 155 | 0x58ac08 | 0x58ac28 | 1 | 2 |
| 156 | 0x58ac28 | 0x58ac28 | 1 | 1 |
| 157 | 0x58aba0 | 0x58aba8 | 3 | 1 |
| 158 | 0x58ac3c | 0x58ac44 | 1 | 2 |
| 159 | 0x58ac48 | 0x58ac50 | 1 | 1 |
| 160 | 0x58aab0 | 0x58aacc | 1 | 1 |
| 161 | 0x58aad4 | 0x58aad8 | 3 | 2 |
| 162 | 0x58aadc | 0x58aae4 | 1 | 2 |
| 163 | 0x58ab58 | 0x58ab60 | 1 | 1 |
| 164 | 0x58aae8 | 0x58ab0c | 1 | 1 |
| 165 | 0x58ab60 | 0x58ab60 | 2 | 2 |
| 166 | 0x58ab10 | 0x58ab2c | 1 | 2 |
| 167 | 0x58ab74 | 0x58ab74 | 1 | 1 |
| 168 | 0x58ab30 | 0x58ab50 | 1 | 2 |
| 169 | 0x58ab50 | 0x58ab50 | 1 | 1 |
| 170 | 0x58ab78 | 0x58ab7c | 3 | 1 |
| 171 | 0x58aad0 | 0x58aad0 | 2 | 1 |
| 172 | 0x58ab64 | 0x58ab6c | 1 | 2 |
| 173 | 0x58ab70 | 0x58ac5c | 1 | 1 |
| 174 | 0x58a9f0 | 0x58aa04 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 165 | **Edges:** 252

```mermaid
flowchart TD
    BB0["Block 0\n0x58a19c\n0x58a1db"]
    BB1["Block 1\n0x58a1dc\n0x58a1eb"]
    BB2["Block 2\n0x58a1ec\n0x58a1ef"]
    BB3["Block 3\n0x58a1f0\n0x58a20f"]
    BB4["Block 4\n0x58a210\n0x58a21b"]
    BB5["Block 5\n0x58a21c\n0x58a223"]
    BB6["Block 6\n0x58a224\n0x58a22f"]
    BB7["Block 7\n0x58a230\n0x58a257"]
    BB8["Block 8\n0x58a258\n0x58a277"]
    BB9["Block 9\n0x58a278\n0x58a29f"]
    BB10["Block 10\n0x58a2a0\n0x58a2ab"]
    BB11["Block 11\n0x58a2ac\n0x58a2b7"]
    BB12["Block 12\n0x58a2b8\n0x58a2c7"]
    BB13["Block 13\n0x58a2c8\n0x58a2df"]
    BB14["Block 14\n0x58a2e0\n0x58a2f7"]
    BB15["Block 15\n0x58a2f8\n0x58a30b"]
    BB16["Block 16\n0x58a30c\n0x58a31f"]
    BB17["Block 17\n0x58a320\n0x58a32b"]
    BB18["Block 18\n0x58a32c\n0x58a337"]
    BB19["Block 19\n0x58a338\n0x58a34b"]
    BB20["Block 20\n0x58a34c\n0x58a363"]
    BB21["Block 21\n0x58a364\n0x58a36b"]
    BB22["Block 22\n0x58a36c\n0x58a3ab"]
    BB23["Block 23\n0x58a3ac\n0x58a3bf"]
    BB24["Block 24\n0x58a3c0\n0x58a3cf"]
    BB25["Block 25\n0x58a3d0\n0x58a3db"]
    BB26["Block 26\n0x58a3dc\n0x58a3e7"]
    BB27["Block 27\n0x58a3e8\n0x58a3fb"]
    BB28["Block 28\n0x58a3fc\n0x58a413"]
    BB29["Block 29\n0x58a414\n0x58a41b"]
    BB30["Block 30\n0x58a41c\n0x58a44b"]
    BB31["Block 31\n0x58a44c\n0x58a45f"]
    BB32["Block 32\n0x58a460\n0x58a47f"]
    BB33["Block 33\n0x58a480\n0x58a48b"]
    BB34["Block 34\n0x58a48c\n0x58a493"]
    BB35["Block 35\n0x58a494\n0x58a49f"]
    BB36["Block 36\n0x58a4a0\n0x58a4c7"]
    BB37["Block 37\n0x58a4c8\n0x58a4e7"]
    BB38["Block 38\n0x58a4e8\n0x58a50f"]
    BB39["Block 39\n0x58a510\n0x58a51b"]
    BB40["Block 40\n0x58a51c\n0x58a527"]
    BB41["Block 41\n0x58a528\n0x58a52b"]
    BB42["Block 42\n0x58a52c\n0x58a54f"]
    BB43["Block 43\n0x58a550\n0x58a567"]
    BB44["Block 44\n0x58a568\n0x58a57f"]
    BB45["Block 45\n0x58a580\n0x58a587"]
    BB46["Block 46\n0x58a588\n0x58a5b7"]
    BB47["Block 47\n0x58a5b8\n0x58a5cb"]
    BB48["Block 48\n0x58a5cc\n0x58a5d7"]
    BB49["Block 49\n0x58a5d8\n0x58a5df"]
    BB50["Block 50\n0x58a5e0\n0x58a60f"]
    BB51["Block 51\n0x58a610\n0x58a623"]
    BB52["Block 52\n0x58a624\n0x58a643"]
    BB53["Block 53\n0x58a644\n0x58a64f"]
    BB54["Block 54\n0x58a650\n0x58a657"]
    BB55["Block 55\n0x58a658\n0x58a663"]
    BB56["Block 56\n0x58a664\n0x58a68b"]
    BB57["Block 57\n0x58a68c\n0x58a6ab"]
    BB58["Block 58\n0x58a6ac\n0x58a6d3"]
    BB59["Block 59\n0x58a6d4\n0x58a6df"]
    BB60["Block 60\n0x58a6e0\n0x58a6eb"]
    BB61["Block 61\n0x58a6ec\n0x58a6f7"]
    BB62["Block 62\n0x58a6f8\n0x58a707"]
    BB63["Block 63\n0x58a708\n0x58a71b"]
    BB64["Block 64\n0x58a71c\n0x58a733"]
    BB65["Block 65\n0x58a734\n0x58a73b"]
    BB66["Block 66\n0x58a73c\n0x58a747"]
    BB67["Block 67\n0x58a748\n0x58a74f"]
    BB68["Block 68\n0x58a750\n0x58a75b"]
    BB69["Block 69\n0x58a75c\n0x58a763"]
    BB70["Block 70\n0x58a764\n0x58a76f"]
    BB71["Block 71\n0x58a770\n0x58a777"]
    BB72["Block 72\n0x58a778\n0x58a783"]
    BB73["Block 73\n0x58a784\n0x58a78b"]
    BB74["Block 74\n0x58a78c\n0x58a797"]
    BB75["Block 75\n0x58a798\n0x58a79f"]
    BB76["Block 76\n0x58a7a0\n0x58a7ab"]
    BB77["Block 77\n0x58a7ac\n0x58a7b3"]
    BB78["Block 78\n0x58a7b4\n0x58a7bf"]
    BB79["Block 79\n0x58a7c0\n0x58a7c7"]
    BB80["Block 80\n0x58a7c8\n0x58a7d3"]
    BB81["Block 81\n0x58a7d4\n0x58a7db"]
    BB82["Block 82\n0x58a7dc\n0x58a7e7"]
    BB83["Block 83\n0x58a7e8\n0x58a7ef"]
    BB84["Block 84\n0x58a7f0\n0x58a7fb"]
    BB85["Block 85\n0x58a7fc\n0x58a803"]
    BB86["Block 86\n0x58a804\n0x58a80f"]
    BB87["Block 87\n0x58a810\n0x58a817"]
    BB88["Block 88\n0x58a818\n0x58a823"]
    BB89["Block 89\n0x58a824\n0x58a82b"]
    BB90["Block 90\n0x58a82c\n0x58a837"]
    BB91["Block 91\n0x58a838\n0x58a83f"]
    BB92["Block 92\n0x58a840\n0x58a84b"]
    BB93["Block 93\n0x58a84c\n0x58a853"]
    BB94["Block 94\n0x58a854\n0x58a85f"]
    BB95["Block 95\n0x58a860\n0x58a867"]
    BB96["Block 96\n0x58a868\n0x58a873"]
    BB97["Block 97\n0x58a874\n0x58a87b"]
    BB98["Block 98\n0x58a87c\n0x58a887"]
    BB99["Block 99\n0x58a888\n0x58a88f"]
    BB100["Block 100\n0x58a890\n0x58a89b"]
    BB101["Block 101\n0x58a89c\n0x58a8a3"]
    BB102["Block 102\n0x58a8a4\n0x58a8af"]
    BB103["Block 103\n0x58a8b0\n0x58a8b7"]
    BB104["Block 104\n0x58a8b8\n0x58a8c3"]
    BB105["Block 105\n0x58a8c4\n0x58a8cb"]
    BB106["Block 106\n0x58a8cc\n0x58a8d7"]
    BB107["Block 107\n0x58a8d8\n0x58a8df"]
    BB108["Block 108\n0x58a8e0\n0x58a8eb"]
    BB109["Block 109\n0x58a8ec\n0x58a8f3"]
    BB110["Block 110\n0x58a8f4\n0x58a8ff"]
    BB111["Block 111\n0x58a900\n0x58a907"]
    BB112["Block 112\n0x58a908\n0x58a913"]
    BB113["Block 113\n0x58a914\n0x58a91b"]
    BB114["Block 114\n0x58a91c\n0x58a927"]
    BB115["Block 115\n0x58a928\n0x58a92f"]
    BB116["Block 116\n0x58a930\n0x58a93b"]
    BB117["Block 117\n0x58a93c\n0x58a943"]
    BB118["Block 118\n0x58a944\n0x58a953"]
    BB119["Block 119\n0x58a954\n0x58a963"]
    BB120["Block 120\n0x58a964\n0x58a967"]
    BB121["Block 121\n0x58a968\n0x58a983"]
    BB122["Block 122\n0x58a984\n0x58a9ab"]
    BB123["Block 123\n0x58a9ac\n0x58a9b7"]
    BB124["Block 124\n0x58a9b8\n0x58a9bf"]
    BB125["Block 125\n0x58a9c0\n0x58a9cf"]
    BB126["Block 126\n0x58a9d0\n0x58a9df"]
    BB127["Block 127\n0x58a9e0\n0x58a9e3"]
    BB128["Block 128\n0x58a9e4\n0x58a9ef"]
    BB129["Block 129\n0x58a9f0\n0x58aa07"]
    BB130["Block 130\n0x58aa08\n0x58aa13"]
    BB131["Block 131\n0x58aa14\n0x58aa1b"]
    BB132["Block 132\n0x58aa1c\n0x58aa2b"]
    BB133["Block 133\n0x58aa2c\n0x58aa3b"]
    BB134["Block 134\n0x58aa3c\n0x58aa43"]
    BB135["Block 135\n0x58aa44\n0x58aa53"]
    BB136["Block 136\n0x58aa54\n0x58aa63"]
    BB137["Block 137\n0x58aa64\n0x58aa6b"]
    BB138["Block 138\n0x58aa6c\n0x58aa83"]
    BB139["Block 139\n0x58aa84\n0x58aa97"]
    BB140["Block 140\n0x58aa98\n0x58aaa3"]
    BB141["Block 141\n0x58aaa4\n0x58aaaf"]
    BB142["Block 142\n0x58aab0\n0x58aacf"]
    BB143["Block 143\n0x58aad0\n0x58aad3"]
    BB144["Block 144\n0x58aad4\n0x58aadb"]
    BB145["Block 145\n0x58aadc\n0x58aae7"]
    BB146["Block 146\n0x58aae8\n0x58ab0f"]
    BB147["Block 147\n0x58ab10\n0x58ab2f"]
    BB148["Block 148\n0x58ab30\n0x58ab57"]
    BB149["Block 149\n0x58ab58\n0x58ab63"]
    BB0 -->|"CONDITIONAL JUMP"| BB129
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB129
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB50
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"UNCONDITIONAL JUMP"| BB4
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB128
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB128
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB127
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB68
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB126
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB129
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB129
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB138
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB137
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB76
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB136
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"UNCONDITIONAL JUMP"| BB33
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB34
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB33
    BB39 -->|"CONDITIONAL JUMP"| BB37
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB35
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB48
    BB42 -->|"CONDITIONAL JUMP"| BB129
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB134
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB72
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB133
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB121
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB63
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"UNCONDITIONAL JUMP"| BB53
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB54
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB53
    BB59 -->|"CONDITIONAL JUMP"| BB57
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB55
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB121
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB121
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB120
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB119
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB119
    BB68 -->|"CONDITIONAL JUMP"| BB74
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB126
    BB70 -->|"CONDITIONAL JUMP"| BB78
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB119
    BB72 -->|"CONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB133
    BB74 -->|"CONDITIONAL JUMP"| BB82
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB126
    BB76 -->|"CONDITIONAL JUMP"| BB84
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB136
    BB78 -->|"CONDITIONAL JUMP"| BB86
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB119
    BB80 -->|"CONDITIONAL JUMP"| BB88
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB133
    BB82 -->|"CONDITIONAL JUMP"| BB90
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB126
    BB84 -->|"CONDITIONAL JUMP"| BB92
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB136
    BB86 -->|"CONDITIONAL JUMP"| BB94
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB119
    BB88 -->|"CONDITIONAL JUMP"| BB96
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB133
    BB90 -->|"CONDITIONAL JUMP"| BB98
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB126
    BB92 -->|"CONDITIONAL JUMP"| BB100
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB136
    BB94 -->|"CONDITIONAL JUMP"| BB102
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB119
    BB96 -->|"CONDITIONAL JUMP"| BB104
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB133
    BB98 -->|"CONDITIONAL JUMP"| BB106
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB126
    BB100 -->|"CONDITIONAL JUMP"| BB108
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB136
    BB102 -->|"CONDITIONAL JUMP"| BB110
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB119
    BB104 -->|"CONDITIONAL JUMP"| BB112
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB133
    BB106 -->|"CONDITIONAL JUMP"| BB114
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB126
    BB108 -->|"CONDITIONAL JUMP"| BB116
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB136
    BB110 -->|"CONDITIONAL JUMP"| BB118
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB119
    BB112 -->|"CONDITIONAL JUMP"| BB123
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB133
    BB114 -->|"CONDITIONAL JUMP"| BB125
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB126
    BB116 -->|"CONDITIONAL JUMP"| BB130
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB136
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB129
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"CONDITIONAL JUMP"| BB132
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB133
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB130 -->|"CONDITIONAL JUMP"| BB135
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB136
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB129
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB144
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB143
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB149
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB149 -->|"CONDITIONAL JUMP"| BB147
    MORE["... 15 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58a19c | 0x58a1db | 16 |
| 1 | 0x58a1dc | 0x58a1eb | 4 |
| 2 | 0x58a1ec | 0x58a1ef | 1 |
| 3 | 0x58a1f0 | 0x58a20f | 8 |
| 4 | 0x58a210 | 0x58a21b | 3 |
| 5 | 0x58a21c | 0x58a223 | 2 |
| 6 | 0x58a224 | 0x58a22f | 3 |
| 7 | 0x58a230 | 0x58a257 | 10 |
| 8 | 0x58a258 | 0x58a277 | 8 |
| 9 | 0x58a278 | 0x58a29f | 10 |
| 10 | 0x58a2a0 | 0x58a2ab | 3 |
| 11 | 0x58a2ac | 0x58a2b7 | 3 |
| 12 | 0x58a2b8 | 0x58a2c7 | 4 |
| 13 | 0x58a2c8 | 0x58a2df | 6 |
| 14 | 0x58a2e0 | 0x58a2f7 | 6 |
| 15 | 0x58a2f8 | 0x58a30b | 5 |
| 16 | 0x58a30c | 0x58a31f | 5 |
| 17 | 0x58a320 | 0x58a32b | 3 |
| 18 | 0x58a32c | 0x58a337 | 3 |
| 19 | 0x58a338 | 0x58a34b | 5 |
| 20 | 0x58a34c | 0x58a363 | 6 |
| 21 | 0x58a364 | 0x58a36b | 2 |
| 22 | 0x58a36c | 0x58a3ab | 16 |
| 23 | 0x58a3ac | 0x58a3bf | 5 |
| 24 | 0x58a3c0 | 0x58a3cf | 4 |
| 25 | 0x58a3d0 | 0x58a3db | 3 |
| 26 | 0x58a3dc | 0x58a3e7 | 3 |
| 27 | 0x58a3e8 | 0x58a3fb | 5 |
| 28 | 0x58a3fc | 0x58a413 | 6 |
| 29 | 0x58a414 | 0x58a41b | 2 |
| 30 | 0x58a41c | 0x58a44b | 12 |
| 31 | 0x58a44c | 0x58a45f | 5 |
| 32 | 0x58a460 | 0x58a47f | 8 |
| 33 | 0x58a480 | 0x58a48b | 3 |
| 34 | 0x58a48c | 0x58a493 | 2 |
| 35 | 0x58a494 | 0x58a49f | 3 |
| 36 | 0x58a4a0 | 0x58a4c7 | 10 |
| 37 | 0x58a4c8 | 0x58a4e7 | 8 |
| 38 | 0x58a4e8 | 0x58a50f | 10 |
| 39 | 0x58a510 | 0x58a51b | 3 |
| 40 | 0x58a51c | 0x58a527 | 3 |
| 41 | 0x58a528 | 0x58a52b | 1 |
| 42 | 0x58a52c | 0x58a54f | 9 |
| 43 | 0x58a550 | 0x58a567 | 6 |
| 44 | 0x58a568 | 0x58a57f | 6 |
| 45 | 0x58a580 | 0x58a587 | 2 |
| 46 | 0x58a588 | 0x58a5b7 | 12 |
| 47 | 0x58a5b8 | 0x58a5cb | 5 |
| 48 | 0x58a5cc | 0x58a5d7 | 3 |
| 49 | 0x58a5d8 | 0x58a5df | 2 |
| 50 | 0x58a5e0 | 0x58a60f | 12 |
| 51 | 0x58a610 | 0x58a623 | 5 |
| 52 | 0x58a624 | 0x58a643 | 8 |
| 53 | 0x58a644 | 0x58a64f | 3 |
| 54 | 0x58a650 | 0x58a657 | 2 |
| 55 | 0x58a658 | 0x58a663 | 3 |
| 56 | 0x58a664 | 0x58a68b | 10 |
| 57 | 0x58a68c | 0x58a6ab | 8 |
| 58 | 0x58a6ac | 0x58a6d3 | 10 |
| 59 | 0x58a6d4 | 0x58a6df | 3 |
| 60 | 0x58a6e0 | 0x58a6eb | 3 |
| 61 | 0x58a6ec | 0x58a6f7 | 3 |
| 62 | 0x58a6f8 | 0x58a707 | 4 |
| 63 | 0x58a708 | 0x58a71b | 5 |
| 64 | 0x58a71c | 0x58a733 | 6 |
| 65 | 0x58a734 | 0x58a73b | 2 |
| 66 | 0x58a73c | 0x58a747 | 3 |
| 67 | 0x58a748 | 0x58a74f | 2 |
| 68 | 0x58a750 | 0x58a75b | 3 |
| 69 | 0x58a75c | 0x58a763 | 2 |
| 70 | 0x58a764 | 0x58a76f | 3 |
| 71 | 0x58a770 | 0x58a777 | 2 |
| 72 | 0x58a778 | 0x58a783 | 3 |
| 73 | 0x58a784 | 0x58a78b | 2 |
| 74 | 0x58a78c | 0x58a797 | 3 |
| 75 | 0x58a798 | 0x58a79f | 2 |
| 76 | 0x58a7a0 | 0x58a7ab | 3 |
| 77 | 0x58a7ac | 0x58a7b3 | 2 |
| 78 | 0x58a7b4 | 0x58a7bf | 3 |
| 79 | 0x58a7c0 | 0x58a7c7 | 2 |
| 80 | 0x58a7c8 | 0x58a7d3 | 3 |
| 81 | 0x58a7d4 | 0x58a7db | 2 |
| 82 | 0x58a7dc | 0x58a7e7 | 3 |
| 83 | 0x58a7e8 | 0x58a7ef | 2 |
| 84 | 0x58a7f0 | 0x58a7fb | 3 |
| 85 | 0x58a7fc | 0x58a803 | 2 |
| 86 | 0x58a804 | 0x58a80f | 3 |
| 87 | 0x58a810 | 0x58a817 | 2 |
| 88 | 0x58a818 | 0x58a823 | 3 |
| 89 | 0x58a824 | 0x58a82b | 2 |
| 90 | 0x58a82c | 0x58a837 | 3 |
| 91 | 0x58a838 | 0x58a83f | 2 |
| 92 | 0x58a840 | 0x58a84b | 3 |
| 93 | 0x58a84c | 0x58a853 | 2 |
| 94 | 0x58a854 | 0x58a85f | 3 |
| 95 | 0x58a860 | 0x58a867 | 2 |
| 96 | 0x58a868 | 0x58a873 | 3 |
| 97 | 0x58a874 | 0x58a87b | 2 |
| 98 | 0x58a87c | 0x58a887 | 3 |
| 99 | 0x58a888 | 0x58a88f | 2 |
| 100 | 0x58a890 | 0x58a89b | 3 |
| 101 | 0x58a89c | 0x58a8a3 | 2 |
| 102 | 0x58a8a4 | 0x58a8af | 3 |
| 103 | 0x58a8b0 | 0x58a8b7 | 2 |
| 104 | 0x58a8b8 | 0x58a8c3 | 3 |
| 105 | 0x58a8c4 | 0x58a8cb | 2 |
| 106 | 0x58a8cc | 0x58a8d7 | 3 |
| 107 | 0x58a8d8 | 0x58a8df | 2 |
| 108 | 0x58a8e0 | 0x58a8eb | 3 |
| 109 | 0x58a8ec | 0x58a8f3 | 2 |
| 110 | 0x58a8f4 | 0x58a8ff | 3 |
| 111 | 0x58a900 | 0x58a907 | 2 |
| 112 | 0x58a908 | 0x58a913 | 3 |
| 113 | 0x58a914 | 0x58a91b | 2 |
| 114 | 0x58a91c | 0x58a927 | 3 |
| 115 | 0x58a928 | 0x58a92f | 2 |
| 116 | 0x58a930 | 0x58a93b | 3 |
| 117 | 0x58a93c | 0x58a943 | 2 |
| 118 | 0x58a944 | 0x58a953 | 4 |
| 119 | 0x58a954 | 0x58a963 | 4 |
| 120 | 0x58a964 | 0x58a967 | 1 |
| 121 | 0x58a968 | 0x58a983 | 7 |
| 122 | 0x58a984 | 0x58a9ab | 10 |
| 123 | 0x58a9ac | 0x58a9b7 | 3 |
| 124 | 0x58a9b8 | 0x58a9bf | 2 |
| 125 | 0x58a9c0 | 0x58a9cf | 4 |
| 126 | 0x58a9d0 | 0x58a9df | 4 |
| 127 | 0x58a9e0 | 0x58a9e3 | 1 |
| 128 | 0x58a9e4 | 0x58a9ef | 3 |
| 129 | 0x58a9f0 | 0x58aa07 | 6 |
| 130 | 0x58aa08 | 0x58aa13 | 3 |
| 131 | 0x58aa14 | 0x58aa1b | 2 |
| 132 | 0x58aa1c | 0x58aa2b | 4 |
| 133 | 0x58aa2c | 0x58aa3b | 4 |
| 134 | 0x58aa3c | 0x58aa43 | 2 |
| 135 | 0x58aa44 | 0x58aa53 | 4 |
| 136 | 0x58aa54 | 0x58aa63 | 4 |
| 137 | 0x58aa64 | 0x58aa6b | 2 |
| 138 | 0x58aa6c | 0x58aa83 | 6 |
| 139 | 0x58aa84 | 0x58aa97 | 5 |
| 140 | 0x58aa98 | 0x58aaa3 | 3 |
| 141 | 0x58aaa4 | 0x58aaaf | 3 |
| 142 | 0x58aab0 | 0x58aacf | 8 |
| 143 | 0x58aad0 | 0x58aad3 | 1 |
| 144 | 0x58aad4 | 0x58aadb | 2 |
| 145 | 0x58aadc | 0x58aae7 | 3 |
| 146 | 0x58aae8 | 0x58ab0f | 10 |
| 147 | 0x58ab10 | 0x58ab2f | 8 |
| 148 | 0x58ab30 | 0x58ab57 | 10 |
| 149 | 0x58ab58 | 0x58ab63 | 3 |
| 150 | 0x58ab64 | 0x58ab6f | 3 |
| 151 | 0x58ab70 | 0x58ab73 | 1 |
| 152 | 0x58ab74 | 0x58ab77 | 1 |
| 153 | 0x58ab78 | 0x58ab7f | 2 |
| 154 | 0x58ab80 | 0x58ab9f | 8 |
| 155 | 0x58aba0 | 0x58abab | 3 |
| 156 | 0x58abac | 0x58abb3 | 2 |
| 157 | 0x58abb4 | 0x58abbf | 3 |
| 158 | 0x58abc0 | 0x58abe7 | 10 |
| 159 | 0x58abe8 | 0x58ac07 | 8 |
| 160 | 0x58ac08 | 0x58ac2f | 10 |
| 161 | 0x58ac30 | 0x58ac3b | 3 |
| 162 | 0x58ac3c | 0x58ac47 | 3 |
| 163 | 0x58ac48 | 0x58ac53 | 3 |
| 164 | 0x58ac54 | 0x58ac5f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 23 | 27 |
| 22 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 43 | 48 |
| 42 | 49 |
| 41 | 50 |
| 40 | 51 |
| 39 | 52 |
| 38 | 53 |
| 37 | 54 |
| 37 | 55 |
| 36 | 56 |
| 34 | 57 |
| 0 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 66 | 71 |
| 65 | 72 |
| 64 | 73 |
| 63 | 74 |
| 62 | 75 |
| 61 | 76 |
| 60 | 77 |
| 60 | 78 |
| 59 | 79 |
| 0 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 87 | 91 |
| 86 | 92 |
| 0 | 93 |
| 93 | 94 |
| 0 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 103 | 106 |
| 102 | 107 |
| 101 | 108 |
| 100 | 109 |
| 99 | 110 |
| 98 | 111 |
| 97 | 112 |
| 96 | 113 |
| 96 | 114 |
| 95 | 115 |
| 0 | 116 |
| 116 | 117 |
| 0 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |
| 131 | 134 |
| 130 | 135 |
| 129 | 136 |
| 128 | 137 |
| 127 | 138 |
| 126 | 139 |
| 125 | 140 |
| 124 | 141 |
| 124 | 142 |
| 123 | 143 |
| 122 | 144 |
| 144 | 145 |
| 144 | 146 |
| 146 | 147 |
| 146 | 148 |
| 148 | 149 |
| 149 | 150 |
| 149 | 151 |
| 149 | 152 |
| 152 | 153 |
| 153 | 154 |
| 153 | 155 |
| 155 | 156 |
| 153 | 157 |
| 152 | 158 |
| 158 | 159 |
| 147 | 160 |
| 160 | 161 |
| 161 | 162 |
| 162 | 163 |
| 162 | 164 |
| 162 | 165 |
| 165 | 166 |
| 166 | 167 |
| 166 | 168 |
| 168 | 169 |
| 166 | 170 |
| 161 | 171 |
| 165 | 172 |
| 172 | 173 |
| 0 | 174 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 118, 80, 58, 18, 174, 16, 1 | out_edges=7 |
| jump_table_candidate | 0 | 0x58a1ec | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000093f, 8) |
| global_write | addr: (unique, 0x10000947, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000094f, 8) |
| global_write | addr: (unique, 0x10000957, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    JustGotInVehicleAsDriver["JustGotInVehicleAsDriver"]
    Service_caller["Service"]
    Service_caller --> JustGotInVehicleAsDriver
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotInVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotInVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotInVehicleAsDriver -->|"call"| None_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    JustGotInVehicleAsDriver -->|"call"| IsSoundBankLoaded_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| CancelSoundsInBankSlot_callee
    LoadSoundBank_callee["LoadSoundBank"]
    JustGotInVehicleAsDriver -->|"call"| LoadSoundBank_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| CancelSoundsInBankSlot_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| CancelSoundsInBankSlot_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotInVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotInVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotInVehicleAsDriver -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| CancelSoundsInBankSlot_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| CancelSoundsInBankSlot_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotInVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotInVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotInVehicleAsDriver -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    JustGotInVehicleAsDriver -->|"call"| IsSoundBankLoaded_callee
    LoadSoundBank_callee["LoadSoundBank"]
    JustGotInVehicleAsDriver -->|"call"| LoadSoundBank_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    RequestBankSlot_callee["RequestBankSlot"]
    JustGotInVehicleAsDriver -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    JustGotInVehicleAsDriver -->|"call"| IsSoundBankLoaded_callee
    LoadSoundBank_callee["LoadSoundBank"]
    JustGotInVehicleAsDriver -->|"call"| LoadSoundBank_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotInVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotInVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotInVehicleAsDriver -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    JustGotInVehicleAsDriver -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    JustGotInVehicleAsDriver -->|"call"| StopSound_callee
    None_callee[""]
    JustGotInVehicleAsDriver -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEVehicleAudioEntity` | `0x589b78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a240` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a248` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58a288` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58a2d4` | No | Yes | IsSoundBankLoaded |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x58a2ec` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x58a308` | No | Yes | CancelSoundsInBankSlot |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x58a31c` | No | Yes | LoadSoundBank |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58a33c` | No | No |  |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x58a3a0` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x58a3bc` | No | Yes | CancelSoundsInBankSlot |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58a3ec` | No | No |  |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x58a440` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x58a45c` | No | Yes | CancelSoundsInBankSlot |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a4b0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a4b8` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58a4f8` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58a558` | No | No |  |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x58a5ac` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x58a5c8` | No | Yes | CancelSoundsInBankSlot |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x58a604` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x58a620` | No | Yes | CancelSoundsInBankSlot |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58a674` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58a67c` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58a6bc` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58a70c` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58a960` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58a978` | No | Yes | IsSoundBankLoaded |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x58a9a8` | No | Yes | LoadSoundBank |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58a9dc` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58aa38` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58aa60` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58aa78` | No | Yes | IsSoundBankLoaded |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x58aa94` | No | Yes | LoadSoundBank |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58aaf8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58ab00` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58ab40` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58abd0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58abd8` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58ac18` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8770d8` | — | — | INDIRECTION | No | Yes |
| `0x8c9f98` | — | — | DATA | No | Yes |
| `0x589cbc` | CAEVehicleAudioEntity::Service | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::JustGotInVehicleAsDriver | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
