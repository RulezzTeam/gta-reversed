# Function: `UpdateParameters`

> **Qualified Name:** `CAEScriptAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580c14` |
| **Signature** | `void UpdateParameters(CAEScriptAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 212 |
| **Body Range** | `0x580c14` .. `0x580f63` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:89
DWARF DIE: 8ec376
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEScriptAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x580c14
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void UpdateParameters(CAEScriptAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: PlayResidentSoundEvent @ 0x580a30 | CAEScriptAudioEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: PlayMissionBankSound @ 0x580f64 | CAEScriptAudioEntity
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
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:89
   DWARF DIE: 8ec376
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEScriptAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEScriptAudioEntity::UpdateParameters(CAEScriptAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  uint uVar1;
  RwV3d *pRVar2;
  int iVar3;
  char cVar4;
  uint32 uVar5;
  Int32 IVar6;
  CPhysical *pCVar7;
  CMatrix *pCVar8;
  CAESound **ppCVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  RwV3d local_b0;
  
                    /* Unresolved local var: Int32 CurrentTimeMs@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: float fOldEmittedVolume@[???]
                       Unresolved local var: float fOldFrequencyScaling@[???]
                       Unresolved local var: CVector vNull@[???] */
  local_b0.x = -1000.0;
  local_b0.y = -1000.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.z = -1000.0;
  if (pSound != (CAESound *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
    ppCVar9 = &this->m_MissionSlotSettings[0].pSound;
    lVar10 = -1;
    do {
      uVar5 = CTimer::m_snTimeInMilliseconds;
      if (*ppCVar9 == pSound) {
        if (PlayTime == -1) {
          *ppCVar9 = (CAESound *)0x0;
          return;
        }
        pCVar7 = (CPhysical *)ppCVar9[-1];
        if (pCVar7 != (CPhysical *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pCVar7->super_CEntity).super_CPlaceable.m_pMat;
          pRVar2 = (RwV3d *)&(pCVar7->super_CEntity).super_CPlaceable.m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pRVar2 = (RwV3d *)&pCVar8->tx;
          }
          CAESound::SetPosition(pSound,(CVector)*pRVar2);
        }
      }
      else {
        iVar3 = pSound->m_AudioEvent;
        if (iVar3 < 0x45e) {
          if (iVar3 < 0x43e) {
            if (iVar3 == 0x68) {
              if (this->m_nLastMiniGameLoopTriggerTimeMs + 300 < CTimer::m_snTimeInMilliseconds) {
                CAESound::StopSoundAndForget(pSound);
                this->m_nLastMiniGameLoopTriggerTimeMs = 0;
                PlayResidentSoundEvent
                          (this,0x28,0x2c,2,0x3fd,&pSound->m_Position,
                           (CPhysical *)pSound->m_pPhysicalEntity,-12.0,1.0,0,2.5);
              }
              else {
                pSound->m_EmittedVolume = this->m_fCraneVolume;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
                pSound->m_RelativeFrequency = this->m_fCraneFrequencyScaling;
              }
            }
            else if (iVar3 == 0x412) goto LAB_00580d84;
          }
          else if (iVar3 == 0x43e) {
            if (this->m_nLastMiniGameLoopTriggerTimeMs + 0x1194 < CTimer::m_snTimeInMilliseconds) {
              if (pSound->m_EmittedVolume <= -40.0) {
                CAESound::StopSoundAndForget(pSound);
                this->m_nLastMiniGameLoopTriggerTimeMs = 0;
              }
              else {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                pSound->m_EmittedVolume = pSound->m_EmittedVolume + -0.1;
              }
              if (0.0 < pSound->m_RelativeFrequency) {
                fVar12 = pSound->m_RelativeFrequency + -0.001;
                if (fVar12 <= 0.0) {
                  fVar12 = 0.0;
                }
                pSound->m_RelativeFrequency = fVar12;
              }
            }
            if ((this->m_nLastMiniGameLoopTriggerTimeMs + 0x12c0 < uVar5) &&
               (this->m_bMiniGameOneShotTriggered == '\0')) {
              IVar6 = CAEAudioUtility::GetRandomNumberInRange(1,3);
              PlayMissionBankSound
                        (this,0x488,(CVector *)&local_b0,(CPhysical *)0x0,(Int16)IVar6,'\x03','\0',
                         0.0,2.0,1.0);
              this->m_bMiniGameOneShotTriggered = '\x01';
            }
          }
          else if (iVar3 == 0x459) {
            fVar12 = this->m_fMissionSoundEnvelopePhase;
            cVar4 = CAEAudioEntity::m_pAudioEventVolumes[0x459];
            goto LAB_00580e00;
          }
        }
        else if (iVar3 < 0x48f) {
          if (iVar3 == 0x45e) {
            fVar12 = this->m_fMissionSoundEnvelopePhase;
            cVar4 = CAEAudioEntity::m_pAudioEventVolumes[0x45e];
LAB_00580e00:
            fVar11 = (float)(int)cVar4;
            if (fVar12 == 1.0) {
                    /* Begin: inline float GetEmittedVolume(CAESound * this) */
              if (pSound->m_EmittedVolume < fVar11) {
                fVar12 = (float)NEON_fminnm(pSound->m_EmittedVolume + 0.1,fVar11);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                pSound->m_EmittedVolume = fVar12;
              }
            }
            else if (fVar12 == 2.0) {
                    /* Begin: inline float GetEmittedVolume(CAESound * this) */
              if (pSound->m_EmittedVolume <= fVar11 + -18.0) {
                CAESound::StopSoundAndForget(pSound);
              }
              else {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                pSound->m_EmittedVolume = pSound->m_EmittedVolume + -0.1;
              }
            }
          }
          else if (iVar3 == 0x47b) {
            uVar1 = this->m_nLastMiniGameLoopTriggerTimeMs + 500;
            goto joined_r0x00580d4c;
          }
        }
        else if ((iVar3 == 0x499) || (iVar3 == 0x48f)) {
LAB_00580d84:
          uVar1 = this->m_nLastMiniGameLoopTriggerTimeMs + 300;
joined_r0x00580d4c:
          if (uVar1 < CTimer::m_snTimeInMilliseconds) {
            CAESound::StopSoundAndForget(pSound);
            this->m_nLastMiniGameLoopTriggerTimeMs = 0;
          }
        }
      }
      lVar10 = lVar10 + 1;
      ppCVar9 = ppCVar9 + 6;
    } while (lVar10 < 3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580c14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x580c58` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2 | `0x580c58` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 3 | `0x580c58` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 4 | `0x580c5c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 5 | `0x580c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x580c60` | **CBRANCH** | `` | `(ram, 0x580f34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x580c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x580c9c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x580c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x580ca0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 11 | `0x580cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 12 | `0x580cbc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x580cbc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x580cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x580cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x580cbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x580cbc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x580cbc` | **COPY** | `(unique, 0x10000272, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 19 | `0x580cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 20 | `0x580cc4` | **CBRANCH** | `` | `(ram, 0x580cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x580cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x580cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x580cd4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x45e, 4)` | Signed integer less-than (<) |
| 24 | `0x580cd4` | **CBRANCH** | `` | `(ram, 0x580d28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 25 | `0x580cdc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x43e, 4)` | Signed integer less-than (<) |
| 26 | `0x580cdc` | **CBRANCH** | `` | `(ram, 0x580d54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x580ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x68, 4)` | Integer equality comparison (==) |
| 28 | `0x580ce4` | **CBRANCH** | `` | `(ram, 0x580da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x580ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x412, 4)` | Integer equality comparison (==) |
| 30 | `0x580cec` | **CBRANCH** | `` | `(ram, 0x580d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x580cf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 32 | `0x580cf4` | **CBRANCH** | `` | `(ram, 0x580f30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x580cf8` | **LOAD** | `(unique, 0x10000286, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 34 | `0x580cf8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x580cf8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 36 | `0x580cfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x580cfc` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x580d00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x580d00` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x580d00` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x580d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x580d04` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x580d04` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x580d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x580d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x580d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x580d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x580d14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000276, 8), (unique, 0x1000027e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x580d14` | **COPY** | `(unique, 0x10000276, 8)` | `(unique, 0x1000028e, 8)` | Direct copy/assignment of a value |
| 50 | `0x580d14` | **COPY** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000296, 8)` | Direct copy/assignment of a value |
| 51 | `0x580d14` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x580d14` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x580d1c` | **LOAD** | `(unique, 0x100000eb, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 54 | `0x580d20` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x1000029e, 12)` | Direct function call |
| 55 | `0x580d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x580d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x580d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x580d20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x580d20` | **CAST** | `(unique, 0x1000029e, 12)` | `(unique, 0x100000eb, 12)` | Type cast without changing bit representation |
| 60 | `0x580d24` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 61 | `0x580d2c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x48f, 4)` | Signed integer less-than (<) |
| 62 | `0x580d2c` | **CBRANCH** | `` | `(ram, 0x580d74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x580d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x45e, 4)` | Integer equality comparison (==) |
| 64 | `0x580d34` | **CBRANCH** | `` | `(ram, 0x580df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x580d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x47b, 4)` | Integer equality comparison (==) |
| 66 | `0x580d3c` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x580d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x580d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x580d44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Integer addition |
| 70 | `0x580d4c` | **INT_LESS** | `(unique, 0x10000239, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 71 | `0x580d4c` | **CBRANCH** | `` | `(ram, 0x580d94, 1), (unique, 0x10000239, 1)` | Conditional branch based on boolean condition |
| 72 | `0x580d4c` | **MULTIEQUAL** | `(unique, 0x22f00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x580d54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x43e, 4)` | Integer equality comparison (==) |
| 74 | `0x580d58` | **CBRANCH** | `` | `(ram, 0x580e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x580d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x459, 4)` | Integer equality comparison (==) |
| 76 | `0x580d60` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x580d68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x580d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x580d6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x459, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x580d6c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x580d70` | **BRANCH** | `` | `(ram, 0x580e00, 1)` | Unconditional jump to target address |
| 82 | `0x580d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x499, 4)` | Integer equality comparison (==) |
| 83 | `0x580d78` | **CBRANCH** | `` | `(ram, 0x580d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x580d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x48f, 4)` | Integer equality comparison (==) |
| 85 | `0x580d80` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x580d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x580d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x580d88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 89 | `0x580d98` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x580d98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x580d98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x580d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x580d98` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x580d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x580d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x580d9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x580d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x580da0` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 99 | `0x580da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x580da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x580da8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 102 | `0x580db0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 103 | `0x580db0` | **CBRANCH** | `` | `(ram, 0x580e7c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 104 | `0x580db8` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x580db8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x580db8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x580db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x580db8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x580dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x580dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x580dbc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x580dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x580dc0` | **LOAD** | `(unique, 0x100002b6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x580dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x580dc0` | **CAST** | `(register, 0x4030, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 116 | `0x580dec` | **CALL** | `` | `(ram, 0x580a30, 8), (register, 0x4000, 8), (const, 0x28, 2), (const, ...` | Direct function call |
| 117 | `0x580dec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x580dec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x580dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x580dec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x580df0` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 122 | `0x580df8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x580df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x580dfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x45e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x580dfc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x580e00` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x580e00` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x580e00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 129 | `0x580e04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 130 | `0x580e04` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 131 | `0x580e08` | **CBRANCH** | `` | `(ram, 0x580e54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 132 | `0x580e0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x580e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x580e10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 135 | `0x580e14` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x580e18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 137 | `0x580e1c` | **CALLOTHER** | `(unique, 0x100002b2, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 138 | `0x580e1c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| 139 | `0x580e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x580e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x580e20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x580e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x580e24` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 144 | `0x580e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x580e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x580e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1194, 4)` | Integer addition |
| 147 | `0x580e38` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 148 | `0x580e38` | **CBRANCH** | `` | `(ram, 0x580eb8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 149 | `0x580e3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x580e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x580e44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc2200000, 4)` | Floating-point less-than-or-equal |
| 152 | `0x580e44` | **CBRANCH** | `` | `(ram, 0x580e90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x580e48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 154 | `0x580e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 155 | `0x580e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x580e4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x580e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x580e50` | **BRANCH** | `` | `(ram, 0x580e9c, 1)` | Unconditional jump to target address |
| 159 | `0x580e54` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 160 | `0x580e58` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 161 | `0x580e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x580e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x580e60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1900000, 4)` | Floating-point addition |
| 164 | `0x580e68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 165 | `0x580e68` | **CBRANCH** | `` | `(ram, 0x580f14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x580e6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 167 | `0x580e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 168 | `0x580e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x580e74` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x580e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x580e78` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 172 | `0x580e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x580e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x580e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 175 | `0x580e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x580e80` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x580e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x580e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x580e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x580e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 181 | `0x580e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x580e88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x580e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x580e8c` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 185 | `0x580e94` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 186 | `0x580e94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x580e94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x580e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x580e94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x580e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x580e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x580e98` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x580e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x580e9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x580e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x580e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x580e9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x580e9c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x580e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x580ea4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 201 | `0x580ea4` | **CBRANCH** | `` | `(ram, 0x580eb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x580ea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xba83126f, 4)` | Floating-point addition |
| 203 | `0x580eb0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 204 | `0x580eb0` | **CBRANCH** | `` | `(ram, 0x580eb4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x580eb0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x580eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x580eb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x580eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x580eb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x580eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x580eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x580eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x580eb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x580eb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x580eb8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x580eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x580ebc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c0, 4)` | Integer addition |
| 218 | `0x580ec4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000272, 4)` | Unsigned integer less-than (<) |
| 219 | `0x580ec4` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 220 | `0x580ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x580ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x580ecc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 223 | `0x580ecc` | **CBRANCH** | `` | `(ram, 0x580f1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x580ed8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3, 4)` | Direct function call |
| 225 | `0x580ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x580ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x580ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x580ed8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x580f04` | **CALL** | `` | `(ram, 0x580f64, 8), (register, 0x4000, 8), (const, 0x488, 2), (unique...` | Direct function call |
| 230 | `0x580f04` | **SUBPIECE** | `(register, 0x4020, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x580f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x580f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x580f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x580f04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x580f04` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 236 | `0x580f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 237 | `0x580f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x580f0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x580f0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x580f10` | **BRANCH** | `` | `(ram, 0x580f1c, 1)` | Unconditional jump to target address |
| 241 | `0x580f18` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 242 | `0x580f18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x580f18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x580f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x580f18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x580f1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 247 | `0x580f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x580f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x580f1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x580f1c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x580f24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x580f28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 253 | `0x580f28` | **CBRANCH** | `` | `(ram, 0x580cbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x580f30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 255 | `0x580f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x580f30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x580f34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x580f34` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x580f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x580f60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 261 | `0x580f60` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 262 | `0x580f60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 263 | `0x580f60` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 264 | `0x580f60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 663 | 1565 | 902 |
| fVar12 | (register, 0x5000, 4) | ? | — | 639 | 1565 | 926 |
| fVar12 | (register, 0x5000, 4) | ? | — | 657 | 1565 | 908 |
| fVar12 | (register, 0x5000, 4) | ? | — | 500 | 2731 | 2231 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2219 | 2262 | 43 |
| fVar12 | (register, 0x5020, 4) | ? | — | 445 | 2219 | 1774 |
| fVar12 | (register, 0x5020, 4) | ? | — | 795 | 2219 | 1424 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2315 | 2720 | 405 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2304 | 2315 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2304 | 2312 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2311 | 2312 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2309 | 2310 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2310 | 2312 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2305 | 2313 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2313 | 2314 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2306 | 2314 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2306 | 2307 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2307 | 2312 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2308 | 2312 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2312 | 2315 | 3 |
| PlayTime | (register, 0x4010, 2) | ? | — | 826 | 826 | 0 |
| pSound | (register, 0x4008, 8) | ? | — | 70 | 2701 | 2631 |
| this | (register, 0x4000, 8) | ? | — | 406 | 2704 | 2298 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 789 | 2707 | 1918 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 775 | 2707 | 1932 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 333 | 2707 | 2374 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1082 | 2303 | 1221 |
| pRVar2 | (unique, 0x10000276, 8) | ? | — | 1082 | 2724 | 1642 |
| pRVar2 | (unique, 0x1000027e, 8) | ? | — | 1082 | 2725 | 1643 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 159 | 819 | 660 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 1431 | 2231 | 800 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 451 | 2231 | 1780 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 801 | 2231 | 1430 |
| uVar5 | (unique, 0x10000272, 4) | ? | — | 684 | 2723 | 2039 |
| IVar6 | (register, 0x4000, 4) | ? | — | 696 | 1341 | 645 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 830 | 2726 | 1896 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 833 | 2679 | 1846 |
| ppCVar9 | (unique, 0x23700, 8) | ? | — | 1524 | 2708 | 1184 |
| ppCVar9 | (unique, 0x23700, 8) | ? | — | 1524 | 2705 | 1181 |
| ppCVar9 | (register, 0x40b0, 8) | ? | — | 147 | 2705 | 2558 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 218 | 1526 | 1308 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 218 | 1526 | 1308 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 122 | 1526 | 1404 |
| fVar11 | (register, 0x5000, 4) | ? | — | 466 | 2244 | 1778 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayTime | typedef Int16 sword | 1 |
| pSound | CAESound * | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | 0x580eb4 | STORE@0x580eb4 |
| fVar12 | (register, 0x5020, 4) | 0x580e00 | FLOAT_EQUAL@0x580e00, FLOAT_EQUAL@0x580e54 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x580cbc | INDIRECT@0x580d20, INDIRECT@0x580e94, MULTIEQUAL@0x580e9c, MULTIEQUAL@0x580eb8, INDIREC... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x580e9c | MULTIEQUAL@0x580eb8, MULTIEQUAL@0x580eb8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x580eb8 | INDIRECT@0x580ed8, MULTIEQUAL@0x580f1c, MULTIEQUAL@0x580f1c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x580f1c | MULTIEQUAL@0x580cbc |
| uVar1 | (unique, 0x22f00, 4) | 0x580d4c | INT_LESS@0x580d4c |
| pRVar2 | (unique, 0x3b500, 8) | 0x580d14 | LOAD@0x580d1c |
| cVar4 | (unique, 0x4ab00, 1) | 0x580e00 | INT_SEXT@0x580e04 |
| ppCVar9 | (register, 0x40b0, 8) | 0x580cbc | LOAD@0x580cbc, STORE@0x580f30, PTRADD@0x580cf8, PTRADD@0x580f24 |
| lVar10 | (register, 0x40b8, 8) | 0x580cbc | INT_ADD@0x580f1c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 161

## Decompiler AST

Nodes: 580 | Edges: 579

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x580c14 | — |
| block_1 | BlockNode | B1 | 0x580c64 | — |
| block_2 | BlockNode | B2 | 0x580cbc | — |
| block_3 | BlockNode | B3 | 0x580cf4 | — |
| block_4 | BlockNode | B4 | 0x580f30 | — |
| block_5 | BlockNode | B5 | 0x580cf8 | — |
| block_6 | BlockNode | B6 | 0x580d00 | — |
| block_7 | BlockNode | B7 | 0x580d14 | — |
| block_8 | BlockNode | B8 | 0x580d14 | — |
| block_9 | BlockNode | B9 | 0x580cc8 | — |
| block_10 | BlockNode | B10 | 0x580d28 | — |
| block_11 | BlockNode | B11 | 0x580d74 | — |
| block_12 | BlockNode | B12 | 0x580d7c | — |
| block_13 | BlockNode | B13 | 0x580d30 | — |
| block_14 | BlockNode | B14 | 0x580df4 | — |
| block_15 | BlockNode | B15 | 0x580d38 | — |
| block_16 | BlockNode | B16 | 0x580d40 | — |
| block_17 | BlockNode | B17 | 0x580cd8 | — |
| block_18 | BlockNode | B18 | 0x580d54 | — |
| block_19 | BlockNode | B19 | 0x580e28 | — |
| block_20 | BlockNode | B20 | 0x580e3c | — |
| block_21 | BlockNode | B21 | 0x580e90 | — |
| block_22 | BlockNode | B22 | 0x580e48 | — |
| block_23 | BlockNode | B23 | 0x580e9c | — |
| block_24 | BlockNode | B24 | 0x580ea8 | — |
| block_25 | BlockNode | B25 | 0x580eb0 | — |
| block_26 | BlockNode | B26 | 0x580eb4 | — |
| block_27 | BlockNode | B27 | 0x580eb8 | — |
| block_28 | BlockNode | B28 | 0x580ec8 | — |
| block_29 | BlockNode | B29 | 0x580ed0 | — |
| block_30 | BlockNode | B30 | 0x580d5c | — |
| block_31 | BlockNode | B31 | 0x580d64 | — |
| block_32 | BlockNode | B32 | 0x580e00 | — |
| block_33 | BlockNode | B33 | 0x580e54 | — |
| block_34 | BlockNode | B34 | 0x580e5c | — |
| block_35 | BlockNode | B35 | 0x580f14 | — |
| block_36 | BlockNode | B36 | 0x580e6c | — |
| block_37 | BlockNode | B37 | 0x580e0c | — |
| block_38 | BlockNode | B38 | 0x580e18 | — |
| block_39 | BlockNode | B39 | 0x580ce0 | — |
| block_40 | BlockNode | B40 | 0x580da4 | — |
| block_41 | BlockNode | B41 | 0x580e7c | — |
| block_42 | BlockNode | B42 | 0x580db4 | — |
| block_43 | BlockNode | B43 | 0x580ce8 | — |
| block_44 | BlockNode | B44 | 0x580d84 | — |
| block_45 | BlockNode | B45 | 0x580d4c | — |
| block_46 | BlockNode | B46 | 0x580d94 | — |
| block_47 | BlockNode | B47 | 0x580f1c | — |
| block_48 | BlockNode | B48 | 0x580f34 | — |
| stmt_0 | StmtNode | assignment | 0x580c14 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x580c58 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x580c58 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x580c58 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x580c5c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x580c60 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x580c60 | 6 |
| expr_13 | ExprNode | None (ram, 0x580f34, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x580c98 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x580c9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x580c9c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x580ca0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | load | 0x580cbc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x580cbc | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x580cbc | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x580cbc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x580cbc | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x580cbc | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x580cbc | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x580cbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000272, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x580cc0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x580cc4 | 20 |
| expr_41 | ExprNode | None (ram, 0x580cf4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x580cc8 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x580cc8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x580cd4 | 23 |
| expr_47 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x45e, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x580cd4 | 24 |
| expr_49 | ExprNode | None (ram, 0x580d28, 1), (unique, 0x2800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x580cdc | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x43e, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x580cdc | 26 |
| expr_53 | ExprNode | None (ram, 0x580d54, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x580ce0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x68, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x580ce4 | 28 |
| expr_57 | ExprNode | None (ram, 0x580da4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x580ce8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x412, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x580cec | 30 |
| expr_61 | ExprNode | None (ram, 0x580d84, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x580cf4 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x580cf4 | 32 |
| expr_65 | ExprNode | None (ram, 0x580f30, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x580cf8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000286, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x580cf8 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_70 | StmtNode | assignment | 0x580cf8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x10000286, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x580cfc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x580cfc | 37 |
| expr_75 | ExprNode | None (ram, 0x580f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x580d00 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x580d00 | 39 |
| expr_79 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x580d00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x580d00 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x580d04 | 42 |
| expr_85 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x580d04 | 43 |
| expr_87 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x580d04 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x580d0c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x580d10 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x580d14 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x580d14 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x580d14 | 49 |
| expr_99 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x580d14 | 50 |
| expr_101 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000296, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x580d14 | 51 |
| expr_103 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x580d14 | 52 |
| expr_105 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x580d1c | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | call | 0x580d20 | 54 |
| expr_109 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x1000029e, 12) | — | — |
| stmt_110 | StmtNode | assignment | 0x580d20 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x372, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x580d20 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x372, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x580d20 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x372, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x580d20 | 58 |
| expr_117 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x372, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x580d20 | 59 |
| expr_119 | ExprNode | (unique, 0x1000029e, 12) (unique, 0x100000eb, 12) | — | — |
| stmt_120 | StmtNode | branch | 0x580d24 | 60 |
| expr_121 | ExprNode | None (ram, 0x580f1c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x580d2c | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x48f, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x580d2c | 62 |
| expr_125 | ExprNode | None (ram, 0x580d74, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x580d30 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x45e, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x580d34 | 64 |
| expr_129 | ExprNode | None (ram, 0x580df4, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x580d38 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x47b, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x580d3c | 66 |
| expr_133 | ExprNode | None (ram, 0x580f1c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x580d40 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x580d40 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x580d44 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1f4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x580d4c | 70 |
| expr_141 | ExprNode | (unique, 0x10000239, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x580d4c | 71 |
| expr_143 | ExprNode | None (ram, 0x580d94, 1), (unique, 0x10000239, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x580d4c | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x580d54 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x43e, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x580d58 | 74 |
| expr_149 | ExprNode | None (ram, 0x580e28, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x580d5c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x459, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x580d60 | 76 |
| expr_153 | ExprNode | None (ram, 0x580f1c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x580d68 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x580d68 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x580d6c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x459, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x580d6c | 80 |
| expr_161 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x580d70 | 81 |
| expr_163 | ExprNode | None (ram, 0x580e00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x580d74 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x499, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x580d78 | 83 |
| expr_167 | ExprNode | None (ram, 0x580d84, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x580d7c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x48f, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x580d80 | 85 |
| expr_171 | ExprNode | None (ram, 0x580f1c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x580d84 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x580d84 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x580d88 | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_178 | StmtNode | call | 0x580d98 | 89 |
| expr_179 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x580d98 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x580d98 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x580d98 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x580d98 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x15f, 4) | — | — |
| stmt_188 | StmtNode | store | 0x580d9c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x580d9c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x580d9c | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x162, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x580d9c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x580da0 | 98 |
| expr_197 | ExprNode | None (ram, 0x580f1c, 1) | — | — |
| stmt_198 | StmtNode | load | 0x580da4 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x580da4 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x580da8 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x580db0 | 102 |
| expr_205 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x580db0 | 103 |
| expr_207 | ExprNode | None (ram, 0x580e7c, 1), (unique, 0x2000, 1) | — | — |
| stmt_208 | StmtNode | call | 0x580db8 | 104 |
| expr_209 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x580db8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x17c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x580db8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x17c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x580db8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x580db8 | 108 |
| expr_217 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17c, 4) | — | — |
| stmt_218 | StmtNode | store | 0x580dbc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x580dbc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x580dbc | 111 |
| expr_223 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x580dbc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_226 | StmtNode | load | 0x580dc0 | 113 |
| expr_227 | ExprNode | (unique, 0x100002b6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x580dc0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x580dc0 | 115 |
| expr_231 | ExprNode | (register, 0x4030, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_232 | StmtNode | call | 0x580dec | 116 |
| expr_233 | ExprNode | None (ram, 0x580a30, 8), (register, 0x4000, 8), (const, 0x28, 2), (const, 0x2... | — | — |
| stmt_234 | StmtNode | assignment | 0x580dec | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x196, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x580dec | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x196, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x580dec | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x196, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x580dec | 120 |
| expr_241 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x196, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x580df0 | 121 |
| expr_243 | ExprNode | None (ram, 0x580f1c, 1) | — | — |
| stmt_244 | StmtNode | load | 0x580df8 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x580df8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x580dfc | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x45e, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | load | 0x580dfc | 125 |
| expr_251 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x580e00 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x580e00 | 127 |
| expr_255 | ExprNode | (unique, 0x4ab00, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x580e00 | 128 |
| expr_257 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x580e04 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x580e04 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x580e08 | 131 |
| expr_263 | ExprNode | None (ram, 0x580e54, 1), (register, 0x101, 1) | — | — |
| stmt_264 | StmtNode | load | 0x580e0c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x580e0c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x580e10 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x580e14 | 135 |
| expr_271 | ExprNode | None (ram, 0x580f1c, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x580e18 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_274 | StmtNode | call | 0x580e1c | 137 |
| expr_275 | ExprNode | (unique, 0x100002b2, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x580e1c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b2, 4) | — | — |
| stmt_278 | StmtNode | store | 0x580e20 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x580e20 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x580e20 | 141 |
| expr_283 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x580e20 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x580e24 | 143 |
| expr_287 | ExprNode | None (ram, 0x580f1c, 1) | — | — |
| stmt_288 | StmtNode | load | 0x580e28 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x580e28 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x580e30 | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1194, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x580e38 | 147 |
| expr_295 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x580e38 | 148 |
| expr_297 | ExprNode | None (ram, 0x580eb8, 1), (unique, 0x2000, 1) | — | — |
| stmt_298 | StmtNode | load | 0x580e3c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x580e3c | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x580e44 | 151 |
| expr_303 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc2200000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x580e44 | 152 |
| expr_305 | ExprNode | None (ram, 0x580e90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x580e48 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_308 | StmtNode | store | 0x580e4c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x580e4c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x267, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x580e4c | 156 |
| expr_313 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x267, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x580e4c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x580e50 | 158 |
| expr_317 | ExprNode | None (ram, 0x580e9c, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x580e54 | 159 |
| expr_319 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x580e58 | 160 |
| expr_321 | ExprNode | None (ram, 0x580f1c, 1), (register, 0x101, 1) | — | — |
| stmt_322 | StmtNode | load | 0x580e5c | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x580e5c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x580e60 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1900000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x580e68 | 164 |
| expr_329 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x580e68 | 165 |
| expr_331 | ExprNode | None (ram, 0x580f14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x580e6c | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_334 | StmtNode | store | 0x580e74 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x580e74 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x230, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x580e74 | 169 |
| expr_339 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x230, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x580e74 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x580e78 | 171 |
| expr_343 | ExprNode | None (ram, 0x580f1c, 1) | — | — |
| stmt_344 | StmtNode | load | 0x580e7c | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x580e7c | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_348 | StmtNode | store | 0x580e80 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x580e80 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x580e80 | 176 |
| expr_353 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x19c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x580e80 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | load | 0x580e84 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x580e84 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_360 | StmtNode | store | 0x580e88 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x580e88 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x580e88 | 182 |
| expr_365 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x580e88 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x580e8c | 184 |
| expr_369 | ExprNode | None (ram, 0x580f1c, 1) | — | — |
| stmt_370 | StmtNode | call | 0x580e94 | 185 |
| expr_371 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x580e94 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x580e94 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2d8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x580e94 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x580e94 | 189 |
| expr_379 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2d8, 4) | — | — |
| stmt_380 | StmtNode | store | 0x580e98 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x580e98 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2db, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x580e98 | 192 |
| expr_385 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2db, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x580e98 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_388 | StmtNode | load | 0x580e9c | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x580e9c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x580e9c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x580e9c | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x580e9c | 198 |
| expr_397 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x580e9c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x580ea4 | 200 |
| expr_401 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x580ea4 | 201 |
| expr_403 | ExprNode | None (ram, 0x580eb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x580ea8 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xba83126f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x580eb0 | 203 |
| expr_407 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x580eb0 | 204 |
| expr_409 | ExprNode | None (ram, 0x580eb4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x580eb0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | store | 0x580eb4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x580eb4 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x580eb4 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x297, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x580eb4 | 209 |
| expr_419 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x297, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x580eb4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_422 | StmtNode | load | 0x580eb8 | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x580eb8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x580eb8 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x580eb8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x580eb8 | 215 |
| expr_431 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x580eb8 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x580ebc | 217 |
| expr_435 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x12c0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x580ec4 | 218 |
| expr_437 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x10000272, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x580ec4 | 219 |
| expr_439 | ExprNode | None (ram, 0x580f1c, 1), (unique, 0x2000, 1) | — | — |
| stmt_440 | StmtNode | load | 0x580ec8 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x580ec8 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x580ecc | 222 |
| expr_445 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | branch | 0x580ecc | 223 |
| expr_447 | ExprNode | None (ram, 0x580f1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_448 | StmtNode | call | 0x580ed8 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x580c14 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x580c58 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 2 | 0x580c58 | (stack, 0xffffffffffffff50, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xc47a0000, 4) | inferred |
| 3 | 0x580c58 | (stack, 0xffffffffffffff54, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xc47a0000, 4) | inferred |
| 4 | 0x580c5c | (stack, 0xffffffffffffff58, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0xc47a0000, 4) | inferred |
| 5 | 0x580c60 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x580c60 | if ((unique, 0x31600, 1)) goto (ram, 0x580f34, 1) |  | (ram, 0x580f34, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x580c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 8 | 0x580c9c | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x580c9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x18, 8) | inferred |
| 10 | 0x580ca0 | (register, 0x40b8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 11 | 0x580cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 12 | 0x580cbc | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x580cbc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x580cbc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 15 | 0x580cbc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 16 | 0x580cbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 17 | 0x580cbc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 18 | 0x580cbc | (unique, 0x10000272, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000272, 4) | (ram, 0xcdc558, 4) | inferred |
| 19 | 0x580cc0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x580cc4 | if ((register, 0x108, 1)) goto (ram, 0x580cf4, 1) |  | (ram, 0x580cf4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x580cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x580cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 23 | 0x580cd4 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x45e, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x45e, 4) | inferred |
| 24 | 0x580cd4 | if ((unique, 0x2800, 1)) goto (ram, 0x580d28, 1) |  | (ram, 0x580d28, 1), (unique, 0x2800, 1) | inferred |
| 25 | 0x580cdc | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x43e, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x43e, 4) | inferred |
| 26 | 0x580cdc | if ((unique, 0x2800, 1)) goto (ram, 0x580d54, 1) |  | (ram, 0x580d54, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x580ce0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x68, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x68, 4) | inferred |
| 28 | 0x580ce4 | if ((register, 0x108, 1)) goto (ram, 0x580da4, 1) |  | (ram, 0x580da4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x580ce8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x412, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x412, 4) | inferred |
| 30 | 0x580cec | if ((register, 0x108, 1)) goto (ram, 0x580d84, 1) |  | (ram, 0x580d84, 1), (register, 0x108, 1) | inferred |
| 31 | 0x580cf4 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 32 | 0x580cf4 | if ((unique, 0x31500, 1)) goto (ram, 0x580f30, 1) |  | (ram, 0x580f30, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x580cf8 | (unique, 0x10000286, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 34 | 0x580cf8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 35 | 0x580cf8 | (register, 0x4040, 8) = cast((unique, 0x10000286, 8)) | (register, 0x4040, 8) | (unique, 0x10000286, 8) | inferred |
| 36 | 0x580cfc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x580cfc | if ((unique, 0x31600, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x580d00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x580d00 | (unique, 0x10000141, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x580d00 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 41 | 0x580d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x18, 8) | inferred |
| 42 | 0x580d04 | (unique, 0x10000151, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x580d04 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 44 | 0x580d04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 45 | 0x580d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 46 | 0x580d10 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x580d14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x580d14 | (unique, 0x3b500, 8) = phi((unique, 0x10000276, 8), (unique, 0x1000027e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000276, 8), (unique, 0x1000027e, 8) | inferred |
| 49 | 0x580d14 | (unique, 0x10000276, 8) = copy((unique, 0x1000028e, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000028e, 8) | inferred |
| 50 | 0x580d14 | (unique, 0x1000027e, 8) = copy((unique, 0x10000296, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000296, 8) | inferred |
| 51 | 0x580d14 | (unique, 0x1000028e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x580d14 | (unique, 0x10000296, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x580d1c | (unique, 0x100000eb, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000eb, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 54 | 0x580d20 | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x1000029e, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x1000029e, 12) | inferred |
| 55 | 0x580d20 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x372, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x372, 4) | inferred |
| 56 | 0x580d20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x372, 4) | inferred |
| 57 | 0x580d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x372, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x372, 4) | inferred |
| 58 | 0x580d20 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x372, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x372, 4) | inferred |
| 59 | 0x580d20 | (unique, 0x1000029e, 12) = cast((unique, 0x100000eb, 12)) | (unique, 0x1000029e, 12) | (unique, 0x100000eb, 12) | inferred |
| 60 | 0x580d24 | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 61 | 0x580d2c | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x48f, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x48f, 4) | inferred |
| 62 | 0x580d2c | if ((unique, 0x2800, 1)) goto (ram, 0x580d74, 1) |  | (ram, 0x580d74, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x580d30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x45e, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x45e, 4) | inferred |
| 64 | 0x580d34 | if ((register, 0x108, 1)) goto (ram, 0x580df4, 1) |  | (ram, 0x580df4, 1), (register, 0x108, 1) | inferred |
| 65 | 0x580d38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x47b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x47b, 4) | inferred |
| 66 | 0x580d3c | if ((register, 0x108, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x580d40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x580d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 69 | 0x580d44 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1f4, 4) | exact |
| 70 | 0x580d4c | (unique, 0x10000239, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000239, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 71 | 0x580d4c | if ((unique, 0x10000239, 1)) goto (ram, 0x580d94, 1) |  | (ram, 0x580d94, 1), (unique, 0x10000239, 1) | inferred |
| 72 | 0x580d4c | (unique, 0x22f00, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x22f00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x580d54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x43e, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x43e, 4) | inferred |
| 74 | 0x580d58 | if ((register, 0x108, 1)) goto (ram, 0x580e28, 1) |  | (ram, 0x580e28, 1), (register, 0x108, 1) | inferred |
| 75 | 0x580d5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x459, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x459, 4) | inferred |
| 76 | 0x580d60 | if ((register, 0x108, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x580d68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x580d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 79 | 0x580d6c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x459, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x459, 8), (const, 0x1, 8) | inferred |
| 80 | 0x580d6c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x580d70 | branch((ram, 0x580e00, 1)) |  | (ram, 0x580e00, 1) | inferred |
| 82 | 0x580d74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x499, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x499, 4) | inferred |
| 83 | 0x580d78 | if ((register, 0x108, 1)) goto (ram, 0x580d84, 1) |  | (ram, 0x580d84, 1), (register, 0x108, 1) | inferred |
| 84 | 0x580d7c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x48f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x48f, 4) | inferred |
| 85 | 0x580d80 | if ((register, 0x108, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x580d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x580d84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 88 | 0x580d88 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 89 | 0x580d98 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x580d98 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15f, 4) | inferred |
| 91 | 0x580d98 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15f, 4) | inferred |
| 92 | 0x580d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 93 | 0x580d98 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15f, 4) | inferred |
| 94 | 0x580d9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 95 | 0x580d9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 96 | 0x580d9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x162, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x162, 4) | inferred |
| 97 | 0x580d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 98 | 0x580da0 | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 99 | 0x580da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x580da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 101 | 0x580da8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 102 | 0x580db0 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | inferred |
| 103 | 0x580db0 | if ((unique, 0x2000, 1)) goto (ram, 0x580e7c, 1) |  | (ram, 0x580e7c, 1), (unique, 0x2000, 1) | inferred |
| 104 | 0x580db8 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x580db8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17c, 4) | inferred |
| 106 | 0x580db8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17c, 4) | inferred |
| 107 | 0x580db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 108 | 0x580db8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17c, 4) | inferred |
| 109 | 0x580dbc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 110 | 0x580dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 111 | 0x580dbc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17f, 4) | inferred |
| 112 | 0x580dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 113 | 0x580dc0 | (unique, 0x100002b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x580dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 115 | 0x580dc0 | (register, 0x4030, 8) = cast((unique, 0x100002b6, 8)) | (register, 0x4030, 8) | (unique, 0x100002b6, 8) | inferred |
| 116 | 0x580dec | (ram, 0x580a30, 8)((register, 0x4000, 8), (const, 0x28, 2), (const, 0x2c, 2), (const, 0x2, 2), (const, 0x3fd, 2), (unique, 0x23700, 8), (register, 0x4030, 8), (const, 0xc1400000, 4), (const, 0x3f800000, 4), (const, 0x0, 2), (const, 0x40200000, 4)) |  | (ram, 0x580a30, 8), (register, 0x4000, 8), (const, 0x28, 2), (const... | inferred |
| 117 | 0x580dec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x196, 4) | inferred |
| 118 | 0x580dec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x196, 4) | inferred |
| 119 | 0x580dec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 120 | 0x580dec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x196, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x196, 4) | inferred |
| 121 | 0x580df0 | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 122 | 0x580df8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x580df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 124 | 0x580dfc | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x45e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x45e, 8), (const, 0x1, 8) | inferred |
| 125 | 0x580dfc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x580e00 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x580e00 | (unique, 0x4ab00, 1) = phi((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x4ab00, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 128 | 0x580e00 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 129 | 0x580e04 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 130 | 0x580e04 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 131 | 0x580e08 | if ((register, 0x101, 1)) goto (ram, 0x580e54, 1) |  | (ram, 0x580e54, 1), (register, 0x101, 1) | inferred |
| 132 | 0x580e0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x580e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 134 | 0x580e10 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x580e14 | if ((register, 0x100, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (register, 0x100, 1) | inferred |
| 136 | 0x580e18 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 137 | 0x580e1c | (unique, 0x100002b2, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x100002b2, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x580e1c | (register, 0x5000, 4) = cast((unique, 0x100002b2, 4)) | (register, 0x5000, 4) | (unique, 0x100002b2, 4) | inferred |
| 139 | 0x580e20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 140 | 0x580e20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 141 | 0x580e20 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f4, 4) | inferred |
| 142 | 0x580e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 143 | 0x580e24 | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 144 | 0x580e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x580e28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 146 | 0x580e30 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x1194, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1194, 4) | exact |
| 147 | 0x580e38 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 148 | 0x580e38 | if ((unique, 0x2000, 1)) goto (ram, 0x580eb8, 1) |  | (ram, 0x580eb8, 1), (unique, 0x2000, 1) | inferred |
| 149 | 0x580e3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x580e3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 151 | 0x580e44 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc2200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc2200000, 4) | inferred |
| 152 | 0x580e44 | if ((unique, 0x2b00, 1)) goto (ram, 0x580e90, 1) |  | (ram, 0x580e90, 1), (unique, 0x2b00, 1) | inferred |
| 153 | 0x580e48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 154 | 0x580e4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 155 | 0x580e4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x267, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x267, 4) | inferred |
| 156 | 0x580e4c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x267, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x267, 4) | inferred |
| 157 | 0x580e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 158 | 0x580e50 | branch((ram, 0x580e9c, 1)) |  | (ram, 0x580e9c, 1) | inferred |
| 159 | 0x580e54 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 160 | 0x580e58 | if ((register, 0x101, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (register, 0x101, 1) | inferred |
| 161 | 0x580e5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x580e5c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 163 | 0x580e60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1900000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1900000, 4) | inferred |
| 164 | 0x580e68 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x580e68 | if ((unique, 0x2b00, 1)) goto (ram, 0x580f14, 1) |  | (ram, 0x580f14, 1), (unique, 0x2b00, 1) | inferred |
| 166 | 0x580e6c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbdcccccd, 4) | inferred |
| 167 | 0x580e74 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 168 | 0x580e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 169 | 0x580e74 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x230, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x230, 4) | inferred |
| 170 | 0x580e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 171 | 0x580e78 | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 172 | 0x580e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x580e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 174 | 0x580e80 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 175 | 0x580e80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19c, 4) | inferred |
| 176 | 0x580e80 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x19c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x19c, 4) | inferred |
| 177 | 0x580e80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 178 | 0x580e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x580e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 180 | 0x580e88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 181 | 0x580e88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 182 | 0x580e88 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a1, 4) | inferred |
| 183 | 0x580e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 184 | 0x580e8c | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 185 | 0x580e94 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 186 | 0x580e94 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2d8, 4) | inferred |
| 187 | 0x580e94 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d8, 4) | inferred |
| 188 | 0x580e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d8, 4) | inferred |
| 189 | 0x580e94 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2d8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2d8, 4) | inferred |
| 190 | 0x580e98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 191 | 0x580e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 192 | 0x580e98 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2db, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2db, 4) | inferred |
| 193 | 0x580e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 194 | 0x580e9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x580e9c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 196 | 0x580e9c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 197 | 0x580e9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 198 | 0x580e9c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 199 | 0x580e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 200 | 0x580ea4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x580ea4 | if ((unique, 0x2b00, 1)) goto (ram, 0x580eb8, 1) |  | (ram, 0x580eb8, 1), (unique, 0x2b00, 1) | inferred |
| 202 | 0x580ea8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xba83126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xba83126f, 4) | inferred |
| 203 | 0x580eb0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x580eb0 | if ((unique, 0x177b00, 1)) goto (ram, 0x580eb4, 1) |  | (ram, 0x580eb4, 1), (unique, 0x177b00, 1) | inferred |
| 205 | 0x580eb0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x580eb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 207 | 0x580eb4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x580eb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x297, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x297, 4) | inferred |
| 209 | 0x580eb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x297, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x297, 4) | inferred |
| 210 | 0x580eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 211 | 0x580eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x580eb8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 213 | 0x580eb8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 214 | 0x580eb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 215 | 0x580eb8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 216 | 0x580eb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 217 | 0x580ebc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x12c0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x12c0, 4) | exact |
| 218 | 0x580ec4 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (unique, 0x10000272, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000272, 4) | inferred |
| 219 | 0x580ec4 | if ((unique, 0x2000, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (unique, 0x2000, 1) | inferred |
| 220 | 0x580ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x580ec8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 222 | 0x580ecc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 223 | 0x580ecc | if ((unique, 0x31300, 1)) goto (ram, 0x580f1c, 1) |  | (ram, 0x580f1c, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x580ed8 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3, 4) | inferred |
| 225 | 0x580ed8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2b8, 4) | inferred |
| 226 | 0x580ed8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2b8, 4) | inferred |
| 227 | 0x580ed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b8, 4) | inferred |
| 228 | 0x580ed8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b8, 4) | inferred |
| 229 | 0x580f04 | (ram, 0x580f64, 8)((register, 0x4000, 8), (const, 0x488, 2), (unique, 0x100002aa, 8), (const, 0x0, 8), (register, 0x4020, 2), (const, 0x3, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x40000000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x580f64, 8), (register, 0x4000, 8), (const, 0x488, 2), (uniq... | inferred |
| 230 | 0x580f04 | (register, 0x4020, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4020, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 231 | 0x580f04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2d0, 4) | inferred |
| 232 | 0x580f04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2d0, 4) | inferred |
| 233 | 0x580f04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d0, 4) | inferred |
| 234 | 0x580f04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2d0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2d0, 4) | inferred |
| 235 | 0x580f04 | (unique, 0x100002aa, 8) = cast((register, 0x8, 8)) | (unique, 0x100002aa, 8) | (register, 0x8, 8) | inferred |
| 236 | 0x580f0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 237 | 0x580f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d4, 4) | inferred |
| 238 | 0x580f0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2d4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2d4, 4) | inferred |
| 239 | 0x580f0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 240 | 0x580f10 | branch((ram, 0x580f1c, 1)) |  | (ram, 0x580f1c, 1) | inferred |
| 241 | 0x580f18 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 242 | 0x580f18 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x234, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x234, 4) | inferred |
| 243 | 0x580f18 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x234, 4) | inferred |
| 244 | 0x580f18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x234, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x234, 4) | inferred |
| 245 | 0x580f18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x234, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x234, 4) | inferred |
| 246 | 0x580f1c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 247 | 0x580f1c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 248 | 0x580f1c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 249 | 0x580f1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 250 | 0x580f1c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 251 | 0x580f24 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 252 | 0x580f28 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x3, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 253 | 0x580f28 | if ((unique, 0x2400, 1)) goto (ram, 0x580cbc, 1) |  | (ram, 0x580cbc, 1), (unique, 0x2400, 1) | inferred |
| 254 | 0x580f30 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 255 | 0x580f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x376, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x376, 4) | inferred |
| 256 | 0x580f30 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x376, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x376, 4) | inferred |
| 257 | 0x580f34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 258 | 0x580f34 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 259 | 0x580f60 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x580f60 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 261 | 0x580f60 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 262 | 0x580f60 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 263 | 0x580f60 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 264 | 0x580f60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 49 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x580c14\n0x580c60"]
    BB1["Block 1\n0x580c64\n0x580cb8"]
    BB2["Block 2\n0x580cbc\n0x580cc4"]
    BB3["Block 3\n0x580cf4\n0x580cf4"]
    BB4["Block 4\n0x580f30\n0x580f60"]
    BB5["Block 5\n0x580cf8\n0x580cfc"]
    BB6["Block 6\n0x580d00\n0x580d14"]
    BB7["Block 7\n0x580d14\n0x580d14"]
    BB8["Block 8\n0x580d14\n0x580d24"]
    BB9["Block 9\n0x580cc8\n0x580cd4"]
    BB10["Block 10\n0x580d28\n0x580d2c"]
    BB11["Block 11\n0x580d74\n0x580d78"]
    BB12["Block 12\n0x580d7c\n0x580d80"]
    BB13["Block 13\n0x580d30\n0x580d34"]
    BB14["Block 14\n0x580df4\n0x580dfc"]
    BB15["Block 15\n0x580d38\n0x580d3c"]
    BB16["Block 16\n0x580d40\n0x580d4c"]
    BB17["Block 17\n0x580cd8\n0x580cdc"]
    BB18["Block 18\n0x580d54\n0x580d58"]
    BB19["Block 19\n0x580e28\n0x580e38"]
    BB20["Block 20\n0x580e3c\n0x580e44"]
    BB21["Block 21\n0x580e90\n0x580e98"]
    BB22["Block 22\n0x580e48\n0x580e50"]
    BB23["Block 23\n0x580e9c\n0x580ea4"]
    BB24["Block 24\n0x580ea8\n0x580eb0"]
    BB25["Block 25\n0x580eb0\n0x580eb0"]
    BB26["Block 26\n0x580eb4\n0x580eb4"]
    BB27["Block 27\n0x580eb8\n0x580ec4"]
    BB28["Block 28\n0x580ec8\n0x580ecc"]
    BB29["Block 29\n0x580ed0\n0x580f10"]
    BB30["Block 30\n0x580d5c\n0x580d60"]
    BB31["Block 31\n0x580d64\n0x580d70"]
    BB32["Block 32\n0x580e00\n0x580e08"]
    BB33["Block 33\n0x580e54\n0x580e58"]
    BB34["Block 34\n0x580e5c\n0x580e68"]
    BB35["Block 35\n0x580f14\n0x580f18"]
    BB36["Block 36\n0x580e6c\n0x580e78"]
    BB37["Block 37\n0x580e0c\n0x580e14"]
    BB38["Block 38\n0x580e18\n0x580e24"]
    BB39["Block 39\n0x580ce0\n0x580ce4"]
    BB40["Block 40\n0x580da4\n0x580db0"]
    BB41["Block 41\n0x580e7c\n0x580e8c"]
    BB42["Block 42\n0x580db4\n0x580df0"]
    BB43["Block 43\n0x580ce8\n0x580cec"]
    BB44["Block 44\n0x580d84\n0x580d90"]
    BB45["Block 45\n0x580d4c\n0x580d4c"]
    BB46["Block 46\n0x580d94\n0x580da0"]
    BB47["Block 47\n0x580f1c\n0x580f28"]
    BB48["Block 48\n0x580f34\n0x580f60"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB47
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB47
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB44
    BB12 -->|"branch false"| BB47
    BB12 -->|"branch true"| BB44
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB32
    BB15 -->|"branch false"| BB47
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB45
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB39
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB47
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB47
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB47
    BB36 -->|"fallthrough"| BB47
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB47
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB47
    BB42 -->|"fallthrough"| BB47
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580c14 | 0x580c60 | 0 | 2 |
| 1 | 0x580c64 | 0x580cb8 | 1 | 1 |
| 2 | 0x580cbc | 0x580cc4 | 2 | 2 |
| 3 | 0x580cf4 | 0x580cf4 | 1 | 2 |
| 4 | 0x580f30 | 0x580f60 | 1 | 0 |
| 5 | 0x580cf8 | 0x580cfc | 1 | 2 |
| 6 | 0x580d00 | 0x580d14 | 1 | 2 |
| 7 | 0x580d14 | 0x580d14 | 1 | 1 |
| 8 | 0x580d14 | 0x580d24 | 2 | 1 |
| 9 | 0x580cc8 | 0x580cd4 | 1 | 2 |
| 10 | 0x580d28 | 0x580d2c | 1 | 2 |
| 11 | 0x580d74 | 0x580d78 | 1 | 2 |
| 12 | 0x580d7c | 0x580d80 | 1 | 2 |
| 13 | 0x580d30 | 0x580d34 | 1 | 2 |
| 14 | 0x580df4 | 0x580dfc | 1 | 1 |
| 15 | 0x580d38 | 0x580d3c | 1 | 2 |
| 16 | 0x580d40 | 0x580d4c | 1 | 1 |
| 17 | 0x580cd8 | 0x580cdc | 1 | 2 |
| 18 | 0x580d54 | 0x580d58 | 1 | 2 |
| 19 | 0x580e28 | 0x580e38 | 1 | 2 |
| 20 | 0x580e3c | 0x580e44 | 1 | 2 |
| 21 | 0x580e90 | 0x580e98 | 1 | 1 |
| 22 | 0x580e48 | 0x580e50 | 1 | 1 |
| 23 | 0x580e9c | 0x580ea4 | 2 | 2 |
| 24 | 0x580ea8 | 0x580eb0 | 1 | 2 |
| 25 | 0x580eb0 | 0x580eb0 | 1 | 1 |
| 26 | 0x580eb4 | 0x580eb4 | 2 | 1 |
| 27 | 0x580eb8 | 0x580ec4 | 3 | 2 |
| 28 | 0x580ec8 | 0x580ecc | 1 | 2 |
| 29 | 0x580ed0 | 0x580f10 | 1 | 1 |
| 30 | 0x580d5c | 0x580d60 | 1 | 2 |
| 31 | 0x580d64 | 0x580d70 | 1 | 1 |
| 32 | 0x580e00 | 0x580e08 | 2 | 2 |
| 33 | 0x580e54 | 0x580e58 | 1 | 2 |
| 34 | 0x580e5c | 0x580e68 | 1 | 2 |
| 35 | 0x580f14 | 0x580f18 | 1 | 1 |
| 36 | 0x580e6c | 0x580e78 | 1 | 1 |
| 37 | 0x580e0c | 0x580e14 | 1 | 2 |
| 38 | 0x580e18 | 0x580e24 | 1 | 1 |
| 39 | 0x580ce0 | 0x580ce4 | 1 | 2 |
| 40 | 0x580da4 | 0x580db0 | 1 | 2 |
| 41 | 0x580e7c | 0x580e8c | 1 | 1 |
| 42 | 0x580db4 | 0x580df0 | 1 | 1 |
| 43 | 0x580ce8 | 0x580cec | 1 | 2 |
| 44 | 0x580d84 | 0x580d90 | 3 | 1 |
| 45 | 0x580d4c | 0x580d4c | 2 | 2 |
| 46 | 0x580d94 | 0x580da0 | 1 | 1 |
| 47 | 0x580f1c | 0x580f28 | 18 | 2 |
| 48 | 0x580f34 | 0x580f60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x580c14\n0x580c63"]
    BB1["Block 1\n0x580c64\n0x580cbb"]
    BB2["Block 2\n0x580cbc\n0x580cc7"]
    BB3["Block 3\n0x580cc8\n0x580cd7"]
    BB4["Block 4\n0x580cd8\n0x580cdf"]
    BB5["Block 5\n0x580ce0\n0x580ce7"]
    BB6["Block 6\n0x580ce8\n0x580cef"]
    BB7["Block 7\n0x580cf0\n0x580cf3"]
    BB8["Block 8\n0x580cf4\n0x580cf7"]
    BB9["Block 9\n0x580cf8\n0x580cff"]
    BB10["Block 10\n0x580d00\n0x580d27"]
    BB11["Block 11\n0x580d28\n0x580d2f"]
    BB12["Block 12\n0x580d30\n0x580d37"]
    BB13["Block 13\n0x580d38\n0x580d3f"]
    BB14["Block 14\n0x580d40\n0x580d4f"]
    BB15["Block 15\n0x580d50\n0x580d53"]
    BB16["Block 16\n0x580d54\n0x580d5b"]
    BB17["Block 17\n0x580d5c\n0x580d63"]
    BB18["Block 18\n0x580d64\n0x580d73"]
    BB19["Block 19\n0x580d74\n0x580d7b"]
    BB20["Block 20\n0x580d7c\n0x580d83"]
    BB21["Block 21\n0x580d84\n0x580d93"]
    BB22["Block 22\n0x580d94\n0x580da3"]
    BB23["Block 23\n0x580da4\n0x580db3"]
    BB24["Block 24\n0x580db4\n0x580df3"]
    BB25["Block 25\n0x580df4\n0x580dff"]
    BB26["Block 26\n0x580e00\n0x580e0b"]
    BB27["Block 27\n0x580e0c\n0x580e17"]
    BB28["Block 28\n0x580e18\n0x580e27"]
    BB29["Block 29\n0x580e28\n0x580e3b"]
    BB30["Block 30\n0x580e3c\n0x580e47"]
    BB31["Block 31\n0x580e48\n0x580e53"]
    BB32["Block 32\n0x580e54\n0x580e5b"]
    BB33["Block 33\n0x580e5c\n0x580e6b"]
    BB34["Block 34\n0x580e6c\n0x580e7b"]
    BB35["Block 35\n0x580e7c\n0x580e8f"]
    BB36["Block 36\n0x580e90\n0x580e9b"]
    BB37["Block 37\n0x580e9c\n0x580ea7"]
    BB38["Block 38\n0x580ea8\n0x580eb7"]
    BB39["Block 39\n0x580eb8\n0x580ec7"]
    BB40["Block 40\n0x580ec8\n0x580ecf"]
    BB41["Block 41\n0x580ed0\n0x580f13"]
    BB42["Block 42\n0x580f14\n0x580f1b"]
    BB43["Block 43\n0x580f1c\n0x580f2b"]
    BB44["Block 44\n0x580f2c\n0x580f2f"]
    BB45["Block 45\n0x580f30\n0x580f33"]
    BB46["Block 46\n0x580f34\n0x580f63"]
    BB0 -->|"CONDITIONAL JUMP"| BB46
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB43
    BB8 -->|"CONDITIONAL JUMP"| BB45
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB43
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB43
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB43
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB43
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB43
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB43
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB43
    BB23 -->|"CONDITIONAL JUMP"| BB35
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB43
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB43
    BB35 -->|"UNCONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB2
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x580c14 | 0x580c63 | 20 |
| 1 | 0x580c64 | 0x580cbb | 22 |
| 2 | 0x580cbc | 0x580cc7 | 3 |
| 3 | 0x580cc8 | 0x580cd7 | 4 |
| 4 | 0x580cd8 | 0x580cdf | 2 |
| 5 | 0x580ce0 | 0x580ce7 | 2 |
| 6 | 0x580ce8 | 0x580cef | 2 |
| 7 | 0x580cf0 | 0x580cf3 | 1 |
| 8 | 0x580cf4 | 0x580cf7 | 1 |
| 9 | 0x580cf8 | 0x580cff | 2 |
| 10 | 0x580d00 | 0x580d27 | 10 |
| 11 | 0x580d28 | 0x580d2f | 2 |
| 12 | 0x580d30 | 0x580d37 | 2 |
| 13 | 0x580d38 | 0x580d3f | 2 |
| 14 | 0x580d40 | 0x580d4f | 4 |
| 15 | 0x580d50 | 0x580d53 | 1 |
| 16 | 0x580d54 | 0x580d5b | 2 |
| 17 | 0x580d5c | 0x580d63 | 2 |
| 18 | 0x580d64 | 0x580d73 | 4 |
| 19 | 0x580d74 | 0x580d7b | 2 |
| 20 | 0x580d7c | 0x580d83 | 2 |
| 21 | 0x580d84 | 0x580d93 | 4 |
| 22 | 0x580d94 | 0x580da3 | 4 |
| 23 | 0x580da4 | 0x580db3 | 4 |
| 24 | 0x580db4 | 0x580df3 | 16 |
| 25 | 0x580df4 | 0x580dff | 3 |
| 26 | 0x580e00 | 0x580e0b | 3 |
| 27 | 0x580e0c | 0x580e17 | 3 |
| 28 | 0x580e18 | 0x580e27 | 4 |
| 29 | 0x580e28 | 0x580e3b | 5 |
| 30 | 0x580e3c | 0x580e47 | 3 |
| 31 | 0x580e48 | 0x580e53 | 3 |
| 32 | 0x580e54 | 0x580e5b | 2 |
| 33 | 0x580e5c | 0x580e6b | 4 |
| 34 | 0x580e6c | 0x580e7b | 4 |
| 35 | 0x580e7c | 0x580e8f | 5 |
| 36 | 0x580e90 | 0x580e9b | 3 |
| 37 | 0x580e9c | 0x580ea7 | 3 |
| 38 | 0x580ea8 | 0x580eb7 | 4 |
| 39 | 0x580eb8 | 0x580ec7 | 4 |
| 40 | 0x580ec8 | 0x580ecf | 2 |
| 41 | 0x580ed0 | 0x580f13 | 17 |
| 42 | 0x580f14 | 0x580f1b | 2 |
| 43 | 0x580f1c | 0x580f2b | 4 |
| 44 | 0x580f2c | 0x580f2f | 1 |
| 45 | 0x580f30 | 0x580f33 | 1 |
| 46 | 0x580f34 | 0x580f63 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 19 | 27 |
| 27 | 28 |
| 28 | 29 |
| 18 | 30 |
| 30 | 31 |
| 9 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 37 | 38 |
| 17 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 9 | 44 |
| 9 | 45 |
| 45 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayTime | typedef Int16 sword |
| parameter | pSound | CAESound * |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3267f0, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x580a30, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x580f64, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    PlayResidentSoundEvent_callee["PlayResidentSoundEvent"]
    UpdateParameters -->|"call"| PlayResidentSoundEvent_callee
    None_callee[""]
    UpdateParameters -->|"call"| None_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    UpdateParameters -->|"call"| GetRandomNumberInRange_callee
    PlayMissionBankSound_callee["PlayMissionBankSound"]
    UpdateParameters -->|"call"| PlayMissionBankSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x580d20` | No | Yes | SetPosition |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x580d98` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x580db8` | No | Yes | StopSoundAndForget |
| `PlayResidentSoundEvent` | `CAEScriptAudioEntity` | `0x580a30` | `0x580dec` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x580e1c` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x580e94` | No | Yes | StopSoundAndForget |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x580ed8` | No | Yes | GetRandomNumberInRange |
| `PlayMissionBankSound` | `CAEScriptAudioEntity` | `0x580f64` | `0x580f04` | No | No |  |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x580f18` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ba0` | — | — | INDIRECTION | No | Yes |
| `0x8c8b10` | — | — | DATA | No | Yes |
| `0x92f708` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
