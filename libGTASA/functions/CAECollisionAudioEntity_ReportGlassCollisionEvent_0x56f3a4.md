# Function: `ReportGlassCollisionEvent`

> **Qualified Name:** `CAECollisionAudioEntity::ReportGlassCollisionEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f3a4` |
| **Signature** | `void ReportGlassCollisionEvent(CAECollisionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x56f3a4` .. `0x56f4df` |

## Function Metadata

**Comment:**

AECollisionAudioEntity.cpp:408
DWARF DIE: 880aa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportGlassCollisionEvent(CAECollisionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56f3a4
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportGlassCollisionEvent(CAECollisionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 */

/* AECollisionAudioEntity.cpp:408
   DWARF DIE: 880aa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportGlassCollisionEvent(CAECollisionAudioEntity * this,
   tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs) */

void __thiscall
CAECollisionAudioEntity::ReportGlassCollisionEvent
          (CAECollisionAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition,
          UInt32 PlayDelayMs)

{
  CAESound *this_00;
  uint32 uVar1;
  Int32 IVar2;
  Int16 SoundID;
  float fVar3;
  float RelativeFrequency;
  
                    /* Unresolved local var: float fFrequencyScaling@[???]
                       Unresolved local var: short SoundID@[???]
                       Unresolved local var: float fEventVolume@[???] */
  SoundID = 0x33;
  fVar3 = 1.0;
  RelativeFrequency = 1.0;
  switch(AudioEvent) {
  case 0x7b:
    break;
  case 0x7c:
    SoundID = 0x44;
    RelativeFrequency = fVar3;
    break;
  case 0x7d:
    SoundID = 0x38;
    RelativeFrequency = 0.75;
    break;
  case 0x7e:
    SoundID = 0x38;
    RelativeFrequency = fVar3;
    break;
  case 0x7f:
    IVar2 = CAEAudioUtility::GetRandomNumberInRange(0xf,0x12);
    SoundID = (Int16)IVar2;
    RelativeFrequency = fVar3;
    break;
  case 0x80:
    IVar2 = CAEAudioUtility::GetRandomNumberInRange(0xf,0x12);
    SoundID = (Int16)IVar2;
    RelativeFrequency = 0.56;
    break;
  default:
    return;
  }
  this_00 = &(this->super_CAEAudioEntity).ScratchSound;
  CAESound::Initialise
            (this_00,2,SoundID,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,
             (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent],1.5,RelativeFrequency,1.0,
             '\0',0,0.0,0);
  if (PlayDelayMs != 0) {
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.0;
    uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)(uVar1 + PlayDelayMs);
  }
  CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56f3e0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x33, 2)` | Direct copy/assignment of a value |
| 1 | `0x56f3e4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2 | `0x56f3e4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x56f3ec` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x56f3ec` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 5 | `0x56f3f0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x44, 2)` | Direct copy/assignment of a value |
| 6 | `0x56f3f4` | **BRANCH** | `` | `(ram, 0x56f448, 1)` | Unconditional jump to target address |
| 7 | `0x56f3f4` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 8 | `0x56f408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x56f408` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x56f408` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 11 | `0x56f40c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 12 | `0x56f410` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 13 | `0x56f414` | **BRANCH** | `` | `(ram, 0x56f448, 1)` | Unconditional jump to target address |
| 14 | `0x56f414` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 15 | `0x56f418` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 16 | `0x56f41c` | **BRANCH** | `` | `(ram, 0x56f448, 1)` | Unconditional jump to target address |
| 17 | `0x56f41c` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 18 | `0x56f428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4)` | Direct function call |
| 19 | `0x56f428` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x56f428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56f428` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56f42c` | **BRANCH** | `` | `(ram, 0x56f444, 1)` | Unconditional jump to target address |
| 23 | `0x56f42c` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 24 | `0x56f438` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4)` | Direct function call |
| 25 | `0x56f438` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x56f438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56f438` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56f440` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f0f5c29, 4)` | Direct copy/assignment of a value |
| 29 | `0x56f440` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 30 | `0x56f448` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4), (unique, 0x10000125...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x56f448` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x56f448` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x56f448` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x56f454` | **LOAD** | `(unique, 0x10000044, 12)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 35 | `0x56f454` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56f458` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56f458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x56f46c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x56f46c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x56f46c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x56f47c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 42 | `0x56f47c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x56f490` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register,...` | Direct function call |
| 44 | `0x56f490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x56f490` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x56f490` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x56f490` | **CAST** | `(unique, 0x10000141, 12)` | `(unique, 0x10000044, 12)` | Type cast without changing bit representation |
| 48 | `0x56f494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x56f494` | **CBRANCH** | `` | `(ram, 0x56f4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x56f498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x56f498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x56f498` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x56f498` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56f498` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000071, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x56f498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x56f498` | **COPY** | `(unique, 0x10000119, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 57 | `0x56f4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 58 | `0x56f4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x56f4ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x56f4ac` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x56f4ac` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000081, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x56f4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x56f4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 64 | `0x56f4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x56f4b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56f4b0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x56f4b0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000091, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56f4b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d9, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x56f4b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000119, 4), (register, 0x4018, 4)` | Integer addition |
| 70 | `0x56f4b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x56f4b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 72 | `0x56f4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x56f4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x56f4bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56f4bc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x56f4bc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56f4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56f4c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x56f4c0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56f4dc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000051, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x56f4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x56f4dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x56f4dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 84 | `0x56f4dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x56f4dc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 86 | `0x56f4dc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 74 | 199 | 125 |
| PlayDelayMs | (register, 0x4018, 4) | ? | — | 186 | 206 | 20 |
| this | (register, 0x4000, 8) | ? | — | 841 | 872 | 31 |
| vPosition | (register, 0x4010, 8) | ? | — | 840 | 840 | 0 |
| SoundID | (register, 0x4000, 2) | ? | — | 808 | 810 | 2 |
| SoundID | (register, 0x4000, 2) | ? | — | 808 | 811 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 185 | 808 | 623 |
| SoundID | (register, 0x4010, 2) | ? | — | 803 | 808 | 5 |
| SoundID | (register, 0x4010, 2) | ? | — | 805 | 808 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 806 | 808 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 807 | 808 | 1 |
| IVar2 | (register, 0x4000, 4) | ? | — | 106 | 810 | 704 |
| IVar2 | (register, 0x4000, 4) | ? | — | 253 | 811 | 558 |
| uVar1 | (unique, 0x10000119, 4) | ? | — | 206 | 864 | 658 |
| this_00 | (unique, 0x23700, 8) | ? | — | 185 | 851 | 666 |
| RelativeFrequency | (unique, 0x1000011d, 4) | ? | — | 733 | 865 | 132 |
| RelativeFrequency | (unique, 0x10000121, 4) | ? | — | 733 | 866 | 133 |
| RelativeFrequency | (unique, 0x10000125, 4) | ? | — | 733 | 867 | 134 |
| RelativeFrequency | (unique, 0x10000129, 4) | ? | — | 733 | 868 | 135 |
| RelativeFrequency | (unique, 0x1000012d, 4) | ? | — | 733 | 869 | 136 |
| RelativeFrequency | (unique, 0x10000131, 4) | ? | — | 733 | 870 | 137 |
| RelativeFrequency | (register, 0x5100, 4) | ? | — | 185 | 733 | 548 |
| fVar3 | (register, 0x5100, 4) | ? | — | 732 | 870 | 138 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| PlayDelayMs | typedef UInt32 dword | 1 |
| this | CAECollisionAudioEntity * | 1 |
| vPosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | 0x56f448 | CALL@0x56f490 |
| RelativeFrequency | (register, 0x5100, 4) | 0x56f448 | CALL@0x56f490 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 53

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56f3a4 | — |
| block_1 | BlockNode | B1 | 0x56f3f8 | — |
| block_2 | BlockNode | B2 | 0x56f430 | — |
| block_3 | BlockNode | B3 | 0x56f420 | — |
| block_4 | BlockNode | B4 | 0x56f418 | — |
| block_5 | BlockNode | B5 | 0x56f40c | — |
| block_6 | BlockNode | B6 | 0x56f3f0 | — |
| block_7 | BlockNode | B7 | 0x56f448 | — |
| block_8 | BlockNode | B8 | 0x56f498 | — |
| block_9 | BlockNode | B9 | 0x56f4c0 | — |
| stmt_0 | StmtNode | assignment | 0x56f3e0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 2) (const, 0x33, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x56f3e4 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56f3e4 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56f3ec | 3 |
| expr_7 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56f3ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000011d, 4) (register, 0x5100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56f3f0 | 5 |
| expr_11 | ExprNode | (register, 0x4010, 2) (const, 0x44, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x56f3f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x56f448, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56f3f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000129, 4) (register, 0x5100, 4) | — | — |
| stmt_16 | StmtNode | return | 0x56f408 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56f408 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x56f408 | 10 |
| expr_21 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56f40c | 11 |
| expr_23 | ExprNode | (register, 0x4010, 2) (const, 0x38, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x56f410 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x3f400000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x56f414 | 13 |
| expr_27 | ExprNode | None (ram, 0x56f448, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x56f414 | 14 |
| expr_29 | ExprNode | (unique, 0x10000125, 4) (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56f418 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 2) (const, 0x38, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x56f41c | 16 |
| expr_33 | ExprNode | None (ram, 0x56f448, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x56f41c | 17 |
| expr_35 | ExprNode | (unique, 0x10000121, 4) (register, 0x5100, 4) | — | — |
| stmt_36 | StmtNode | call | 0x56f428 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56f428 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56f428 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56f428 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xfd, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x56f42c | 22 |
| expr_45 | ExprNode | None (ram, 0x56f444, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56f42c | 23 |
| expr_47 | ExprNode | (unique, 0x10000131, 4) (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | call | 0x56f438 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56f438 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56f438 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56f438 | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56f440 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (const, 0x3f0f5c29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56f440 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012d, 4) (register, 0x5100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56f448 | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (unique, 0x1000011d, 4), (unique, 0x10000121, 4), (uniq... | — | — |
| stmt_62 | StmtNode | assignment | 0x56f448 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x56f448 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_66 | StmtNode | assignment | 0x56f448 | 33 |
| expr_67 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_68 | StmtNode | load | 0x56f454 | 34 |
| expr_69 | ExprNode | (unique, 0x10000044, 12) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56f454 | 35 |
| expr_71 | ExprNode | (unique, 0x10000059, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56f458 | 36 |
| expr_73 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56f458 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56f46c | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x56f46c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x56f46c | 40 |
| expr_81 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56f47c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56f47c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_86 | StmtNode | call | 0x56f490 | 43 |
| expr_87 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (register, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x56f490 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x56f490 | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56f490 | 46 |
| expr_93 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56f490 | 47 |
| expr_95 | ExprNode | (unique, 0x10000141, 12) (unique, 0x10000044, 12) | — | — |
| stmt_96 | StmtNode | assignment | 0x56f494 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x56f494 | 49 |
| expr_99 | ExprNode | None (ram, 0x56f4c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | store | 0x56f498 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56f498 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56f498 | 52 |
| expr_105 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbe, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56f498 | 53 |
| expr_107 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56f498 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000071, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56f498 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56f498 | 56 |
| expr_113 | ExprNode | (unique, 0x10000119, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | store | 0x56f4ac | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56f4ac | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x56f4ac | 59 |
| expr_119 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56f4ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56f4ac | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000081, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56f4ac | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x56f4b0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x56f4b0 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56f4b0 | 65 |
| expr_131 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xca, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56f4b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56f4b0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000091, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56f4b0 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d9, 8), (const, 0x62, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56f4b4 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000119, 4), (register, 0x4018, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56f4b8 | 70 |
| expr_141 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56f4b8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_144 | StmtNode | store | 0x56f4bc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56f4bc | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56f4bc | 74 |
| expr_149 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56f4bc | 75 |
| expr_151 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56f4bc | 76 |
| expr_153 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56f4bc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56f4c0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56f4c0 | 79 |
| expr_159 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_160 | StmtNode | call | 0x56f4dc | 80 |
| expr_161 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000051, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | return | 0x56f4dc | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56f4dc | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56f4dc | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x56f4dc | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56f4dc | 85 |
| expr_171 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56f4dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56f3e0 | (register, 0x4010, 2) = copy((const, 0x33, 2)) | (register, 0x4010, 2) | (const, 0x33, 2) | inferred |
| 1 | 0x56f3e4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 2 | 0x56f3e4 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x56f3ec | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 4 | 0x56f3ec | (unique, 0x1000011d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000011d, 4) | (register, 0x5100, 4) | inferred |
| 5 | 0x56f3f0 | (register, 0x4010, 2) = copy((const, 0x44, 2)) | (register, 0x4010, 2) | (const, 0x44, 2) | inferred |
| 6 | 0x56f3f4 | branch((ram, 0x56f448, 1)) |  | (ram, 0x56f448, 1) | inferred |
| 7 | 0x56f3f4 | (unique, 0x10000129, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000129, 4) | (register, 0x5100, 4) | inferred |
| 8 | 0x56f408 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x56f408 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x56f408 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 11 | 0x56f40c | (register, 0x4010, 2) = copy((const, 0x38, 2)) | (register, 0x4010, 2) | (const, 0x38, 2) | inferred |
| 12 | 0x56f410 | (register, 0x5100, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5100, 4) | (const, 0x3f400000, 4) | inferred |
| 13 | 0x56f414 | branch((ram, 0x56f448, 1)) |  | (ram, 0x56f448, 1) | inferred |
| 14 | 0x56f414 | (unique, 0x10000125, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000125, 4) | (register, 0x5100, 4) | inferred |
| 15 | 0x56f418 | (register, 0x4010, 2) = copy((const, 0x38, 2)) | (register, 0x4010, 2) | (const, 0x38, 2) | inferred |
| 16 | 0x56f41c | branch((ram, 0x56f448, 1)) |  | (ram, 0x56f448, 1) | inferred |
| 17 | 0x56f41c | (unique, 0x10000121, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000121, 4) | (register, 0x5100, 4) | inferred |
| 18 | 0x56f428 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xf, 4), (const, 0x12, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4) | inferred |
| 19 | 0x56f428 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x56f428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 21 | 0x56f428 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xfd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xfd, 4) | inferred |
| 22 | 0x56f42c | branch((ram, 0x56f444, 1)) |  | (ram, 0x56f444, 1) | inferred |
| 23 | 0x56f42c | (unique, 0x10000131, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000131, 4) | (register, 0x5100, 4) | inferred |
| 24 | 0x56f438 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xf, 4), (const, 0x12, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xf, 4), (const, 0x12, 4) | inferred |
| 25 | 0x56f438 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x56f438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 27 | 0x56f438 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x6a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x6a, 4) | inferred |
| 28 | 0x56f440 | (register, 0x5100, 4) = copy((const, 0x3f0f5c29, 4)) | (register, 0x5100, 4) | (const, 0x3f0f5c29, 4) | inferred |
| 29 | 0x56f440 | (unique, 0x1000012d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000012d, 4) | (register, 0x5100, 4) | inferred |
| 30 | 0x56f448 | (register, 0x5100, 4) = phi((unique, 0x1000011d, 4), (unique, 0x10000121, 4), (unique, 0x10000125, 4), (unique, 0x10000129, 4), (unique, 0x1000012d, 4), (unique, 0x10000131, 4)) | (register, 0x5100, 4) | (unique, 0x1000011d, 4), (unique, 0x10000121, 4), (unique, 0x100001... | inferred |
| 31 | 0x56f448 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 32 | 0x56f448 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 33 | 0x56f448 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 34 | 0x56f454 | (unique, 0x10000044, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000044, 12) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 35 | 0x56f454 | (unique, 0x10000059, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 36 | 0x56f458 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x56f458 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (const, 0x10, 8) | inferred |
| 38 | 0x56f46c | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 39 | 0x56f46c | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 40 | 0x56f46c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x56f47c | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x56f47c | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 43 | 0x56f490 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (register, 0x4010, 2), (unique, 0x10000139, 8), (unique, 0x10000141, 12), (register, 0x5060, 4), (const, 0x3fc00000, 4), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (registe... | inferred |
| 44 | 0x56f490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 45 | 0x56f490 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb9, 4) | inferred |
| 46 | 0x56f490 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x56f490 | (unique, 0x10000141, 12) = cast((unique, 0x10000044, 12)) | (unique, 0x10000141, 12) | (unique, 0x10000044, 12) | inferred |
| 48 | 0x56f494 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 49 | 0x56f494 | if ((unique, 0x31500, 1)) goto (ram, 0x56f4c0, 1) |  | (ram, 0x56f4c0, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x56f498 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x56f498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 52 | 0x56f498 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbe, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbe, 4) | inferred |
| 53 | 0x56f498 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x56f498 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000071, 8), (const, 0x10, 8) | inferred |
| 55 | 0x56f498 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x28, 8) | inferred |
| 56 | 0x56f498 | (unique, 0x10000119, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000119, 4) | (ram, 0xcdc558, 4) | inferred |
| 57 | 0x56f4ac | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 58 | 0x56f4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 59 | 0x56f4ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc7, 4) | inferred |
| 60 | 0x56f4ac | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x56f4ac | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x10, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000081, 8), (const, 0x10, 8) | inferred |
| 62 | 0x56f4ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x18, 8) | inferred |
| 63 | 0x56f4b0 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 64 | 0x56f4b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 65 | 0x56f4b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xca, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xca, 4) | inferred |
| 66 | 0x56f4b0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x56f4b0 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x10, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000091, 8), (const, 0x10, 8) | inferred |
| 68 | 0x56f4b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d9, 8), (const, 0x62, 8) | inferred |
| 69 | 0x56f4b4 | (unique, 0x23d00, 4) = (unique, 0x10000119, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x10000119, 4), (register, 0x4018, 4) | exact |
| 70 | 0x56f4b8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 71 | 0x56f4b8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 72 | 0x56f4bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 73 | 0x56f4bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 74 | 0x56f4bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd9, 4) | inferred |
| 75 | 0x56f4bc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x56f4bc | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 77 | 0x56f4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x56f4c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x56f4c0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 80 | 0x56f4dc | (ram, 0x32f950, 8)((unique, 0x10000051, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000051, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x56f4dc | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x56f4dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 83 | 0x56f4dc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 84 | 0x56f4dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf6, 4) | inferred |
| 85 | 0x56f4dc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 86 | 0x56f4dc | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x56f3a4\n0x56f3ec"]
    BB1["Block 1\n0x56f3f8\n0x56f408"]
    BB2["Block 2\n0x56f430\n0x56f440"]
    BB3["Block 3\n0x56f420\n0x56f42c"]
    BB4["Block 4\n0x56f418\n0x56f41c"]
    BB5["Block 5\n0x56f40c\n0x56f414"]
    BB6["Block 6\n0x56f3f0\n0x56f3f4"]
    BB7["Block 7\n0x56f448\n0x56f494"]
    BB8["Block 8\n0x56f498\n0x56f4bc"]
    BB9["Block 9\n0x56f4c0\n0x56f4dc"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f3a4 | 0x56f3ec | 0 | 7 |
| 1 | 0x56f3f8 | 0x56f408 | 1 | 0 |
| 2 | 0x56f430 | 0x56f440 | 1 | 1 |
| 3 | 0x56f420 | 0x56f42c | 1 | 1 |
| 4 | 0x56f418 | 0x56f41c | 1 | 1 |
| 5 | 0x56f40c | 0x56f414 | 1 | 1 |
| 6 | 0x56f3f0 | 0x56f3f4 | 1 | 1 |
| 7 | 0x56f448 | 0x56f494 | 6 | 2 |
| 8 | 0x56f498 | 0x56f4bc | 1 | 1 |
| 9 | 0x56f4c0 | 0x56f4dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x56f3a4\n0x56f3d3"]
    BB1["Block 1\n0x56f3d4\n0x56f3eb"]
    BB2["Block 2\n0x56f3ec\n0x56f3ef"]
    BB3["Block 3\n0x56f3f0\n0x56f3f7"]
    BB4["Block 4\n0x56f3f8\n0x56f40b"]
    BB5["Block 5\n0x56f40c\n0x56f417"]
    BB6["Block 6\n0x56f418\n0x56f41f"]
    BB7["Block 7\n0x56f420\n0x56f42f"]
    BB8["Block 8\n0x56f430\n0x56f443"]
    BB9["Block 9\n0x56f444\n0x56f447"]
    BB10["Block 10\n0x56f448\n0x56f497"]
    BB11["Block 11\n0x56f498\n0x56f4bf"]
    BB12["Block 12\n0x56f4c0\n0x56f4df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56f3a4 | 0x56f3d3 | 12 |
| 1 | 0x56f3d4 | 0x56f3eb | 6 |
| 2 | 0x56f3ec | 0x56f3ef | 1 |
| 3 | 0x56f3f0 | 0x56f3f7 | 2 |
| 4 | 0x56f3f8 | 0x56f40b | 5 |
| 5 | 0x56f40c | 0x56f417 | 3 |
| 6 | 0x56f418 | 0x56f41f | 2 |
| 7 | 0x56f420 | 0x56f42f | 4 |
| 8 | 0x56f430 | 0x56f443 | 5 |
| 9 | 0x56f444 | 0x56f447 | 1 |
| 10 | 0x56f448 | 0x56f497 | 20 |
| 11 | 0x56f498 | 0x56f4bf | 10 |
| 12 | 0x56f4c0 | 0x56f4df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 7, 6, 5, 4, 3, 2, 1 | out_edges=7 |
| indirect_branch | 0 | 0x56f3ec | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | PlayDelayMs | typedef UInt32 dword |
| parameter | this | CAECollisionAudioEntity * |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportGlassCollisionEvent["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller --> ReportGlassCollisionEvent
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ReportGlassCollisionEvent -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ReportGlassCollisionEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    ReportGlassCollisionEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportGlassCollisionEvent -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAECollisionAudioEntity` | `0x3197b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f428` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x56f438` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x56f490` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x56f4dc` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc88` | — | — | DATA | No | Yes |
| `0x3197bc` | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876538` | — | — | INDIRECTION | No | Yes |
| `0x8c7158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
