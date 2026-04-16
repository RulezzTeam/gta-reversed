# Function: `UpdateParameters`

> **Qualified Name:** `CAETwinLoopSoundEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587270` |
| **Signature** | `void UpdateParameters(CAETwinLoopSoundEntity * this, CAESound * pSound, Int16 PlayPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x587270` .. `0x58733f` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:102
DWARF DIE: 906295
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAETwinLoopSoundEntity * this, CAESound * pSound, Int16 PlayPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587270
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void UpdateParameters(CAETwinLoopSoundEntity * this, CAESound * pSound, Int16 PlayPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: CAESound * * | CAESound
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* AETwinLoopSoundManager.cpp:102
   DWARF DIE: 906295
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAETwinLoopSoundEntity * this, CAESound * pSound,
   Int16 PlayPosition) */

void __thiscall
CAETwinLoopSoundEntity::UpdateParameters
          (CAETwinLoopSoundEntity *this,CAESound *pSound,Int16 PlayPosition)

{
  CAESound *pCVar1;
  CAESound **ppCVar2;
  uint32 uVar3;
  bool bVar4;
  Int32 IVar5;
  CAESound **ppCVar6;
  CAESound *pCVar7;
  
  ppCVar6 = &this->m_pFirstSoundPtr;
  pCVar7 = *ppCVar6;
  if (PlayPosition == -1) {
    if (pCVar7 == pSound) {
      pCVar7 = (CAESound *)0x0;
      *ppCVar6 = (CAESound *)0x0;
    }
    if (this->m_pSecondSoundPtr == pSound) {
      this->m_pSecondSoundPtr = (CAESound *)0x0;
    }
  }
  uVar3 = CTimer::m_snTimeInMillisecondsPauseMode;
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  if (((pCVar7 == pSound) && (pSound != (CAESound *)0x0)) &&
     (this->m_SwapTime < CTimer::m_snTimeInMillisecondsPauseMode)) {
                    /* Begin: inline void SwapSounds(CAETwinLoopSoundEntity * this) */
    pCVar7 = this->m_pSecondSoundPtr;
    if (pCVar7 != (CAESound *)0x0) {
      bVar4 = this->m_bPlayingFirst == '\0';
      pCVar1 = pCVar7;
      if (!bVar4) {
        pCVar1 = pSound;
      }
      ppCVar2 = &this->m_pSecondSoundPtr;
      if (!bVar4) {
        ppCVar2 = ppCVar6;
        pSound = pCVar7;
      }
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pSound->m_EmittedVolume = pCVar1->m_EmittedVolume;
      (*ppCVar2)->m_EmittedVolume = -100.0;
      this->m_bPlayingFirst = bVar4;
      IVar5 = CAEAudioUtility::GetRandomNumberInRange
                        ((uint)this->m_MinSwapTime,(uint)this->m_MaxSwapTime);
      this->m_SwapTime = IVar5 + uVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587284` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1 | `0x587284` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587290` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x587290` | **CBRANCH** | `` | `(ram, 0x5872b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x587294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x587298` | **CBRANCH** | `` | `(ram, 0x5872a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58729c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5872a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x5872a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5872a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5872a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5872a4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5872a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5872a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 14 | `0x5872ac` | **CBRANCH** | `` | `(ram, 0x5872c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5872b0` | **INT_EQUAL** | `(unique, 0x10000041, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x5872b4` | **CBRANCH** | `` | `(ram, 0x5872d0, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5872b4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5872b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5872b4` | **COPY** | `(unique, 0x100000ad, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 20 | `0x5872b8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5872c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5872c0` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 23 | `0x5872c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x5872c4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5872c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5872d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5872d0` | **CBRANCH** | `` | `(ram, 0x5872b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5872e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5872e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5872e8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc560, 4)` | Unsigned integer less-than (<) |
| 31 | `0x5872e8` | **CBRANCH** | `` | `(ram, 0x5872b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5872f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 33 | `0x5872f0` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5872f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5872f4` | **CBRANCH** | `` | `(ram, 0x5872b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5872f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x5872f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5872fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x587300` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 40 | `0x587300` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c1, 8), (unique, 0x100000c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x587300` | **BOOL_NEGATE** | `(unique, 0x1000003f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 42 | `0x587300` | **COPY** | `(unique, 0x100000c1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 43 | `0x587300` | **COPY** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 44 | `0x587304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x587304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x587308` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 47 | `0x587308` | **BOOL_NEGATE** | `(unique, 0x10000040, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 48 | `0x587308` | **COPY** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 49 | `0x587308` | **COPY** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 50 | `0x58730c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b1, 8), (unique, 0x100000b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x58730c` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100000d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x58730c` | **COPY** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 53 | `0x58730c` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 54 | `0x587314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x587314` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x587314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x587318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 58 | `0x58731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 59 | `0x58731c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x58731c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x587320` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x587320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x587324` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x587324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 66 | `0x58732c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x58732c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x587330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 69 | `0x587330` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x587330` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x587330` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x587334` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x100000ad, 4)` | Integer addition |
| 73 | `0x587338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 74 | `0x587338` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x587338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x58733c` | **BRANCH** | `` | `(ram, 0x5872b8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar6 | (register, 0x4040, 8) | ? | — | 22 | 372 | 350 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 60 | 353 | 293 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 282 | 353 | 71 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 22 | 353 | 331 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 40 | 282 | 242 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 106 | 376 | 270 |
| bVar4 | (register, 0x108, 1) | ? | — | 117 | 339 | 222 |
| IVar5 | (register, 0x4000, 4) | ? | — | 155 | 159 | 4 |
| pSound | (unique, 0x10000031, 8) | ? | — | 320 | 364 | 44 |
| pSound | (unique, 0x100000d1, 8) | ? | — | 320 | 375 | 55 |
| pSound | (unique, 0x100000d9, 8) | ? | — | 320 | 376 | 56 |
| pSound | (register, 0x4008, 8) | ? | — | 33 | 375 | 342 |
| PlayPosition | (register, 0x4010, 2) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 357 | 369 | 12 |
| ppCVar2 | (unique, 0x3b500, 8) | ? | — | 141 | 213 | 72 |
| ppCVar2 | (unique, 0x100000b1, 8) | ? | — | 213 | 371 | 158 |
| ppCVar2 | (unique, 0x100000b9, 8) | ? | — | 213 | 372 | 159 |
| uVar3 | (unique, 0x100000ad, 4) | ? | — | 159 | 370 | 211 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 216 | 363 | 147 |
| pCVar1 | (unique, 0x100000c1, 8) | ? | — | 216 | 373 | 157 |
| pCVar1 | (unique, 0x100000c9, 8) | ? | — | 216 | 374 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSound | CAESound * | 4 |
| PlayPosition | typedef Int16 sword | 1 |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4048, 8) | 0x5872b4 | INT_EQUAL@0x5872b0 |
| pCVar7 | (register, 0x4048, 8) | 0x5872a4 | MULTIEQUAL@0x5872b4, MULTIEQUAL@0x5872b4 |
| pSound | (unique, 0x10000031, 8) | 0x58730c | PTRSUB@0x587314 |
| ppCVar2 | (unique, 0x3b500, 8) | 0x58730c | LOAD@0x587318 |
| pCVar1 | (unique, 0x3b500, 8) | 0x587300 | PTRSUB@0x587304 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 62

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587270 | — |
| block_1 | BlockNode | B1 | 0x587294 | — |
| block_2 | BlockNode | B2 | 0x58729c | — |
| block_3 | BlockNode | B3 | 0x5872a4 | — |
| block_4 | BlockNode | B4 | 0x5872c4 | — |
| block_5 | BlockNode | B5 | 0x5872b4 | — |
| block_6 | BlockNode | B6 | 0x5872d0 | — |
| block_7 | BlockNode | B7 | 0x5872d4 | — |
| block_8 | BlockNode | B8 | 0x5872ec | — |
| block_9 | BlockNode | B9 | 0x5872f8 | — |
| block_10 | BlockNode | B10 | 0x587300 | — |
| block_11 | BlockNode | B11 | 0x587300 | — |
| block_12 | BlockNode | B12 | 0x587308 | — |
| block_13 | BlockNode | B13 | 0x58730c | — |
| block_14 | BlockNode | B14 | 0x5872b8 | — |
| stmt_0 | StmtNode | load | 0x587284 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x587284 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x587290 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x587290 | 3 |
| expr_7 | ExprNode | None (ram, 0x5872b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x587294 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x587298 | 5 |
| expr_11 | ExprNode | None (ram, 0x5872a4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58729c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5872a0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5872a0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | load | 0x5872a4 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5872a4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5872a4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5872a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5872a8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5872ac | 14 |
| expr_29 | ExprNode | None (ram, 0x5872c4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5872b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5872b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5872d0, 1), (unique, 0x10000041, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5872b4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5872b4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x5872b4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ad, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5872b8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)... | — | — |
| stmt_42 | StmtNode | return | 0x5872c0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5872c0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5872c4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5872c4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xa8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5872c4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5872d0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5872d0 | 27 |
| expr_55 | ExprNode | None (ram, 0x5872b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5872e0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5872e0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5872e8 | 30 |
| expr_61 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5872e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x5872b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5872f0 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5872f0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5872f4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5872f4 | 35 |
| expr_71 | ExprNode | None (ram, 0x5872b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5872f8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5872f8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5872fc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x587300 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x587300 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x587300 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003f, 1) (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x587300 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x587300 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x587304 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x587304 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x587308 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x10000040, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x587308 | 47 |
| expr_95 | ExprNode | (unique, 0x10000040, 1) (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x587308 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x587308 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58730c | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58730c | 51 |
| expr_103 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58730c | 52 |
| expr_105 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58730c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | store | 0x587314 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x587314 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x587314 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | load | 0x587318 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_116 | StmtNode | store | 0x58731c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x58731c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x58731c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | load | 0x587320 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x587320 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa6, 8) | — | — |
| stmt_126 | StmtNode | load | 0x587324 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x587324 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x58732c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x58732c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x99, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58732c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_136 | StmtNode | call | 0x587330 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x587330 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x587330 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x587330 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x587334 | 72 |
| expr_145 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x100000ad, 4) | — | — |
| stmt_146 | StmtNode | store | 0x587338 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x587338 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x587338 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x58733c | 76 |
| expr_153 | ExprNode | None (ram, 0x5872b8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587284 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 1 | 0x587284 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x587290 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x587290 | if ((unique, 0x31300, 1)) goto (ram, 0x5872b0, 1) |  | (ram, 0x5872b0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x587294 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x587298 | if ((register, 0x108, 1)) goto (ram, 0x5872a4, 1) |  | (ram, 0x5872a4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x58729c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5872a0 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 8 | 0x5872a0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x2b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x5872a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5872a4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x5872a4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 12 | 0x5872a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 13 | 0x5872a8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x5872ac | if ((register, 0x108, 1)) goto (ram, 0x5872c4, 1) |  | (ram, 0x5872c4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5872b0 | (unique, 0x10000041, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (unique, 0x10000041, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x5872b4 | if ((unique, 0x10000041, 1)) goto (ram, 0x5872d0, 1) |  | (ram, 0x5872d0, 1), (unique, 0x10000041, 1) | inferred |
| 17 | 0x5872b4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 18 | 0x5872b4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x5872b4 | (unique, 0x100000ad, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x100000ad, 4) | (ram, 0xcdc560, 4) | inferred |
| 20 | 0x5872b8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 21 | 0x5872c0 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5872c0 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 23 | 0x5872c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x5872c4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa8, 4) | inferred |
| 25 | 0x5872c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 26 | 0x5872d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5872d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5872b8, 1) |  | (ram, 0x5872b8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x5872e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5872e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 30 | 0x5872e8 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc560, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc560, 4) | inferred |
| 31 | 0x5872e8 | if ((unique, 0x2000, 1)) goto (ram, 0x5872b8, 1) |  | (ram, 0x5872b8, 1), (unique, 0x2000, 1) | inferred |
| 32 | 0x5872f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 33 | 0x5872f0 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 34 | 0x5872f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5872f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5872b8, 1) |  | (ram, 0x5872b8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5872f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x5872f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 38 | 0x5872fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x587300 | if ((unique, 0x1000003f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000003f, 1) | inferred |
| 40 | 0x587300 | (unique, 0x3b500, 8) = phi((unique, 0x100000c1, 8), (unique, 0x100000c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | inferred |
| 41 | 0x587300 | (unique, 0x1000003f, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000003f, 1) | (register, 0x108, 1) | inferred |
| 42 | 0x587300 | (unique, 0x100000c1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000c1, 8) | (register, 0x4050, 8) | inferred |
| 43 | 0x587300 | (unique, 0x100000c9, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x587304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x587304 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 46 | 0x587308 | if ((unique, 0x10000040, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000040, 1) | inferred |
| 47 | 0x587308 | (unique, 0x10000040, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000040, 1) | (register, 0x108, 1) | inferred |
| 48 | 0x587308 | (unique, 0x100000b1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000b1, 8) | (register, 0x4048, 8) | inferred |
| 49 | 0x587308 | (unique, 0x100000d1, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x58730c | (unique, 0x3b500, 8) = phi((unique, 0x100000b1, 8), (unique, 0x100000b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | inferred |
| 51 | 0x58730c | (unique, 0x10000031, 8) = phi((unique, 0x100000d1, 8), (unique, 0x100000d9, 8)) | (unique, 0x10000031, 8) | (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | inferred |
| 52 | 0x58730c | (unique, 0x100000b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8) | inferred |
| 53 | 0x58730c | (unique, 0x100000d9, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000d9, 8) | (register, 0x4050, 8) | inferred |
| 54 | 0x587314 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x587314 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8b, 4) | inferred |
| 56 | 0x587314 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x20, 8) | inferred |
| 57 | 0x587318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 58 | 0x58731c | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 59 | 0x58731c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8f, 4) | inferred |
| 60 | 0x58731c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 61 | 0x587320 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x587320 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa6, 8) | inferred |
| 63 | 0x587324 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x587324 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 65 | 0x58732c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 66 | 0x58732c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x99, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x99, 4) | inferred |
| 67 | 0x58732c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 68 | 0x587330 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 69 | 0x587330 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 70 | 0x587330 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |
| 71 | 0x587330 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x9b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x9b, 4) | inferred |
| 72 | 0x587334 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x100000ad, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x100000ad, 4) | exact |
| 73 | 0x587338 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 74 | 0x587338 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa4, 4) | inferred |
| 75 | 0x587338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 76 | 0x58733c | branch((ram, 0x5872b8, 1)) |  | (ram, 0x5872b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x587270\n0x587290"]
    BB1["Block 1\n0x587294\n0x587298"]
    BB2["Block 2\n0x58729c\n0x5872a0"]
    BB3["Block 3\n0x5872a4\n0x5872ac"]
    BB4["Block 4\n0x5872c4\n0x5872cc"]
    BB5["Block 5\n0x5872b4\n0x5872b4"]
    BB6["Block 6\n0x5872d0\n0x5872d0"]
    BB7["Block 7\n0x5872d4\n0x5872e8"]
    BB8["Block 8\n0x5872ec\n0x5872f4"]
    BB9["Block 9\n0x5872f8\n0x587300"]
    BB10["Block 10\n0x587300\n0x587300"]
    BB11["Block 11\n0x587300\n0x587308"]
    BB12["Block 12\n0x587308\n0x58730c"]
    BB13["Block 13\n0x58730c\n0x58733c"]
    BB14["Block 14\n0x5872b8\n0x5872c0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587270 | 0x587290 | 0 | 2 |
| 1 | 0x587294 | 0x587298 | 1 | 2 |
| 2 | 0x58729c | 0x5872a0 | 1 | 1 |
| 3 | 0x5872a4 | 0x5872ac | 2 | 2 |
| 4 | 0x5872c4 | 0x5872cc | 1 | 1 |
| 5 | 0x5872b4 | 0x5872b4 | 3 | 2 |
| 6 | 0x5872d0 | 0x5872d0 | 1 | 2 |
| 7 | 0x5872d4 | 0x5872e8 | 1 | 2 |
| 8 | 0x5872ec | 0x5872f4 | 1 | 2 |
| 9 | 0x5872f8 | 0x587300 | 1 | 2 |
| 10 | 0x587300 | 0x587300 | 1 | 1 |
| 11 | 0x587300 | 0x587308 | 2 | 2 |
| 12 | 0x587308 | 0x58730c | 1 | 1 |
| 13 | 0x58730c | 0x58733c | 2 | 1 |
| 14 | 0x5872b8 | 0x5872c0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x587270\n0x587293"]
    BB1["Block 1\n0x587294\n0x58729b"]
    BB2["Block 2\n0x58729c\n0x5872a3"]
    BB3["Block 3\n0x5872a4\n0x5872af"]
    BB4["Block 4\n0x5872b0\n0x5872b7"]
    BB5["Block 5\n0x5872b8\n0x5872c3"]
    BB6["Block 6\n0x5872c4\n0x5872cf"]
    BB7["Block 7\n0x5872d0\n0x5872d3"]
    BB8["Block 8\n0x5872d4\n0x5872eb"]
    BB9["Block 9\n0x5872ec\n0x5872f7"]
    BB10["Block 10\n0x5872f8\n0x58733f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587270 | 0x587293 | 9 |
| 1 | 0x587294 | 0x58729b | 2 |
| 2 | 0x58729c | 0x5872a3 | 2 |
| 3 | 0x5872a4 | 0x5872af | 3 |
| 4 | 0x5872b0 | 0x5872b7 | 2 |
| 5 | 0x5872b8 | 0x5872c3 | 3 |
| 6 | 0x5872c4 | 0x5872cf | 3 |
| 7 | 0x5872d0 | 0x5872d3 | 1 |
| 8 | 0x5872d4 | 0x5872eb | 6 |
| 9 | 0x5872ec | 0x5872f7 | 3 |
| 10 | 0x5872f8 | 0x58733f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSound | CAESound * |
| parameter | PlayPosition | typedef Int16 sword |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    UpdateParameters -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x587330` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876fd8` | — | — | INDIRECTION | No | Yes |
| `0x8c9b88` | — | — | DATA | No | Yes |
| `0x92f840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAETwinLoopSoundEntity::UpdateParameters | CAETwinLoopSoundEntity | WRITE | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
