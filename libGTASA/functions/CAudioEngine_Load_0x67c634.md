# Function: `Load`

> **Qualified Name:** `CAudioEngine::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c634` |
| **Signature** | `void Load(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x67c634` .. `0x67c7bb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3771
DWARF DIE: cef469
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c634
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void Load(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: undefined4 | undefined4
 * TYPE: CPhysical * | CPhysical
 * TYPE: int | int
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
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:3771
   DWARF DIE: cef469
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(CAudioEngine * this) */

void __thiscall CAudioEngine::Load(CAudioEngine *this)

{
  long lVar1;
  bool bVar2;
  RwV3d local_68;
  undefined4 uStack_5c;
  CPhysical *local_58;
  CAESound *pCStack_50;
  tAudioEvent local_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  bVar2 = UseDataFence;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: tMissionSlotSettings * mset@[???]
                       Unresolved local var: tMissionSlotSettings mission_settings@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,2);
  }
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<tMissionSlotSettings>(tMissionSlotSettings * pData,
                       int32 size) */
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,0x30);
  bVar2 = UseDataFence;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].SoundID = iStack_40;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0]._44_4_ = uStack_3c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].AudioEvent = local_48;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].BankID = iStack_44;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].pSound = pCStack_50;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].pAttachedPhysical = local_58;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.z = local_68.z
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0]._12_4_ = uStack_5c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.x = local_68.x
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.y = local_68.y
  ;
  if (UseDataFence != false) {
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,2);
  }
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,0x30);
  bVar2 = UseDataFence;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].SoundID = iStack_40;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1]._44_4_ = uStack_3c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].AudioEvent = local_48;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].BankID = iStack_44;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].pSound = pCStack_50;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].pAttachedPhysical = local_58;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.z = local_68.z
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1]._12_4_ = uStack_5c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.x = local_68.x
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.y = local_68.y
  ;
  if (UseDataFence != false) {
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,2);
  }
  UseDataFence = bVar2;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,0x30);
  bVar2 = UseDataFence;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].SoundID = iStack_40;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2]._44_4_ = uStack_3c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].AudioEvent = local_48;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].BankID = iStack_44;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].pSound = pCStack_50;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].pAttachedPhysical = local_58;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.z = local_68.z
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2]._12_4_ = uStack_5c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.x = local_68.x
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.y = local_68.y
  ;
  if (UseDataFence != false) {
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,2);
  }
  UseDataFence = bVar2;
  bVar2 = CGenericGameStorage::_LoadDataFromWorkBuffer(&local_68,0x30);
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].SoundID = iStack_40;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3]._44_4_ = uStack_3c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].AudioEvent = local_48;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].BankID = iStack_44;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].pSound = pCStack_50;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].pAttachedPhysical = local_58;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.z = local_68.z
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3]._12_4_ = uStack_5c;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.x = local_68.x
  ;
  AudioEngine.m_ScriptAudioEntity.m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.y = local_68.y
  ;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c634` | **COPY** | `(unique, 0x1000016e, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 1 | `0x67c648` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x67c64c` | **INT_ADD** | `(unique, 0x10000176, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x67c64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x67c64c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 5 | `0x67c660` | **CBRANCH** | `` | `(ram, 0x67c678, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 6 | `0x67c664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67c66c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x67c670` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67c670` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67c670` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67c670` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67c670` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x67c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x67c678` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x67c678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x67c680` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4)` | Direct function call |
| 74 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67c680` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67c680` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67c680` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67c680` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000172, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67c680` | **COPY** | `(unique, 0x1000016f, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 107 | `0x67c680` | **COPY** | `(unique, 0x10000172, 1)` | `(unique, 0x1000016e, 1)` | Direct copy/assignment of a value |
| 108 | `0x67c6a8` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x67c6a8` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x67c6a8` | **PIECE** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69cc, 4), (ram, 0xcb69c8, 4)` | Concatenate two values into a larger one |
| 111 | `0x67c6a8` | **COPY** | `(ram, 0xcb69c8, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 112 | `0x67c6a8` | **COPY** | `(ram, 0xcb69cc, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 113 | `0x67c6a8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x67c6a8` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x67c6a8` | **PIECE** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c4, 4), (ram, 0xcb69c0, 4)` | Concatenate two values into a larger one |
| 116 | `0x67c6a8` | **COPY** | `(ram, 0xcb69c0, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 117 | `0x67c6a8` | **COPY** | `(ram, 0xcb69c4, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 118 | `0x67c6ac` | **COPY** | `(ram, 0xcb69b8, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 119 | `0x67c6ac` | **COPY** | `(ram, 0xcb69b0, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 120 | `0x67c6b0` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x67c6b0` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x67c6b0` | **PIECE** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69ac, 4), (ram, 0xcb69a8, 4)` | Concatenate two values into a larger one |
| 123 | `0x67c6b0` | **COPY** | `(ram, 0xcb69a8, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 124 | `0x67c6b0` | **COPY** | `(ram, 0xcb69ac, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 125 | `0x67c6b0` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x67c6b0` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x67c6b0` | **PIECE** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a4, 4), (ram, 0xcb69a0, 4)` | Concatenate two values into a larger one |
| 128 | `0x67c6b0` | **COPY** | `(ram, 0xcb69a0, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 129 | `0x67c6b0` | **COPY** | `(ram, 0xcb69a4, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 130 | `0x67c6b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x67c6b4` | **CBRANCH** | `` | `(ram, 0x67c6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x67c6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x67c6c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x67c6c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 135 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67c6c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67c6c4` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67c6c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x67c6cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x67c6cc` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x67c6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x67c6d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4)` | Direct function call |
| 200 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x67c6d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67c6d4` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67c6d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000173, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67c6d4` | **COPY** | `(unique, 0x10000170, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 233 | `0x67c6d4` | **COPY** | `(unique, 0x10000173, 1)` | `(unique, 0x1000016f, 1)` | Direct copy/assignment of a value |
| 234 | `0x67c6f4` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x67c6f4` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x67c6f4` | **PIECE** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69fc, 4), (ram, 0xcb69f8, 4)` | Concatenate two values into a larger one |
| 237 | `0x67c6f4` | **COPY** | `(ram, 0xcb69f8, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 238 | `0x67c6f4` | **COPY** | `(ram, 0xcb69fc, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 239 | `0x67c6f4` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x67c6f4` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x67c6f4` | **PIECE** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f4, 4), (ram, 0xcb69f0, 4)` | Concatenate two values into a larger one |
| 242 | `0x67c6f4` | **COPY** | `(ram, 0xcb69f0, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 243 | `0x67c6f4` | **COPY** | `(ram, 0xcb69f4, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 244 | `0x67c6f8` | **COPY** | `(ram, 0xcb69e8, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 245 | `0x67c6f8` | **COPY** | `(ram, 0xcb69e0, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 246 | `0x67c6fc` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x67c6fc` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x67c6fc` | **PIECE** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69dc, 4), (ram, 0xcb69d8, 4)` | Concatenate two values into a larger one |
| 249 | `0x67c6fc` | **COPY** | `(ram, 0xcb69d8, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 250 | `0x67c6fc` | **COPY** | `(ram, 0xcb69dc, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 251 | `0x67c6fc` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x67c6fc` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x67c6fc` | **PIECE** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d4, 4), (ram, 0xcb69d0, 4)` | Concatenate two values into a larger one |
| 254 | `0x67c6fc` | **COPY** | `(ram, 0xcb69d0, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 255 | `0x67c6fc` | **COPY** | `(ram, 0xcb69d4, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 256 | `0x67c700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x67c700` | **CBRANCH** | `` | `(ram, 0x67c718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x67c704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x67c70c` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x67c710` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 261 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67c710` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x67c710` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67c710` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67c710` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x67c718` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x67c718` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x67c718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x67c720` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4)` | Direct function call |
| 326 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x67c720` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67c720` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67c720` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67c720` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000174, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67c720` | **COPY** | `(unique, 0x10000171, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 359 | `0x67c720` | **COPY** | `(unique, 0x10000174, 1)` | `(unique, 0x10000170, 1)` | Direct copy/assignment of a value |
| 360 | `0x67c740` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x67c740` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x67c740` | **PIECE** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a2c, 4), (ram, 0xcb6a28, 4)` | Concatenate two values into a larger one |
| 363 | `0x67c740` | **COPY** | `(ram, 0xcb6a28, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 364 | `0x67c740` | **COPY** | `(ram, 0xcb6a2c, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 365 | `0x67c740` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x67c740` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x67c740` | **PIECE** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a24, 4), (ram, 0xcb6a20, 4)` | Concatenate two values into a larger one |
| 368 | `0x67c740` | **COPY** | `(ram, 0xcb6a20, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 369 | `0x67c740` | **COPY** | `(ram, 0xcb6a24, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 370 | `0x67c744` | **COPY** | `(ram, 0xcb6a18, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 371 | `0x67c744` | **COPY** | `(ram, 0xcb6a10, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 372 | `0x67c748` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x67c748` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x67c748` | **PIECE** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a0c, 4), (ram, 0xcb6a08, 4)` | Concatenate two values into a larger one |
| 375 | `0x67c748` | **COPY** | `(ram, 0xcb6a08, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 376 | `0x67c748` | **COPY** | `(ram, 0xcb6a0c, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 377 | `0x67c748` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x67c748` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x67c748` | **PIECE** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a04, 4), (ram, 0xcb6a00, 4)` | Concatenate two values into a larger one |
| 380 | `0x67c748` | **COPY** | `(ram, 0xcb6a00, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 381 | `0x67c748` | **COPY** | `(ram, 0xcb6a04, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 382 | `0x67c74c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 383 | `0x67c74c` | **CBRANCH** | `` | `(ram, 0x67c764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 384 | `0x67c750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x67c758` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x67c75c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 387 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x67c75c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x67c75c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x67c75c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x67c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x67c764` | **MULTIEQUAL** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x67c764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x67c76c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4)` | Direct function call |
| 452 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x67c76c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x67c76c` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x67c76c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000175, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x67c76c` | **COPY** | `(unique, 0x10000175, 1)` | `(unique, 0x10000171, 1)` | Direct copy/assignment of a value |
| 485 | `0x67c788` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x67c788` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x67c788` | **PIECE** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a5c, 4), (ram, 0xcb6a58, 4)` | Concatenate two values into a larger one |
| 488 | `0x67c788` | **COPY** | `(ram, 0xcb6a58, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 489 | `0x67c788` | **COPY** | `(ram, 0xcb6a5c, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 490 | `0x67c788` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x67c788` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 492 | `0x67c788` | **PIECE** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a54, 4), (ram, 0xcb6a50, 4)` | Concatenate two values into a larger one |
| 493 | `0x67c788` | **COPY** | `(ram, 0xcb6a50, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 494 | `0x67c788` | **COPY** | `(ram, 0xcb6a54, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 495 | `0x67c78c` | **COPY** | `(ram, 0xcb6a48, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Direct copy/assignment of a value |
| 496 | `0x67c78c` | **COPY** | `(ram, 0xcb6a40, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 497 | `0x67c790` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x67c790` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x67c790` | **PIECE** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a3c, 4), (ram, 0xcb6a38, 4)` | Concatenate two values into a larger one |
| 500 | `0x67c790` | **COPY** | `(ram, 0xcb6a38, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 501 | `0x67c790` | **COPY** | `(ram, 0xcb6a3c, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 502 | `0x67c790` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x67c790` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 504 | `0x67c790` | **PIECE** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a34, 4), (ram, 0xcb6a30, 4)` | Concatenate two values into a larger one |
| 505 | `0x67c790` | **COPY** | `(ram, 0xcb6a30, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 506 | `0x67c790` | **COPY** | `(ram, 0xcb6a34, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 507 | `0x67c794` | **INT_ADD** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 508 | `0x67c794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x67c794` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 510 | `0x67c79c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 511 | `0x67c7a0` | **CBRANCH** | `` | `(ram, 0x67c7b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x67c7b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 513 | `0x67c7b4` | **COPY** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8)` | Direct copy/assignment of a value |
| 514 | `0x67c7b4` | **COPY** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8)` | Direct copy/assignment of a value |
| 515 | `0x67c7b4` | **COPY** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8)` | Direct copy/assignment of a value |
| 516 | `0x67c7b4` | **COPY** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8)` | Direct copy/assignment of a value |
| 517 | `0x67c7b4` | **COPY** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8)` | Direct copy/assignment of a value |
| 518 | `0x67c7b4` | **COPY** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8)` | Direct copy/assignment of a value |
| 519 | `0x67c7b4` | **COPY** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8)` | Direct copy/assignment of a value |
| 520 | `0x67c7b4` | **COPY** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8)` | Direct copy/assignment of a value |
| 521 | `0x67c7b4` | **COPY** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8)` | Direct copy/assignment of a value |
| 522 | `0x67c7b4` | **COPY** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8)` | Direct copy/assignment of a value |
| 523 | `0x67c7b4` | **COPY** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8)` | Direct copy/assignment of a value |
| 524 | `0x67c7b4` | **COPY** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8)` | Direct copy/assignment of a value |
| 525 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8)` | Direct copy/assignment of a value |
| 526 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8)` | Direct copy/assignment of a value |
| 527 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8)` | Direct copy/assignment of a value |
| 528 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8)` | Direct copy/assignment of a value |
| 529 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8)` | Direct copy/assignment of a value |
| 530 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8)` | Direct copy/assignment of a value |
| 531 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8)` | Direct copy/assignment of a value |
| 532 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8)` | Direct copy/assignment of a value |
| 533 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8)` | Direct copy/assignment of a value |
| 534 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8)` | Direct copy/assignment of a value |
| 535 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8)` | Direct copy/assignment of a value |
| 536 | `0x67c7b4` | **COPY** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8)` | Direct copy/assignment of a value |
| 537 | `0x67c7b4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 538 | `0x67c7b8` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 1)` | Direct function call |
| 539 | `0x67c7b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 540 | `0x67c7b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x67c7b8` | **COPY** | `(ram, 0xcb69a0, 8)` | `(ram, 0xcb69a0, 8)` | Direct copy/assignment of a value |
| 543 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x67c7b8` | **COPY** | `(ram, 0xcb69a8, 8)` | `(ram, 0xcb69a8, 8)` | Direct copy/assignment of a value |
| 545 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x67c7b8` | **COPY** | `(ram, 0xcb69b0, 8)` | `(ram, 0xcb69b0, 8)` | Direct copy/assignment of a value |
| 547 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x67c7b8` | **COPY** | `(ram, 0xcb69b8, 8)` | `(ram, 0xcb69b8, 8)` | Direct copy/assignment of a value |
| 549 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x67c7b8` | **COPY** | `(ram, 0xcb69c0, 8)` | `(ram, 0xcb69c0, 8)` | Direct copy/assignment of a value |
| 551 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x67c7b8` | **COPY** | `(ram, 0xcb69c8, 8)` | `(ram, 0xcb69c8, 8)` | Direct copy/assignment of a value |
| 553 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x67c7b8` | **COPY** | `(ram, 0xcb69d0, 8)` | `(ram, 0xcb69d0, 8)` | Direct copy/assignment of a value |
| 555 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x67c7b8` | **COPY** | `(ram, 0xcb69d8, 8)` | `(ram, 0xcb69d8, 8)` | Direct copy/assignment of a value |
| 557 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x67c7b8` | **COPY** | `(ram, 0xcb69e0, 8)` | `(ram, 0xcb69e0, 8)` | Direct copy/assignment of a value |
| 559 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x67c7b8` | **COPY** | `(ram, 0xcb69e8, 8)` | `(ram, 0xcb69e8, 8)` | Direct copy/assignment of a value |
| 561 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x67c7b8` | **COPY** | `(ram, 0xcb69f0, 8)` | `(ram, 0xcb69f0, 8)` | Direct copy/assignment of a value |
| 563 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x67c7b8` | **COPY** | `(ram, 0xcb69f8, 8)` | `(ram, 0xcb69f8, 8)` | Direct copy/assignment of a value |
| 565 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a00, 8)` | `(ram, 0xcb6a00, 8)` | Direct copy/assignment of a value |
| 567 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a08, 8)` | `(ram, 0xcb6a08, 8)` | Direct copy/assignment of a value |
| 569 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a10, 8)` | `(ram, 0xcb6a10, 8)` | Direct copy/assignment of a value |
| 571 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a18, 8)` | `(ram, 0xcb6a18, 8)` | Direct copy/assignment of a value |
| 573 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a20, 8)` | `(ram, 0xcb6a20, 8)` | Direct copy/assignment of a value |
| 575 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a28, 8)` | `(ram, 0xcb6a28, 8)` | Direct copy/assignment of a value |
| 577 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a30, 8)` | `(ram, 0xcb6a30, 8)` | Direct copy/assignment of a value |
| 579 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a38, 8)` | `(ram, 0xcb6a38, 8)` | Direct copy/assignment of a value |
| 581 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a40, 8)` | `(ram, 0xcb6a40, 8)` | Direct copy/assignment of a value |
| 583 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a48, 8)` | `(ram, 0xcb6a48, 8)` | Direct copy/assignment of a value |
| 585 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a50, 8)` | `(ram, 0xcb6a50, 8)` | Direct copy/assignment of a value |
| 587 | `0x67c7b8` | **INDIRECT** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x67c7b8` | **COPY** | `(ram, 0xcb6a58, 8)` | `(ram, 0xcb6a58, 8)` | Direct copy/assignment of a value |
| 589 | `0x67c7b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x67c7b8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x1000016e, 1) | ? | — | 1529 | 1533 | 4 |
| bVar2 | (unique, 0x1000016f, 1) | ? | — | 1530 | 1534 | 4 |
| bVar2 | (unique, 0x10000170, 1) | ? | — | 1531 | 1535 | 4 |
| bVar2 | (unique, 0x10000171, 1) | ? | — | 1532 | 1536 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 290 | 373 | 83 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 981 | 953 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 969 | 981 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 970 | 981 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 970 | 980 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 971 | 980 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 972 | 980 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 972 | 979 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 973 | 979 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 974 | 979 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 974 | 978 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 975 | 978 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 976 | 978 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 338 | 977 | 639 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 977 | 977 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 943 | 955 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 943 | 955 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 944 | 955 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 944 | 1455 | 511 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 945 | 954 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 946 | 954 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 946 | 1475 | 529 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 947 | 953 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 948 | 953 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 948 | 1495 | 547 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 949 | 952 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 950 | 952 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 950 | 1515 | 565 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1460 | 1463 | 3 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1480 | 1483 | 3 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1500 | 1503 | 3 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1520 | 1523 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 917 | 929 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 917 | 929 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 918 | 929 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 440 | 928 | 488 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 919 | 928 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 920 | 928 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 443 | 927 | 484 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 921 | 927 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 922 | 927 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 446 | 926 | 480 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 923 | 926 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 924 | 926 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 449 | 924 | 475 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1455 | 1458 | 3 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1475 | 1478 | 3 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1495 | 1498 | 3 |
| iStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1515 | 1518 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 891 | 903 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 891 | 903 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 892 | 903 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 892 | 1465 | 573 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 893 | 902 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 894 | 902 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 894 | 1485 | 591 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 895 | 901 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 896 | 901 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 896 | 1505 | 609 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 897 | 900 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 898 | 900 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 898 | 1525 | 627 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 930 | 942 | 12 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 930 | 942 | 12 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 931 | 942 | 11 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 439 | 941 | 502 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 932 | 941 | 9 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 933 | 941 | 8 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 442 | 940 | 498 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 934 | 940 | 6 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 935 | 940 | 5 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 445 | 939 | 494 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 936 | 939 | 3 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 937 | 939 | 2 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 448 | 937 | 489 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 27 | 402 | 375 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 956 | 968 | 12 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 956 | 968 | 12 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 957 | 968 | 11 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 957 | 1450 | 493 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 958 | 967 | 9 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 959 | 967 | 8 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 959 | 1470 | 511 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 960 | 966 | 6 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 961 | 966 | 5 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 961 | 1490 | 529 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 962 | 965 | 3 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 963 | 965 | 2 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 963 | 1510 | 547 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1450 | 1453 | 3 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1470 | 1473 | 3 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1490 | 1493 | 3 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1510 | 1513 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x67c678 | INDIRECT@0x67c680 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x67c6cc | INDIRECT@0x67c6d4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x67c718 | INDIRECT@0x67c720 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x67c764 | INDIRECT@0x67c76c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67c678 | INDIRECT@0x67c680 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67c6cc | INDIRECT@0x67c6d4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67c718 | INDIRECT@0x67c720 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x67c764 | INDIRECT@0x67c76c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c678 | INDIRECT@0x67c680 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c6cc | INDIRECT@0x67c6d4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c718 | INDIRECT@0x67c720 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67c764 | INDIRECT@0x67c76c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67c678 | INDIRECT@0x67c680 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67c6cc | INDIRECT@0x67c6d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67c718 | INDIRECT@0x67c720 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x67c764 | INDIRECT@0x67c76c |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x67c678 | INDIRECT@0x67c680 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x67c6cc | INDIRECT@0x67c6d4 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x67c718 | INDIRECT@0x67c720 |
| pCStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x67c764 | INDIRECT@0x67c76c |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | 0x67c678 | INDIRECT@0x67c680 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | 0x67c6cc | INDIRECT@0x67c6d4 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | 0x67c718 | INDIRECT@0x67c720 |
| iStack_40 | (stack, 0xffffffffffffffc0, 8) | 0x67c764 | INDIRECT@0x67c76c |

### SSA Def-Use Graph

Nodes: 98 | Edges: 241

## Decompiler AST

Nodes: 1194 | Edges: 1193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c634 | — |
| block_1 | BlockNode | B1 | 0x67c664 | — |
| block_2 | BlockNode | B2 | 0x67c678 | — |
| block_3 | BlockNode | B3 | 0x67c6b8 | — |
| block_4 | BlockNode | B4 | 0x67c6cc | — |
| block_5 | BlockNode | B5 | 0x67c704 | — |
| block_6 | BlockNode | B6 | 0x67c718 | — |
| block_7 | BlockNode | B7 | 0x67c750 | — |
| block_8 | BlockNode | B8 | 0x67c764 | — |
| block_9 | BlockNode | B9 | 0x67c7b8 | — |
| block_10 | BlockNode | B10 | 0x67c7a4 | — |
| stmt_0 | StmtNode | assignment | 0x67c634 | 0 |
| expr_1 | ExprNode | (unique, 0x1000016e, 1) (ram, 0xd88608, 1) | — | — |
| stmt_2 | StmtNode | call | 0x67c648 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x67c64c | 2 |
| expr_5 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x67c64c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67c64c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x67c660 | 5 |
| expr_11 | ExprNode | None (ram, 0x67c678, 1), (ram, 0xd88608, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x67c664 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67c66c | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x67c670 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67c670 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67c670 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c670 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67c670 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c670 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c670 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67c670 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67c670 | 16 |
| expr_33 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67c670 | 17 |
| expr_35 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67c670 | 18 |
| expr_37 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67c670 | 19 |
| expr_39 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67c670 | 20 |
| expr_41 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c670 | 21 |
| expr_43 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67c670 | 22 |
| expr_45 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67c670 | 23 |
| expr_47 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67c670 | 24 |
| expr_49 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c670 | 25 |
| expr_51 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67c670 | 26 |
| expr_53 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x35, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67c670 | 27 |
| expr_55 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67c670 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x35, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67c670 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x35, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67c670 | 30 |
| expr_61 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x35, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67c670 | 31 |
| expr_63 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x35, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c670 | 32 |
| expr_65 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x35, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67c670 | 33 |
| expr_67 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x35, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67c670 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x35, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c670 | 35 |
| expr_71 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x35, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67c670 | 36 |
| expr_73 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x35, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c670 | 37 |
| expr_75 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x35, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67c670 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x35, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67c670 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x35, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67c670 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67c678 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x67c678 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x67c678 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x67c678 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x67c678 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x67c678 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x67c678 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x67c678 | 48 |
| expr_97 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67c678 | 49 |
| expr_99 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67c678 | 50 |
| expr_101 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x67c678 | 51 |
| expr_103 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67c678 | 52 |
| expr_105 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67c678 | 53 |
| expr_107 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67c678 | 54 |
| expr_109 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c678 | 55 |
| expr_111 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x67c678 | 56 |
| expr_113 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67c678 | 57 |
| expr_115 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67c678 | 58 |
| expr_117 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67c678 | 59 |
| expr_119 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67c678 | 60 |
| expr_121 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67c678 | 61 |
| expr_123 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67c678 | 62 |
| expr_125 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67c678 | 63 |
| expr_127 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67c678 | 64 |
| expr_129 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x67c678 | 65 |
| expr_131 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67c678 | 66 |
| expr_133 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67c678 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67c678 | 68 |
| expr_137 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x67c678 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x67c678 | 70 |
| expr_141 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67c678 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x67c678 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_146 | StmtNode | call | 0x67c680 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67c680 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67c680 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67c680 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67c680 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67c680 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67c680 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67c680 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67c680 | 81 |
| expr_163 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67c680 | 82 |
| expr_165 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67c680 | 83 |
| expr_167 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67c680 | 84 |
| expr_169 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x44, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67c680 | 85 |
| expr_171 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x44, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67c680 | 86 |
| expr_173 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67c680 | 87 |
| expr_175 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x44, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67c680 | 88 |
| expr_177 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67c680 | 89 |
| expr_179 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67c680 | 90 |
| expr_181 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67c680 | 91 |
| expr_183 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67c680 | 92 |
| expr_185 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67c680 | 93 |
| expr_187 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x44, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67c680 | 94 |
| expr_189 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x44, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67c680 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x44, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67c680 | 96 |
| expr_193 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67c680 | 97 |
| expr_195 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x44, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67c680 | 98 |
| expr_197 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x44, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67c680 | 99 |
| expr_199 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x44, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67c680 | 100 |
| expr_201 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x44, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67c680 | 101 |
| expr_203 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x44, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67c680 | 102 |
| expr_205 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x44, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67c680 | 103 |
| expr_207 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x44, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67c680 | 104 |
| expr_209 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x44, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67c680 | 105 |
| expr_211 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000172, 1), (const, 0x44, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67c680 | 106 |
| expr_213 | ExprNode | (unique, 0x1000016f, 1) (ram, 0xd88608, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x67c680 | 107 |
| expr_215 | ExprNode | (unique, 0x10000172, 1) (unique, 0x1000016e, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x67c6a8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x67c6a8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67c6a8 | 110 |
| expr_221 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69cc, 4), (ram, 0xcb69c8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x67c6a8 | 111 |
| expr_223 | ExprNode | (ram, 0xcb69c8, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67c6a8 | 112 |
| expr_225 | ExprNode | (ram, 0xcb69cc, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67c6a8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67c6a8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67c6a8 | 115 |
| expr_231 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c4, 4), (ram, 0xcb69c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67c6a8 | 116 |
| expr_233 | ExprNode | (ram, 0xcb69c0, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67c6a8 | 117 |
| expr_235 | ExprNode | (ram, 0xcb69c4, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67c6ac | 118 |
| expr_237 | ExprNode | (ram, 0xcb69b8, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67c6ac | 119 |
| expr_239 | ExprNode | (ram, 0xcb69b0, 8) (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x67c6b0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x67c6b0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x67c6b0 | 122 |
| expr_245 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69ac, 4), (ram, 0xcb69a8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67c6b0 | 123 |
| expr_247 | ExprNode | (ram, 0xcb69a8, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67c6b0 | 124 |
| expr_249 | ExprNode | (ram, 0xcb69ac, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x67c6b0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67c6b0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67c6b0 | 127 |
| expr_255 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a4, 4), (ram, 0xcb69a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x67c6b0 | 128 |
| expr_257 | ExprNode | (ram, 0xcb69a0, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x67c6b0 | 129 |
| expr_259 | ExprNode | (ram, 0xcb69a4, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x67c6b4 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x67c6b4 | 131 |
| expr_263 | ExprNode | None (ram, 0x67c6cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x67c6b8 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67c6c0 | 133 |
| expr_267 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | call | 0x67c6c4 | 134 |
| expr_269 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67c6c4 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67c6c4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x81, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67c6c4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67c6c4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x81, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67c6c4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x81, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67c6c4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x81, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67c6c4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67c6c4 | 142 |
| expr_285 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x81, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67c6c4 | 143 |
| expr_287 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x81, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67c6c4 | 144 |
| expr_289 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x81, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67c6c4 | 145 |
| expr_291 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x81, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67c6c4 | 146 |
| expr_293 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x81, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67c6c4 | 147 |
| expr_295 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x81, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67c6c4 | 148 |
| expr_297 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x81, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67c6c4 | 149 |
| expr_299 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x81, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67c6c4 | 150 |
| expr_301 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x81, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67c6c4 | 151 |
| expr_303 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x81, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67c6c4 | 152 |
| expr_305 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x81, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67c6c4 | 153 |
| expr_307 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x81, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67c6c4 | 154 |
| expr_309 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x81, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67c6c4 | 155 |
| expr_311 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x81, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67c6c4 | 156 |
| expr_313 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x81, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67c6c4 | 157 |
| expr_315 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x81, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67c6c4 | 158 |
| expr_317 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x81, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67c6c4 | 159 |
| expr_319 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x81, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x67c6c4 | 160 |
| expr_321 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x81, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67c6c4 | 161 |
| expr_323 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x81, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67c6c4 | 162 |
| expr_325 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x81, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67c6c4 | 163 |
| expr_327 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x81, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67c6c4 | 164 |
| expr_329 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x81, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67c6c4 | 165 |
| expr_331 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x81, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x67c6c4 | 166 |
| expr_333 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67c6cc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x67c6cc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x67c6cc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x67c6cc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x67c6cc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x67c6cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x67c6cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x67c6cc | 174 |
| expr_349 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x67c6cc | 175 |
| expr_351 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x67c6cc | 176 |
| expr_353 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x67c6cc | 177 |
| expr_355 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x67c6cc | 178 |
| expr_357 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x67c6cc | 179 |
| expr_359 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x67c6cc | 180 |
| expr_361 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x67c6cc | 181 |
| expr_363 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x67c6cc | 182 |
| expr_365 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x67c6cc | 183 |
| expr_367 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x67c6cc | 184 |
| expr_369 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x67c6cc | 185 |
| expr_371 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x67c6cc | 186 |
| expr_373 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x67c6cc | 187 |
| expr_375 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x67c6cc | 188 |
| expr_377 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x67c6cc | 189 |
| expr_379 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x67c6cc | 190 |
| expr_381 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x67c6cc | 191 |
| expr_383 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x67c6cc | 192 |
| expr_385 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67c6cc | 193 |
| expr_387 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x67c6cc | 194 |
| expr_389 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x67c6cc | 195 |
| expr_391 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x67c6cc | 196 |
| expr_393 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x67c6cc | 197 |
| expr_395 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x67c6cc | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_398 | StmtNode | call | 0x67c6d4 | 199 |
| expr_399 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x67c6d4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x67c6d4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67c6d4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67c6d4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x67c6d4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x67c6d4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x90, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x67c6d4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x90, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x67c6d4 | 207 |
| expr_415 | ExprNode | (ram, 0xcb69a0, 8) (ram, 0xcb69a0, 8), (const, 0x90, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x67c6d4 | 208 |
| expr_417 | ExprNode | (ram, 0xcb69a8, 8) (ram, 0xcb69a8, 8), (const, 0x90, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x67c6d4 | 209 |
| expr_419 | ExprNode | (ram, 0xcb69b0, 8) (ram, 0xcb69b0, 8), (const, 0x90, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x67c6d4 | 210 |
| expr_421 | ExprNode | (ram, 0xcb69b8, 8) (ram, 0xcb69b8, 8), (const, 0x90, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x67c6d4 | 211 |
| expr_423 | ExprNode | (ram, 0xcb69c0, 8) (ram, 0xcb69c0, 8), (const, 0x90, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x67c6d4 | 212 |
| expr_425 | ExprNode | (ram, 0xcb69c8, 8) (ram, 0xcb69c8, 8), (const, 0x90, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x67c6d4 | 213 |
| expr_427 | ExprNode | (ram, 0xcb69d0, 8) (ram, 0xcb69d0, 8), (const, 0x90, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x67c6d4 | 214 |
| expr_429 | ExprNode | (ram, 0xcb69d8, 8) (ram, 0xcb69d8, 8), (const, 0x90, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67c6d4 | 215 |
| expr_431 | ExprNode | (ram, 0xcb69e0, 8) (ram, 0xcb69e0, 8), (const, 0x90, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67c6d4 | 216 |
| expr_433 | ExprNode | (ram, 0xcb69e8, 8) (ram, 0xcb69e8, 8), (const, 0x90, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67c6d4 | 217 |
| expr_435 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f0, 8), (const, 0x90, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67c6d4 | 218 |
| expr_437 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69f8, 8), (const, 0x90, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67c6d4 | 219 |
| expr_439 | ExprNode | (ram, 0xcb6a00, 8) (ram, 0xcb6a00, 8), (const, 0x90, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x67c6d4 | 220 |
| expr_441 | ExprNode | (ram, 0xcb6a08, 8) (ram, 0xcb6a08, 8), (const, 0x90, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x67c6d4 | 221 |
| expr_443 | ExprNode | (ram, 0xcb6a10, 8) (ram, 0xcb6a10, 8), (const, 0x90, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x67c6d4 | 222 |
| expr_445 | ExprNode | (ram, 0xcb6a18, 8) (ram, 0xcb6a18, 8), (const, 0x90, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x67c6d4 | 223 |
| expr_447 | ExprNode | (ram, 0xcb6a20, 8) (ram, 0xcb6a20, 8), (const, 0x90, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67c6d4 | 224 |
| expr_449 | ExprNode | (ram, 0xcb6a28, 8) (ram, 0xcb6a28, 8), (const, 0x90, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67c6d4 | 225 |
| expr_451 | ExprNode | (ram, 0xcb6a30, 8) (ram, 0xcb6a30, 8), (const, 0x90, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67c6d4 | 226 |
| expr_453 | ExprNode | (ram, 0xcb6a38, 8) (ram, 0xcb6a38, 8), (const, 0x90, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67c6d4 | 227 |
| expr_455 | ExprNode | (ram, 0xcb6a40, 8) (ram, 0xcb6a40, 8), (const, 0x90, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67c6d4 | 228 |
| expr_457 | ExprNode | (ram, 0xcb6a48, 8) (ram, 0xcb6a48, 8), (const, 0x90, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67c6d4 | 229 |
| expr_459 | ExprNode | (ram, 0xcb6a50, 8) (ram, 0xcb6a50, 8), (const, 0x90, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67c6d4 | 230 |
| expr_461 | ExprNode | (ram, 0xcb6a58, 8) (ram, 0xcb6a58, 8), (const, 0x90, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67c6d4 | 231 |
| expr_463 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000173, 1), (const, 0x90, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67c6d4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000170, 1) (ram, 0xd88608, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x67c6d4 | 233 |
| expr_467 | ExprNode | (unique, 0x10000173, 1) (unique, 0x1000016f, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x67c6f4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67c6f4 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67c6f4 | 236 |
| expr_473 | ExprNode | (ram, 0xcb69f8, 8) (ram, 0xcb69fc, 4), (ram, 0xcb69f8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67c6f4 | 237 |
| expr_475 | ExprNode | (ram, 0xcb69f8, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x67c6f4 | 238 |
| expr_477 | ExprNode | (ram, 0xcb69fc, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x67c6f4 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x67c6f4 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x4, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x67c6f4 | 241 |
| expr_483 | ExprNode | (ram, 0xcb69f0, 8) (ram, 0xcb69f4, 4), (ram, 0xcb69f0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x67c6f4 | 242 |
| expr_485 | ExprNode | (ram, 0xcb69f0, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x67c6f4 | 243 |
| expr_487 | ExprNode | (ram, 0xcb69f4, 4) (stack, 0xffffffffffffffbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c634 | (unique, 0x1000016e, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000016e, 1) | (ram, 0xd88608, 1) | inferred |
| 1 | 0x67c648 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x67c64c | (unique, 0x10000176, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000176, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 3 | 0x67c64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x67c64c | (unique, 0xc200, 8) = cast((unique, 0x10000176, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8) | inferred |
| 5 | 0x67c660 | if ((ram, 0xd88608, 1)) goto (ram, 0x67c678, 1) |  | (ram, 0x67c678, 1), (ram, 0xd88608, 1) | inferred |
| 6 | 0x67c664 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 7 | 0x67c66c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x67c670 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 9 | 0x67c670 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x35, 4) | inferred |
| 10 | 0x67c670 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x35, 4) | inferred |
| 11 | 0x67c670 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | inferred |
| 12 | 0x67c670 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x35, 4) | inferred |
| 13 | 0x67c670 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x35, 4) | inferred |
| 14 | 0x67c670 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x35, 4) | inferred |
| 15 | 0x67c670 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 16 | 0x67c670 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x35, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x67c670 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x35, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x35, 4) | inferred |
| 18 | 0x67c670 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x35, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x35, 4) | inferred |
| 19 | 0x67c670 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x35, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x35, 4) | inferred |
| 20 | 0x67c670 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x35, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x35, 4) | inferred |
| 21 | 0x67c670 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x35, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x35, 4) | inferred |
| 22 | 0x67c670 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x35, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x35, 4) | inferred |
| 23 | 0x67c670 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x35, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x35, 4) | inferred |
| 24 | 0x67c670 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x35, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x35, 4) | inferred |
| 25 | 0x67c670 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x35, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x35, 4) | inferred |
| 26 | 0x67c670 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x35, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x35, 4) | inferred |
| 27 | 0x67c670 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x35, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x35, 4) | inferred |
| 28 | 0x67c670 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x35, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x35, 4) | inferred |
| 29 | 0x67c670 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x35, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x35, 4) | inferred |
| 30 | 0x67c670 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x35, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x35, 4) | inferred |
| 31 | 0x67c670 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x35, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x35, 4) | inferred |
| 32 | 0x67c670 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x35, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x35, 4) | inferred |
| 33 | 0x67c670 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x35, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x35, 4) | inferred |
| 34 | 0x67c670 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x35, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x35, 4) | inferred |
| 35 | 0x67c670 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x35, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x35, 4) | inferred |
| 36 | 0x67c670 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x35, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x35, 4) | inferred |
| 37 | 0x67c670 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x35, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x35, 4) | inferred |
| 38 | 0x67c670 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x35, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x35, 4) | inferred |
| 39 | 0x67c670 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x35, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x35, 4) | inferred |
| 40 | 0x67c670 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 41 | 0x67c678 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 42 | 0x67c678 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 43 | 0x67c678 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 44 | 0x67c678 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 45 | 0x67c678 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 46 | 0x67c678 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 47 | 0x67c678 | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 48 | 0x67c678 | (ram, 0xcb69a0, 8) = phi((ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | inferred |
| 49 | 0x67c678 | (ram, 0xcb69a8, 8) = phi((ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | inferred |
| 50 | 0x67c678 | (ram, 0xcb69b0, 8) = phi((ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | inferred |
| 51 | 0x67c678 | (ram, 0xcb69b8, 8) = phi((ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | inferred |
| 52 | 0x67c678 | (ram, 0xcb69c0, 8) = phi((ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | inferred |
| 53 | 0x67c678 | (ram, 0xcb69c8, 8) = phi((ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | inferred |
| 54 | 0x67c678 | (ram, 0xcb69d0, 8) = phi((ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | inferred |
| 55 | 0x67c678 | (ram, 0xcb69d8, 8) = phi((ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | inferred |
| 56 | 0x67c678 | (ram, 0xcb69e0, 8) = phi((ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | inferred |
| 57 | 0x67c678 | (ram, 0xcb69e8, 8) = phi((ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | inferred |
| 58 | 0x67c678 | (ram, 0xcb69f0, 8) = phi((ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | inferred |
| 59 | 0x67c678 | (ram, 0xcb69f8, 8) = phi((ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | inferred |
| 60 | 0x67c678 | (ram, 0xcb6a00, 8) = phi((ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | inferred |
| 61 | 0x67c678 | (ram, 0xcb6a08, 8) = phi((ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | inferred |
| 62 | 0x67c678 | (ram, 0xcb6a10, 8) = phi((ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | inferred |
| 63 | 0x67c678 | (ram, 0xcb6a18, 8) = phi((ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | inferred |
| 64 | 0x67c678 | (ram, 0xcb6a20, 8) = phi((ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | inferred |
| 65 | 0x67c678 | (ram, 0xcb6a28, 8) = phi((ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | inferred |
| 66 | 0x67c678 | (ram, 0xcb6a30, 8) = phi((ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | inferred |
| 67 | 0x67c678 | (ram, 0xcb6a38, 8) = phi((ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | inferred |
| 68 | 0x67c678 | (ram, 0xcb6a40, 8) = phi((ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | inferred |
| 69 | 0x67c678 | (ram, 0xcb6a48, 8) = phi((ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | inferred |
| 70 | 0x67c678 | (ram, 0xcb6a50, 8) = phi((ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | inferred |
| 71 | 0x67c678 | (ram, 0xcb6a58, 8) = phi((ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | inferred |
| 72 | 0x67c678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 73 | 0x67c680 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x30, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4) | inferred |
| 74 | 0x67c680 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | inferred |
| 75 | 0x67c680 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x44, 4) | inferred |
| 76 | 0x67c680 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x44, 4) | inferred |
| 77 | 0x67c680 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x44, 4) | inferred |
| 78 | 0x67c680 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | inferred |
| 79 | 0x67c680 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x44, 4) | inferred |
| 80 | 0x67c680 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 81 | 0x67c680 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x44, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x44, 4) | inferred |
| 82 | 0x67c680 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x44, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x44, 4) | inferred |
| 83 | 0x67c680 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x44, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x44, 4) | inferred |
| 84 | 0x67c680 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x44, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x44, 4) | inferred |
| 85 | 0x67c680 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x44, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x44, 4) | inferred |
| 86 | 0x67c680 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x44, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x44, 4) | inferred |
| 87 | 0x67c680 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x44, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x44, 4) | inferred |
| 88 | 0x67c680 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x44, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x44, 4) | inferred |
| 89 | 0x67c680 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x44, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x44, 4) | inferred |
| 90 | 0x67c680 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x44, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x44, 4) | inferred |
| 91 | 0x67c680 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x44, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x44, 4) | inferred |
| 92 | 0x67c680 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x44, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x44, 4) | inferred |
| 93 | 0x67c680 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x44, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x44, 4) | inferred |
| 94 | 0x67c680 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x44, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x44, 4) | inferred |
| 95 | 0x67c680 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x44, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x44, 4) | inferred |
| 96 | 0x67c680 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x44, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x44, 4) | inferred |
| 97 | 0x67c680 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x44, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x44, 4) | inferred |
| 98 | 0x67c680 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x44, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x44, 4) | inferred |
| 99 | 0x67c680 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x44, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x44, 4) | inferred |
| 100 | 0x67c680 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x44, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x44, 4) | inferred |
| 101 | 0x67c680 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x44, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x44, 4) | inferred |
| 102 | 0x67c680 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x44, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x44, 4) | inferred |
| 103 | 0x67c680 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x44, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x44, 4) | inferred |
| 104 | 0x67c680 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x44, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x44, 4) | inferred |
| 105 | 0x67c680 | (ram, 0xd88608, 1) = indirect((unique, 0x10000172, 1), (const, 0x44, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000172, 1), (const, 0x44, 4) | inferred |
| 106 | 0x67c680 | (unique, 0x1000016f, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x1000016f, 1) | (ram, 0xd88608, 1) | inferred |
| 107 | 0x67c680 | (unique, 0x10000172, 1) = copy((unique, 0x1000016e, 1)) | (unique, 0x10000172, 1) | (unique, 0x1000016e, 1) | inferred |
| 108 | 0x67c6a8 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 109 | 0x67c6a8 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 110 | 0x67c6a8 | (ram, 0xcb69c8, 8) = piece((ram, 0xcb69cc, 4), (ram, 0xcb69c8, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69cc, 4), (ram, 0xcb69c8, 4) | inferred |
| 111 | 0x67c6a8 | (ram, 0xcb69c8, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (ram, 0xcb69c8, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 112 | 0x67c6a8 | (ram, 0xcb69cc, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (ram, 0xcb69cc, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 113 | 0x67c6a8 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 4) | inferred |
| 114 | 0x67c6a8 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 4) | inferred |
| 115 | 0x67c6a8 | (ram, 0xcb69c0, 8) = piece((ram, 0xcb69c4, 4), (ram, 0xcb69c0, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c4, 4), (ram, 0xcb69c0, 4) | inferred |
| 116 | 0x67c6a8 | (ram, 0xcb69c0, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (ram, 0xcb69c0, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 117 | 0x67c6a8 | (ram, 0xcb69c4, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0xcb69c4, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 118 | 0x67c6ac | (ram, 0xcb69b8, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (ram, 0xcb69b8, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 119 | 0x67c6ac | (ram, 0xcb69b0, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (ram, 0xcb69b0, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 120 | 0x67c6b0 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 121 | 0x67c6b0 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 122 | 0x67c6b0 | (ram, 0xcb69a8, 8) = piece((ram, 0xcb69ac, 4), (ram, 0xcb69a8, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69ac, 4), (ram, 0xcb69a8, 4) | inferred |
| 123 | 0x67c6b0 | (ram, 0xcb69a8, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (ram, 0xcb69a8, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 124 | 0x67c6b0 | (ram, 0xcb69ac, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (ram, 0xcb69ac, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 125 | 0x67c6b0 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 126 | 0x67c6b0 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 127 | 0x67c6b0 | (ram, 0xcb69a0, 8) = piece((ram, 0xcb69a4, 4), (ram, 0xcb69a0, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a4, 4), (ram, 0xcb69a0, 4) | inferred |
| 128 | 0x67c6b0 | (ram, 0xcb69a0, 4) = copy((stack, 0xffffffffffffff98, 4)) | (ram, 0xcb69a0, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 129 | 0x67c6b0 | (ram, 0xcb69a4, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (ram, 0xcb69a4, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 130 | 0x67c6b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 131 | 0x67c6b4 | if ((unique, 0x31500, 1)) goto (ram, 0x67c6cc, 1) |  | (ram, 0x67c6cc, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x67c6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 133 | 0x67c6c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x67c6c4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 135 | 0x67c6c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x81, 4) | inferred |
| 136 | 0x67c6c4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x81, 4) | inferred |
| 137 | 0x67c6c4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | inferred |
| 138 | 0x67c6c4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x81, 4) | inferred |
| 139 | 0x67c6c4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x81, 4) | inferred |
| 140 | 0x67c6c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x81, 4) | inferred |
| 141 | 0x67c6c4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x81, 4) | inferred |
| 142 | 0x67c6c4 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x81, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x81, 4) | inferred |
| 143 | 0x67c6c4 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x81, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x81, 4) | inferred |
| 144 | 0x67c6c4 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x81, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x81, 4) | inferred |
| 145 | 0x67c6c4 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x81, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x81, 4) | inferred |
| 146 | 0x67c6c4 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x81, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x81, 4) | inferred |
| 147 | 0x67c6c4 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x81, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x81, 4) | inferred |
| 148 | 0x67c6c4 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x81, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x81, 4) | inferred |
| 149 | 0x67c6c4 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x81, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x81, 4) | inferred |
| 150 | 0x67c6c4 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x81, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x81, 4) | inferred |
| 151 | 0x67c6c4 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x81, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x81, 4) | inferred |
| 152 | 0x67c6c4 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x81, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x81, 4) | inferred |
| 153 | 0x67c6c4 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x81, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x81, 4) | inferred |
| 154 | 0x67c6c4 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x81, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x81, 4) | inferred |
| 155 | 0x67c6c4 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x81, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x81, 4) | inferred |
| 156 | 0x67c6c4 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x81, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x81, 4) | inferred |
| 157 | 0x67c6c4 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x81, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x81, 4) | inferred |
| 158 | 0x67c6c4 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x81, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x81, 4) | inferred |
| 159 | 0x67c6c4 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x81, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x81, 4) | inferred |
| 160 | 0x67c6c4 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x81, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x81, 4) | inferred |
| 161 | 0x67c6c4 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x81, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x81, 4) | inferred |
| 162 | 0x67c6c4 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x81, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x81, 4) | inferred |
| 163 | 0x67c6c4 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x81, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x81, 4) | inferred |
| 164 | 0x67c6c4 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x81, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x81, 4) | inferred |
| 165 | 0x67c6c4 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x81, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x81, 4) | inferred |
| 166 | 0x67c6c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 167 | 0x67c6cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 168 | 0x67c6cc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 169 | 0x67c6cc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 170 | 0x67c6cc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 171 | 0x67c6cc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 172 | 0x67c6cc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 173 | 0x67c6cc | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 174 | 0x67c6cc | (ram, 0xcb69a0, 8) = phi((ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | inferred |
| 175 | 0x67c6cc | (ram, 0xcb69a8, 8) = phi((ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | inferred |
| 176 | 0x67c6cc | (ram, 0xcb69b0, 8) = phi((ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | inferred |
| 177 | 0x67c6cc | (ram, 0xcb69b8, 8) = phi((ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | inferred |
| 178 | 0x67c6cc | (ram, 0xcb69c0, 8) = phi((ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | inferred |
| 179 | 0x67c6cc | (ram, 0xcb69c8, 8) = phi((ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | inferred |
| 180 | 0x67c6cc | (ram, 0xcb69d0, 8) = phi((ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | inferred |
| 181 | 0x67c6cc | (ram, 0xcb69d8, 8) = phi((ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | inferred |
| 182 | 0x67c6cc | (ram, 0xcb69e0, 8) = phi((ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | inferred |
| 183 | 0x67c6cc | (ram, 0xcb69e8, 8) = phi((ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | inferred |
| 184 | 0x67c6cc | (ram, 0xcb69f0, 8) = phi((ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | inferred |
| 185 | 0x67c6cc | (ram, 0xcb69f8, 8) = phi((ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | inferred |
| 186 | 0x67c6cc | (ram, 0xcb6a00, 8) = phi((ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | inferred |
| 187 | 0x67c6cc | (ram, 0xcb6a08, 8) = phi((ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | inferred |
| 188 | 0x67c6cc | (ram, 0xcb6a10, 8) = phi((ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | inferred |
| 189 | 0x67c6cc | (ram, 0xcb6a18, 8) = phi((ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | inferred |
| 190 | 0x67c6cc | (ram, 0xcb6a20, 8) = phi((ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | inferred |
| 191 | 0x67c6cc | (ram, 0xcb6a28, 8) = phi((ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | inferred |
| 192 | 0x67c6cc | (ram, 0xcb6a30, 8) = phi((ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | inferred |
| 193 | 0x67c6cc | (ram, 0xcb6a38, 8) = phi((ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | inferred |
| 194 | 0x67c6cc | (ram, 0xcb6a40, 8) = phi((ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | inferred |
| 195 | 0x67c6cc | (ram, 0xcb6a48, 8) = phi((ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | inferred |
| 196 | 0x67c6cc | (ram, 0xcb6a50, 8) = phi((ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | inferred |
| 197 | 0x67c6cc | (ram, 0xcb6a58, 8) = phi((ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | inferred |
| 198 | 0x67c6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 199 | 0x67c6d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x30, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4) | inferred |
| 200 | 0x67c6d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 201 | 0x67c6d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x90, 4) | inferred |
| 202 | 0x67c6d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | inferred |
| 203 | 0x67c6d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 204 | 0x67c6d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | inferred |
| 205 | 0x67c6d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x90, 4) | inferred |
| 206 | 0x67c6d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x90, 4) | inferred |
| 207 | 0x67c6d4 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x90, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x90, 4) | inferred |
| 208 | 0x67c6d4 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x90, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x90, 4) | inferred |
| 209 | 0x67c6d4 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x90, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x90, 4) | inferred |
| 210 | 0x67c6d4 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x90, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x90, 4) | inferred |
| 211 | 0x67c6d4 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x90, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x90, 4) | inferred |
| 212 | 0x67c6d4 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x90, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x90, 4) | inferred |
| 213 | 0x67c6d4 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x90, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x90, 4) | inferred |
| 214 | 0x67c6d4 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x90, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x90, 4) | inferred |
| 215 | 0x67c6d4 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x90, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x90, 4) | inferred |
| 216 | 0x67c6d4 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x90, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x90, 4) | inferred |
| 217 | 0x67c6d4 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x90, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x90, 4) | inferred |
| 218 | 0x67c6d4 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x90, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x90, 4) | inferred |
| 219 | 0x67c6d4 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x90, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x90, 4) | inferred |
| 220 | 0x67c6d4 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x90, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x90, 4) | inferred |
| 221 | 0x67c6d4 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x90, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x90, 4) | inferred |
| 222 | 0x67c6d4 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x90, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x90, 4) | inferred |
| 223 | 0x67c6d4 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x90, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x90, 4) | inferred |
| 224 | 0x67c6d4 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x90, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x90, 4) | inferred |
| 225 | 0x67c6d4 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x90, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x90, 4) | inferred |
| 226 | 0x67c6d4 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x90, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x90, 4) | inferred |
| 227 | 0x67c6d4 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x90, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x90, 4) | inferred |
| 228 | 0x67c6d4 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x90, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x90, 4) | inferred |
| 229 | 0x67c6d4 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x90, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x90, 4) | inferred |
| 230 | 0x67c6d4 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x90, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x90, 4) | inferred |
| 231 | 0x67c6d4 | (ram, 0xd88608, 1) = indirect((unique, 0x10000173, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000173, 1), (const, 0x90, 4) | inferred |
| 232 | 0x67c6d4 | (unique, 0x10000170, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000170, 1) | (ram, 0xd88608, 1) | inferred |
| 233 | 0x67c6d4 | (unique, 0x10000173, 1) = copy((unique, 0x1000016f, 1)) | (unique, 0x10000173, 1) | (unique, 0x1000016f, 1) | inferred |
| 234 | 0x67c6f4 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 235 | 0x67c6f4 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 236 | 0x67c6f4 | (ram, 0xcb69f8, 8) = piece((ram, 0xcb69fc, 4), (ram, 0xcb69f8, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69fc, 4), (ram, 0xcb69f8, 4) | inferred |
| 237 | 0x67c6f4 | (ram, 0xcb69f8, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (ram, 0xcb69f8, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 238 | 0x67c6f4 | (ram, 0xcb69fc, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (ram, 0xcb69fc, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 239 | 0x67c6f4 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 4) | inferred |
| 240 | 0x67c6f4 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 4) | inferred |
| 241 | 0x67c6f4 | (ram, 0xcb69f0, 8) = piece((ram, 0xcb69f4, 4), (ram, 0xcb69f0, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f4, 4), (ram, 0xcb69f0, 4) | inferred |
| 242 | 0x67c6f4 | (ram, 0xcb69f0, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (ram, 0xcb69f0, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 243 | 0x67c6f4 | (ram, 0xcb69f4, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0xcb69f4, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 244 | 0x67c6f8 | (ram, 0xcb69e8, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (ram, 0xcb69e8, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 245 | 0x67c6f8 | (ram, 0xcb69e0, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (ram, 0xcb69e0, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 246 | 0x67c6fc | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 247 | 0x67c6fc | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 248 | 0x67c6fc | (ram, 0xcb69d8, 8) = piece((ram, 0xcb69dc, 4), (ram, 0xcb69d8, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69dc, 4), (ram, 0xcb69d8, 4) | inferred |
| 249 | 0x67c6fc | (ram, 0xcb69d8, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (ram, 0xcb69d8, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 250 | 0x67c6fc | (ram, 0xcb69dc, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (ram, 0xcb69dc, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 251 | 0x67c6fc | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 252 | 0x67c6fc | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 253 | 0x67c6fc | (ram, 0xcb69d0, 8) = piece((ram, 0xcb69d4, 4), (ram, 0xcb69d0, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d4, 4), (ram, 0xcb69d0, 4) | inferred |
| 254 | 0x67c6fc | (ram, 0xcb69d0, 4) = copy((stack, 0xffffffffffffff98, 4)) | (ram, 0xcb69d0, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 255 | 0x67c6fc | (ram, 0xcb69d4, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (ram, 0xcb69d4, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 256 | 0x67c700 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 257 | 0x67c700 | if ((unique, 0x31500, 1)) goto (ram, 0x67c718, 1) |  | (ram, 0x67c718, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x67c704 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 259 | 0x67c70c | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x67c710 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 261 | 0x67c710 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | inferred |
| 262 | 0x67c710 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | inferred |
| 263 | 0x67c710 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | inferred |
| 264 | 0x67c710 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xca, 4) | inferred |
| 265 | 0x67c710 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xca, 4) | inferred |
| 266 | 0x67c710 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xca, 4) | inferred |
| 267 | 0x67c710 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | inferred |
| 268 | 0x67c710 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0xca, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0xca, 4) | inferred |
| 269 | 0x67c710 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0xca, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0xca, 4) | inferred |
| 270 | 0x67c710 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0xca, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0xca, 4) | inferred |
| 271 | 0x67c710 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0xca, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0xca, 4) | inferred |
| 272 | 0x67c710 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0xca, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0xca, 4) | inferred |
| 273 | 0x67c710 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0xca, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0xca, 4) | inferred |
| 274 | 0x67c710 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0xca, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0xca, 4) | inferred |
| 275 | 0x67c710 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0xca, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0xca, 4) | inferred |
| 276 | 0x67c710 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0xca, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0xca, 4) | inferred |
| 277 | 0x67c710 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0xca, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0xca, 4) | inferred |
| 278 | 0x67c710 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0xca, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0xca, 4) | inferred |
| 279 | 0x67c710 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0xca, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0xca, 4) | inferred |
| 280 | 0x67c710 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0xca, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0xca, 4) | inferred |
| 281 | 0x67c710 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0xca, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0xca, 4) | inferred |
| 282 | 0x67c710 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0xca, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0xca, 4) | inferred |
| 283 | 0x67c710 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0xca, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0xca, 4) | inferred |
| 284 | 0x67c710 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0xca, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0xca, 4) | inferred |
| 285 | 0x67c710 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0xca, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0xca, 4) | inferred |
| 286 | 0x67c710 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0xca, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0xca, 4) | inferred |
| 287 | 0x67c710 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0xca, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0xca, 4) | inferred |
| 288 | 0x67c710 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0xca, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0xca, 4) | inferred |
| 289 | 0x67c710 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0xca, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0xca, 4) | inferred |
| 290 | 0x67c710 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0xca, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0xca, 4) | inferred |
| 291 | 0x67c710 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0xca, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0xca, 4) | inferred |
| 292 | 0x67c710 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 293 | 0x67c718 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 294 | 0x67c718 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 295 | 0x67c718 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 296 | 0x67c718 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 297 | 0x67c718 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 298 | 0x67c718 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 299 | 0x67c718 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 300 | 0x67c718 | (ram, 0xcb69a0, 8) = phi((ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | inferred |
| 301 | 0x67c718 | (ram, 0xcb69a8, 8) = phi((ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | inferred |
| 302 | 0x67c718 | (ram, 0xcb69b0, 8) = phi((ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | inferred |
| 303 | 0x67c718 | (ram, 0xcb69b8, 8) = phi((ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | inferred |
| 304 | 0x67c718 | (ram, 0xcb69c0, 8) = phi((ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | inferred |
| 305 | 0x67c718 | (ram, 0xcb69c8, 8) = phi((ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | inferred |
| 306 | 0x67c718 | (ram, 0xcb69d0, 8) = phi((ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | inferred |
| 307 | 0x67c718 | (ram, 0xcb69d8, 8) = phi((ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | inferred |
| 308 | 0x67c718 | (ram, 0xcb69e0, 8) = phi((ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | inferred |
| 309 | 0x67c718 | (ram, 0xcb69e8, 8) = phi((ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | inferred |
| 310 | 0x67c718 | (ram, 0xcb69f0, 8) = phi((ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | inferred |
| 311 | 0x67c718 | (ram, 0xcb69f8, 8) = phi((ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | inferred |
| 312 | 0x67c718 | (ram, 0xcb6a00, 8) = phi((ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | inferred |
| 313 | 0x67c718 | (ram, 0xcb6a08, 8) = phi((ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | inferred |
| 314 | 0x67c718 | (ram, 0xcb6a10, 8) = phi((ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | inferred |
| 315 | 0x67c718 | (ram, 0xcb6a18, 8) = phi((ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | inferred |
| 316 | 0x67c718 | (ram, 0xcb6a20, 8) = phi((ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | inferred |
| 317 | 0x67c718 | (ram, 0xcb6a28, 8) = phi((ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | inferred |
| 318 | 0x67c718 | (ram, 0xcb6a30, 8) = phi((ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | inferred |
| 319 | 0x67c718 | (ram, 0xcb6a38, 8) = phi((ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | inferred |
| 320 | 0x67c718 | (ram, 0xcb6a40, 8) = phi((ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | inferred |
| 321 | 0x67c718 | (ram, 0xcb6a48, 8) = phi((ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | inferred |
| 322 | 0x67c718 | (ram, 0xcb6a50, 8) = phi((ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | inferred |
| 323 | 0x67c718 | (ram, 0xcb6a58, 8) = phi((ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | inferred |
| 324 | 0x67c718 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 325 | 0x67c720 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x30, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4) | inferred |
| 326 | 0x67c720 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd9, 4) | inferred |
| 327 | 0x67c720 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4) | inferred |
| 328 | 0x67c720 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4) | inferred |
| 329 | 0x67c720 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd9, 4) | inferred |
| 330 | 0x67c720 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | inferred |
| 331 | 0x67c720 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd9, 4) | inferred |
| 332 | 0x67c720 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd9, 4) | inferred |
| 333 | 0x67c720 | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0xd9, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0xd9, 4) | inferred |
| 334 | 0x67c720 | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0xd9, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0xd9, 4) | inferred |
| 335 | 0x67c720 | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0xd9, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0xd9, 4) | inferred |
| 336 | 0x67c720 | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0xd9, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0xd9, 4) | inferred |
| 337 | 0x67c720 | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0xd9, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0xd9, 4) | inferred |
| 338 | 0x67c720 | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0xd9, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0xd9, 4) | inferred |
| 339 | 0x67c720 | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0xd9, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0xd9, 4) | inferred |
| 340 | 0x67c720 | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0xd9, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0xd9, 4) | inferred |
| 341 | 0x67c720 | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0xd9, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0xd9, 4) | inferred |
| 342 | 0x67c720 | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0xd9, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0xd9, 4) | inferred |
| 343 | 0x67c720 | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0xd9, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0xd9, 4) | inferred |
| 344 | 0x67c720 | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0xd9, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0xd9, 4) | inferred |
| 345 | 0x67c720 | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0xd9, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0xd9, 4) | inferred |
| 346 | 0x67c720 | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0xd9, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0xd9, 4) | inferred |
| 347 | 0x67c720 | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0xd9, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0xd9, 4) | inferred |
| 348 | 0x67c720 | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0xd9, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0xd9, 4) | inferred |
| 349 | 0x67c720 | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0xd9, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0xd9, 4) | inferred |
| 350 | 0x67c720 | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0xd9, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0xd9, 4) | inferred |
| 351 | 0x67c720 | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0xd9, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0xd9, 4) | inferred |
| 352 | 0x67c720 | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0xd9, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0xd9, 4) | inferred |
| 353 | 0x67c720 | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0xd9, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0xd9, 4) | inferred |
| 354 | 0x67c720 | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0xd9, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0xd9, 4) | inferred |
| 355 | 0x67c720 | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0xd9, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0xd9, 4) | inferred |
| 356 | 0x67c720 | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0xd9, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0xd9, 4) | inferred |
| 357 | 0x67c720 | (ram, 0xd88608, 1) = indirect((unique, 0x10000174, 1), (const, 0xd9, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000174, 1), (const, 0xd9, 4) | inferred |
| 358 | 0x67c720 | (unique, 0x10000171, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000171, 1) | (ram, 0xd88608, 1) | inferred |
| 359 | 0x67c720 | (unique, 0x10000174, 1) = copy((unique, 0x10000170, 1)) | (unique, 0x10000174, 1) | (unique, 0x10000170, 1) | inferred |
| 360 | 0x67c740 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 361 | 0x67c740 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 362 | 0x67c740 | (ram, 0xcb6a28, 8) = piece((ram, 0xcb6a2c, 4), (ram, 0xcb6a28, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a2c, 4), (ram, 0xcb6a28, 4) | inferred |
| 363 | 0x67c740 | (ram, 0xcb6a28, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (ram, 0xcb6a28, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 364 | 0x67c740 | (ram, 0xcb6a2c, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (ram, 0xcb6a2c, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 365 | 0x67c740 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 4) | inferred |
| 366 | 0x67c740 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 4) | inferred |
| 367 | 0x67c740 | (ram, 0xcb6a20, 8) = piece((ram, 0xcb6a24, 4), (ram, 0xcb6a20, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a24, 4), (ram, 0xcb6a20, 4) | inferred |
| 368 | 0x67c740 | (ram, 0xcb6a20, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (ram, 0xcb6a20, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 369 | 0x67c740 | (ram, 0xcb6a24, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0xcb6a24, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 370 | 0x67c744 | (ram, 0xcb6a18, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (ram, 0xcb6a18, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 371 | 0x67c744 | (ram, 0xcb6a10, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (ram, 0xcb6a10, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 372 | 0x67c748 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 373 | 0x67c748 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 374 | 0x67c748 | (ram, 0xcb6a08, 8) = piece((ram, 0xcb6a0c, 4), (ram, 0xcb6a08, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a0c, 4), (ram, 0xcb6a08, 4) | inferred |
| 375 | 0x67c748 | (ram, 0xcb6a08, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (ram, 0xcb6a08, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 376 | 0x67c748 | (ram, 0xcb6a0c, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (ram, 0xcb6a0c, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 377 | 0x67c748 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 378 | 0x67c748 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 379 | 0x67c748 | (ram, 0xcb6a00, 8) = piece((ram, 0xcb6a04, 4), (ram, 0xcb6a00, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a04, 4), (ram, 0xcb6a00, 4) | inferred |
| 380 | 0x67c748 | (ram, 0xcb6a00, 4) = copy((stack, 0xffffffffffffff98, 4)) | (ram, 0xcb6a00, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 381 | 0x67c748 | (ram, 0xcb6a04, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (ram, 0xcb6a04, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 382 | 0x67c74c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 383 | 0x67c74c | if ((unique, 0x31500, 1)) goto (ram, 0x67c764, 1) |  | (ram, 0x67c764, 1), (unique, 0x31500, 1) | inferred |
| 384 | 0x67c750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 385 | 0x67c758 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x67c75c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 387 | 0x67c75c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 388 | 0x67c75c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x113, 4) | inferred |
| 389 | 0x67c75c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x113, 4) | inferred |
| 390 | 0x67c75c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x113, 4) | inferred |
| 391 | 0x67c75c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x113, 4) | inferred |
| 392 | 0x67c75c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x113, 4) | inferred |
| 393 | 0x67c75c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x113, 4) | inferred |
| 394 | 0x67c75c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x113, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x113, 4) | inferred |
| 395 | 0x67c75c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x113, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x113, 4) | inferred |
| 396 | 0x67c75c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x113, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x113, 4) | inferred |
| 397 | 0x67c75c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x113, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x113, 4) | inferred |
| 398 | 0x67c75c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x113, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x113, 4) | inferred |
| 399 | 0x67c75c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x113, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x113, 4) | inferred |
| 400 | 0x67c75c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x113, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x113, 4) | inferred |
| 401 | 0x67c75c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x113, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x113, 4) | inferred |
| 402 | 0x67c75c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x113, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x113, 4) | inferred |
| 403 | 0x67c75c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x113, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x113, 4) | inferred |
| 404 | 0x67c75c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x113, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x113, 4) | inferred |
| 405 | 0x67c75c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x113, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x113, 4) | inferred |
| 406 | 0x67c75c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x113, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x113, 4) | inferred |
| 407 | 0x67c75c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x113, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x113, 4) | inferred |
| 408 | 0x67c75c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x113, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x113, 4) | inferred |
| 409 | 0x67c75c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x113, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x113, 4) | inferred |
| 410 | 0x67c75c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x113, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x113, 4) | inferred |
| 411 | 0x67c75c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x113, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x113, 4) | inferred |
| 412 | 0x67c75c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x113, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x113, 4) | inferred |
| 413 | 0x67c75c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x113, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x113, 4) | inferred |
| 414 | 0x67c75c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x113, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x113, 4) | inferred |
| 415 | 0x67c75c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x113, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x113, 4) | inferred |
| 416 | 0x67c75c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x113, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x113, 4) | inferred |
| 417 | 0x67c75c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x113, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x113, 4) | inferred |
| 418 | 0x67c75c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x113, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x113, 4) | inferred |
| 419 | 0x67c764 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 420 | 0x67c764 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 421 | 0x67c764 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 422 | 0x67c764 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 423 | 0x67c764 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 424 | 0x67c764 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 425 | 0x67c764 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 426 | 0x67c764 | (ram, 0xcb69a0, 8) = phi((ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (ram, 0xcb69a0, 8) | inferred |
| 427 | 0x67c764 | (ram, 0xcb69a8, 8) = phi((ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (ram, 0xcb69a8, 8) | inferred |
| 428 | 0x67c764 | (ram, 0xcb69b0, 8) = phi((ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (ram, 0xcb69b0, 8) | inferred |
| 429 | 0x67c764 | (ram, 0xcb69b8, 8) = phi((ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (ram, 0xcb69b8, 8) | inferred |
| 430 | 0x67c764 | (ram, 0xcb69c0, 8) = phi((ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (ram, 0xcb69c0, 8) | inferred |
| 431 | 0x67c764 | (ram, 0xcb69c8, 8) = phi((ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (ram, 0xcb69c8, 8) | inferred |
| 432 | 0x67c764 | (ram, 0xcb69d0, 8) = phi((ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (ram, 0xcb69d0, 8) | inferred |
| 433 | 0x67c764 | (ram, 0xcb69d8, 8) = phi((ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (ram, 0xcb69d8, 8) | inferred |
| 434 | 0x67c764 | (ram, 0xcb69e0, 8) = phi((ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (ram, 0xcb69e0, 8) | inferred |
| 435 | 0x67c764 | (ram, 0xcb69e8, 8) = phi((ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (ram, 0xcb69e8, 8) | inferred |
| 436 | 0x67c764 | (ram, 0xcb69f0, 8) = phi((ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (ram, 0xcb69f0, 8) | inferred |
| 437 | 0x67c764 | (ram, 0xcb69f8, 8) = phi((ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (ram, 0xcb69f8, 8) | inferred |
| 438 | 0x67c764 | (ram, 0xcb6a00, 8) = phi((ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (ram, 0xcb6a00, 8) | inferred |
| 439 | 0x67c764 | (ram, 0xcb6a08, 8) = phi((ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (ram, 0xcb6a08, 8) | inferred |
| 440 | 0x67c764 | (ram, 0xcb6a10, 8) = phi((ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (ram, 0xcb6a10, 8) | inferred |
| 441 | 0x67c764 | (ram, 0xcb6a18, 8) = phi((ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (ram, 0xcb6a18, 8) | inferred |
| 442 | 0x67c764 | (ram, 0xcb6a20, 8) = phi((ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (ram, 0xcb6a20, 8) | inferred |
| 443 | 0x67c764 | (ram, 0xcb6a28, 8) = phi((ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (ram, 0xcb6a28, 8) | inferred |
| 444 | 0x67c764 | (ram, 0xcb6a30, 8) = phi((ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (ram, 0xcb6a30, 8) | inferred |
| 445 | 0x67c764 | (ram, 0xcb6a38, 8) = phi((ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (ram, 0xcb6a38, 8) | inferred |
| 446 | 0x67c764 | (ram, 0xcb6a40, 8) = phi((ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (ram, 0xcb6a40, 8) | inferred |
| 447 | 0x67c764 | (ram, 0xcb6a48, 8) = phi((ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (ram, 0xcb6a48, 8) | inferred |
| 448 | 0x67c764 | (ram, 0xcb6a50, 8) = phi((ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (ram, 0xcb6a50, 8) | inferred |
| 449 | 0x67c764 | (ram, 0xcb6a58, 8) = phi((ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (ram, 0xcb6a58, 8) | inferred |
| 450 | 0x67c764 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 451 | 0x67c76c | (register, 0x4000, 1) = (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x30, 4)) | (register, 0x4000, 1) | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x30, 4) | inferred |
| 452 | 0x67c76c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | inferred |
| 453 | 0x67c76c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x122, 4) | inferred |
| 454 | 0x67c76c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x122, 4) | inferred |
| 455 | 0x67c76c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x122, 4) | inferred |
| 456 | 0x67c76c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x122, 4) | inferred |
| 457 | 0x67c76c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x122, 4) | inferred |
| 458 | 0x67c76c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x122, 4) | inferred |
| 459 | 0x67c76c | (ram, 0xcb69a0, 8) = indirect((ram, 0xcb69a0, 8), (const, 0x122, 4)) | (ram, 0xcb69a0, 8) | (ram, 0xcb69a0, 8), (const, 0x122, 4) | inferred |
| 460 | 0x67c76c | (ram, 0xcb69a8, 8) = indirect((ram, 0xcb69a8, 8), (const, 0x122, 4)) | (ram, 0xcb69a8, 8) | (ram, 0xcb69a8, 8), (const, 0x122, 4) | inferred |
| 461 | 0x67c76c | (ram, 0xcb69b0, 8) = indirect((ram, 0xcb69b0, 8), (const, 0x122, 4)) | (ram, 0xcb69b0, 8) | (ram, 0xcb69b0, 8), (const, 0x122, 4) | inferred |
| 462 | 0x67c76c | (ram, 0xcb69b8, 8) = indirect((ram, 0xcb69b8, 8), (const, 0x122, 4)) | (ram, 0xcb69b8, 8) | (ram, 0xcb69b8, 8), (const, 0x122, 4) | inferred |
| 463 | 0x67c76c | (ram, 0xcb69c0, 8) = indirect((ram, 0xcb69c0, 8), (const, 0x122, 4)) | (ram, 0xcb69c0, 8) | (ram, 0xcb69c0, 8), (const, 0x122, 4) | inferred |
| 464 | 0x67c76c | (ram, 0xcb69c8, 8) = indirect((ram, 0xcb69c8, 8), (const, 0x122, 4)) | (ram, 0xcb69c8, 8) | (ram, 0xcb69c8, 8), (const, 0x122, 4) | inferred |
| 465 | 0x67c76c | (ram, 0xcb69d0, 8) = indirect((ram, 0xcb69d0, 8), (const, 0x122, 4)) | (ram, 0xcb69d0, 8) | (ram, 0xcb69d0, 8), (const, 0x122, 4) | inferred |
| 466 | 0x67c76c | (ram, 0xcb69d8, 8) = indirect((ram, 0xcb69d8, 8), (const, 0x122, 4)) | (ram, 0xcb69d8, 8) | (ram, 0xcb69d8, 8), (const, 0x122, 4) | inferred |
| 467 | 0x67c76c | (ram, 0xcb69e0, 8) = indirect((ram, 0xcb69e0, 8), (const, 0x122, 4)) | (ram, 0xcb69e0, 8) | (ram, 0xcb69e0, 8), (const, 0x122, 4) | inferred |
| 468 | 0x67c76c | (ram, 0xcb69e8, 8) = indirect((ram, 0xcb69e8, 8), (const, 0x122, 4)) | (ram, 0xcb69e8, 8) | (ram, 0xcb69e8, 8), (const, 0x122, 4) | inferred |
| 469 | 0x67c76c | (ram, 0xcb69f0, 8) = indirect((ram, 0xcb69f0, 8), (const, 0x122, 4)) | (ram, 0xcb69f0, 8) | (ram, 0xcb69f0, 8), (const, 0x122, 4) | inferred |
| 470 | 0x67c76c | (ram, 0xcb69f8, 8) = indirect((ram, 0xcb69f8, 8), (const, 0x122, 4)) | (ram, 0xcb69f8, 8) | (ram, 0xcb69f8, 8), (const, 0x122, 4) | inferred |
| 471 | 0x67c76c | (ram, 0xcb6a00, 8) = indirect((ram, 0xcb6a00, 8), (const, 0x122, 4)) | (ram, 0xcb6a00, 8) | (ram, 0xcb6a00, 8), (const, 0x122, 4) | inferred |
| 472 | 0x67c76c | (ram, 0xcb6a08, 8) = indirect((ram, 0xcb6a08, 8), (const, 0x122, 4)) | (ram, 0xcb6a08, 8) | (ram, 0xcb6a08, 8), (const, 0x122, 4) | inferred |
| 473 | 0x67c76c | (ram, 0xcb6a10, 8) = indirect((ram, 0xcb6a10, 8), (const, 0x122, 4)) | (ram, 0xcb6a10, 8) | (ram, 0xcb6a10, 8), (const, 0x122, 4) | inferred |
| 474 | 0x67c76c | (ram, 0xcb6a18, 8) = indirect((ram, 0xcb6a18, 8), (const, 0x122, 4)) | (ram, 0xcb6a18, 8) | (ram, 0xcb6a18, 8), (const, 0x122, 4) | inferred |
| 475 | 0x67c76c | (ram, 0xcb6a20, 8) = indirect((ram, 0xcb6a20, 8), (const, 0x122, 4)) | (ram, 0xcb6a20, 8) | (ram, 0xcb6a20, 8), (const, 0x122, 4) | inferred |
| 476 | 0x67c76c | (ram, 0xcb6a28, 8) = indirect((ram, 0xcb6a28, 8), (const, 0x122, 4)) | (ram, 0xcb6a28, 8) | (ram, 0xcb6a28, 8), (const, 0x122, 4) | inferred |
| 477 | 0x67c76c | (ram, 0xcb6a30, 8) = indirect((ram, 0xcb6a30, 8), (const, 0x122, 4)) | (ram, 0xcb6a30, 8) | (ram, 0xcb6a30, 8), (const, 0x122, 4) | inferred |
| 478 | 0x67c76c | (ram, 0xcb6a38, 8) = indirect((ram, 0xcb6a38, 8), (const, 0x122, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a38, 8), (const, 0x122, 4) | inferred |
| 479 | 0x67c76c | (ram, 0xcb6a40, 8) = indirect((ram, 0xcb6a40, 8), (const, 0x122, 4)) | (ram, 0xcb6a40, 8) | (ram, 0xcb6a40, 8), (const, 0x122, 4) | inferred |
| 480 | 0x67c76c | (ram, 0xcb6a48, 8) = indirect((ram, 0xcb6a48, 8), (const, 0x122, 4)) | (ram, 0xcb6a48, 8) | (ram, 0xcb6a48, 8), (const, 0x122, 4) | inferred |
| 481 | 0x67c76c | (ram, 0xcb6a50, 8) = indirect((ram, 0xcb6a50, 8), (const, 0x122, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a50, 8), (const, 0x122, 4) | inferred |
| 482 | 0x67c76c | (ram, 0xcb6a58, 8) = indirect((ram, 0xcb6a58, 8), (const, 0x122, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a58, 8), (const, 0x122, 4) | inferred |
| 483 | 0x67c76c | (ram, 0xd88608, 1) = indirect((unique, 0x10000175, 1), (const, 0x122, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000175, 1), (const, 0x122, 4) | inferred |
| 484 | 0x67c76c | (unique, 0x10000175, 1) = copy((unique, 0x10000171, 1)) | (unique, 0x10000175, 1) | (unique, 0x10000171, 1) | inferred |
| 485 | 0x67c788 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 486 | 0x67c788 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 487 | 0x67c788 | (ram, 0xcb6a58, 8) = piece((ram, 0xcb6a5c, 4), (ram, 0xcb6a58, 4)) | (ram, 0xcb6a58, 8) | (ram, 0xcb6a5c, 4), (ram, 0xcb6a58, 4) | inferred |
| 488 | 0x67c788 | (ram, 0xcb6a58, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (ram, 0xcb6a58, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 489 | 0x67c788 | (ram, 0xcb6a5c, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (ram, 0xcb6a5c, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 490 | 0x67c788 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 4) | inferred |
| 491 | 0x67c788 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 4) | inferred |
| 492 | 0x67c788 | (ram, 0xcb6a50, 8) = piece((ram, 0xcb6a54, 4), (ram, 0xcb6a50, 4)) | (ram, 0xcb6a50, 8) | (ram, 0xcb6a54, 4), (ram, 0xcb6a50, 4) | inferred |
| 493 | 0x67c788 | (ram, 0xcb6a50, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (ram, 0xcb6a50, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 494 | 0x67c788 | (ram, 0xcb6a54, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0xcb6a54, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 495 | 0x67c78c | (ram, 0xcb6a48, 8) = copy((stack, 0xffffffffffffffb0, 8)) | (ram, 0xcb6a48, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 496 | 0x67c78c | (ram, 0xcb6a40, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (ram, 0xcb6a40, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 497 | 0x67c790 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 498 | 0x67c790 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 499 | 0x67c790 | (ram, 0xcb6a38, 8) = piece((ram, 0xcb6a3c, 4), (ram, 0xcb6a38, 4)) | (ram, 0xcb6a38, 8) | (ram, 0xcb6a3c, 4), (ram, 0xcb6a38, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x67c634\n0x67c660"]
    BB1["Block 1\n0x67c664\n0x67c674"]
    BB2["Block 2\n0x67c678\n0x67c6b4"]
    BB3["Block 3\n0x67c6b8\n0x67c6c8"]
    BB4["Block 4\n0x67c6cc\n0x67c700"]
    BB5["Block 5\n0x67c704\n0x67c714"]
    BB6["Block 6\n0x67c718\n0x67c74c"]
    BB7["Block 7\n0x67c750\n0x67c760"]
    BB8["Block 8\n0x67c764\n0x67c7a0"]
    BB9["Block 9\n0x67c7b8\n0x67c7b8"]
    BB10["Block 10\n0x67c7a4\n0x67c7b4"]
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
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c634 | 0x67c660 | 0 | 2 |
| 1 | 0x67c664 | 0x67c674 | 1 | 1 |
| 2 | 0x67c678 | 0x67c6b4 | 2 | 2 |
| 3 | 0x67c6b8 | 0x67c6c8 | 1 | 1 |
| 4 | 0x67c6cc | 0x67c700 | 2 | 2 |
| 5 | 0x67c704 | 0x67c714 | 1 | 1 |
| 6 | 0x67c718 | 0x67c74c | 2 | 2 |
| 7 | 0x67c750 | 0x67c760 | 1 | 1 |
| 8 | 0x67c764 | 0x67c7a0 | 2 | 2 |
| 9 | 0x67c7b8 | 0x67c7b8 | 1 | 0 |
| 10 | 0x67c7a4 | 0x67c7b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x67c634\n0x67c663"]
    BB1["Block 1\n0x67c664\n0x67c677"]
    BB2["Block 2\n0x67c678\n0x67c6b7"]
    BB3["Block 3\n0x67c6b8\n0x67c6cb"]
    BB4["Block 4\n0x67c6cc\n0x67c703"]
    BB5["Block 5\n0x67c704\n0x67c717"]
    BB6["Block 6\n0x67c718\n0x67c74f"]
    BB7["Block 7\n0x67c750\n0x67c763"]
    BB8["Block 8\n0x67c764\n0x67c7a3"]
    BB9["Block 9\n0x67c7a4\n0x67c7b7"]
    BB10["Block 10\n0x67c7b8\n0x67c7bb"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c634 | 0x67c663 | 12 |
| 1 | 0x67c664 | 0x67c677 | 5 |
| 2 | 0x67c678 | 0x67c6b7 | 16 |
| 3 | 0x67c6b8 | 0x67c6cb | 5 |
| 4 | 0x67c6cc | 0x67c703 | 14 |
| 5 | 0x67c704 | 0x67c717 | 5 |
| 6 | 0x67c718 | 0x67c74f | 14 |
| 7 | 0x67c750 | 0x67c763 | 5 |
| 8 | 0x67c764 | 0x67c7a3 | 16 |
| 9 | 0x67c7a4 | 0x67c7b7 | 5 |
| 10 | 0x67c7b8 | 0x67c7bb | 1 |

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
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPools` | `0x67bd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67c648` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c670` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c680` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c6c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c6d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c710` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c720` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c75c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67c76c` | No | Yes | _LoadDataFromWorkBuffer |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67c7b8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c100` | — | — | INDIRECTION | No | Yes |
| `0x8df6d0` | — | — | DATA | No | Yes |
| `0x67bdb0` | CPools::Load | CPools | UNCONDITIONAL_CALL | Yes | Yes |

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

