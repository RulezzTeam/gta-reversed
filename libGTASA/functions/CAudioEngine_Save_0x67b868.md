# Function: `Save`

> **Qualified Name:** `CAudioEngine::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b868` |
| **Signature** | `void Save(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x67b868` .. `0x67badb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3764
DWARF DIE: cec5ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Save(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67b868
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void Save(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 * | undefined8
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CAESound * | CAESound
 * TYPE: CPhysical * | CPhysical
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:3764
   DWARF DIE: cec5ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Save(CAudioEngine * this) */

void __thiscall CAudioEngine::Save(CAudioEngine *this)

{
  short sVar1;
  undefined8 uVar2;
  CPhysical *pCVar3;
  CAESound *pCVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  short *psVar8;
  undefined8 *puVar9;
  
  bVar7 = UseDataFence;
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: tMissionSlotSettings * mset@[???] */
  if (UseDataFence) {
                    /* Begin: inline void AddDataFence(void) */
                    /* Begin: inline bool SaveDataToWorkBuffer<short>(short * pData, int32 size) */
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar8 = malloc(2);
    *psVar8 = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar8,2);
    free(psVar8);
  }
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<tMissionSlotSettings>(tMissionSlotSettings * pData,
                       int32 size) */
  UseDataFence = bVar7;
  puVar9 = malloc(0x30);
  uVar6 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0]._40_8_;
  uVar5 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0]._32_8_;
  pCVar4 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].pSound;
  pCVar3 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].pAttachedPhysical;
  uVar2 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].vAudioPosition.super_RwV3d._0_8_;
  puVar9[1] = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0]._8_8_;
  *puVar9 = uVar2;
  puVar9[3] = pCVar4;
  puVar9[2] = pCVar3;
  puVar9[5] = uVar6;
  puVar9[4] = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,0x30);
  free(puVar9);
  bVar7 = UseDataFence;
  if (UseDataFence != false) {
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar8 = malloc(2);
    *psVar8 = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar8,2);
    free(psVar8);
  }
  UseDataFence = bVar7;
  puVar9 = malloc(0x30);
  uVar6 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1]._40_8_;
  uVar5 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1]._32_8_;
  pCVar4 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].pSound;
  pCVar3 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].pAttachedPhysical;
  uVar2 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].vAudioPosition.super_RwV3d._0_8_;
  puVar9[1] = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1]._8_8_;
  *puVar9 = uVar2;
  puVar9[3] = pCVar4;
  puVar9[2] = pCVar3;
  puVar9[5] = uVar6;
  puVar9[4] = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,0x30);
  free(puVar9);
  bVar7 = UseDataFence;
  if (UseDataFence != false) {
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar8 = malloc(2);
    *psVar8 = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar8,2);
    free(psVar8);
  }
  UseDataFence = bVar7;
  puVar9 = malloc(0x30);
  uVar6 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2]._40_8_;
  uVar5 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2]._32_8_;
  pCVar4 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].pSound;
  pCVar3 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].pAttachedPhysical;
  uVar2 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].vAudioPosition.super_RwV3d._0_8_;
  puVar9[1] = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2]._8_8_;
  *puVar9 = uVar2;
  puVar9[3] = pCVar4;
  puVar9[2] = pCVar3;
  puVar9[5] = uVar6;
  puVar9[4] = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,0x30);
  free(puVar9);
  bVar7 = UseDataFence;
  if (UseDataFence != false) {
    UseDataFence = false;
    sVar1 = (short)currentSaveFenceCount + DataFence;
    currentSaveFenceCount = currentSaveFenceCount + 1;
    psVar8 = malloc(2);
    *psVar8 = sVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(psVar8,2);
    free(psVar8);
  }
  UseDataFence = bVar7;
  puVar9 = malloc(0x30);
  uVar6 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3]._40_8_;
  uVar5 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3]._32_8_;
  pCVar4 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].pSound;
  pCVar3 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].pAttachedPhysical;
  uVar2 = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].vAudioPosition.super_RwV3d._0_8_;
  puVar9[1] = AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3]._8_8_;
  *puVar9 = uVar2;
  puVar9[3] = pCVar4;
  puVar9[2] = pCVar3;
  puVar9[5] = uVar6;
  puVar9[4] = uVar5;
  CGenericGameStorage::_SaveDataToWorkBuffer(puVar9,0x30);
  free(puVar9);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b868` | **COPY** | `(unique, 0x100002ec, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x67b888` | **CBRANCH** | `` | `(ram, 0x67b8d8, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 2 | `0x67b8a4` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x67b8a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x67b8b4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000198, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 5 | `0x67b8b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 6 | `0x67b8b8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67b8b8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67b8b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67b8b8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002f4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67b8b8` | **COPY** | `(unique, 0x100002f4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x67b8c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 35 | `0x67b8c4` | **SUBPIECE** | `(unique, 0x10000198, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x67b8c4` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67b8c4` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67b8c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67b8c4` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67b8c8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 64 | `0x67b8c8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67b8c8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67b8c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67b8c8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67b8d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x67b8d0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67b8d0` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67b8d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67b8d0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x67b8d8` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x67b8dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 146 | `0x67b8dc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67b8dc` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67b8dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002f0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67b8dc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67b8dc` | **COPY** | `(unique, 0x1000024c, 8)` | `(ram, 0xcb69a0, 8)` | Direct copy/assignment of a value |
| 174 | `0x67b8dc` | **COPY** | `(unique, 0x10000254, 8)` | `(ram, 0xcb69b0, 8)` | Direct copy/assignment of a value |
| 175 | `0x67b8dc` | **COPY** | `(unique, 0x1000025c, 8)` | `(ram, 0xcb69b8, 8)` | Direct copy/assignment of a value |
| 176 | `0x67b8dc` | **COPY** | `(unique, 0x10000264, 8)` | `(ram, 0xcb69c0, 8)` | Direct copy/assignment of a value |
| 177 | `0x67b8dc` | **COPY** | `(unique, 0x1000026c, 8)` | `(ram, 0xcb69c8, 8)` | Direct copy/assignment of a value |
| 178 | `0x67b8dc` | **COPY** | `(unique, 0x100002f0, 1)` | `(unique, 0x100002ec, 1)` | Direct copy/assignment of a value |
| 179 | `0x67b908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (ram, 0xcb69a8, 8)` | Store value to memory address |
| 180 | `0x67b908` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000024c, 8)` | Store value to memory address |
| 181 | `0x67b908` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x67b908` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67b908` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67b908` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67b908` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67b908` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67b908` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x67b908` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x67b908` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x67b90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x1000026c, 8)` | Store value to memory address |
| 237 | `0x67b90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000264, 8)` | Store value to memory address |
| 238 | `0x67b90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x1000025c, 8)` | Store value to memory address |
| 239 | `0x67b90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000254, 8)` | Store value to memory address |
| 240 | `0x67b90c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x67b90c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67b90c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67b90c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67b90c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67b90c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67b90c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x67b90c` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x67b90c` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x67b90c` | **PTRADD** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x67b910` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 353 | `0x67b910` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67b910` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x67b910` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x67b910` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x67b910` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x67b918` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 381 | `0x67b918` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67b918` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67b918` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67b918` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67b918` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67b918` | **COPY** | `(unique, 0x100002ed, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 409 | `0x67b920` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 410 | `0x67b920` | **CBRANCH** | `` | `(ram, 0x67b970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 411 | `0x67b93c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 412 | `0x67b940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 413 | `0x67b94c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000019c, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 414 | `0x67b950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 415 | `0x67b950` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x67b950` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x67b950` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x67b950` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x67b950` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002f8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x67b950` | **COPY** | `(unique, 0x100002f8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 443 | `0x67b95c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 444 | `0x67b95c` | **SUBPIECE** | `(unique, 0x1000019c, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 445 | `0x67b95c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67b95c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67b95c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67b95c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67b960` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 473 | `0x67b960` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x67b960` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x67b960` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x67b960` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x67b960` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x67b968` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 501 | `0x67b968` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x67b968` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x67b968` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x67b968` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x67b968` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x67b970` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x67b970` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x67b974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 555 | `0x67b974` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x67b974` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x67b974` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67b974` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002f1, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x67b974` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67b974` | **COPY** | `(unique, 0x10000274, 8)` | `(ram, 0xcb69d0, 8)` | Direct copy/assignment of a value |
| 583 | `0x67b974` | **COPY** | `(unique, 0x1000027c, 8)` | `(ram, 0xcb69e0, 8)` | Direct copy/assignment of a value |
| 584 | `0x67b974` | **COPY** | `(unique, 0x10000284, 8)` | `(ram, 0xcb69e8, 8)` | Direct copy/assignment of a value |
| 585 | `0x67b974` | **COPY** | `(unique, 0x1000028c, 8)` | `(ram, 0xcb69f0, 8)` | Direct copy/assignment of a value |
| 586 | `0x67b974` | **COPY** | `(unique, 0x10000294, 8)` | `(ram, 0xcb69f8, 8)` | Direct copy/assignment of a value |
| 587 | `0x67b974` | **COPY** | `(unique, 0x100002f1, 1)` | `(unique, 0x100002ed, 1)` | Direct copy/assignment of a value |
| 588 | `0x67b998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (ram, 0xcb69d8, 8)` | Store value to memory address |
| 589 | `0x67b998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000274, 8)` | Store value to memory address |
| 590 | `0x67b998` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x67b998` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x67b998` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x67b998` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x67b998` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x67b998` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x67b998` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x67b998` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x67b998` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x67b99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x10000294, 8)` | Store value to memory address |
| 646 | `0x67b99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x1000028c, 8)` | Store value to memory address |
| 647 | `0x67b99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x10000284, 8)` | Store value to memory address |
| 648 | `0x67b99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000027c, 8)` | Store value to memory address |
| 649 | `0x67b99c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x67b99c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x67b99c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x67b99c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x67b99c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x67b99c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x67b99c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x67b99c` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x67b99c` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x67b99c` | **PTRADD** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x67b9a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 762 | `0x67b9a0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x67b9a0` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x67b9a0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x67b9a0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x67b9a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 790 | `0x67b9a8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x67b9a8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x67b9a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x67b9a8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x67b9a8` | **COPY** | `(unique, 0x100002ee, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 818 | `0x67b9b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 819 | `0x67b9b0` | **CBRANCH** | `` | `(ram, 0x67ba00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 820 | `0x67b9cc` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 821 | `0x67b9d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 822 | `0x67b9dc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001a0, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 823 | `0x67b9e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 824 | `0x67b9e0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x67b9e0` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x67b9e0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x67b9e0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x100002fc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x67b9e0` | **COPY** | `(unique, 0x100002fc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 852 | `0x67b9ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 853 | `0x67b9ec` | **SUBPIECE** | `(unique, 0x100001a0, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 854 | `0x67b9ec` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x67b9ec` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x67b9ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x67b9ec` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x67b9f0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 882 | `0x67b9f0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x67b9f0` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x67b9f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x67b9f0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x67b9f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 910 | `0x67b9f8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x67b9f8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x67b9f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x67b9f8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x67ba00` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x67ba04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 964 | `0x67ba04` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x67ba04` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x67ba04` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002f2, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x67ba04` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x67ba04` | **COPY** | `(unique, 0x1000029c, 8)` | `(ram, 0xcb6a00, 8)` | Direct copy/assignment of a value |
| 992 | `0x67ba04` | **COPY** | `(unique, 0x100002a4, 8)` | `(ram, 0xcb6a10, 8)` | Direct copy/assignment of a value |
| 993 | `0x67ba04` | **COPY** | `(unique, 0x100002ac, 8)` | `(ram, 0xcb6a18, 8)` | Direct copy/assignment of a value |
| 994 | `0x67ba04` | **COPY** | `(unique, 0x100002b4, 8)` | `(ram, 0xcb6a20, 8)` | Direct copy/assignment of a value |
| 995 | `0x67ba04` | **COPY** | `(unique, 0x100002bc, 8)` | `(ram, 0xcb6a28, 8)` | Direct copy/assignment of a value |
| 996 | `0x67ba04` | **COPY** | `(unique, 0x100002f2, 1)` | `(unique, 0x100002ee, 1)` | Direct copy/assignment of a value |
| 997 | `0x67ba28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (ram, 0xcb6a08, 8)` | Store value to memory address |
| 998 | `0x67ba28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000029c, 8)` | Store value to memory address |
| 999 | `0x67ba28` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x67ba28` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x67ba28` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x67ba28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x67ba28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x67ba28` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x67ba28` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x67ba28` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x67ba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100002bc, 8)` | Store value to memory address |
| 1055 | `0x67ba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100002b4, 8)` | Store value to memory address |
| 1056 | `0x67ba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (unique, 0x100002ac, 8)` | Store value to memory address |
| 1057 | `0x67ba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100002a4, 8)` | Store value to memory address |
| 1058 | `0x67ba2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x67ba2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x67ba2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x67ba2c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x67ba2c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x67ba2c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x67ba2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x67ba2c` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x67ba2c` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x67ba2c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x67ba30` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 1171 | `0x67ba30` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x67ba30` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x67ba30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x67ba30` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x67ba38` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1199 | `0x67ba38` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x67ba38` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x67ba38` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x67ba38` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x67ba38` | **COPY** | `(unique, 0x100002ef, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1227 | `0x67ba40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1228 | `0x67ba40` | **CBRANCH** | `` | `(ram, 0x67ba90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x67ba5c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1230 | `0x67ba60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd88610, 4), (const, 0x1, 4)` | Integer addition |
| 1231 | `0x67ba6c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100001a4, 2), (ram, 0x98bdbe, 2)` | Integer addition |
| 1232 | `0x67ba70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 1233 | `0x67ba70` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x67ba70` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x67ba70` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x67ba70` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(unique, 0x10000300, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x67ba70` | **COPY** | `(unique, 0x10000300, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1261 | `0x67ba7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1262 | `0x67ba7c` | **SUBPIECE** | `(unique, 0x100001a4, 2)` | `(ram, 0xd88610, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1263 | `0x67ba7c` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x67ba7c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x67ba7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x67ba7c` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x67ba80` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1291 | `0x67ba80` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x67ba80` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x67ba80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x67ba80` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x67ba88` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1319 | `0x67ba88` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x67ba88` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x67ba88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x67ba88` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x67ba90` | **MULTIEQUAL** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (ram, 0xd88610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x67ba94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x30, 8)` | Direct function call |
| 1373 | `0x67ba94` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x67ba94` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x67ba94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x100002f3, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x67ba94` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x67ba94` | **COPY** | `(unique, 0x100002c4, 8)` | `(ram, 0xcb6a30, 8)` | Direct copy/assignment of a value |
| 1401 | `0x67ba94` | **COPY** | `(unique, 0x100002cc, 8)` | `(ram, 0xcb6a40, 8)` | Direct copy/assignment of a value |
| 1402 | `0x67ba94` | **COPY** | `(unique, 0x100002d4, 8)` | `(ram, 0xcb6a48, 8)` | Direct copy/assignment of a value |
| 1403 | `0x67ba94` | **COPY** | `(unique, 0x100002dc, 8)` | `(ram, 0xcb6a50, 8)` | Direct copy/assignment of a value |
| 1404 | `0x67ba94` | **COPY** | `(unique, 0x100002e4, 8)` | `(ram, 0xcb6a58, 8)` | Direct copy/assignment of a value |
| 1405 | `0x67ba94` | **COPY** | `(unique, 0x100002f3, 1)` | `(unique, 0x100002ef, 1)` | Direct copy/assignment of a value |
| 1406 | `0x67bab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (ram, 0xcb6a38, 8)` | Store value to memory address |
| 1407 | `0x67bab8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100002c4, 8)` | Store value to memory address |
| 1408 | `0x67bab8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x67bab8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x67bab8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x67bab8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x67bab8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x67bab8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x67bab8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x67bab8` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x67babc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x100002e4, 8)` | Store value to memory address |
| 1464 | `0x67babc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100002dc, 8)` | Store value to memory address |
| 1465 | `0x67babc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x100002d4, 8)` | Store value to memory address |
| 1466 | `0x67babc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100002cc, 8)` | Store value to memory address |
| 1467 | `0x67babc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x67babc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x67babc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x67babc` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x67babc` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x67babc` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x67babc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x67babc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x67babc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x67babc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x67babc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x67babc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x67babc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x67babc` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x67babc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x67babc` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1577 | `0x67babc` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x67babc` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1579 | `0x67bac0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 1580 | `0x67bac0` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x67bac0` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x67bac0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x67bac0` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x67bad8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1608 | `0x67bad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1609 | `0x67bad8` | **INDIRECT** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x67bad8` | **COPY** | `(ram, 0x98bdbe, 2)` | `(ram, 0x98bdbe, 2)` | Direct copy/assignment of a value |
| 1611 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x67bad8` | **COPY** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8)` | Direct copy/assignment of a value |
| 1613 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x67bad8` | **COPY** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8)` | Direct copy/assignment of a value |
| 1615 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x67bad8` | **COPY** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8)` | Direct copy/assignment of a value |
| 1617 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x67bad8` | **COPY** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8)` | Direct copy/assignment of a value |
| 1619 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x67bad8` | **COPY** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8)` | Direct copy/assignment of a value |
| 1621 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x67bad8` | **COPY** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8)` | Direct copy/assignment of a value |
| 1623 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x67bad8` | **COPY** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8)` | Direct copy/assignment of a value |
| 1625 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x67bad8` | **COPY** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8)` | Direct copy/assignment of a value |
| 1627 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x67bad8` | **COPY** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8)` | Direct copy/assignment of a value |
| 1629 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x67bad8` | **COPY** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8)` | Direct copy/assignment of a value |
| 1631 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x67bad8` | **COPY** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8)` | Direct copy/assignment of a value |
| 1633 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x67bad8` | **COPY** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8)` | Direct copy/assignment of a value |
| 1635 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x67bad8` | **COPY** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8)` | Direct copy/assignment of a value |
| 1637 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x67bad8` | **COPY** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8)` | Direct copy/assignment of a value |
| 1639 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x67bad8` | **COPY** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8)` | Direct copy/assignment of a value |
| 1641 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x67bad8` | **COPY** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8)` | Direct copy/assignment of a value |
| 1643 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x67bad8` | **COPY** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8)` | Direct copy/assignment of a value |
| 1645 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x67bad8` | **COPY** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8)` | Direct copy/assignment of a value |
| 1647 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x67bad8` | **COPY** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8)` | Direct copy/assignment of a value |
| 1649 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x67bad8` | **COPY** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8)` | Direct copy/assignment of a value |
| 1651 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x67bad8` | **COPY** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8)` | Direct copy/assignment of a value |
| 1653 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x67bad8` | **COPY** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8)` | Direct copy/assignment of a value |
| 1655 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x67bad8` | **COPY** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8)` | Direct copy/assignment of a value |
| 1657 | `0x67bad8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x67bad8` | **COPY** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8)` | Direct copy/assignment of a value |
| 1659 | `0x67bad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x67bad8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1661 | `0x67bad8` | **INDIRECT** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x67bad8` | **COPY** | `(ram, 0xd88610, 4)` | `(ram, 0xd88610, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar9 | (register, 0x4000, 8) | ? | — | 88 | 3134 | 3046 |
| puVar9 | (register, 0x4000, 8) | ? | — | 197 | 3139 | 2942 |
| puVar9 | (register, 0x4000, 8) | ? | — | 303 | 3144 | 2841 |
| puVar9 | (register, 0x4000, 8) | ? | — | 409 | 3149 | 2740 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar4 | (unique, 0x1000025c, 8) | ? | — | 595 | 3152 | 2557 |
| pCVar4 | (unique, 0x10000284, 8) | ? | — | 598 | 3157 | 2559 |
| pCVar4 | (unique, 0x100002ac, 8) | ? | — | 601 | 3162 | 2561 |
| pCVar4 | (unique, 0x100002d4, 8) | ? | — | 604 | 3167 | 2563 |
| pCVar3 | (unique, 0x10000254, 8) | ? | — | 596 | 3151 | 2555 |
| pCVar3 | (unique, 0x1000027c, 8) | ? | — | 599 | 3156 | 2557 |
| pCVar3 | (unique, 0x100002a4, 8) | ? | — | 602 | 3161 | 2559 |
| pCVar3 | (unique, 0x100002cc, 8) | ? | — | 605 | 3166 | 2561 |
| uVar2 | (unique, 0x1000024c, 8) | ? | — | 572 | 3150 | 2578 |
| uVar2 | (unique, 0x10000274, 8) | ? | — | 575 | 3155 | 2580 |
| uVar2 | (unique, 0x1000029c, 8) | ? | — | 578 | 3160 | 2582 |
| uVar2 | (unique, 0x100002c4, 8) | ? | — | 581 | 3165 | 2584 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 65 | 75 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 174 | 184 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 280 | 290 | 10 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 386 | 396 | 10 |
| psVar8 | (register, 0x4000, 8) | ? | — | 70 | 80 | 10 |
| psVar8 | (register, 0x4000, 8) | ? | — | 179 | 189 | 10 |
| psVar8 | (register, 0x4000, 8) | ? | — | 285 | 295 | 10 |
| psVar8 | (register, 0x4000, 8) | ? | — | 391 | 401 | 10 |
| bVar7 | (unique, 0x100002ec, 1) | ? | — | 3170 | 3174 | 4 |
| bVar7 | (unique, 0x100002ed, 1) | ? | — | 3171 | 3175 | 4 |
| bVar7 | (unique, 0x100002ee, 1) | ? | — | 3172 | 3176 | 4 |
| bVar7 | (unique, 0x100002ef, 1) | ? | — | 3173 | 3177 | 4 |
| uVar6 | (unique, 0x1000026c, 8) | ? | — | 547 | 3154 | 2607 |
| uVar6 | (unique, 0x10000294, 8) | ? | — | 550 | 3159 | 2609 |
| uVar6 | (unique, 0x100002bc, 8) | ? | — | 553 | 3164 | 2611 |
| uVar6 | (unique, 0x100002e4, 8) | ? | — | 556 | 3169 | 2613 |
| uVar5 | (unique, 0x10000264, 8) | ? | — | 548 | 3153 | 2605 |
| uVar5 | (unique, 0x1000028c, 8) | ? | — | 551 | 3158 | 2607 |
| uVar5 | (unique, 0x100002b4, 8) | ? | — | 554 | 3163 | 2609 |
| uVar5 | (unique, 0x100002dc, 8) | ? | — | 557 | 3168 | 2611 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 108

## Decompiler AST

Nodes: 3336 | Edges: 3335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67b868 | — |
| block_1 | BlockNode | B1 | 0x67b88c | — |
| block_2 | BlockNode | B2 | 0x67b8d8 | — |
| block_3 | BlockNode | B3 | 0x67b924 | — |
| block_4 | BlockNode | B4 | 0x67b970 | — |
| block_5 | BlockNode | B5 | 0x67b9b4 | — |
| block_6 | BlockNode | B6 | 0x67ba00 | — |
| block_7 | BlockNode | B7 | 0x67ba44 | — |
| block_8 | BlockNode | B8 | 0x67ba90 | — |
| stmt_0 | StmtNode | assignment | 0x67b868 | 0 |
| expr_1 | ExprNode | (unique, 0x100002ec, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x67b888 | 1 |
| expr_3 | ExprNode | None (ram, 0x67b8d8, 1), (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x67b8a4 | 2 |
| expr_5 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x67b8a8 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd88610, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67b8b4 | 4 |
| expr_9 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000198, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_10 | StmtNode | call | 0x67b8b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67b8b8 | 6 |
| expr_13 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67b8b8 | 7 |
| expr_15 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67b8b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67b8b8 | 9 |
| expr_19 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67b8b8 | 10 |
| expr_21 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67b8b8 | 11 |
| expr_23 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67b8b8 | 12 |
| expr_25 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67b8b8 | 13 |
| expr_27 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67b8b8 | 14 |
| expr_29 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67b8b8 | 15 |
| expr_31 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67b8b8 | 16 |
| expr_33 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67b8b8 | 17 |
| expr_35 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67b8b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67b8b8 | 19 |
| expr_39 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67b8b8 | 20 |
| expr_41 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67b8b8 | 21 |
| expr_43 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67b8b8 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67b8b8 | 23 |
| expr_47 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67b8b8 | 24 |
| expr_49 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67b8b8 | 25 |
| expr_51 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67b8b8 | 26 |
| expr_53 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67b8b8 | 27 |
| expr_55 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67b8b8 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67b8b8 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67b8b8 | 30 |
| expr_61 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67b8b8 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67b8b8 | 32 |
| expr_65 | ExprNode | (ram, 0xd88610, 4) (unique, 0x100002f4, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67b8b8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002f4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x67b8c4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x67b8c4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000198, 2) (ram, 0xd88610, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67b8c4 | 36 |
| expr_73 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67b8c4 | 37 |
| expr_75 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67b8c4 | 38 |
| expr_77 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67b8c4 | 39 |
| expr_79 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67b8c4 | 40 |
| expr_81 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67b8c4 | 41 |
| expr_83 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67b8c4 | 42 |
| expr_85 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67b8c4 | 43 |
| expr_87 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67b8c4 | 44 |
| expr_89 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67b8c4 | 45 |
| expr_91 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67b8c4 | 46 |
| expr_93 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x4b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67b8c4 | 47 |
| expr_95 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67b8c4 | 48 |
| expr_97 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x4b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67b8c4 | 49 |
| expr_99 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x4b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67b8c4 | 50 |
| expr_101 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x4b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67b8c4 | 51 |
| expr_103 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x4b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67b8c4 | 52 |
| expr_105 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x4b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67b8c4 | 53 |
| expr_107 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x4b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67b8c4 | 54 |
| expr_109 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x4b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67b8c4 | 55 |
| expr_111 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x4b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67b8c4 | 56 |
| expr_113 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x4b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67b8c4 | 57 |
| expr_115 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x4b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67b8c4 | 58 |
| expr_117 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67b8c4 | 59 |
| expr_119 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x4b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67b8c4 | 60 |
| expr_121 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67b8c4 | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67b8c4 | 62 |
| expr_125 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x4b, 4) | — | — |
| stmt_126 | StmtNode | call | 0x67b8c8 | 63 |
| expr_127 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67b8c8 | 64 |
| expr_129 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x4d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67b8c8 | 65 |
| expr_131 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x4d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67b8c8 | 66 |
| expr_133 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x4d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67b8c8 | 67 |
| expr_135 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x4d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67b8c8 | 68 |
| expr_137 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x4d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67b8c8 | 69 |
| expr_139 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x4d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67b8c8 | 70 |
| expr_141 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x4d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67b8c8 | 71 |
| expr_143 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x4d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67b8c8 | 72 |
| expr_145 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x4d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67b8c8 | 73 |
| expr_147 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x4d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67b8c8 | 74 |
| expr_149 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x4d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67b8c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x4d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67b8c8 | 76 |
| expr_153 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x4d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67b8c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x4d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67b8c8 | 78 |
| expr_157 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x4d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67b8c8 | 79 |
| expr_159 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x4d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67b8c8 | 80 |
| expr_161 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x4d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67b8c8 | 81 |
| expr_163 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x4d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67b8c8 | 82 |
| expr_165 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x4d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67b8c8 | 83 |
| expr_167 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x4d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67b8c8 | 84 |
| expr_169 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x4d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67b8c8 | 85 |
| expr_171 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x4d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67b8c8 | 86 |
| expr_173 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x4d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67b8c8 | 87 |
| expr_175 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x4d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67b8c8 | 88 |
| expr_177 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x4d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67b8c8 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67b8c8 | 90 |
| expr_181 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x4d, 4) | — | — |
| stmt_182 | StmtNode | call | 0x67b8d0 | 91 |
| expr_183 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x67b8d0 | 92 |
| expr_185 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x50, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67b8d0 | 93 |
| expr_187 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x50, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67b8d0 | 94 |
| expr_189 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67b8d0 | 95 |
| expr_191 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x50, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67b8d0 | 96 |
| expr_193 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x50, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67b8d0 | 97 |
| expr_195 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x50, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67b8d0 | 98 |
| expr_197 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x50, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67b8d0 | 99 |
| expr_199 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x50, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67b8d0 | 100 |
| expr_201 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x50, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67b8d0 | 101 |
| expr_203 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x50, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67b8d0 | 102 |
| expr_205 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x50, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67b8d0 | 103 |
| expr_207 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x50, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67b8d0 | 104 |
| expr_209 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x50, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67b8d0 | 105 |
| expr_211 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x50, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67b8d0 | 106 |
| expr_213 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x50, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67b8d0 | 107 |
| expr_215 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x50, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67b8d0 | 108 |
| expr_217 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x50, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67b8d0 | 109 |
| expr_219 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x50, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67b8d0 | 110 |
| expr_221 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x50, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67b8d0 | 111 |
| expr_223 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x50, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67b8d0 | 112 |
| expr_225 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x50, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67b8d0 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x50, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67b8d0 | 114 |
| expr_229 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x50, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67b8d0 | 115 |
| expr_231 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x50, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67b8d0 | 116 |
| expr_233 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x50, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67b8d0 | 117 |
| expr_235 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x50, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67b8d0 | 118 |
| expr_237 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x50, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x67b8d8 | 119 |
| expr_239 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x67b8d8 | 120 |
| expr_241 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67b8d8 | 121 |
| expr_243 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67b8d8 | 122 |
| expr_245 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67b8d8 | 123 |
| expr_247 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x67b8d8 | 124 |
| expr_249 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67b8d8 | 125 |
| expr_251 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x67b8d8 | 126 |
| expr_253 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x67b8d8 | 127 |
| expr_255 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x67b8d8 | 128 |
| expr_257 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67b8d8 | 129 |
| expr_259 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67b8d8 | 130 |
| expr_261 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67b8d8 | 131 |
| expr_263 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67b8d8 | 132 |
| expr_265 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67b8d8 | 133 |
| expr_267 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x67b8d8 | 134 |
| expr_269 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x67b8d8 | 135 |
| expr_271 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x67b8d8 | 136 |
| expr_273 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67b8d8 | 137 |
| expr_275 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x67b8d8 | 138 |
| expr_277 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67b8d8 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x67b8d8 | 140 |
| expr_281 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x67b8d8 | 141 |
| expr_283 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x67b8d8 | 142 |
| expr_285 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x67b8d8 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x67b8d8 | 144 |
| expr_289 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (ram, 0xd88610, 4) | — | — |
| stmt_290 | StmtNode | call | 0x67b8dc | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x67b8dc | 146 |
| expr_293 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x58, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67b8dc | 147 |
| expr_295 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x58, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67b8dc | 148 |
| expr_297 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x58, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67b8dc | 149 |
| expr_299 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x58, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67b8dc | 150 |
| expr_301 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x58, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67b8dc | 151 |
| expr_303 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x58, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67b8dc | 152 |
| expr_305 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x58, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67b8dc | 153 |
| expr_307 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x58, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67b8dc | 154 |
| expr_309 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x58, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67b8dc | 155 |
| expr_311 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x58, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67b8dc | 156 |
| expr_313 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x58, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67b8dc | 157 |
| expr_315 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x58, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67b8dc | 158 |
| expr_317 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x58, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67b8dc | 159 |
| expr_319 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x58, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67b8dc | 160 |
| expr_321 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x58, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67b8dc | 161 |
| expr_323 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x58, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67b8dc | 162 |
| expr_325 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x58, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67b8dc | 163 |
| expr_327 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x58, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67b8dc | 164 |
| expr_329 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x58, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67b8dc | 165 |
| expr_331 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x58, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67b8dc | 166 |
| expr_333 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x58, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67b8dc | 167 |
| expr_335 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x58, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67b8dc | 168 |
| expr_337 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x58, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67b8dc | 169 |
| expr_339 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x58, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67b8dc | 170 |
| expr_341 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x58, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67b8dc | 171 |
| expr_343 | ExprNode | (ram, 0xd88608, 1) (unique, 0x100002f0, 1), (const, 0x58, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67b8dc | 172 |
| expr_345 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x58, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67b8dc | 173 |
| expr_347 | ExprNode | (unique, 0x1000024c, 8) (ram, 0xcb69a0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x67b8dc | 174 |
| expr_349 | ExprNode | (unique, 0x10000254, 8) (ram, 0xcb69b0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x67b8dc | 175 |
| expr_351 | ExprNode | (unique, 0x1000025c, 8) (ram, 0xcb69b8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x67b8dc | 176 |
| expr_353 | ExprNode | (unique, 0x10000264, 8) (ram, 0xcb69c0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x67b8dc | 177 |
| expr_355 | ExprNode | (unique, 0x1000026c, 8) (ram, 0xcb69c8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x67b8dc | 178 |
| expr_357 | ExprNode | (unique, 0x100002f0, 1) (unique, 0x100002ec, 1) | — | — |
| stmt_358 | StmtNode | store | 0x67b908 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (ram, 0xcb69a8, 8) | — | — |
| stmt_360 | StmtNode | store | 0x67b908 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x67b908 | 181 |
| expr_363 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x23b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67b908 | 182 |
| expr_365 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x23c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67b908 | 183 |
| expr_367 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x23b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x67b908 | 184 |
| expr_369 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x23c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x67b908 | 185 |
| expr_371 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x23b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67b908 | 186 |
| expr_373 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x23c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67b908 | 187 |
| expr_375 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x23b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x67b908 | 188 |
| expr_377 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x23c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67b908 | 189 |
| expr_379 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x23b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x67b908 | 190 |
| expr_381 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x23c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67b908 | 191 |
| expr_383 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x23b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67b908 | 192 |
| expr_385 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x23c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67b908 | 193 |
| expr_387 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x23b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67b908 | 194 |
| expr_389 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x23c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67b908 | 195 |
| expr_391 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x23b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67b908 | 196 |
| expr_393 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x23c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67b908 | 197 |
| expr_395 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x23b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67b908 | 198 |
| expr_397 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x23c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67b908 | 199 |
| expr_399 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x23b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67b908 | 200 |
| expr_401 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x23c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67b908 | 201 |
| expr_403 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x23b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67b908 | 202 |
| expr_405 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x23c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67b908 | 203 |
| expr_407 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x23b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67b908 | 204 |
| expr_409 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x23c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67b908 | 205 |
| expr_411 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x23b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67b908 | 206 |
| expr_413 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x23c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67b908 | 207 |
| expr_415 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x23b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67b908 | 208 |
| expr_417 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x23c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67b908 | 209 |
| expr_419 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x23b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67b908 | 210 |
| expr_421 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x23c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67b908 | 211 |
| expr_423 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x23b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67b908 | 212 |
| expr_425 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x23c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67b908 | 213 |
| expr_427 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x23b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67b908 | 214 |
| expr_429 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x23c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67b908 | 215 |
| expr_431 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x23b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67b908 | 216 |
| expr_433 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x23c, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67b908 | 217 |
| expr_435 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x23b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67b908 | 218 |
| expr_437 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x23c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67b908 | 219 |
| expr_439 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x23b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67b908 | 220 |
| expr_441 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x23c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67b908 | 221 |
| expr_443 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x23b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67b908 | 222 |
| expr_445 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x23c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67b908 | 223 |
| expr_447 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x23b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67b908 | 224 |
| expr_449 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x23c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67b908 | 225 |
| expr_451 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x23b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67b908 | 226 |
| expr_453 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x23c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67b908 | 227 |
| expr_455 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x23b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67b908 | 228 |
| expr_457 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x23c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67b908 | 229 |
| expr_459 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x23b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67b908 | 230 |
| expr_461 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x23c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67b908 | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x23b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67b908 | 232 |
| expr_465 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x23c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67b908 | 233 |
| expr_467 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x23b, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x67b908 | 234 |
| expr_469 | ExprNode | (ram, 0xd88610, 4) (ram, 0xd88610, 4), (const, 0x23c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67b908 | 235 |
| expr_471 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | store | 0x67b90c | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_474 | StmtNode | store | 0x67b90c | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000264, 8) | — | — |
| stmt_476 | StmtNode | store | 0x67b90c | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_478 | StmtNode | store | 0x67b90c | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000254, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x67b90c | 240 |
| expr_481 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x223, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x67b90c | 241 |
| expr_483 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x224, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x67b90c | 242 |
| expr_485 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x253, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x67b90c | 243 |
| expr_487 | ExprNode | (ram, 0x98bdbe, 2) (ram, 0x98bdbe, 2), (const, 0x254, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x67b90c | 244 |
| expr_489 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x223, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67b868 | (unique, 0x100002ec, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002ec, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x67b888 | if ((ram, 0xd88608, 1)) goto (ram, 0x67b8d8, 1) |  | (ram, 0x67b8d8, 1), (ram, 0xd88608, 1) | inferred |
| 2 | 0x67b8a4 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x67b8a8 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 4 | 0x67b8b4 | (unique, 0x74a00, 2) = (unique, 0x10000198, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x10000198, 2), (ram, 0x98bdbe, 2) | exact |
| 5 | 0x67b8b8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 6 | 0x67b8b8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x46, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x46, 4) | inferred |
| 7 | 0x67b8b8 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x46, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x46, 4) | inferred |
| 8 | 0x67b8b8 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x46, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x46, 4) | inferred |
| 9 | 0x67b8b8 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x46, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x46, 4) | inferred |
| 10 | 0x67b8b8 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x46, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x46, 4) | inferred |
| 11 | 0x67b8b8 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x46, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x46, 4) | inferred |
| 12 | 0x67b8b8 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x46, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x46, 4) | inferred |
| 13 | 0x67b8b8 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x46, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x46, 4) | inferred |
| 14 | 0x67b8b8 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x46, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x46, 4) | inferred |
| 15 | 0x67b8b8 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x46, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x46, 4) | inferred |
| 16 | 0x67b8b8 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x46, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x46, 4) | inferred |
| 17 | 0x67b8b8 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x46, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x46, 4) | inferred |
| 18 | 0x67b8b8 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x46, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x46, 4) | inferred |
| 19 | 0x67b8b8 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x46, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x46, 4) | inferred |
| 20 | 0x67b8b8 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x46, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x46, 4) | inferred |
| 21 | 0x67b8b8 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x46, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x46, 4) | inferred |
| 22 | 0x67b8b8 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x46, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x46, 4) | inferred |
| 23 | 0x67b8b8 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x46, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x46, 4) | inferred |
| 24 | 0x67b8b8 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x46, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x46, 4) | inferred |
| 25 | 0x67b8b8 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x46, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x46, 4) | inferred |
| 26 | 0x67b8b8 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x46, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x46, 4) | inferred |
| 27 | 0x67b8b8 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x46, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x46, 4) | inferred |
| 28 | 0x67b8b8 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x46, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x46, 4) | inferred |
| 29 | 0x67b8b8 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x46, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x46, 4) | inferred |
| 30 | 0x67b8b8 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x46, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x46, 4) | inferred |
| 31 | 0x67b8b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x46, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x46, 4) | inferred |
| 32 | 0x67b8b8 | (ram, 0xd88610, 4) = indirect((unique, 0x100002f4, 4), (const, 0x46, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002f4, 4), (const, 0x46, 4) | inferred |
| 33 | 0x67b8b8 | (unique, 0x100002f4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002f4, 4) | (unique, 0x22f00, 4) | inferred |
| 34 | 0x67b8c4 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 35 | 0x67b8c4 | (unique, 0x10000198, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x10000198, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 36 | 0x67b8c4 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4b, 4) | inferred |
| 37 | 0x67b8c4 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x4b, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x4b, 4) | inferred |
| 38 | 0x67b8c4 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x4b, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x4b, 4) | inferred |
| 39 | 0x67b8c4 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x4b, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x4b, 4) | inferred |
| 40 | 0x67b8c4 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x4b, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x4b, 4) | inferred |
| 41 | 0x67b8c4 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x4b, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x4b, 4) | inferred |
| 42 | 0x67b8c4 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x4b, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x4b, 4) | inferred |
| 43 | 0x67b8c4 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x4b, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x4b, 4) | inferred |
| 44 | 0x67b8c4 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x4b, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x4b, 4) | inferred |
| 45 | 0x67b8c4 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x4b, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x4b, 4) | inferred |
| 46 | 0x67b8c4 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x4b, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x4b, 4) | inferred |
| 47 | 0x67b8c4 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x4b, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x4b, 4) | inferred |
| 48 | 0x67b8c4 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x4b, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x4b, 4) | inferred |
| 49 | 0x67b8c4 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x4b, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x4b, 4) | inferred |
| 50 | 0x67b8c4 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x4b, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x4b, 4) | inferred |
| 51 | 0x67b8c4 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x4b, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x4b, 4) | inferred |
| 52 | 0x67b8c4 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x4b, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x4b, 4) | inferred |
| 53 | 0x67b8c4 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x4b, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x4b, 4) | inferred |
| 54 | 0x67b8c4 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x4b, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x4b, 4) | inferred |
| 55 | 0x67b8c4 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x4b, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x4b, 4) | inferred |
| 56 | 0x67b8c4 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x4b, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x4b, 4) | inferred |
| 57 | 0x67b8c4 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x4b, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x4b, 4) | inferred |
| 58 | 0x67b8c4 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x4b, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x4b, 4) | inferred |
| 59 | 0x67b8c4 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x4b, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x4b, 4) | inferred |
| 60 | 0x67b8c4 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x4b, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x4b, 4) | inferred |
| 61 | 0x67b8c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4b, 4) | inferred |
| 62 | 0x67b8c4 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4b, 4) | inferred |
| 63 | 0x67b8c8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 64 | 0x67b8c8 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x4d, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x4d, 4) | inferred |
| 65 | 0x67b8c8 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x4d, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x4d, 4) | inferred |
| 66 | 0x67b8c8 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x4d, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x4d, 4) | inferred |
| 67 | 0x67b8c8 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x4d, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x4d, 4) | inferred |
| 68 | 0x67b8c8 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x4d, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x4d, 4) | inferred |
| 69 | 0x67b8c8 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x4d, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x4d, 4) | inferred |
| 70 | 0x67b8c8 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x4d, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x4d, 4) | inferred |
| 71 | 0x67b8c8 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x4d, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x4d, 4) | inferred |
| 72 | 0x67b8c8 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x4d, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x4d, 4) | inferred |
| 73 | 0x67b8c8 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x4d, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x4d, 4) | inferred |
| 74 | 0x67b8c8 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x4d, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x4d, 4) | inferred |
| 75 | 0x67b8c8 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x4d, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x4d, 4) | inferred |
| 76 | 0x67b8c8 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x4d, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x4d, 4) | inferred |
| 77 | 0x67b8c8 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x4d, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x4d, 4) | inferred |
| 78 | 0x67b8c8 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x4d, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x4d, 4) | inferred |
| 79 | 0x67b8c8 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x4d, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x4d, 4) | inferred |
| 80 | 0x67b8c8 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x4d, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x4d, 4) | inferred |
| 81 | 0x67b8c8 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x4d, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x4d, 4) | inferred |
| 82 | 0x67b8c8 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x4d, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x4d, 4) | inferred |
| 83 | 0x67b8c8 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x4d, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x4d, 4) | inferred |
| 84 | 0x67b8c8 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x4d, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x4d, 4) | inferred |
| 85 | 0x67b8c8 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x4d, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x4d, 4) | inferred |
| 86 | 0x67b8c8 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x4d, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x4d, 4) | inferred |
| 87 | 0x67b8c8 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x4d, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x4d, 4) | inferred |
| 88 | 0x67b8c8 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x4d, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x4d, 4) | inferred |
| 89 | 0x67b8c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4d, 4) | inferred |
| 90 | 0x67b8c8 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x4d, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x4d, 4) | inferred |
| 91 | 0x67b8d0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x67b8d0 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x50, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x50, 4) | inferred |
| 93 | 0x67b8d0 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x50, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x50, 4) | inferred |
| 94 | 0x67b8d0 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x50, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x50, 4) | inferred |
| 95 | 0x67b8d0 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x50, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x50, 4) | inferred |
| 96 | 0x67b8d0 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x50, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x50, 4) | inferred |
| 97 | 0x67b8d0 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x50, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x50, 4) | inferred |
| 98 | 0x67b8d0 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x50, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x50, 4) | inferred |
| 99 | 0x67b8d0 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x50, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x50, 4) | inferred |
| 100 | 0x67b8d0 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x50, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x50, 4) | inferred |
| 101 | 0x67b8d0 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x50, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x50, 4) | inferred |
| 102 | 0x67b8d0 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x50, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x50, 4) | inferred |
| 103 | 0x67b8d0 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x50, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x50, 4) | inferred |
| 104 | 0x67b8d0 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x50, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x50, 4) | inferred |
| 105 | 0x67b8d0 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x50, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x50, 4) | inferred |
| 106 | 0x67b8d0 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x50, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x50, 4) | inferred |
| 107 | 0x67b8d0 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x50, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x50, 4) | inferred |
| 108 | 0x67b8d0 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x50, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x50, 4) | inferred |
| 109 | 0x67b8d0 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x50, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x50, 4) | inferred |
| 110 | 0x67b8d0 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x50, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x50, 4) | inferred |
| 111 | 0x67b8d0 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x50, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x50, 4) | inferred |
| 112 | 0x67b8d0 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x50, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x50, 4) | inferred |
| 113 | 0x67b8d0 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x50, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x50, 4) | inferred |
| 114 | 0x67b8d0 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x50, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x50, 4) | inferred |
| 115 | 0x67b8d0 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x50, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x50, 4) | inferred |
| 116 | 0x67b8d0 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x50, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x50, 4) | inferred |
| 117 | 0x67b8d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x50, 4) | inferred |
| 118 | 0x67b8d0 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x50, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x50, 4) | inferred |
| 119 | 0x67b8d8 | (ram, 0x98bdbe, 2) = phi((ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (ram, 0x98bdbe, 2) | inferred |
| 120 | 0x67b8d8 | (ram, 0xcb69a0, 8) = phi((ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | inferred |
| 121 | 0x67b8d8 | (ram, 0xcb69a8, 8) = phi((ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | inferred |
| 122 | 0x67b8d8 | (ram, 0xcb69b0, 8) = phi((ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | inferred |
| 123 | 0x67b8d8 | (ram, 0xcb69b8, 8) = phi((ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | inferred |
| 124 | 0x67b8d8 | (ram, 0xcb69c0, 8) = phi((ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | inferred |
| 125 | 0x67b8d8 | (ram, 0xcb69c8, 8) = phi((ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | inferred |
| 126 | 0x67b8d8 | (ram, 0xcb69d0, 8) = phi((ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | inferred |
| 127 | 0x67b8d8 | (ram, 0xcb69d8, 8) = phi((ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | inferred |
| 128 | 0x67b8d8 | (ram, 0xcb69e0, 8) = phi((ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | inferred |
| 129 | 0x67b8d8 | (ram, 0xcb69e8, 8) = phi((ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | inferred |
| 130 | 0x67b8d8 | (ram, 0xcb69f0, 8) = phi((ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | inferred |
| 131 | 0x67b8d8 | (ram, 0xcb69f8, 8) = phi((ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | inferred |
| 132 | 0x67b8d8 | (ram, 0xcb6a00, 8) = phi((ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | inferred |
| 133 | 0x67b8d8 | (ram, 0xcb6a08, 8) = phi((ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | inferred |
| 134 | 0x67b8d8 | (ram, 0xcb6a10, 8) = phi((ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | inferred |
| 135 | 0x67b8d8 | (ram, 0xcb6a18, 8) = phi((ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | inferred |
| 136 | 0x67b8d8 | (ram, 0xcb6a20, 8) = phi((ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | inferred |
| 137 | 0x67b8d8 | (ram, 0xcb6a28, 8) = phi((ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | inferred |
| 138 | 0x67b8d8 | (ram, 0xcb6a30, 8) = phi((ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | inferred |
| 139 | 0x67b8d8 | (ram, 0xcb6a38, 8) = phi((ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | inferred |
| 140 | 0x67b8d8 | (ram, 0xcb6a40, 8) = phi((ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | inferred |
| 141 | 0x67b8d8 | (ram, 0xcb6a48, 8) = phi((ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | inferred |
| 142 | 0x67b8d8 | (ram, 0xcb6a50, 8) = phi((ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | inferred |
| 143 | 0x67b8d8 | (ram, 0xcb6a58, 8) = phi((ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | inferred |
| 144 | 0x67b8d8 | (ram, 0xd88610, 4) = phi((ram, 0xd88610, 4), (ram, 0xd88610, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (ram, 0xd88610, 4) | inferred |
| 145 | 0x67b8dc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x30, 8) | inferred |
| 146 | 0x67b8dc | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x58, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x58, 4) | inferred |
| 147 | 0x67b8dc | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x58, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x58, 4) | inferred |
| 148 | 0x67b8dc | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x58, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x58, 4) | inferred |
| 149 | 0x67b8dc | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x58, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x58, 4) | inferred |
| 150 | 0x67b8dc | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x58, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x58, 4) | inferred |
| 151 | 0x67b8dc | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x58, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x58, 4) | inferred |
| 152 | 0x67b8dc | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x58, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x58, 4) | inferred |
| 153 | 0x67b8dc | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x58, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x58, 4) | inferred |
| 154 | 0x67b8dc | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x58, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x58, 4) | inferred |
| 155 | 0x67b8dc | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x58, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x58, 4) | inferred |
| 156 | 0x67b8dc | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x58, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x58, 4) | inferred |
| 157 | 0x67b8dc | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x58, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x58, 4) | inferred |
| 158 | 0x67b8dc | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x58, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x58, 4) | inferred |
| 159 | 0x67b8dc | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x58, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x58, 4) | inferred |
| 160 | 0x67b8dc | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x58, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x58, 4) | inferred |
| 161 | 0x67b8dc | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x58, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x58, 4) | inferred |
| 162 | 0x67b8dc | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x58, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x58, 4) | inferred |
| 163 | 0x67b8dc | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x58, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x58, 4) | inferred |
| 164 | 0x67b8dc | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x58, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x58, 4) | inferred |
| 165 | 0x67b8dc | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x58, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x58, 4) | inferred |
| 166 | 0x67b8dc | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x58, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x58, 4) | inferred |
| 167 | 0x67b8dc | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x58, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x58, 4) | inferred |
| 168 | 0x67b8dc | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x58, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x58, 4) | inferred |
| 169 | 0x67b8dc | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x58, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x58, 4) | inferred |
| 170 | 0x67b8dc | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x58, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x58, 4) | inferred |
| 171 | 0x67b8dc | (ram, 0xd88608, 1) = indirect((unique, 0x100002f0, 1), (const, 0x58, 4)) | (ram, 0xd88608, 1) | (unique, 0x100002f0, 1), (const, 0x58, 4) | inferred |
| 172 | 0x67b8dc | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x58, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x58, 4) | inferred |
| 173 | 0x67b8dc | (unique, 0x1000024c, 8) = copy((ram, 0xcb69a0, 8)) | (unique, 0x1000024c, 8) | (ram, 0xcb69a0, 8) | inferred |
| 174 | 0x67b8dc | (unique, 0x10000254, 8) = copy((ram, 0xcb69b0, 8)) | (unique, 0x10000254, 8) | (ram, 0xcb69b0, 8) | inferred |
| 175 | 0x67b8dc | (unique, 0x1000025c, 8) = copy((ram, 0xcb69b8, 8)) | (unique, 0x1000025c, 8) | (ram, 0xcb69b8, 8) | inferred |
| 176 | 0x67b8dc | (unique, 0x10000264, 8) = copy((ram, 0xcb69c0, 8)) | (unique, 0x10000264, 8) | (ram, 0xcb69c0, 8) | inferred |
| 177 | 0x67b8dc | (unique, 0x1000026c, 8) = copy((ram, 0xcb69c8, 8)) | (unique, 0x1000026c, 8) | (ram, 0xcb69c8, 8) | inferred |
| 178 | 0x67b8dc | (unique, 0x100002f0, 1) = copy((unique, 0x100002ec, 1)) | (unique, 0x100002f0, 1) | (unique, 0x100002ec, 1) | inferred |
| 179 | 0x67b908 | *((unique, 0x10000138, 8)) = (ram, 0xcb69a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (ram, 0xcb69a8, 8) | exact |
| 180 | 0x67b908 | *((register, 0x4000, 8)) = (unique, 0x1000024c, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000024c, 8) | exact |
| 181 | 0x67b908 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x23b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x23b, 4) | inferred |
| 182 | 0x67b908 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x23c, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x23c, 4) | inferred |
| 183 | 0x67b908 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x23b, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x23b, 4) | inferred |
| 184 | 0x67b908 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x23c, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x23c, 4) | inferred |
| 185 | 0x67b908 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x23b, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x23b, 4) | inferred |
| 186 | 0x67b908 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x23c, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x23c, 4) | inferred |
| 187 | 0x67b908 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x23b, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x23b, 4) | inferred |
| 188 | 0x67b908 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x23c, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x23c, 4) | inferred |
| 189 | 0x67b908 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x23b, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x23b, 4) | inferred |
| 190 | 0x67b908 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x23c, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x23c, 4) | inferred |
| 191 | 0x67b908 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x23b, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x23b, 4) | inferred |
| 192 | 0x67b908 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x23c, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x23c, 4) | inferred |
| 193 | 0x67b908 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x23b, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x23b, 4) | inferred |
| 194 | 0x67b908 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x23c, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x23c, 4) | inferred |
| 195 | 0x67b908 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x23b, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x23b, 4) | inferred |
| 196 | 0x67b908 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x23c, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x23c, 4) | inferred |
| 197 | 0x67b908 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x23b, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x23b, 4) | inferred |
| 198 | 0x67b908 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x23c, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x23c, 4) | inferred |
| 199 | 0x67b908 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x23b, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x23b, 4) | inferred |
| 200 | 0x67b908 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x23c, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x23c, 4) | inferred |
| 201 | 0x67b908 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x23b, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x23b, 4) | inferred |
| 202 | 0x67b908 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x23c, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x23c, 4) | inferred |
| 203 | 0x67b908 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x23b, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x23b, 4) | inferred |
| 204 | 0x67b908 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x23c, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x23c, 4) | inferred |
| 205 | 0x67b908 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x23b, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x23b, 4) | inferred |
| 206 | 0x67b908 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x23c, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x23c, 4) | inferred |
| 207 | 0x67b908 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x23b, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x23b, 4) | inferred |
| 208 | 0x67b908 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x23c, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x23c, 4) | inferred |
| 209 | 0x67b908 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x23b, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x23b, 4) | inferred |
| 210 | 0x67b908 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x23c, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x23c, 4) | inferred |
| 211 | 0x67b908 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x23b, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x23b, 4) | inferred |
| 212 | 0x67b908 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x23c, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x23c, 4) | inferred |
| 213 | 0x67b908 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x23b, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x23b, 4) | inferred |
| 214 | 0x67b908 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x23c, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x23c, 4) | inferred |
| 215 | 0x67b908 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x23b, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x23b, 4) | inferred |
| 216 | 0x67b908 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x23c, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x23c, 4) | inferred |
| 217 | 0x67b908 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x23b, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x23b, 4) | inferred |
| 218 | 0x67b908 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x23c, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x23c, 4) | inferred |
| 219 | 0x67b908 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x23b, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x23b, 4) | inferred |
| 220 | 0x67b908 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x23c, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x23c, 4) | inferred |
| 221 | 0x67b908 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x23b, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x23b, 4) | inferred |
| 222 | 0x67b908 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x23c, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x23c, 4) | inferred |
| 223 | 0x67b908 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x23b, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x23b, 4) | inferred |
| 224 | 0x67b908 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x23c, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x23c, 4) | inferred |
| 225 | 0x67b908 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x23b, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x23b, 4) | inferred |
| 226 | 0x67b908 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x23c, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x23c, 4) | inferred |
| 227 | 0x67b908 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x23b, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x23b, 4) | inferred |
| 228 | 0x67b908 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x23c, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x23c, 4) | inferred |
| 229 | 0x67b908 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x23b, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x23b, 4) | inferred |
| 230 | 0x67b908 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x23c, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x23c, 4) | inferred |
| 231 | 0x67b908 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23b, 4) | inferred |
| 232 | 0x67b908 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x23c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x23c, 4) | inferred |
| 233 | 0x67b908 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x23b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x23b, 4) | inferred |
| 234 | 0x67b908 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x23c, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x23c, 4) | inferred |
| 235 | 0x67b908 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 236 | 0x67b90c | *((unique, 0x100000f8, 8)) = (unique, 0x1000026c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x1000026c, 8) | exact |
| 237 | 0x67b90c | *((unique, 0x282300, 8)) = (unique, 0x10000264, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000264, 8) | exact |
| 238 | 0x67b90c | *((unique, 0x10000178, 8)) = (unique, 0x1000025c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x1000025c, 8) | exact |
| 239 | 0x67b90c | *((unique, 0xef00, 8)) = (unique, 0x10000254, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000254, 8) | exact |
| 240 | 0x67b90c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x223, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x223, 4) | inferred |
| 241 | 0x67b90c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x224, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x224, 4) | inferred |
| 242 | 0x67b90c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x253, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x253, 4) | inferred |
| 243 | 0x67b90c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x254, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x254, 4) | inferred |
| 244 | 0x67b90c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x223, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x223, 4) | inferred |
| 245 | 0x67b90c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x224, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x224, 4) | inferred |
| 246 | 0x67b90c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x253, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x253, 4) | inferred |
| 247 | 0x67b90c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x254, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x254, 4) | inferred |
| 248 | 0x67b90c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x223, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x223, 4) | inferred |
| 249 | 0x67b90c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x224, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x224, 4) | inferred |
| 250 | 0x67b90c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x253, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x253, 4) | inferred |
| 251 | 0x67b90c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x254, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x254, 4) | inferred |
| 252 | 0x67b90c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x223, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x223, 4) | inferred |
| 253 | 0x67b90c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x224, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x224, 4) | inferred |
| 254 | 0x67b90c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x253, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x253, 4) | inferred |
| 255 | 0x67b90c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x254, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x254, 4) | inferred |
| 256 | 0x67b90c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x223, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x223, 4) | inferred |
| 257 | 0x67b90c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x224, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x224, 4) | inferred |
| 258 | 0x67b90c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x253, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x253, 4) | inferred |
| 259 | 0x67b90c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x254, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x254, 4) | inferred |
| 260 | 0x67b90c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x223, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x223, 4) | inferred |
| 261 | 0x67b90c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x224, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x224, 4) | inferred |
| 262 | 0x67b90c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x253, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x253, 4) | inferred |
| 263 | 0x67b90c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x254, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x254, 4) | inferred |
| 264 | 0x67b90c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x223, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x223, 4) | inferred |
| 265 | 0x67b90c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x224, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x224, 4) | inferred |
| 266 | 0x67b90c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x253, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x253, 4) | inferred |
| 267 | 0x67b90c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x254, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x254, 4) | inferred |
| 268 | 0x67b90c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x223, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x223, 4) | inferred |
| 269 | 0x67b90c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x224, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x224, 4) | inferred |
| 270 | 0x67b90c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x253, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x253, 4) | inferred |
| 271 | 0x67b90c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x254, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x254, 4) | inferred |
| 272 | 0x67b90c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x223, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x223, 4) | inferred |
| 273 | 0x67b90c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x224, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x224, 4) | inferred |
| 274 | 0x67b90c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x253, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x253, 4) | inferred |
| 275 | 0x67b90c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x254, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x254, 4) | inferred |
| 276 | 0x67b90c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x223, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x223, 4) | inferred |
| 277 | 0x67b90c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x224, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x224, 4) | inferred |
| 278 | 0x67b90c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x253, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x253, 4) | inferred |
| 279 | 0x67b90c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x254, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x254, 4) | inferred |
| 280 | 0x67b90c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x223, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x223, 4) | inferred |
| 281 | 0x67b90c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x224, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x224, 4) | inferred |
| 282 | 0x67b90c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x253, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x253, 4) | inferred |
| 283 | 0x67b90c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x254, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x254, 4) | inferred |
| 284 | 0x67b90c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x223, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x223, 4) | inferred |
| 285 | 0x67b90c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x224, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x224, 4) | inferred |
| 286 | 0x67b90c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x253, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x253, 4) | inferred |
| 287 | 0x67b90c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x254, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x254, 4) | inferred |
| 288 | 0x67b90c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x223, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x223, 4) | inferred |
| 289 | 0x67b90c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x224, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x224, 4) | inferred |
| 290 | 0x67b90c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x253, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x253, 4) | inferred |
| 291 | 0x67b90c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x254, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x254, 4) | inferred |
| 292 | 0x67b90c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x223, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x223, 4) | inferred |
| 293 | 0x67b90c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x224, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x224, 4) | inferred |
| 294 | 0x67b90c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x253, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x253, 4) | inferred |
| 295 | 0x67b90c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x254, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x254, 4) | inferred |
| 296 | 0x67b90c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x223, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x223, 4) | inferred |
| 297 | 0x67b90c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x224, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x224, 4) | inferred |
| 298 | 0x67b90c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x253, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x253, 4) | inferred |
| 299 | 0x67b90c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x254, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x254, 4) | inferred |
| 300 | 0x67b90c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x223, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x223, 4) | inferred |
| 301 | 0x67b90c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x224, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x224, 4) | inferred |
| 302 | 0x67b90c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x253, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x253, 4) | inferred |
| 303 | 0x67b90c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x254, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x254, 4) | inferred |
| 304 | 0x67b90c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x223, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x223, 4) | inferred |
| 305 | 0x67b90c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x224, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x224, 4) | inferred |
| 306 | 0x67b90c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x253, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x253, 4) | inferred |
| 307 | 0x67b90c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x254, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x254, 4) | inferred |
| 308 | 0x67b90c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x223, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x223, 4) | inferred |
| 309 | 0x67b90c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x224, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x224, 4) | inferred |
| 310 | 0x67b90c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x253, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x253, 4) | inferred |
| 311 | 0x67b90c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x254, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x254, 4) | inferred |
| 312 | 0x67b90c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x223, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x223, 4) | inferred |
| 313 | 0x67b90c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x224, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x224, 4) | inferred |
| 314 | 0x67b90c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x253, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x253, 4) | inferred |
| 315 | 0x67b90c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x254, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x254, 4) | inferred |
| 316 | 0x67b90c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x223, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x223, 4) | inferred |
| 317 | 0x67b90c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x224, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x224, 4) | inferred |
| 318 | 0x67b90c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x253, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x253, 4) | inferred |
| 319 | 0x67b90c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x254, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x254, 4) | inferred |
| 320 | 0x67b90c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x223, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x223, 4) | inferred |
| 321 | 0x67b90c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x224, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x224, 4) | inferred |
| 322 | 0x67b90c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x253, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x253, 4) | inferred |
| 323 | 0x67b90c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x254, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x254, 4) | inferred |
| 324 | 0x67b90c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x223, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x223, 4) | inferred |
| 325 | 0x67b90c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x224, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x224, 4) | inferred |
| 326 | 0x67b90c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x253, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x253, 4) | inferred |
| 327 | 0x67b90c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x254, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x254, 4) | inferred |
| 328 | 0x67b90c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x223, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x223, 4) | inferred |
| 329 | 0x67b90c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x224, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x224, 4) | inferred |
| 330 | 0x67b90c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x253, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x253, 4) | inferred |
| 331 | 0x67b90c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x254, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x254, 4) | inferred |
| 332 | 0x67b90c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x223, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x223, 4) | inferred |
| 333 | 0x67b90c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x224, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x224, 4) | inferred |
| 334 | 0x67b90c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x253, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x253, 4) | inferred |
| 335 | 0x67b90c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x254, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x254, 4) | inferred |
| 336 | 0x67b90c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x223, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x223, 4) | inferred |
| 337 | 0x67b90c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x224, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x224, 4) | inferred |
| 338 | 0x67b90c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x253, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x253, 4) | inferred |
| 339 | 0x67b90c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x254, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x254, 4) | inferred |
| 340 | 0x67b90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x223, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x223, 4) | inferred |
| 341 | 0x67b90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x224, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x224, 4) | inferred |
| 342 | 0x67b90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x253, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x253, 4) | inferred |
| 343 | 0x67b90c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x254, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x254, 4) | inferred |
| 344 | 0x67b90c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x223, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x223, 4) | inferred |
| 345 | 0x67b90c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x224, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x224, 4) | inferred |
| 346 | 0x67b90c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x253, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x253, 4) | inferred |
| 347 | 0x67b90c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x254, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x254, 4) | inferred |
| 348 | 0x67b90c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 349 | 0x67b90c | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 350 | 0x67b90c | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 351 | 0x67b90c | (unique, 0x10000178, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 352 | 0x67b910 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x30, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x30, 4) | inferred |
| 353 | 0x67b910 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x88, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x88, 4) | inferred |
| 354 | 0x67b910 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x88, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x88, 4) | inferred |
| 355 | 0x67b910 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x88, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x88, 4) | inferred |
| 356 | 0x67b910 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x88, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x88, 4) | inferred |
| 357 | 0x67b910 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x88, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x88, 4) | inferred |
| 358 | 0x67b910 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x88, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x88, 4) | inferred |
| 359 | 0x67b910 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x88, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x88, 4) | inferred |
| 360 | 0x67b910 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x88, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x88, 4) | inferred |
| 361 | 0x67b910 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x88, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x88, 4) | inferred |
| 362 | 0x67b910 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x88, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x88, 4) | inferred |
| 363 | 0x67b910 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x88, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x88, 4) | inferred |
| 364 | 0x67b910 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x88, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x88, 4) | inferred |
| 365 | 0x67b910 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x88, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x88, 4) | inferred |
| 366 | 0x67b910 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x88, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x88, 4) | inferred |
| 367 | 0x67b910 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x88, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x88, 4) | inferred |
| 368 | 0x67b910 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x88, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x88, 4) | inferred |
| 369 | 0x67b910 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x88, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x88, 4) | inferred |
| 370 | 0x67b910 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x88, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x88, 4) | inferred |
| 371 | 0x67b910 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x88, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x88, 4) | inferred |
| 372 | 0x67b910 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x88, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x88, 4) | inferred |
| 373 | 0x67b910 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x88, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x88, 4) | inferred |
| 374 | 0x67b910 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x88, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x88, 4) | inferred |
| 375 | 0x67b910 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x88, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x88, 4) | inferred |
| 376 | 0x67b910 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x88, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x88, 4) | inferred |
| 377 | 0x67b910 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x88, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x88, 4) | inferred |
| 378 | 0x67b910 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 379 | 0x67b910 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x88, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x88, 4) | inferred |
| 380 | 0x67b918 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x67b918 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0x8b, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0x8b, 4) | inferred |
| 382 | 0x67b918 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x8b, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x8b, 4) | inferred |
| 383 | 0x67b918 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x8b, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x8b, 4) | inferred |
| 384 | 0x67b918 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x8b, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x8b, 4) | inferred |
| 385 | 0x67b918 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x8b, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x8b, 4) | inferred |
| 386 | 0x67b918 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x8b, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x8b, 4) | inferred |
| 387 | 0x67b918 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x8b, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x8b, 4) | inferred |
| 388 | 0x67b918 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x8b, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x8b, 4) | inferred |
| 389 | 0x67b918 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x8b, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x8b, 4) | inferred |
| 390 | 0x67b918 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x8b, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x8b, 4) | inferred |
| 391 | 0x67b918 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x8b, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x8b, 4) | inferred |
| 392 | 0x67b918 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x8b, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x8b, 4) | inferred |
| 393 | 0x67b918 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x8b, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x8b, 4) | inferred |
| 394 | 0x67b918 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x8b, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x8b, 4) | inferred |
| 395 | 0x67b918 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x8b, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x8b, 4) | inferred |
| 396 | 0x67b918 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x8b, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x8b, 4) | inferred |
| 397 | 0x67b918 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x8b, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x8b, 4) | inferred |
| 398 | 0x67b918 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x8b, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x8b, 4) | inferred |
| 399 | 0x67b918 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x8b, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x8b, 4) | inferred |
| 400 | 0x67b918 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x8b, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x8b, 4) | inferred |
| 401 | 0x67b918 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x8b, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x8b, 4) | inferred |
| 402 | 0x67b918 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x8b, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x8b, 4) | inferred |
| 403 | 0x67b918 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x8b, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x8b, 4) | inferred |
| 404 | 0x67b918 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x8b, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x8b, 4) | inferred |
| 405 | 0x67b918 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x8b, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x8b, 4) | inferred |
| 406 | 0x67b918 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8b, 4) | inferred |
| 407 | 0x67b918 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0x8b, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0x8b, 4) | inferred |
| 408 | 0x67b918 | (unique, 0x100002ed, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x100002ed, 1) | (ram, 0xd88608, 1) | inferred |
| 409 | 0x67b920 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 410 | 0x67b920 | if ((unique, 0x31500, 1)) goto (ram, 0x67b970, 1) |  | (ram, 0x67b970, 1), (unique, 0x31500, 1) | inferred |
| 411 | 0x67b93c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 412 | 0x67b940 | (unique, 0x22f00, 4) = (ram, 0xd88610, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd88610, 4), (const, 0x1, 4) | exact |
| 413 | 0x67b94c | (unique, 0x74a00, 2) = (unique, 0x1000019c, 2) + (ram, 0x98bdbe, 2) | (unique, 0x74a00, 2) | (unique, 0x1000019c, 2), (ram, 0x98bdbe, 2) | exact |
| 414 | 0x67b950 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 415 | 0x67b950 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb3, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb3, 4) | inferred |
| 416 | 0x67b950 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0xb3, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0xb3, 4) | inferred |
| 417 | 0x67b950 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0xb3, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0xb3, 4) | inferred |
| 418 | 0x67b950 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0xb3, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0xb3, 4) | inferred |
| 419 | 0x67b950 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0xb3, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0xb3, 4) | inferred |
| 420 | 0x67b950 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0xb3, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0xb3, 4) | inferred |
| 421 | 0x67b950 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0xb3, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0xb3, 4) | inferred |
| 422 | 0x67b950 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0xb3, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0xb3, 4) | inferred |
| 423 | 0x67b950 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0xb3, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0xb3, 4) | inferred |
| 424 | 0x67b950 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0xb3, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0xb3, 4) | inferred |
| 425 | 0x67b950 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0xb3, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0xb3, 4) | inferred |
| 426 | 0x67b950 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0xb3, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0xb3, 4) | inferred |
| 427 | 0x67b950 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0xb3, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0xb3, 4) | inferred |
| 428 | 0x67b950 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0xb3, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0xb3, 4) | inferred |
| 429 | 0x67b950 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0xb3, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0xb3, 4) | inferred |
| 430 | 0x67b950 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0xb3, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0xb3, 4) | inferred |
| 431 | 0x67b950 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0xb3, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0xb3, 4) | inferred |
| 432 | 0x67b950 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0xb3, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0xb3, 4) | inferred |
| 433 | 0x67b950 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0xb3, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0xb3, 4) | inferred |
| 434 | 0x67b950 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0xb3, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0xb3, 4) | inferred |
| 435 | 0x67b950 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0xb3, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0xb3, 4) | inferred |
| 436 | 0x67b950 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0xb3, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0xb3, 4) | inferred |
| 437 | 0x67b950 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0xb3, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0xb3, 4) | inferred |
| 438 | 0x67b950 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0xb3, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0xb3, 4) | inferred |
| 439 | 0x67b950 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0xb3, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0xb3, 4) | inferred |
| 440 | 0x67b950 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 441 | 0x67b950 | (ram, 0xd88610, 4) = indirect((unique, 0x100002f8, 4), (const, 0xb3, 4)) | (ram, 0xd88610, 4) | (unique, 0x100002f8, 4), (const, 0xb3, 4) | inferred |
| 442 | 0x67b950 | (unique, 0x100002f8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002f8, 4) | (unique, 0x22f00, 4) | inferred |
| 443 | 0x67b95c | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 444 | 0x67b95c | (unique, 0x1000019c, 2) = subpiece((ram, 0xd88610, 4), (const, 0x0, 4)) | (unique, 0x1000019c, 2) | (ram, 0xd88610, 4), (const, 0x0, 4) | inferred |
| 445 | 0x67b95c | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xb8, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xb8, 4) | inferred |
| 446 | 0x67b95c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0xb8, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0xb8, 4) | inferred |
| 447 | 0x67b95c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0xb8, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0xb8, 4) | inferred |
| 448 | 0x67b95c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0xb8, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0xb8, 4) | inferred |
| 449 | 0x67b95c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0xb8, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0xb8, 4) | inferred |
| 450 | 0x67b95c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0xb8, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0xb8, 4) | inferred |
| 451 | 0x67b95c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0xb8, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0xb8, 4) | inferred |
| 452 | 0x67b95c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0xb8, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0xb8, 4) | inferred |
| 453 | 0x67b95c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0xb8, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0xb8, 4) | inferred |
| 454 | 0x67b95c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0xb8, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0xb8, 4) | inferred |
| 455 | 0x67b95c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0xb8, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0xb8, 4) | inferred |
| 456 | 0x67b95c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0xb8, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0xb8, 4) | inferred |
| 457 | 0x67b95c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0xb8, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0xb8, 4) | inferred |
| 458 | 0x67b95c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0xb8, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0xb8, 4) | inferred |
| 459 | 0x67b95c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0xb8, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0xb8, 4) | inferred |
| 460 | 0x67b95c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0xb8, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0xb8, 4) | inferred |
| 461 | 0x67b95c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0xb8, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0xb8, 4) | inferred |
| 462 | 0x67b95c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0xb8, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0xb8, 4) | inferred |
| 463 | 0x67b95c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0xb8, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0xb8, 4) | inferred |
| 464 | 0x67b95c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0xb8, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0xb8, 4) | inferred |
| 465 | 0x67b95c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0xb8, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0xb8, 4) | inferred |
| 466 | 0x67b95c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0xb8, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0xb8, 4) | inferred |
| 467 | 0x67b95c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0xb8, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0xb8, 4) | inferred |
| 468 | 0x67b95c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0xb8, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0xb8, 4) | inferred |
| 469 | 0x67b95c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0xb8, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0xb8, 4) | inferred |
| 470 | 0x67b95c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb8, 4) | inferred |
| 471 | 0x67b95c | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xb8, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xb8, 4) | inferred |
| 472 | 0x67b960 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 473 | 0x67b960 | (ram, 0x98bdbe, 2) = indirect((ram, 0x98bdbe, 2), (const, 0xba, 4)) | (ram, 0x98bdbe, 2) | (ram, 0x98bdbe, 2), (const, 0xba, 4) | inferred |
| 474 | 0x67b960 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0xba, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0xba, 4) | inferred |
| 475 | 0x67b960 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0xba, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0xba, 4) | inferred |
| 476 | 0x67b960 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0xba, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0xba, 4) | inferred |
| 477 | 0x67b960 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0xba, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0xba, 4) | inferred |
| 478 | 0x67b960 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0xba, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0xba, 4) | inferred |
| 479 | 0x67b960 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0xba, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0xba, 4) | inferred |
| 480 | 0x67b960 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0xba, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0xba, 4) | inferred |
| 481 | 0x67b960 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0xba, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0xba, 4) | inferred |
| 482 | 0x67b960 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0xba, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0xba, 4) | inferred |
| 483 | 0x67b960 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0xba, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0xba, 4) | inferred |
| 484 | 0x67b960 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0xba, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0xba, 4) | inferred |
| 485 | 0x67b960 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0xba, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0xba, 4) | inferred |
| 486 | 0x67b960 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0xba, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0xba, 4) | inferred |
| 487 | 0x67b960 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0xba, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0xba, 4) | inferred |
| 488 | 0x67b960 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0xba, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0xba, 4) | inferred |
| 489 | 0x67b960 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0xba, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0xba, 4) | inferred |
| 490 | 0x67b960 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0xba, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0xba, 4) | inferred |
| 491 | 0x67b960 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0xba, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0xba, 4) | inferred |
| 492 | 0x67b960 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0xba, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0xba, 4) | inferred |
| 493 | 0x67b960 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0xba, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0xba, 4) | inferred |
| 494 | 0x67b960 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0xba, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0xba, 4) | inferred |
| 495 | 0x67b960 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0xba, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0xba, 4) | inferred |
| 496 | 0x67b960 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0xba, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0xba, 4) | inferred |
| 497 | 0x67b960 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0xba, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0xba, 4) | inferred |
| 498 | 0x67b960 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 499 | 0x67b960 | (ram, 0xd88610, 4) = indirect((ram, 0xd88610, 4), (const, 0xba, 4)) | (ram, 0xd88610, 4) | (ram, 0xd88610, 4), (const, 0xba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67b868\n0x67b888"]
    BB1["Block 1\n0x67b88c\n0x67b8d4"]
    BB2["Block 2\n0x67b8d8\n0x67b920"]
    BB3["Block 3\n0x67b924\n0x67b96c"]
    BB4["Block 4\n0x67b970\n0x67b9b0"]
    BB5["Block 5\n0x67b9b4\n0x67b9fc"]
    BB6["Block 6\n0x67ba00\n0x67ba40"]
    BB7["Block 7\n0x67ba44\n0x67ba8c"]
    BB8["Block 8\n0x67ba90\n0x67bad8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b868 | 0x67b888 | 0 | 2 |
| 1 | 0x67b88c | 0x67b8d4 | 1 | 1 |
| 2 | 0x67b8d8 | 0x67b920 | 2 | 2 |
| 3 | 0x67b924 | 0x67b96c | 1 | 1 |
| 4 | 0x67b970 | 0x67b9b0 | 2 | 2 |
| 5 | 0x67b9b4 | 0x67b9fc | 1 | 1 |
| 6 | 0x67ba00 | 0x67ba40 | 2 | 2 |
| 7 | 0x67ba44 | 0x67ba8c | 1 | 1 |
| 8 | 0x67ba90 | 0x67bad8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67b868\n0x67b88b"]
    BB1["Block 1\n0x67b88c\n0x67b8d7"]
    BB2["Block 2\n0x67b8d8\n0x67b923"]
    BB3["Block 3\n0x67b924\n0x67b96f"]
    BB4["Block 4\n0x67b970\n0x67b9b3"]
    BB5["Block 5\n0x67b9b4\n0x67b9ff"]
    BB6["Block 6\n0x67ba00\n0x67ba43"]
    BB7["Block 7\n0x67ba44\n0x67ba8f"]
    BB8["Block 8\n0x67ba90\n0x67badb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67b868 | 0x67b88b | 9 |
| 1 | 0x67b88c | 0x67b8d7 | 19 |
| 2 | 0x67b8d8 | 0x67b923 | 19 |
| 3 | 0x67b924 | 0x67b96f | 19 |
| 4 | 0x67b970 | 0x67b9b3 | 17 |
| 5 | 0x67b9b4 | 0x67b9ff | 19 |
| 6 | 0x67ba00 | 0x67ba43 | 17 |
| 7 | 0x67ba44 | 0x67ba8f | 19 |
| 8 | 0x67ba90 | 0x67badb | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CPools` | `0x67a9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b8b8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b8c8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b8d0` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b8dc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b910` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b918` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b950` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b960` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b968` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b974` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b9a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b9a8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b9e0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b9f0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b9f8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ba04` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ba30` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ba38` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ba70` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ba80` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ba88` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ba94` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67bac0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67bad8` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0b8` | — | — | INDIRECTION | No | Yes |
| `0x8df570` | — | — | DATA | No | Yes |
| `0x67ab1c` | CPools::Save | CPools | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAudioEngine::Save | CAudioEngine | WRITE | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

