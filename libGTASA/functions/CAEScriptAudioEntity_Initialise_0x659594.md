# Function: `Initialise`

> **Qualified Name:** `CAEScriptAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659594` |
| **Signature** | `void Initialise(CAEScriptAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x659594` .. `0x659603` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:748
DWARF DIE: c22740
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CAEScriptAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659594
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void Initialise(CAEScriptAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngineInit_overlay.cpp:748
   DWARF DIE: c22740
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CAEScriptAudioEntity * this) */

void __thiscall CAEScriptAudioEntity::Initialise(CAEScriptAudioEntity *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  this->m_MissionSlotSettings[0].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[0].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[1].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[1].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[0].AudioEvent = -1;
  this->m_MissionSlotSettings[0].BankID = -1;
  this->m_MissionSlotSettings[0].SoundID = -1;
  this->m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.z = -1000.0;
  this->m_MissionSlotSettings[1].AudioEvent = -1;
  this->m_MissionSlotSettings[1].BankID = -1;
  this->m_MissionSlotSettings[1].SoundID = -1;
  this->m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.z = -1000.0;
  this->m_MissionSlotSettings[2].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[2].AudioEvent = -1;
  this->m_MissionSlotSettings[2].BankID = -1;
  this->m_MissionSlotSettings[2].SoundID = -1;
  this->m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.z = -1000.0;
  this->m_MissionSlotSettings[2].pAttachedPhysical = (CPhysical *)0x0;
  this->m_MissionSlotSettings[3].pSound = (CAESound *)0x0;
  this->m_MissionSlotSettings[3].AudioEvent = -1;
  this->m_MissionSlotSettings[3].BankID = -1;
  this->m_MissionSlotSettings[3].SoundID = -1;
  this->m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.x = -1000.0;
  this->m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.y = -1000.0;
  this->m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.z = -1000.0;
  this->m_MissionSlotSettings[3].pAttachedPhysical = (CPhysical *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6595a8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6595ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6595ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6595ac` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6595ac` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6595ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6595ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6595b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6595b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6595b0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6595b0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6595b0` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6595b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6595b0` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6595b0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6595b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x6595b4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6595b4` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6595b4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6595b4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6595b4` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6595b4` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6595b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 23 | `0x6595b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 24 | `0x6595b8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6595b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6595bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 27 | `0x6595bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6595bc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6595bc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6595bc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6595c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 32 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6595c0` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6595c0` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6595c0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6595c0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6595c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 43 | `0x6595c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 44 | `0x6595c4` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6595c4` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6595c4` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6595c4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6595c4` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6595c4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6595c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 51 | `0x6595c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 52 | `0x6595c8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6595c8` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6595c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6595cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 56 | `0x6595cc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6595cc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6595cc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6595cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6595cc` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6595d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 62 | `0x6595d0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6595d0` | **PTRADD** | `(unique, 0x10000438, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6595d0` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6595d0` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6595d0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6595d0` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6595d0` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6595d0` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6595d0` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6595d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 72 | `0x6595d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x6595d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 74 | `0x6595d4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6595d4` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6595d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000250, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6595d4` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6595d4` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6595d4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000480, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6595d4` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6595d4` | **PTRADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6595d4` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6595d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 84 | `0x6595d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 85 | `0x6595d8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6595d8` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6595d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6595dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 89 | `0x6595dc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6595dc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6595dc` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6595dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6595dc` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6595e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 95 | `0x6595e0` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6595e0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6595e0` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6595e0` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6595e0` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6595e0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6595e0` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6595e0` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6595e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 104 | `0x6595e4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6595e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 106 | `0x6595e8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6595e8` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6595e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6595ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x6595ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 111 | `0x6595ec` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6595ec` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6595ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6595ec` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6595ec` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6595ec` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6595ec` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6595ec` | **PTRADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6595ec` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6595ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 121 | `0x6595f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 122 | `0x6595f0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6595f0` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6595f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6595f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 126 | `0x6595f4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6595f4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6595f4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6595f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000170, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6595f4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6595f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 132 | `0x6595f8` | **PTRADD** | `(unique, 0x10000518, 8)` | `(unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6595f8` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6595f8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6595f8` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6595f8` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6595f8` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6595f8` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6595f8` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6595f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 141 | `0x6595fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 142 | `0x6595fc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6595fc` | **PTRADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6595fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x659600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 262 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 29

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659594 | — |
| stmt_0 | StmtNode | assignment | 0x6595a8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6595ac | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6595ac | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6595ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6595ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6595ac | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6595ac | 6 |
| expr_13 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6595b0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6595b0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6595b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6595b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6595b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_24 | StmtNode | assignment | 0x6595b0 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c0, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6595b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_28 | StmtNode | assignment | 0x6595b0 | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001d0, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6595b4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6595b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6595b4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_36 | StmtNode | assignment | 0x6595b4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6595b4 | 19 |
| expr_39 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6595b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_42 | StmtNode | assignment | 0x6595b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6595b4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6595b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6595b8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6595b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6595bc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6595bc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6595bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6595bc | 29 |
| expr_59 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6595bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6595c0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6595c0 | 32 |
| expr_65 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6595c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_68 | StmtNode | assignment | 0x6595c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6595c0 | 35 |
| expr_71 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6595c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100003d0, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6595c0 | 37 |
| expr_75 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6595c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_78 | StmtNode | assignment | 0x6595c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6595c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6595c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6595c0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6595c4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6595c4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6595c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_92 | StmtNode | assignment | 0x6595c4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6595c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6595c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_98 | StmtNode | assignment | 0x6595c4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x24, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6595c4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | store | 0x6595c8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6595c8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6595c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_108 | StmtNode | assignment | 0x6595c8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6595cc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6595cc | 56 |
| expr_113 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6595cc | 57 |
| expr_115 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6595cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6595cc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6595cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6595d0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000450, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6595d0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6595d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_128 | StmtNode | assignment | 0x6595d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6595d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6595d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6595d0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_136 | StmtNode | assignment | 0x6595d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6595d0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6595d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000468, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6595d0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_144 | StmtNode | store | 0x6595d4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6595d4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6595d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6595d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_152 | StmtNode | assignment | 0x6595d4 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000250, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6595d4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6595d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_158 | StmtNode | assignment | 0x6595d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000480, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6595d4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6595d4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_164 | StmtNode | assignment | 0x6595d4 | 82 |
| expr_165 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000498, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6595d4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | store | 0x6595d8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6595d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6595d8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_174 | StmtNode | assignment | 0x6595d8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6595dc | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6595dc | 89 |
| expr_179 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6595dc | 90 |
| expr_181 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6595dc | 91 |
| expr_183 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6595dc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6595dc | 93 |
| expr_187 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6595e0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6595e0 | 95 |
| expr_191 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_192 | StmtNode | assignment | 0x6595e0 | 96 |
| expr_193 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6595e0 | 97 |
| expr_195 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6595e0 | 98 |
| expr_197 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6595e0 | 99 |
| expr_199 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_200 | StmtNode | assignment | 0x6595e0 | 100 |
| expr_201 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6595e0 | 101 |
| expr_203 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6595e0 | 102 |
| expr_205 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6595e0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6595e4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6595e8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6595e8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6595e8 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_216 | StmtNode | assignment | 0x6595e8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6595ec | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6595ec | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6595ec | 111 |
| expr_223 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6595ec | 112 |
| expr_225 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_226 | StmtNode | assignment | 0x6595ec | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002b8, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6595ec | 114 |
| expr_229 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6595ec | 115 |
| expr_231 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_232 | StmtNode | assignment | 0x6595ec | 116 |
| expr_233 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6595ec | 117 |
| expr_235 | ExprNode | (unique, 0x10000500, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6595ec | 118 |
| expr_237 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_238 | StmtNode | assignment | 0x6595ec | 119 |
| expr_239 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x24, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6595ec | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | store | 0x6595f0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6595f0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6595f0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_248 | StmtNode | assignment | 0x6595f0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6595f4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6595f4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6595f4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000180, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6595f4 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6595f4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000170, 8), (const, 0x3, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6595f4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6595f8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6595f8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_266 | StmtNode | assignment | 0x6595f8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6595f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6595f8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6595f8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_274 | StmtNode | assignment | 0x6595f8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6595f8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000540, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6595f8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6595f8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_282 | StmtNode | store | 0x6595fc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6595fc | 142 |
| expr_285 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6595fc | 143 |
| expr_287 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_288 | StmtNode | assignment | 0x6595fc | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f8, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | return | 0x659600 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6595a8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 1 | 0x6595ac | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 2 | 0x6595ac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 3 | 0x6595ac | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 4 | 0x6595ac | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 5 | 0x6595ac | (unique, 0xef00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6595ac | (unique, 0x74100, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6595b0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 8 | 0x6595b0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 9 | 0x6595b0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 10 | 0x6595b0 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 11 | 0x6595b0 | (unique, 0x100001c0, 8) = ptradd((unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 12 | 0x6595b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c0, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6595b0 | (unique, 0x100001d0, 8) = ptradd((unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000040, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6595b0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x100001d0, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6595b4 | *((unique, 0x10000398, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x6595b4 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 17 | 0x6595b4 | (unique, 0x10000390, 8) = ptradd((unique, 0x10000388, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6595b4 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x20, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6595b4 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x6595b4 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6595b4 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x24, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x24, 8) | inferred |
| 22 | 0x6595b4 | *((unique, 0x100003b0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0xffffffff, 4) | exact |
| 23 | 0x6595b8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 24 | 0x6595b8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 25 | 0x6595b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x28, 8) | inferred |
| 26 | 0x6595bc | *((unique, 0x10000318, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0xc47a0000, 4) | exact |
| 27 | 0x6595bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 28 | 0x6595bc | (unique, 0x10000078, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6595bc | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6595bc | (unique, 0x10000318, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6595c0 | *((unique, 0x100003d8, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0xc47a0000, 4) | exact |
| 32 | 0x6595c0 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 33 | 0x6595c0 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 34 | 0x6595c0 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6595c0 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6595c0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x4, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100003d0, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6595c0 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 38 | 0x6595c0 | (unique, 0x100003e8, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6595c0 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6595c0 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6595c0 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x8, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6595c0 | *((unique, 0x10000400, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000400, 8), (const, 0xc47a0000, 4) | exact |
| 43 | 0x6595c4 | *((unique, 0x10000418, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0xffffffff, 4) | exact |
| 44 | 0x6595c4 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 45 | 0x6595c4 | (unique, 0x10000410, 8) = ptradd((unique, 0x10000408, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6595c4 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x20, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x20, 8) | inferred |
| 47 | 0x6595c4 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 48 | 0x6595c4 | (unique, 0x10000428, 8) = ptradd((unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 49 | 0x6595c4 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x24, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x24, 8) | inferred |
| 50 | 0x6595c4 | *((unique, 0x10000430, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0xffffffff, 4) | exact |
| 51 | 0x6595c8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 52 | 0x6595c8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 53 | 0x6595c8 | (unique, 0x10000218, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000a0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 54 | 0x6595c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x28, 8) | inferred |
| 55 | 0x6595cc | *((unique, 0x10000330, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (const, 0xc47a0000, 4) | exact |
| 56 | 0x6595cc | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 57 | 0x6595cc | (unique, 0x100000c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6595cc | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6595cc | (unique, 0xc000, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 60 | 0x6595cc | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6595d0 | *((unique, 0x10000450, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (const, 0xc47a0000, 4) | exact |
| 62 | 0x6595d0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 63 | 0x6595d0 | (unique, 0x10000438, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000438, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 64 | 0x6595d0 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6595d0 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6595d0 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x4, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6595d0 | (unique, 0x10000458, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000458, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6595d0 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6595d0 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6595d0 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6595d0 | *((unique, 0x10000470, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (const, 0xc47a0000, 4) | exact |
| 72 | 0x6595d4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 73 | 0x6595d4 | *((unique, 0x10000488, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (const, 0xffffffff, 4) | exact |
| 74 | 0x6595d4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 75 | 0x6595d4 | (unique, 0x10000250, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000250, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 76 | 0x6595d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000250, 8), (const, 0x18, 8) | inferred |
| 77 | 0x6595d4 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 78 | 0x6595d4 | (unique, 0x10000480, 8) = ptradd((unique, 0x10000478, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 79 | 0x6595d4 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x20, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000480, 8), (const, 0x20, 8) | inferred |
| 80 | 0x6595d4 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 81 | 0x6595d4 | (unique, 0x10000498, 8) = ptradd((unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 82 | 0x6595d4 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x24, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x24, 8) | inferred |
| 83 | 0x6595d4 | *((unique, 0x100004a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0xffffffff, 4) | exact |
| 84 | 0x6595d8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 85 | 0x6595d8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 86 | 0x6595d8 | (unique, 0x10000270, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000f8, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 87 | 0x6595d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6595dc | *((unique, 0x10000348, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000348, 8), (const, 0xc47a0000, 4) | exact |
| 89 | 0x6595dc | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 90 | 0x6595dc | (unique, 0x10000118, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6595dc | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6595dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 93 | 0x6595dc | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6595e0 | *((unique, 0x100004c0, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0xc47a0000, 4) | exact |
| 95 | 0x6595e0 | (unique, 0x100004a8, 8) = ptradd((unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 96 | 0x6595e0 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6595e0 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6595e0 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6595e0 | (unique, 0x100004c8, 8) = ptradd((unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100004c8, 8) | (unique, 0x10000000, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 100 | 0x6595e0 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6595e0 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6595e0 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x8, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6595e0 | *((unique, 0x100004e0, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0xc47a0000, 4) | exact |
| 104 | 0x6595e4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 105 | 0x6595e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 106 | 0x6595e8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 107 | 0x6595e8 | (unique, 0x100002a8, 8) = ptradd((unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000130, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 108 | 0x6595e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6595ec | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 110 | 0x6595ec | *((unique, 0x100004f8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f8, 8), (const, 0xffffffff, 4) | exact |
| 111 | 0x6595ec | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 112 | 0x6595ec | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 113 | 0x6595ec | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b8, 8), (const, 0x18, 8) | inferred |
| 114 | 0x6595ec | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 115 | 0x6595ec | (unique, 0x100004f0, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 116 | 0x6595ec | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x20, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x20, 8) | inferred |
| 117 | 0x6595ec | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 118 | 0x6595ec | (unique, 0x10000508, 8) = ptradd((unique, 0x10000500, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 119 | 0x6595ec | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x24, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x24, 8) | inferred |
| 120 | 0x6595ec | *((unique, 0x10000510, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0xffffffff, 4) | exact |
| 121 | 0x6595f0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 122 | 0x6595f0 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 123 | 0x6595f0 | (unique, 0x100002d8, 8) = ptradd((unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 124 | 0x6595f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x28, 8) | inferred |
| 125 | 0x6595f4 | *((unique, 0x10000360, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (const, 0xc47a0000, 4) | exact |
| 126 | 0x6595f4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 127 | 0x6595f4 | (unique, 0x10000180, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6595f4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6595f4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000170, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000170, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 130 | 0x6595f4 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6595f8 | *((unique, 0x10000530, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0xc47a0000, 4) | exact |
| 132 | 0x6595f8 | (unique, 0x10000518, 8) = ptradd((unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 133 | 0x6595f8 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6595f8 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6595f8 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x4, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6595f8 | (unique, 0x10000538, 8) = ptradd((unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000120, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 137 | 0x6595f8 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6595f8 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6595f8 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x8, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6595f8 | *((unique, 0x10000550, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0xc47a0000, 4) | exact |
| 141 | 0x6595fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 142 | 0x6595fc | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 143 | 0x6595fc | (unique, 0x100002f8, 8) = ptradd((unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 144 | 0x6595fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f8, 8), (const, 0x10, 8) | inferred |
| 145 | 0x659600 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659594\n0x659600"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659594 | 0x659600 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x659594\n0x659603"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659594 | 0x659603 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| global_write | addr: (unique, 0x100003b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| global_write | addr: (unique, 0x100003d8, 8) |
| global_write | addr: (unique, 0x10000400, 8) |
| global_write | addr: (unique, 0x10000418, 8) |
| global_write | addr: (unique, 0x10000430, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000330, 8) |
| global_write | addr: (unique, 0x10000450, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000348, 8) |
| global_write | addr: (unique, 0x100004c0, 8) |
| global_write | addr: (unique, 0x100004e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100004f8, 8) |
| global_write | addr: (unique, 0x10000510, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000360, 8) |
| global_write | addr: (unique, 0x10000530, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5b0` | — | — | INDIRECTION | No | Yes |
| `0x8dc508` | — | — | DATA | No | Yes |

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
