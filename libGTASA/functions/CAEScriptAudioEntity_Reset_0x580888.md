# Function: `Reset`

> **Qualified Name:** `CAEScriptAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580888` |
| **Signature** | `void Reset(CAEScriptAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x580888` .. `0x580947` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:62
DWARF DIE: 8eba39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CAEScriptAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x580888
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void Reset(CAEScriptAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsInBankSlot @ 0x31b9e0 | CAESoundManager
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:62
   DWARF DIE: 8eba39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CAEScriptAudioEntity * this) */

void __thiscall CAEScriptAudioEntity::Reset(CAEScriptAudioEntity *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline void ClearMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot)
                        */
  CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1a,'\x01');
  this->m_MissionSlotSettings[0].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[0].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.z = -1000.0;
  CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1b,'\x01');
  this->m_MissionSlotSettings[1].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[1].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.z = -1000.0;
  CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1c,'\x01');
  this->m_MissionSlotSettings[2].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[2].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.z = -1000.0;
  CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1d,'\x01');
  this->m_MissionSlotSettings[3].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[3].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.z = -1000.0;
  this->m_bMiniGameOneShotTriggered = '\0';
  this->m_bInACrane = '\0';
  this->m_pCrane = (CPhysical *)0x0;
  this->m_fMissionSoundEnvelopePhase = 2.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5808b0` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x10000024, 8), (const, 0x1a, 2), (const...` | Direct function call |
| 1 | `0x5808b0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5808cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x5808cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x5808cc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5808cc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5808cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000044, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5808cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000054, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5808d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 9 | `0x5808d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5808d0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5808d0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5808d0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5808d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 14 | `0x5808d4` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5808d4` | **PTRADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5808d4` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5808d4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5808d4` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5808d4` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5808d4` | **PTRADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5808d4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5808d4` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5808d4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5808d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 25 | `0x5808d8` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000002c, 8), (const, 0x1b, 2), (const...` | Direct function call |
| 26 | `0x5808d8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5808e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x5808e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x5808e8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5808e8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5808e8` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5808e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000019c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5808e8` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5808e8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5808ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 36 | `0x5808ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5808ec` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5808ec` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5808ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5808ec` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5808f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 42 | `0x5808f0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5808f0` | **PTRADD** | `(unique, 0x10000344, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5808f0` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5808f0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5808f0` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000354, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5808f0` | **PTRADD** | `(unique, 0x10000364, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5808f0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5808f0` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5808f0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5808f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 52 | `0x5808f4` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x10000034, 8), (const, 0x1c, 2), (const...` | Direct function call |
| 53 | `0x5808f4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5808f8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x580908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x580908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x580908` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x580908` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x580908` | **PTRADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x580908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x580908` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x580908` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000020c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58090c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 64 | `0x58090c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58090c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x58090c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58090c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x58090c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x580910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 70 | `0x580910` | **PTRADD** | `(unique, 0x10000384, 8)` | `(unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x580910` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x580910` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x580910` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x580910` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x580910` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x580910` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x580910` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x580910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 79 | `0x580914` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000003c, 8), (const, 0x1d, 2), (const...` | Direct function call |
| 80 | `0x580914` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x580918` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x580920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x580920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x580920` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x580920` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x580920` | **PTRADD** | `(unique, 0x10000244, 8)` | `(unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x580920` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000244, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x580920` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x580920` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000254, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x580924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 91 | `0x580924` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x580924` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x580924` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x580924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x580924` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x580928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 97 | `0x580928` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x580928` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x580928` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x580928` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x580928` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x580928` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x580928` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x580928` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x580928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 106 | `0x58092c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x58092c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x58092c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58092c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x580930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x580930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x580934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 113 | `0x580934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x580944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 241 | 366 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 21

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x580888 | — |
| stmt_0 | StmtNode | call | 0x5808b0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x10000024, 8), (const, 0x1a, 2), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x5808b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5808cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5808cc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5808cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5808cc | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5808cc | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000044, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5808cc | 7 |
| expr_15 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000054, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5808d0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5808d0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5808d0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5808d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5808d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5808d4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5808d4 | 14 |
| expr_29 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5808d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_32 | StmtNode | assignment | 0x5808d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5808d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5808d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5808d4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5808d4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_42 | StmtNode | assignment | 0x5808d4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5808d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5808d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5808d4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5808d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x1000002c, 8), (const, 0x1b, 2), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x5808d8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5808e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5808e8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5808e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5808e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5808e8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_64 | StmtNode | assignment | 0x5808e8 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019c, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5808e8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_68 | StmtNode | assignment | 0x5808e8 | 34 |
| expr_69 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001ac, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5808ec | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5808ec | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5808ec | 37 |
| expr_75 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5808ec | 38 |
| expr_77 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5808ec | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5808ec | 40 |
| expr_81 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5808f0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5808f0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5808f0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000344, 8) (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_88 | StmtNode | assignment | 0x5808f0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5808f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5808f0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000354, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5808f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_96 | StmtNode | assignment | 0x5808f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5808f0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5808f0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5808f0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5808f4 | 52 |
| expr_105 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x10000034, 8), (const, 0x1c, 2), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x5808f4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5808f8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x580908 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x580908 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x580908 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x580908 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x580908 | 59 |
| expr_119 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_120 | StmtNode | assignment | 0x580908 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001fc, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x580908 | 61 |
| expr_123 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_124 | StmtNode | assignment | 0x580908 | 62 |
| expr_125 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000020c, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x58090c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58090c | 64 |
| expr_129 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58090c | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58090c | 66 |
| expr_133 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58090c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x58090c | 68 |
| expr_137 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x580910 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x580910 | 70 |
| expr_141 | ExprNode | (unique, 0x10000384, 8) (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_142 | StmtNode | assignment | 0x580910 | 71 |
| expr_143 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x580910 | 72 |
| expr_145 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x580910 | 73 |
| expr_147 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x580910 | 74 |
| expr_149 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x580910 | 75 |
| expr_151 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x580910 | 76 |
| expr_153 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x580910 | 77 |
| expr_155 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003b4, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x580910 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x580914 | 79 |
| expr_159 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x1000003c, 8), (const, 0x1d, 2), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x580914 | 80 |
| expr_161 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x580918 | 81 |
| expr_163 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x580920 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x580920 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x580920 | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x580920 | 85 |
| expr_171 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x580920 | 86 |
| expr_173 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_174 | StmtNode | assignment | 0x580920 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000244, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x580920 | 88 |
| expr_177 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_178 | StmtNode | assignment | 0x580920 | 89 |
| expr_179 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000254, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | store | 0x580924 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x580924 | 91 |
| expr_183 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x580924 | 92 |
| expr_185 | ExprNode | (unique, 0x10000154, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x580924 | 93 |
| expr_187 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x580924 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x580924 | 95 |
| expr_191 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x580928 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x580928 | 97 |
| expr_195 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_196 | StmtNode | assignment | 0x580928 | 98 |
| expr_197 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x580928 | 99 |
| expr_199 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x580928 | 100 |
| expr_201 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x580928 | 101 |
| expr_203 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_204 | StmtNode | assignment | 0x580928 | 102 |
| expr_205 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x580928 | 103 |
| expr_207 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x580928 | 104 |
| expr_209 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x580928 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_212 | StmtNode | store | 0x58092c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x58092c | 107 |
| expr_215 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58092c | 108 |
| expr_217 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_218 | StmtNode | store | 0x58092c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | store | 0x580930 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x580930 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_224 | StmtNode | store | 0x580934 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x580934 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_228 | StmtNode | return | 0x580944 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5808b0 | (ram, 0x31b9e0, 8)((unique, 0x10000024, 8), (const, 0x1a, 2), (const, 0x1, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x10000024, 8), (const, 0x1a, 2), (con... | inferred |
| 1 | 0x5808b0 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x5808cc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 3 | 0x5808cc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 4 | 0x5808cc | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 5 | 0x5808cc | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 6 | 0x5808cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000044, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5808cc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000054, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5808d0 | *((unique, 0x10000274, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0xc47a0000, 4) | exact |
| 9 | 0x5808d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 10 | 0x5808d0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5808d0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5808d0 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5808d4 | *((unique, 0x10000314, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000314, 8), (const, 0xc47a0000, 4) | exact |
| 14 | 0x5808d4 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 15 | 0x5808d4 | (unique, 0x100002fc, 8) = ptradd((unique, 0x100002f4, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 16 | 0x5808d4 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5808d4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5808d4 | (unique, 0x10000314, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x4, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5808d4 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x5808d4 | (unique, 0x10000324, 8) = ptradd((unique, 0x1000031c, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 21 | 0x5808d4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5808d4 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5808d4 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x8, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5808d4 | *((unique, 0x1000033c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033c, 8), (const, 0xc47a0000, 4) | exact |
| 25 | 0x5808d8 | (ram, 0x31b9e0, 8)((unique, 0x1000002c, 8), (const, 0x1b, 2), (const, 0x1, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000002c, 8), (const, 0x1b, 2), (con... | inferred |
| 26 | 0x5808d8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 27 | 0x5808e8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 28 | 0x5808e8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 29 | 0x5808e8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 30 | 0x5808e8 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 31 | 0x5808e8 | (unique, 0x1000019c, 8) = ptradd((unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000084, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 32 | 0x5808e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019c, 8), (const, 0x10, 8) | inferred |
| 33 | 0x5808e8 | (unique, 0x100001ac, 8) = ptradd((unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000094, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 34 | 0x5808e8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x100001ac, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5808ec | *((unique, 0x1000028c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0xc47a0000, 4) | exact |
| 36 | 0x5808ec | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 37 | 0x5808ec | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5808ec | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5808ec | (unique, 0xc000, 8) = ptradd((unique, 0x100000a4, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 40 | 0x5808ec | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5808f0 | *((unique, 0x1000035c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035c, 8), (const, 0xc47a0000, 4) | exact |
| 42 | 0x5808f0 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 43 | 0x5808f0 | (unique, 0x10000344, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000344, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 44 | 0x5808f0 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5808f0 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5808f0 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x4, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000354, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5808f0 | (unique, 0x10000364, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000364, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 48 | 0x5808f0 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5808f0 | (unique, 0x10000374, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5808f0 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x8, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5808f0 | *((unique, 0x1000037c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0xc47a0000, 4) | exact |
| 52 | 0x5808f4 | (ram, 0x31b9e0, 8)((unique, 0x10000034, 8), (const, 0x1c, 2), (const, 0x1, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x10000034, 8), (const, 0x1c, 2), (con... | inferred |
| 53 | 0x5808f4 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 54 | 0x5808f8 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 55 | 0x580908 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 56 | 0x580908 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 57 | 0x580908 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 58 | 0x580908 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 59 | 0x580908 | (unique, 0x100001fc, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 60 | 0x580908 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100001fc, 8), (const, 0x10, 8) | inferred |
| 61 | 0x580908 | (unique, 0x1000020c, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 62 | 0x580908 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x1000020c, 8), (const, 0x18, 8) | inferred |
| 63 | 0x58090c | *((unique, 0x100002b4, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (const, 0xc47a0000, 4) | exact |
| 64 | 0x58090c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 65 | 0x58090c | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x58090c | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x58090c | (unique, 0xc000, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 68 | 0x58090c | (unique, 0x100002b4, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x580910 | *((unique, 0x1000039c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (const, 0xc47a0000, 4) | exact |
| 70 | 0x580910 | (unique, 0x10000384, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000384, 8) | (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 71 | 0x580910 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 72 | 0x580910 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 73 | 0x580910 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x4, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x4, 8) | inferred |
| 74 | 0x580910 | (unique, 0x100003a4, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 75 | 0x580910 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (const, 0x0, 8) | inferred |
| 76 | 0x580910 | (unique, 0x100003b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 77 | 0x580910 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x8, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003b4, 8), (const, 0x8, 8) | inferred |
| 78 | 0x580910 | *((unique, 0x100003bc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bc, 8), (const, 0xc47a0000, 4) | exact |
| 79 | 0x580914 | (ram, 0x31b9e0, 8)((unique, 0x1000003c, 8), (const, 0x1d, 2), (const, 0x1, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000003c, 8), (const, 0x1d, 2), (con... | inferred |
| 80 | 0x580914 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 81 | 0x580918 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 82 | 0x580920 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 83 | 0x580920 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 84 | 0x580920 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 85 | 0x580920 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 86 | 0x580920 | (unique, 0x10000244, 8) = ptradd((unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 87 | 0x580920 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000244, 8), (const, 0x10, 8) | inferred |
| 88 | 0x580920 | (unique, 0x10000254, 8) = ptradd((unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000134, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 89 | 0x580920 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000254, 8), (const, 0x18, 8) | inferred |
| 90 | 0x580924 | *((unique, 0x100002cc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0xc47a0000, 4) | exact |
| 91 | 0x580924 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 92 | 0x580924 | (unique, 0x10000154, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x580924 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 94 | 0x580924 | (unique, 0xc000, 8) = ptradd((unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 95 | 0x580924 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 96 | 0x580928 | *((unique, 0x100003dc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dc, 8), (const, 0xc47a0000, 4) | exact |
| 97 | 0x580928 | (unique, 0x100003c4, 8) = ptradd((unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 98 | 0x580928 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 99 | 0x580928 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 100 | 0x580928 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x4, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x4, 8) | inferred |
| 101 | 0x580928 | (unique, 0x100003e4, 8) = ptradd((unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100003e4, 8) | (unique, 0x10000114, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 102 | 0x580928 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x0, 8) | inferred |
| 103 | 0x580928 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 104 | 0x580928 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x8, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x8, 8) | inferred |
| 105 | 0x580928 | *((unique, 0x100003fc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fc, 8), (const, 0xc47a0000, 4) | exact |
| 106 | 0x58092c | *((unique, 0x10000404, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 1) | exact |
| 107 | 0x58092c | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 108 | 0x58092c | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 109 | 0x58092c | *((unique, 0x1000040c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (const, 0x0, 1) | exact |
| 110 | 0x580930 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 111 | 0x580930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 112 | 0x580934 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 113 | 0x580934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 114 | 0x580944 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x580888\n0x580944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580888 | 0x580944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x580888\n0x580947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x580888 | 0x580947 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000274, 8) |
| global_write | addr: (unique, 0x10000314, 8) |
| global_write | addr: (unique, 0x1000033c, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x1000035c, 8) |
| global_write | addr: (unique, 0x1000037c, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
| global_write | addr: (unique, 0x100003bc, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0x100003dc, 8) |
| global_write | addr: (unique, 0x100003fc, 8) |
| global_write | addr: (unique, 0x10000404, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    Reset -->|"call"| CancelSoundsInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    Reset -->|"call"| CancelSoundsInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    Reset -->|"call"| CancelSoundsInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    Reset -->|"call"| CancelSoundsInBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEScriptAudioEntity` | `0x32fcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x5808b0` | No | Yes | CancelSoundsInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x5808d8` | No | Yes | CancelSoundsInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x5808f4` | No | Yes | CancelSoundsInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x580914` | No | Yes | CancelSoundsInBankSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f28` | — | — | DATA | No | Yes |
| `0x32fcfc` | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876b78` | — | — | INDIRECTION | No | Yes |
| `0x8c8a58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEScriptAudioEntity::Reset | CAEScriptAudioEntity | WRITE | Yes | Yes |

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
