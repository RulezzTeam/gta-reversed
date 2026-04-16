# Function: `UpdateParameters`

> **Qualified Name:** `CAEDoorAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570704` |
| **Signature** | `void UpdateParameters(CAEDoorAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x570704` .. `0x57087b` |

## Function Metadata

**Comment:**

AEDoorAudioEntity.cpp:149
DWARF DIE: 88ddd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEDoorAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570704
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void UpdateParameters(CAEDoorAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x323fb0 | CAESoundManager
 * CALLEE: PlayDoorSound @ 0x570504 | CAEDoorAudioEntity
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAESound * | CAESound
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* AEDoorAudioEntity.cpp:149
   DWARF DIE: 88ddd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEDoorAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEDoorAudioEntity::UpdateParameters(CAEDoorAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  uint32 uVar1;
  Int16 IVar2;
  tAudioEvent AudioEvent;
  float fFrequencyScaling;
  
                    /* Unresolved local var: UInt32 CurrentTimeMs@[???] */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  if (PlayTime < 1) {
    return;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (pSound->m_AudioEvent == 0xa1) {
    IVar2 = 0xa2;
    if (CTimer::m_snTimeInMilliseconds <= this->m_nLastGarageDoorEventTimeMs + 10000)
    goto LAB_00570848;
                    /* Begin: inline void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent
                       AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float
                       fFrequencyScaling)
                       Unresolved local var: UInt32 CurrentTimeMs@[???] */
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0xa2,&this->super_CAEAudioEntity);
    if ((IVar2 == 0) &&
       (IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                          (&AESoundManager,0xa1,&this->super_CAEAudioEntity), IVar2 != 0)) {
      CAESoundManager::CancelSoundsOwnedByAudioEntity
                (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
      fFrequencyScaling = 0.79;
      AudioEvent = 0xa2;
      goto LAB_00570830;
    }
  }
  else {
    if (pSound->m_AudioEvent != 0x9f) {
      return;
    }
    IVar2 = 0xa0;
    if (CTimer::m_snTimeInMilliseconds <= this->m_nLastGarageDoorEventTimeMs + 10000) {
LAB_00570848:
      IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                        (&AESoundManager,IVar2,&this->super_CAEAudioEntity);
      if (IVar2 == 0) {
        return;
      }
      goto LAB_00570858;
    }
                    /* Begin: inline void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent
                       AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float
                       fFrequencyScaling)
                       Unresolved local var: UInt32 CurrentTimeMs@[???] */
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0xa0,&this->super_CAEAudioEntity);
    if ((IVar2 == 0) &&
       (IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                          (&AESoundManager,0x9f,&this->super_CAEAudioEntity), IVar2 != 0)) {
      CAESoundManager::CancelSoundsOwnedByAudioEntity
                (&AESoundManager,&this->super_CAEAudioEntity,'\x01');
      fFrequencyScaling = 1.0;
      AudioEvent = 0xa0;
LAB_00570830:
      PlayDoorSound(this,2,AudioEvent,&pSound->m_Position,0.0,fFrequencyScaling);
    }
  }
  this->m_nLastGarageDoorEventTimeMs = uVar1;
LAB_00570858:
  CAESound::StopSoundAndForget(pSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570704` | **COPY** | `(unique, 0x100000c9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x570724` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 2 | `0x570724` | **CBRANCH** | `` | `(ram, 0x57086c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57072c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x57072c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x570734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa1, 4)` | Integer equality comparison (==) |
| 6 | `0x57073c` | **CBRANCH** | `` | `(ram, 0x5707bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x570740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9f, 4)` | Integer inequality comparison (!=) |
| 8 | `0x570744` | **CBRANCH** | `` | `(ram, 0x57086c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x570748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x570748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x570758` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2710, 4)` | Integer addition |
| 12 | `0x57075c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xa0, 2)` | Direct copy/assignment of a value |
| 13 | `0x570764` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 14 | `0x570764` | **CBRANCH** | `` | `(ram, 0x570848, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x57076c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000069, 8), (const, 0xa0, 2), (uniqu...` | Direct function call |
| 16 | `0x57076c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57076c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57076c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x570774` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 20 | `0x570774` | **CBRANCH** | `` | `(ram, 0x570840, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x570788` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000071, 8), (const, 0x9f, 2), (uniqu...` | Direct function call |
| 22 | `0x570788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x570788` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x570788` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x570790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 26 | `0x570790` | **CBRANCH** | `` | `(ram, 0x570840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5707a4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5707a8` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000079, 8), (unique, 0x100000fd, 8),...` | Direct function call |
| 29 | `0x5707a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5707a8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5707a8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5707ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5707b4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa0, 4)` | Direct copy/assignment of a value |
| 34 | `0x5707b8` | **BRANCH** | `` | `(ram, 0x570830, 1)` | Unconditional jump to target address |
| 35 | `0x5707bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5707bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5707cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x2710, 4)` | Integer addition |
| 38 | `0x5707d0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xa2, 2)` | Direct copy/assignment of a value |
| 39 | `0x5707d8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x5707d8` | **CBRANCH** | `` | `(ram, 0x570848, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5707e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000081, 8), (const, 0xa2, 2), (uniqu...` | Direct function call |
| 42 | `0x5707e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5707e0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5707e0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x5707e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 46 | `0x5707e8` | **CBRANCH** | `` | `(ram, 0x570840, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5707fc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000089, 8), (const, 0xa1, 2), (uniqu...` | Direct function call |
| 48 | `0x5707fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5707fc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5707fc` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x570804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 52 | `0x570804` | **CBRANCH** | `` | `(ram, 0x570840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x57081c` | **CALL** | `` | `(ram, 0x323fb0, 8), (unique, 0x10000091, 8), (unique, 0x100000dd, 8),...` | Direct function call |
| 54 | `0x57081c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57081c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57081c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x570824` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4a3d71, 4)` | Direct copy/assignment of a value |
| 58 | `0x57082c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| 59 | `0x570830` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x570830` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x570830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x57083c` | **CALL** | `` | `(ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (register...` | Direct function call |
| 63 | `0x57083c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x570840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c9, 4)` | Store value to memory address |
| 65 | `0x570840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x570840` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x570840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x570844` | **BRANCH** | `` | `(ram, 0x570858, 1)` | Unconditional jump to target address |
| 69 | `0x570848` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x57084c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000099, 8), (register, 0x4008, 2), (...` | Direct function call |
| 71 | `0x57084c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x57084c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57084c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x570854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 75 | `0x570854` | **CBRANCH** | `` | `(ram, 0x57086c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x570858` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x570868` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x570868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x570868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x570868` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 81 | `0x57086c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 82 | `0x570878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x570878` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 84 | `0x570878` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 85 | `0x570878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x570878` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 87 | `0x570878` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayTime | (register, 0x4010, 2) | ? | — | 40 | 40 | 0 |
| uVar1 | (unique, 0x100000c9, 4) | ? | — | 152 | 921 | 769 |
| pSound | (register, 0x4008, 8) | ? | — | 174 | 918 | 744 |
| this | (register, 0x4000, 8) | ? | — | 150 | 928 | 778 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 150 | 727 | 577 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 133 | 727 | 594 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 265 | 727 | 462 |
| AudioEvent | (register, 0x4010, 4) | ? | — | 150 | 800 | 650 |
| AudioEvent | (register, 0x4010, 4) | ? | — | 798 | 800 | 2 |
| AudioEvent | (register, 0x4010, 4) | ? | — | 799 | 800 | 1 |
| IVar2 | (register, 0x4000, 2) | ? | — | 233 | 236 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 244 | 247 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 178 | 181 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 103 | 106 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 114 | 117 | 3 |
| IVar2 | (register, 0x4008, 2) | ? | — | 178 | 803 | 625 |
| IVar2 | (register, 0x4008, 2) | ? | — | 801 | 803 | 2 |
| IVar2 | (register, 0x4008, 2) | ? | — | 802 | 803 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayTime | typedef Int16 sword | 1 |
| pSound | CAESound * | 1 |
| this | CAEDoorAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fFrequencyScaling | (register, 0x5020, 4) | 0x570830 | CALL@0x57083c |
| AudioEvent | (register, 0x4010, 4) | 0x570830 | CALL@0x57083c |
| IVar2 | (register, 0x4008, 2) | 0x570848 | CALL@0x57084c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 45

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570704 | — |
| block_1 | BlockNode | B1 | 0x57086c | — |
| block_2 | BlockNode | B2 | 0x570728 | — |
| block_3 | BlockNode | B3 | 0x5707bc | — |
| block_4 | BlockNode | B4 | 0x5707dc | — |
| block_5 | BlockNode | B5 | 0x5707ec | — |
| block_6 | BlockNode | B6 | 0x570808 | — |
| block_7 | BlockNode | B7 | 0x570740 | — |
| block_8 | BlockNode | B8 | 0x57086c | — |
| block_9 | BlockNode | B9 | 0x570748 | — |
| block_10 | BlockNode | B10 | 0x570848 | — |
| block_11 | BlockNode | B11 | 0x57086c | — |
| block_12 | BlockNode | B12 | 0x570768 | — |
| block_13 | BlockNode | B13 | 0x570778 | — |
| block_14 | BlockNode | B14 | 0x570794 | — |
| block_15 | BlockNode | B15 | 0x570830 | — |
| block_16 | BlockNode | B16 | 0x570840 | — |
| block_17 | BlockNode | B17 | 0x570858 | — |
| stmt_0 | StmtNode | assignment | 0x570704 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x570724 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 2), (const, 0x1, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x570724 | 2 |
| expr_5 | ExprNode | None (ram, 0x57086c, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x57072c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57072c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570734 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x57073c | 6 |
| expr_13 | ExprNode | None (ram, 0x5707bc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x570740 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9f, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x570744 | 8 |
| expr_17 | ExprNode | None (ram, 0x57086c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x570748 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x570748 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x570758 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x2710, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57075c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 2) (const, 0xa0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x570764 | 13 |
| expr_27 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x570764 | 14 |
| expr_29 | ExprNode | None (ram, 0x570848, 1), (unique, 0x2000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x57076c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000069, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x57076c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57076c | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57076c | 18 |
| expr_37 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x570774 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x570774 | 20 |
| expr_41 | ExprNode | None (ram, 0x570840, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | call | 0x570788 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000071, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x570788 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x570788 | 23 |
| expr_47 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x570788 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x570790 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x570790 | 26 |
| expr_53 | ExprNode | None (ram, 0x570840, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5707a4 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5707a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000079, 8), (unique, 0x100000fd, 8), (c... | — | — |
| stmt_58 | StmtNode | assignment | 0x5707a8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5707a8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5707a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5707ac | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5707b4 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 4) (const, 0xa0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5707b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x570830, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5707bc | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5707bc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5707cc | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x2710, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5707d0 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 2) (const, 0xa2, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5707d8 | 39 |
| expr_79 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5707d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x570848, 1), (unique, 0x2000, 1) | — | — |
| stmt_82 | StmtNode | call | 0x5707e0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000081, 8), (const, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x5707e0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5707e0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5707e0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5707e8 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x5707e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x570840, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5707fc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000089, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x5707fc | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5707fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5707fc | 50 |
| expr_101 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x570804 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x570804 | 52 |
| expr_105 | ExprNode | None (ram, 0x570840, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x57081c | 53 |
| expr_107 | ExprNode | None (ram, 0x323fb0, 8), (unique, 0x10000091, 8), (unique, 0x100000dd, 8), (c... | — | — |
| stmt_108 | StmtNode | assignment | 0x57081c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57081c | 55 |
| expr_111 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57081c | 56 |
| expr_113 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x570824 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x3f4a3d71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57082c | 58 |
| expr_117 | ExprNode | (register, 0x4010, 4) (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x570830 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x570830 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x570830 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | call | 0x57083c | 62 |
| expr_125 | ExprNode | None (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x57083c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_128 | StmtNode | store | 0x570840 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x570840 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x570840 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_134 | StmtNode | assignment | 0x570840 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x570844 | 68 |
| expr_137 | ExprNode | None (ram, 0x570858, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x570848 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_140 | StmtNode | call | 0x57084c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000099, 8), (register,... | — | — |
| stmt_142 | StmtNode | assignment | 0x57084c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57084c | 72 |
| expr_145 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57084c | 73 |
| expr_147 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x570854 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x570854 | 75 |
| expr_151 | ExprNode | None (ram, 0x57086c, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x570858 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | call | 0x570868 | 77 |
| expr_155 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | return | 0x570868 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x570868 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x570868 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57086c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | return | 0x570878 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x570878 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x570878 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | return | 0x570878 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x570878 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | return | 0x570878 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570704 | (unique, 0x100000c9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100000c9, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x570724 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (register, 0x4010, 2), (const, 0x1, 2) | inferred |
| 2 | 0x570724 | if ((unique, 0x2400, 1)) goto (ram, 0x57086c, 1) |  | (ram, 0x57086c, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x57072c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x57072c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 5 | 0x570734 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa1, 4) | inferred |
| 6 | 0x57073c | if ((register, 0x108, 1)) goto (ram, 0x5707bc, 1) |  | (ram, 0x5707bc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x570740 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9f, 4) | inferred |
| 8 | 0x570744 | if ((register, 0x108, 1)) goto (ram, 0x57086c, 1) |  | (ram, 0x57086c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x570748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x570748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 11 | 0x570758 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x2710, 4) | exact |
| 12 | 0x57075c | (register, 0x4008, 2) = copy((const, 0xa0, 2)) | (register, 0x4008, 2) | (const, 0xa0, 2) | inferred |
| 13 | 0x570764 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 14 | 0x570764 | if ((unique, 0x2000, 1)) goto (ram, 0x570848, 1) |  | (ram, 0x570848, 1), (unique, 0x2000, 1) | inferred |
| 15 | 0x57076c | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000069, 8), (const, 0xa0, 2), (unique, 0x100000ed, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000069, 8), (const, 0xa0, 2), (uni... | inferred |
| 16 | 0x57076c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 17 | 0x57076c | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 18 | 0x57076c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x570774 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 20 | 0x570774 | if ((unique, 0x31300, 1)) goto (ram, 0x570840, 1) |  | (ram, 0x570840, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x570788 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000071, 8), (const, 0x9f, 2), (unique, 0x100000f5, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000071, 8), (const, 0x9f, 2), (uni... | inferred |
| 22 | 0x570788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 23 | 0x570788 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 24 | 0x570788 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x570790 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 26 | 0x570790 | if ((unique, 0x31500, 1)) goto (ram, 0x570840, 1) |  | (ram, 0x570840, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5707a4 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 28 | 0x5707a8 | (ram, 0x323fb0, 8)((unique, 0x10000079, 8), (unique, 0x100000fd, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000079, 8), (unique, 0x100000fd, 8... | inferred |
| 29 | 0x5707a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 30 | 0x5707a8 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 31 | 0x5707a8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x5707ac | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 33 | 0x5707b4 | (register, 0x4010, 4) = copy((const, 0xa0, 4)) | (register, 0x4010, 4) | (const, 0xa0, 4) | inferred |
| 34 | 0x5707b8 | branch((ram, 0x570830, 1)) |  | (ram, 0x570830, 1) | inferred |
| 35 | 0x5707bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5707bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 37 | 0x5707cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x2710, 4) | exact |
| 38 | 0x5707d0 | (register, 0x4008, 2) = copy((const, 0xa2, 2)) | (register, 0x4008, 2) | (const, 0xa2, 2) | inferred |
| 39 | 0x5707d8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 40 | 0x5707d8 | if ((unique, 0x2000, 1)) goto (ram, 0x570848, 1) |  | (ram, 0x570848, 1), (unique, 0x2000, 1) | inferred |
| 41 | 0x5707e0 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000081, 8), (const, 0xa2, 2), (unique, 0x100000cd, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000081, 8), (const, 0xa2, 2), (uni... | inferred |
| 42 | 0x5707e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 43 | 0x5707e0 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 44 | 0x5707e0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5707e8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 46 | 0x5707e8 | if ((unique, 0x31300, 1)) goto (ram, 0x570840, 1) |  | (ram, 0x570840, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x5707fc | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000089, 8), (const, 0xa1, 2), (unique, 0x100000d5, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000089, 8), (const, 0xa1, 2), (uni... | inferred |
| 48 | 0x5707fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 49 | 0x5707fc | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 50 | 0x5707fc | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x570804 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 52 | 0x570804 | if ((unique, 0x31500, 1)) goto (ram, 0x570840, 1) |  | (ram, 0x570840, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x57081c | (ram, 0x323fb0, 8)((unique, 0x10000091, 8), (unique, 0x100000dd, 8), (const, 0x1, 1)) |  | (ram, 0x323fb0, 8), (unique, 0x10000091, 8), (unique, 0x100000dd, 8... | inferred |
| 54 | 0x57081c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 55 | 0x57081c | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 56 | 0x57081c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 57 | 0x570824 | (register, 0x5020, 4) = copy((const, 0x3f4a3d71, 4)) | (register, 0x5020, 4) | (const, 0x3f4a3d71, 4) | inferred |
| 58 | 0x57082c | (register, 0x4010, 4) = copy((const, 0xa2, 4)) | (register, 0x4010, 4) | (const, 0xa2, 4) | inferred |
| 59 | 0x570830 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x570830 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 61 | 0x570830 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x57083c | (ram, 0x570504, 8)((register, 0x4000, 8), (const, 0x2, 2), (register, 0x4010, 4), (register, 0x40a8, 8), (const, 0x0, 4), (register, 0x5020, 4)) |  | (ram, 0x570504, 8), (register, 0x4000, 8), (const, 0x2, 2), (regist... | inferred |
| 63 | 0x57083c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 64 | 0x570840 | *((unique, 0xc000, 8)) = (unique, 0x100000c9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000c9, 4) | exact |
| 65 | 0x570840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 66 | 0x570840 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 67 | 0x570840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 68 | 0x570844 | branch((ram, 0x570858, 1)) |  | (ram, 0x570858, 1) | inferred |
| 69 | 0x570848 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 70 | 0x57084c | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000099, 8), (register, 0x4008, 2), (unique, 0x100000e5, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000099, 8), (register, 0x4008, 2),... | inferred |
| 71 | 0x57084c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 72 | 0x57084c | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 73 | 0x57084c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x570854 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 75 | 0x570854 | if ((unique, 0x31500, 1)) goto (ram, 0x57086c, 1) |  | (ram, 0x57086c, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x570858 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 77 | 0x570868 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x570868 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x570868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 80 | 0x570868 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 81 | 0x57086c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 82 | 0x570878 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x570878 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 84 | 0x570878 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 85 | 0x570878 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x570878 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 87 | 0x570878 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x570704\n0x570724"]
    BB1["Block 1\n0x57086c\n0x570878"]
    BB2["Block 2\n0x570728\n0x57073c"]
    BB3["Block 3\n0x5707bc\n0x5707d8"]
    BB4["Block 4\n0x5707dc\n0x5707e8"]
    BB5["Block 5\n0x5707ec\n0x570804"]
    BB6["Block 6\n0x570808\n0x57082c"]
    BB7["Block 7\n0x570740\n0x570744"]
    BB8["Block 8\n0x57086c\n0x570878"]
    BB9["Block 9\n0x570748\n0x570764"]
    BB10["Block 10\n0x570848\n0x570854"]
    BB11["Block 11\n0x57086c\n0x570878"]
    BB12["Block 12\n0x570768\n0x570774"]
    BB13["Block 13\n0x570778\n0x570790"]
    BB14["Block 14\n0x570794\n0x5707b8"]
    BB15["Block 15\n0x570830\n0x57083c"]
    BB16["Block 16\n0x570840\n0x570844"]
    BB17["Block 17\n0x570858\n0x570868"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570704 | 0x570724 | 0 | 2 |
| 1 | 0x57086c | 0x570878 | 1 | 0 |
| 2 | 0x570728 | 0x57073c | 1 | 2 |
| 3 | 0x5707bc | 0x5707d8 | 1 | 2 |
| 4 | 0x5707dc | 0x5707e8 | 1 | 2 |
| 5 | 0x5707ec | 0x570804 | 1 | 2 |
| 6 | 0x570808 | 0x57082c | 1 | 1 |
| 7 | 0x570740 | 0x570744 | 1 | 2 |
| 8 | 0x57086c | 0x570878 | 1 | 0 |
| 9 | 0x570748 | 0x570764 | 1 | 2 |
| 10 | 0x570848 | 0x570854 | 2 | 2 |
| 11 | 0x57086c | 0x570878 | 1 | 0 |
| 12 | 0x570768 | 0x570774 | 1 | 2 |
| 13 | 0x570778 | 0x570790 | 1 | 2 |
| 14 | 0x570794 | 0x5707b8 | 1 | 1 |
| 15 | 0x570830 | 0x57083c | 2 | 1 |
| 16 | 0x570840 | 0x570844 | 5 | 1 |
| 17 | 0x570858 | 0x570868 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x570704\n0x570727"]
    BB1["Block 1\n0x570728\n0x57073f"]
    BB2["Block 2\n0x570740\n0x570747"]
    BB3["Block 3\n0x570748\n0x570767"]
    BB4["Block 4\n0x570768\n0x570777"]
    BB5["Block 5\n0x570778\n0x570793"]
    BB6["Block 6\n0x570794\n0x5707bb"]
    BB7["Block 7\n0x5707bc\n0x5707db"]
    BB8["Block 8\n0x5707dc\n0x5707eb"]
    BB9["Block 9\n0x5707ec\n0x570807"]
    BB10["Block 10\n0x570808\n0x57082f"]
    BB11["Block 11\n0x570830\n0x57083f"]
    BB12["Block 12\n0x570840\n0x570847"]
    BB13["Block 13\n0x570848\n0x570857"]
    BB14["Block 14\n0x570858\n0x57086b"]
    BB15["Block 15\n0x57086c\n0x57087b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570704 | 0x570727 | 9 |
| 1 | 0x570728 | 0x57073f | 6 |
| 2 | 0x570740 | 0x570747 | 2 |
| 3 | 0x570748 | 0x570767 | 8 |
| 4 | 0x570768 | 0x570777 | 4 |
| 5 | 0x570778 | 0x570793 | 7 |
| 6 | 0x570794 | 0x5707bb | 10 |
| 7 | 0x5707bc | 0x5707db | 8 |
| 8 | 0x5707dc | 0x5707eb | 4 |
| 9 | 0x5707ec | 0x570807 | 7 |
| 10 | 0x570808 | 0x57082f | 10 |
| 11 | 0x570830 | 0x57083f | 4 |
| 12 | 0x570840 | 0x570847 | 2 |
| 13 | 0x570848 | 0x570857 | 4 |
| 14 | 0x570858 | 0x57086b | 5 |
| 15 | 0x57086c | 0x57087b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 9 |
| 2 | 10 |
| 0 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayTime | typedef Int16 sword |
| parameter | pSound | CAESound * |
| parameter | this | CAEDoorAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x323fb0, 8) |
| call_arg | callee: (ram, 0x570504, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    UpdateParameters -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    UpdateParameters -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    UpdateParameters -->|"call"| CancelSoundsOwnedByAudioEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    UpdateParameters -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    UpdateParameters -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    UpdateParameters -->|"call"| CancelSoundsOwnedByAudioEntity_callee
    PlayDoorSound_callee["PlayDoorSound"]
    UpdateParameters -->|"call"| PlayDoorSound_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    UpdateParameters -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x57076c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x570788` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x5707a8` | No | Yes | CancelSoundsOwnedByAudioEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5707e0` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x5707fc` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` | `0x57081c` | No | Yes | CancelSoundsOwnedByAudioEntity |
| `PlayDoorSound` | `CAEDoorAudioEntity` | `0x570504` | `0x57083c` | No | No |  |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x57084c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x570868` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876630` | — | — | INDIRECTION | No | Yes |
| `0x8c7548` | — | — | DATA | No | Yes |
| `0x92f5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | WRITE | Yes | Yes |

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
