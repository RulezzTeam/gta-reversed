# Function: `AddAudioEvent`

> **Qualified Name:** `CAEDoorAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570308` |
| **Signature** | `void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x570308` .. `0x570503` |

## Function Metadata

**Comment:**

AEDoorAudioEntity.cpp:44
DWARF DIE: 88d8ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570308
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * CALLEE: PlayDoorSound @ 0x570504 | CAEDoorAudioEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 */

/* AEDoorAudioEntity.cpp:44
   DWARF DIE: 88d8ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent,
   CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling) */

void __thiscall
CAEDoorAudioEntity::AddAudioEvent
          (CAEDoorAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  uint32 uVar1;
  Int16 IVar2;
  short SoundID;
  tAudioEvent AudioEvent_00;
  
                    /* Unresolved local var: UInt32 CurrentTimeMs@[???] */
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  switch(AudioEvent) {
  case 0x9f:
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x9f,&this->super_CAEAudioEntity);
    if (IVar2 == 0) {
      CAESoundManager::CancelSoundsOwnedByAudioEntity
                (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
      if (this->m_nLastGarageDoorEventTimeMs + 300 < uVar1) {
        PlayDoorSound(this,2,0x9f,vPosition,fVolumeOffsetdB,0.79);
      }
      AudioEvent_00 = 0x9f;
LAB_00570468:
      SoundID = 0;
LAB_005704e8:
      PlayDoorSound(this,SoundID,AudioEvent_00,vPosition,fVolumeOffsetdB,fFrequencyScaling);
    }
    break;
  case 0xa0:
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0xa0,&this->super_CAEAudioEntity);
    if ((IVar2 == 0) &&
       (IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                          (&AESoundManager,0x9f,&this->super_CAEAudioEntity), IVar2 != 0)) {
      CAESoundManager::CancelSoundsOwnedByAudioEntity
                (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
      fFrequencyScaling = 1.0;
      AudioEvent_00 = 0xa0;
LAB_005704dc:
      SoundID = 2;
      goto LAB_005704e8;
    }
    break;
  case 0xa1:
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0xa1,&this->super_CAEAudioEntity);
    if (IVar2 == 0) {
      if (this->m_nLastGarageDoorEventTimeMs + 300 < uVar1) {
        PlayDoorSound(this,2,0xa1,vPosition,fVolumeOffsetdB,1.0);
      }
      AudioEvent_00 = 0xa1;
      goto LAB_00570468;
    }
    break;
  case 0xa2:
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0xa2,&this->super_CAEAudioEntity);
    if ((IVar2 == 0) &&
       (IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                          (&AESoundManager,0xa1,&this->super_CAEAudioEntity), IVar2 != 0)) {
      CAESoundManager::CancelSoundsOwnedByAudioEntity
                (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
      fFrequencyScaling = 0.79;
      AudioEvent_00 = 0xa2;
      goto LAB_005704dc;
    }
    break;
  default:
    goto switchD_00570354_default;
  }
  this->m_nLastGarageDoorEventTimeMs = uVar1;
switchD_00570354_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570308` | **COPY** | `(unique, 0x100000e4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x570354` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x570368` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000084, 8), (const, 0x9f, 2), (uniqu...` | Direct function call |
| 3 | `0x570368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x570368` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x570368` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x570370` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x570370` | **CBRANCH** | `` | `(ram, 0x5704ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x570384` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x1000008c, 8), (unique, 0x10000128, 8),...` | Direct function call |
| 9 | `0x570384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x570384` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x570384` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x570388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x570388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57038c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 15 | `0x570394` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x100000e4, 4)` | Unsigned integer less-than (<) |
| 16 | `0x570394` | **CBRANCH** | `` | `(ram, 0x5703b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5703b4` | **CALL** | `` | `(ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 18 | `0x5703b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5703b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x9f, 4)` | Direct copy/assignment of a value |
| 20 | `0x5703b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5703bc` | **BRANCH** | `` | `(ram, 0x570468, 1)` | Unconditional jump to target address |
| 22 | `0x5703d0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000094, 8), (const, 0xa0, 2), (uniqu...` | Direct function call |
| 23 | `0x5703d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5703d0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5703d0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5703d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 27 | `0x5703d8` | **CBRANCH** | `` | `(ram, 0x5704ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5703ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x1000009c, 8), (const, 0x9f, 2), (uniqu...` | Direct function call |
| 29 | `0x5703ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5703ec` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5703ec` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5703f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 33 | `0x5703f4` | **CBRANCH** | `` | `(ram, 0x5704ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x570408` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x100000a4, 8), (unique, 0x10000118, 8),...` | Direct function call |
| 35 | `0x570408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x570408` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x570408` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x57040c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x570414` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 40 | `0x570418` | **BRANCH** | `` | `(ram, 0x5704dc, 1)` | Unconditional jump to target address |
| 41 | `0x57042c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100000ac, 8), (const, 0xa1, 2), (uniqu...` | Direct function call |
| 42 | `0x57042c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x57042c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57042c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x570434` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 46 | `0x570434` | **CBRANCH** | `` | `(ram, 0x5704ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x570438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x570438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x57043c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Integer addition |
| 50 | `0x570444` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (unique, 0x100000e4, 4)` | Unsigned integer less-than (<) |
| 51 | `0x570444` | **CBRANCH** | `` | `(ram, 0x570464, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x570460` | **CALL** | `` | `(ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 53 | `0x570460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x570464` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa1, 4)` | Direct copy/assignment of a value |
| 55 | `0x570464` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x570468` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x570468` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x57046c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 59 | `0x57047c` | **BRANCH** | `` | `(ram, 0x5704e8, 1)` | Unconditional jump to target address |
| 60 | `0x570490` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100000b4, 8), (const, 0xa2, 2), (uniqu...` | Direct function call |
| 61 | `0x570490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x570490` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x570490` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x570498` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 65 | `0x570498` | **CBRANCH** | `` | `(ram, 0x5704ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5704ac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100000bc, 8), (const, 0xa1, 2), (uniqu...` | Direct function call |
| 67 | `0x5704ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5704ac` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5704ac` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x5704b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 71 | `0x5704b4` | **CBRANCH** | `` | `(ram, 0x5704ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5704c8` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x100000c4, 8), (unique, 0x100000f8, 8),...` | Direct function call |
| 73 | `0x5704c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5704c8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5704c8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x5704d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4a3d71, 4)` | Direct copy/assignment of a value |
| 77 | `0x5704d8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| 78 | `0x5704dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5704dc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5704dc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 81 | `0x5704dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5704e8` | **CALL** | `` | `(ram, 0x570504, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 83 | `0x5704e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5704e8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5704e8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5704e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5704e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5704ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e4, 4)` | Store value to memory address |
| 89 | `0x5704ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5704ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5704ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5704f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x570500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x570500` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 148 | 302 | 154 |
| vPosition | (register, 0x4010, 8) | ? | — | 148 | 302 | 154 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 148 | 1093 | 945 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 1093 | 1108 | 15 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 1093 | 1093 | 0 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 135 | 1108 | 973 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 886 | 1108 | 222 |
| uVar1 | (unique, 0x100000e4, 4) | ? | — | 150 | 1298 | 1148 |
| IVar2 | (register, 0x4000, 2) | ? | — | 110 | 113 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 121 | 124 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 157 | 160 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 216 | 219 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 227 | 230 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 253 | 256 | 3 |
| SoundID | (register, 0x4008, 2) | ? | — | 148 | 1264 | 1116 |
| SoundID | (register, 0x4008, 2) | ? | — | 1262 | 1264 | 2 |
| SoundID | (register, 0x4008, 2) | ? | — | 1263 | 1264 | 1 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 148 | 1111 | 963 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 1111 | 1120 | 9 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 1111 | 1117 | 6 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 1115 | 1117 | 2 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 1116 | 1117 | 1 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 1118 | 1120 | 2 |
| AudioEvent_00 | (register, 0x4010, 4) | ? | — | 1119 | 1120 | 1 |
| this | (register, 0x4000, 8) | ? | — | 148 | 1307 | 1159 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 76 | 76 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolumeOffsetdB | float | 1 |
| vPosition | CVector * | 1 |
| fFrequencyScaling | float | 5 |
| this | CAEDoorAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fFrequencyScaling | (register, 0x5020, 4) | 0x5704e8 | CALL@0x5704e8 |
| fFrequencyScaling | (register, 0x5020, 4) | 0x5704dc | MULTIEQUAL@0x5704e8 |
| SoundID | (register, 0x4008, 2) | 0x5704e8 | CALL@0x5704e8 |
| AudioEvent_00 | (register, 0x4010, 4) | 0x5704e8 | CALL@0x5704e8 |
| AudioEvent_00 | (register, 0x4010, 4) | 0x5704dc | MULTIEQUAL@0x5704e8 |
| AudioEvent_00 | (register, 0x4010, 4) | 0x570468 | MULTIEQUAL@0x5704e8 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 67

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570308 | — |
| block_1 | BlockNode | B1 | 0x570480 | — |
| block_2 | BlockNode | B2 | 0x57049c | — |
| block_3 | BlockNode | B3 | 0x5704b8 | — |
| block_4 | BlockNode | B4 | 0x57041c | — |
| block_5 | BlockNode | B5 | 0x570438 | — |
| block_6 | BlockNode | B6 | 0x570448 | — |
| block_7 | BlockNode | B7 | 0x570464 | — |
| block_8 | BlockNode | B8 | 0x5703c0 | — |
| block_9 | BlockNode | B9 | 0x5703dc | — |
| block_10 | BlockNode | B10 | 0x5703f8 | — |
| block_11 | BlockNode | B11 | 0x5704dc | — |
| block_12 | BlockNode | B12 | 0x570358 | — |
| block_13 | BlockNode | B13 | 0x570374 | — |
| block_14 | BlockNode | B14 | 0x570398 | — |
| block_15 | BlockNode | B15 | 0x5703b8 | — |
| block_16 | BlockNode | B16 | 0x570468 | — |
| block_17 | BlockNode | B17 | 0x5704e8 | — |
| block_18 | BlockNode | B18 | 0x5704ec | — |
| block_19 | BlockNode | B19 | 0x5704f0 | — |
| stmt_0 | StmtNode | assignment | 0x570308 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x570354 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x570368 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000084, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x570368 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x570368 | 4 |
| expr_9 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570368 | 5 |
| expr_11 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x570370 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x570370 | 7 |
| expr_15 | ExprNode | None (ram, 0x5704ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x570384 | 8 |
| expr_17 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x1000008c, 8), (unique, 0x10000128, 8), (c... | — | — |
| stmt_18 | StmtNode | assignment | 0x570384 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x570384 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x570384 | 11 |
| expr_23 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x570388 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x570388 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57038c | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x570394 | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x100000e4, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x570394 | 16 |
| expr_33 | ExprNode | None (ram, 0x5703b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5703b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0x9f... | — | — |
| stmt_36 | StmtNode | assignment | 0x5703b4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5703b8 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 4) (const, 0x9f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5703b8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5703bc | 21 |
| expr_43 | ExprNode | None (ram, 0x570468, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5703d0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000094, 8), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x5703d0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5703d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5703d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5703d8 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x5703d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5704ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | call | 0x5703ec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x1000009c, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x5703ec | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5703ec | 30 |
| expr_61 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5703ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5703f4 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x5703f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5704ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x570408 | 34 |
| expr_69 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x100000a4, 8), (unique, 0x10000118, 8), (c... | — | — |
| stmt_70 | StmtNode | assignment | 0x570408 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x570408 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x570408 | 37 |
| expr_75 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57040c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x570414 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 4) (const, 0xa0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x570418 | 40 |
| expr_81 | ExprNode | None (ram, 0x5704dc, 1) | — | — |
| stmt_82 | StmtNode | call | 0x57042c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x100000ac, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x57042c | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57042c | 43 |
| expr_87 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57042c | 44 |
| expr_89 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x570434 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x570434 | 46 |
| expr_93 | ExprNode | None (ram, 0x5704ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | load | 0x570438 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x570438 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57043c | 49 |
| expr_99 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x570444 | 50 |
| expr_101 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (unique, 0x100000e4, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x570444 | 51 |
| expr_103 | ExprNode | None (ram, 0x570464, 1), (unique, 0x2000, 1) | — | — |
| stmt_104 | StmtNode | call | 0x570460 | 52 |
| expr_105 | ExprNode | None (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0xa1... | — | — |
| stmt_106 | StmtNode | assignment | 0x570460 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x570464 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 4) (const, 0xa1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x570464 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x570468 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x570468 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57046c | 58 |
| expr_117 | ExprNode | (register, 0x4008, 2) (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x57047c | 59 |
| expr_119 | ExprNode | None (ram, 0x5704e8, 1) | — | — |
| stmt_120 | StmtNode | call | 0x570490 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x100000b4, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x570490 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x570490 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x570490 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x570498 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x570498 | 65 |
| expr_131 | ExprNode | None (ram, 0x5704ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x5704ac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x100000bc, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x5704ac | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5704ac | 68 |
| expr_137 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5704ac | 69 |
| expr_139 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5704b4 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x5704b4 | 71 |
| expr_143 | ExprNode | None (ram, 0x5704ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x5704c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x100000c4, 8), (unique, 0x100000f8, 8), (c... | — | — |
| stmt_146 | StmtNode | assignment | 0x5704c8 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5704c8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5704c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5704d0 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x3f4a3d71, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5704d8 | 77 |
| expr_155 | ExprNode | (register, 0x4010, 4) (const, 0xa2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5704dc | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5704dc | 79 |
| expr_159 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5704dc | 80 |
| expr_161 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5704dc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | call | 0x5704e8 | 82 |
| expr_165 | ExprNode | None (ram, 0x570504, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_166 | StmtNode | assignment | 0x5704e8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5704e8 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5704e8 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x5704e8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5704e8 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | store | 0x5704ec | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5704ec | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5704ec | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_182 | StmtNode | assignment | 0x5704ec | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5704f0 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | return | 0x570500 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x570500 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570308 | (unique, 0x100000e4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000e4, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x570354 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x570368 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000084, 8), (const, 0x9f, 2), (unique, 0x10000120, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000084, 8), (const, 0x9f, 2), (uni... | inferred |
| 3 | 0x570368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 4 | 0x570368 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 5 | 0x570368 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x570370 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 7 | 0x570370 | if ((unique, 0x31300, 1)) goto (ram, 0x5704ec, 1) |  | (ram, 0x5704ec, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x570384 | (ram, 0x323fb0, 8)((unique, 0x1000008c, 8), (unique, 0x10000128, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x1000008c, 8), (unique, 0x10000128, 8... | inferred |
| 9 | 0x570384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 10 | 0x570384 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 11 | 0x570384 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x570388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x570388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 14 | 0x57038c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 15 | 0x570394 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100000e4, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x100000e4, 4) | inferred |
| 16 | 0x570394 | if ((unique, 0x2000, 1)) goto (ram, 0x5703b8, 1) |  | (ram, 0x5703b8, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x5703b4 | (ram, 0x570504, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0x9f, 4), (register, 0x4010, 8), (register, 0x5000, 4), (const, 0x3f4a3d71, 4)) |  | (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 18 | 0x5703b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 19 | 0x5703b8 | (register, 0x4010, 4) = copy((const, 0x9f, 4)) | (register, 0x4010, 4) | (const, 0x9f, 4) | inferred |
| 20 | 0x5703b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x5703bc | branch((ram, 0x570468, 1)) |  | (ram, 0x570468, 1) | inferred |
| 22 | 0x5703d0 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000094, 8), (const, 0xa0, 2), (unique, 0x10000108, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000094, 8), (const, 0xa0, 2), (uni... | inferred |
| 23 | 0x5703d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 24 | 0x5703d0 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 25 | 0x5703d0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5703d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 27 | 0x5703d8 | if ((unique, 0x31300, 1)) goto (ram, 0x5704ec, 1) |  | (ram, 0x5704ec, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x5703ec | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x1000009c, 8), (const, 0x9f, 2), (unique, 0x10000110, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x1000009c, 8), (const, 0x9f, 2), (uni... | inferred |
| 29 | 0x5703ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 30 | 0x5703ec | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 31 | 0x5703ec | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x5703f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 33 | 0x5703f4 | if ((unique, 0x31500, 1)) goto (ram, 0x5704ec, 1) |  | (ram, 0x5704ec, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x570408 | (ram, 0x323fb0, 8)((unique, 0x100000a4, 8), (unique, 0x10000118, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x100000a4, 8), (unique, 0x10000118, 8... | inferred |
| 35 | 0x570408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 36 | 0x570408 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 37 | 0x570408 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x57040c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x570414 | (register, 0x4010, 4) = copy((const, 0xa0, 4)) | (register, 0x4010, 4) | (const, 0xa0, 4) | inferred |
| 40 | 0x570418 | branch((ram, 0x5704dc, 1)) |  | (ram, 0x5704dc, 1) | inferred |
| 41 | 0x57042c | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x100000ac, 8), (const, 0xa1, 2), (unique, 0x10000100, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x100000ac, 8), (const, 0xa1, 2), (uni... | inferred |
| 42 | 0x57042c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 43 | 0x57042c | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 44 | 0x57042c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x570434 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 46 | 0x570434 | if ((unique, 0x31300, 1)) goto (ram, 0x5704ec, 1) |  | (ram, 0x5704ec, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x570438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x570438 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 49 | 0x57043c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | exact |
| 50 | 0x570444 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100000e4, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (unique, 0x100000e4, 4) | inferred |
| 51 | 0x570444 | if ((unique, 0x2000, 1)) goto (ram, 0x570464, 1) |  | (ram, 0x570464, 1), (unique, 0x2000, 1) | inferred |
| 52 | 0x570460 | (ram, 0x570504, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0xa1, 4), (register, 0x4010, 8), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 53 | 0x570460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 54 | 0x570464 | (register, 0x4010, 4) = copy((const, 0xa1, 4)) | (register, 0x4010, 4) | (const, 0xa1, 4) | inferred |
| 55 | 0x570464 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x570468 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 57 | 0x570468 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x57046c | (register, 0x4008, 2) = copy((const, 0x0, 2)) | (register, 0x4008, 2) | (const, 0x0, 2) | inferred |
| 59 | 0x57047c | branch((ram, 0x5704e8, 1)) |  | (ram, 0x5704e8, 1) | inferred |
| 60 | 0x570490 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x100000b4, 8), (const, 0xa2, 2), (unique, 0x100000e8, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x100000b4, 8), (const, 0xa2, 2), (uni... | inferred |
| 61 | 0x570490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 62 | 0x570490 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 63 | 0x570490 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x570498 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 65 | 0x570498 | if ((unique, 0x31300, 1)) goto (ram, 0x5704ec, 1) |  | (ram, 0x5704ec, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x5704ac | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x100000bc, 8), (const, 0xa1, 2), (unique, 0x100000f0, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x100000bc, 8), (const, 0xa1, 2), (uni... | inferred |
| 67 | 0x5704ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 68 | 0x5704ac | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 69 | 0x5704ac | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x5704b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 71 | 0x5704b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5704ec, 1) |  | (ram, 0x5704ec, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x5704c8 | (ram, 0x323fb0, 8)((unique, 0x100000c4, 8), (unique, 0x100000f8, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x100000c4, 8), (unique, 0x100000f8, 8... | inferred |
| 73 | 0x5704c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 74 | 0x5704c8 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 75 | 0x5704c8 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x5704d0 | (register, 0x5020, 4) = copy((const, 0x3f4a3d71, 4)) | (register, 0x5020, 4) | (const, 0x3f4a3d71, 4) | inferred |
| 77 | 0x5704d8 | (register, 0x4010, 4) = copy((const, 0xa2, 4)) | (register, 0x4010, 4) | (const, 0xa2, 4) | inferred |
| 78 | 0x5704dc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x5704dc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 80 | 0x5704dc | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 81 | 0x5704dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x5704e8 | (ram, 0x570504, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x570504, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 83 | 0x5704e8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x5704e8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 85 | 0x5704e8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 86 | 0x5704e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 87 | 0x5704e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 88 | 0x5704ec | *((unique, 0xc000, 8)) = (unique, 0x100000e4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e4, 4) | exact |
| 89 | 0x5704ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 90 | 0x5704ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 91 | 0x5704ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 92 | 0x5704f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 93 | 0x570500 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x570500 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x570308\n0x570354"]
    BB1["Block 1\n0x570480\n0x570498"]
    BB2["Block 2\n0x57049c\n0x5704b4"]
    BB3["Block 3\n0x5704b8\n0x5704d8"]
    BB4["Block 4\n0x57041c\n0x570434"]
    BB5["Block 5\n0x570438\n0x570444"]
    BB6["Block 6\n0x570448\n0x570460"]
    BB7["Block 7\n0x570464\n0x570464"]
    BB8["Block 8\n0x5703c0\n0x5703d8"]
    BB9["Block 9\n0x5703dc\n0x5703f4"]
    BB10["Block 10\n0x5703f8\n0x570418"]
    BB11["Block 11\n0x5704dc\n0x5704e4"]
    BB12["Block 12\n0x570358\n0x570370"]
    BB13["Block 13\n0x570374\n0x570394"]
    BB14["Block 14\n0x570398\n0x5703b4"]
    BB15["Block 15\n0x5703b8\n0x5703bc"]
    BB16["Block 16\n0x570468\n0x57047c"]
    BB17["Block 17\n0x5704e8\n0x5704e8"]
    BB18["Block 18\n0x5704ec\n0x5704ec"]
    BB19["Block 19\n0x5704f0\n0x570500"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB19
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570308 | 0x570354 | 0 | 5 |
| 1 | 0x570480 | 0x570498 | 1 | 2 |
| 2 | 0x57049c | 0x5704b4 | 1 | 2 |
| 3 | 0x5704b8 | 0x5704d8 | 1 | 1 |
| 4 | 0x57041c | 0x570434 | 1 | 2 |
| 5 | 0x570438 | 0x570444 | 1 | 2 |
| 6 | 0x570448 | 0x570460 | 1 | 1 |
| 7 | 0x570464 | 0x570464 | 2 | 1 |
| 8 | 0x5703c0 | 0x5703d8 | 1 | 2 |
| 9 | 0x5703dc | 0x5703f4 | 1 | 2 |
| 10 | 0x5703f8 | 0x570418 | 1 | 1 |
| 11 | 0x5704dc | 0x5704e4 | 2 | 1 |
| 12 | 0x570358 | 0x570370 | 1 | 2 |
| 13 | 0x570374 | 0x570394 | 1 | 2 |
| 14 | 0x570398 | 0x5703b4 | 1 | 1 |
| 15 | 0x5703b8 | 0x5703bc | 2 | 1 |
| 16 | 0x570468 | 0x57047c | 2 | 1 |
| 17 | 0x5704e8 | 0x5704e8 | 2 | 1 |
| 18 | 0x5704ec | 0x5704ec | 7 | 1 |
| 19 | 0x5704f0 | 0x570500 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x570308\n0x570337"]
    BB1["Block 1\n0x570338\n0x570353"]
    BB2["Block 2\n0x570354\n0x570357"]
    BB3["Block 3\n0x570358\n0x570373"]
    BB4["Block 4\n0x570374\n0x570397"]
    BB5["Block 5\n0x570398\n0x5703b7"]
    BB6["Block 6\n0x5703b8\n0x5703bf"]
    BB7["Block 7\n0x5703c0\n0x5703db"]
    BB8["Block 8\n0x5703dc\n0x5703f7"]
    BB9["Block 9\n0x5703f8\n0x57041b"]
    BB10["Block 10\n0x57041c\n0x570437"]
    BB11["Block 11\n0x570438\n0x570447"]
    BB12["Block 12\n0x570448\n0x570463"]
    BB13["Block 13\n0x570464\n0x570467"]
    BB14["Block 14\n0x570468\n0x57047f"]
    BB15["Block 15\n0x570480\n0x57049b"]
    BB16["Block 16\n0x57049c\n0x5704b7"]
    BB17["Block 17\n0x5704b8\n0x5704db"]
    BB18["Block 18\n0x5704dc\n0x5704e7"]
    BB19["Block 19\n0x5704e8\n0x5704eb"]
    BB20["Block 20\n0x5704ec\n0x5704ef"]
    BB21["Block 21\n0x5704f0\n0x570503"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570308 | 0x570337 | 12 |
| 1 | 0x570338 | 0x570353 | 7 |
| 2 | 0x570354 | 0x570357 | 1 |
| 3 | 0x570358 | 0x570373 | 7 |
| 4 | 0x570374 | 0x570397 | 9 |
| 5 | 0x570398 | 0x5703b7 | 8 |
| 6 | 0x5703b8 | 0x5703bf | 2 |
| 7 | 0x5703c0 | 0x5703db | 7 |
| 8 | 0x5703dc | 0x5703f7 | 7 |
| 9 | 0x5703f8 | 0x57041b | 9 |
| 10 | 0x57041c | 0x570437 | 7 |
| 11 | 0x570438 | 0x570447 | 4 |
| 12 | 0x570448 | 0x570463 | 7 |
| 13 | 0x570464 | 0x570467 | 1 |
| 14 | 0x570468 | 0x57047f | 6 |
| 15 | 0x570480 | 0x57049b | 7 |
| 16 | 0x57049c | 0x5704b7 | 7 |
| 17 | 0x5704b8 | 0x5704db | 9 |
| 18 | 0x5704dc | 0x5704e7 | 3 |
| 19 | 0x5704e8 | 0x5704eb | 1 |
| 20 | 0x5704ec | 0x5704ef | 1 |
| 21 | 0x5704f0 | 0x570503 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 12, 8, 4, 1, 19 | out_edges=5 |
| indirect_branch | 0 | 0x570354 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolumeOffsetdB | float |
| parameter | vPosition | CVector * |
| parameter | fFrequencyScaling | float |
| parameter | this | CAEDoorAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| call_arg | callee: (ram, 0x570504, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x570504, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| call_arg | callee: (ram, 0x570504, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    AddAudioEvent -->|"call"| CancelSoundsOwnedByAudioEntity_callee
    PlayDoorSound_callee["PlayDoorSound"]
    AddAudioEvent -->|"call"| PlayDoorSound_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    AddAudioEvent -->|"call"| CancelSoundsOwnedByAudioEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    PlayDoorSound_callee["PlayDoorSound"]
    AddAudioEvent -->|"call"| PlayDoorSound_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    AddAudioEvent -->|"call"| CancelSoundsOwnedByAudioEntity_callee
    PlayDoorSound_callee["PlayDoorSound"]
    AddAudioEvent -->|"call"| PlayDoorSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x31d800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x570368` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x570384` | No | Yes | CancelSoundsOwnedByAudioEntity |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` | `0x5703b4` | No | No |  |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5703d0` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5703ec` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x570408` | No | Yes | CancelSoundsOwnedByAudioEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x57042c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` | `0x570460` | No | No |  |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x570490` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5704ac` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x5704c8` | No | Yes | CancelSoundsOwnedByAudioEntity |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` | `0x5704e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fcb0` | — | — | DATA | No | Yes |
| `0x31d80c` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876618` | — | — | INDIRECTION | No | Yes |
| `0x8c74d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEDoorAudioEntity`

```mermaid
classDiagram
    class CAEDoorAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AddAudioEvent()
        Reset()
        AddAudioEvent()
        Reset()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5b0`
