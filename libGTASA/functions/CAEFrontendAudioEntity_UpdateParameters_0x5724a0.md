# Function: `UpdateParameters`

> **Qualified Name:** `CAEFrontendAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5724a0` |
| **Signature** | `void UpdateParameters(CAEFrontendAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x5724a0` .. `0x5725f7` |

## Function Metadata

**Comment:**

AEFrontendAudioEntity.cpp:765
DWARF DIE: 89c3e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateParameters(CAEFrontendAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5724a0
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: void UpdateParameters(CAEFrontendAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 * TYPE: uint | uint
 */

/* AEFrontendAudioEntity.cpp:765
   DWARF DIE: 89c3e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateParameters(CAEFrontendAudioEntity * this, CAESound * pSound,
   Int16 PlayTime) */

void __thiscall
CAEFrontendAudioEntity::UpdateParameters
          (CAEFrontendAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  CVector position;
  
                    /* Unresolved local var: Int32 CurrentTimeMs@[???]
                       Unresolved local var: float ProportionThrough@[???]
                       Unresolved local var: CVector BulletPassPosition@[???] */
  if (pSound == (CAESound *)0x0) {
    return;
  }
  switch(pSound->m_AudioEvent) {
  case 0x10:
    if (0 < PlayTime) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds <= this->m_nResprayStartTimeMs + 0x76c) {
        return;
      }
      CAESound::StopSoundAndForget(pSound);
      return;
    }
    break;
  case 0x1b:
    if (0x15e < (ushort)PlayTime) break;
    fVar3 = 350.0;
    fVar2 = -1.0;
    goto LAB_00572534;
  case 0x1c:
    if (0x15e < (ushort)PlayTime) break;
    fVar3 = -350.0;
    fVar2 = 1.0;
LAB_00572534:
    uVar1 = 0xbdcccccd;
LAB_0057258c:
    position.super_RwV3d.z = fVar2 + ((float)(int)PlayTime / fVar3) * 2.0;
    position.super_RwV3d.y = 0.0;
    position.super_RwV3d.x = (RwReal)uVar1;
    CAESound::SetPosition(pSound,position);
    return;
  case 0x1d:
    if (0x15e < (ushort)PlayTime) break;
    fVar3 = 350.0;
    fVar2 = -1.0;
    goto LAB_00572580;
  case 0x1e:
    if (0x15e < (ushort)PlayTime) break;
    fVar3 = -350.0;
    fVar2 = 1.0;
LAB_00572580:
    uVar1 = 0x3dcccccd;
    goto LAB_0057258c;
  case 0x21:
    if (0 < PlayTime) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds <= this->m_nLastFrontendTimerCountTimeMs + 100) {
        return;
      }
      CAESound::StopSoundAndForget(pSound);
      return;
    }
  }
  if ((PlayTime == -1) && (this->m_pWakeupAmplifierSound == pSound)) {
    this->m_pWakeupAmplifierSound = (CAESound *)0x0;
    this->m_bWakeupAmplifierEventTriggered = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5724a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5724a0` | **CBRANCH** | `` | `(ram, 0x5725f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5724a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5724a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5724c4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x5724d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4010, 2)` | Signed integer less-than (<) |
| 6 | `0x5724d0` | **CBRANCH** | `` | `(ram, 0x5725d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5724dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5724dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5724e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x76c, 4)` | Integer addition |
| 10 | `0x5724ec` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x5724ec` | **CBRANCH** | `` | `(ram, 0x5725f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5724f4` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x5724f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x5724f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5724f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x572500` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x15e, 2), (unique, 0x100000a2, 2)` | Unsigned integer less-than (<) |
| 17 | `0x572500` | **CBRANCH** | `` | `(ram, 0x5725d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x572500` | **CAST** | `(unique, 0x100000a2, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 19 | `0x572508` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 20 | `0x572510` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x572514` | **BRANCH** | `` | `(ram, 0x572534, 1)` | Unconditional jump to target address |
| 22 | `0x572520` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x15e, 2), (unique, 0x100000a0, 2)` | Unsigned integer less-than (<) |
| 23 | `0x572520` | **CBRANCH** | `` | `(ram, 0x5725d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x572520` | **CAST** | `(unique, 0x100000a0, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 25 | `0x572528` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc3af0000, 4)` | Direct copy/assignment of a value |
| 26 | `0x572530` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 27 | `0x572534` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x572534` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x57253c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 30 | `0x572540` | **BRANCH** | `` | `(ram, 0x57258c, 1)` | Unconditional jump to target address |
| 31 | `0x57254c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x15e, 2), (unique, 0x1000009e, 2)` | Unsigned integer less-than (<) |
| 32 | `0x57254c` | **CBRANCH** | `` | `(ram, 0x5725d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x57254c` | **CAST** | `(unique, 0x1000009e, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 34 | `0x572554` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43af0000, 4)` | Direct copy/assignment of a value |
| 35 | `0x57255c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x572560` | **BRANCH** | `` | `(ram, 0x572580, 1)` | Unconditional jump to target address |
| 37 | `0x57256c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x15e, 2), (unique, 0x1000009c, 2)` | Unsigned integer less-than (<) |
| 38 | `0x57256c` | **CBRANCH** | `` | `(ram, 0x5725d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x57256c` | **CAST** | `(unique, 0x1000009c, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 40 | `0x572574` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc3af0000, 4)` | Direct copy/assignment of a value |
| 41 | `0x572578` | **INT_SEXT** | `(register, 0x4040, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x57257c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 43 | `0x572580` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x572580` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x572588` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 46 | `0x57258c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 47 | `0x57258c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x57258c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x57258c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x572590` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point division |
| 51 | `0x572594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 52 | `0x572594` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x5725a0` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 54 | `0x5725a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x5725a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 56 | `0x5725a0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 57 | `0x5725a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5725a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 59 | `0x5725a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5725a0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 61 | `0x5725a0` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 62 | `0x5725ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4010, 2)` | Signed integer less-than (<) |
| 63 | `0x5725ac` | **CBRANCH** | `` | `(ram, 0x5725d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5725b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5725b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5725c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Integer addition |
| 67 | `0x5725c8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 68 | `0x5725c8` | **CBRANCH** | `` | `(ram, 0x5725f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5725d0` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x5725d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x5725d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5725d0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x5725dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 74 | `0x5725dc` | **CBRANCH** | `` | `(ram, 0x5725f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5725e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x5725e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5725e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 78 | `0x5725e8` | **CBRANCH** | `` | `(ram, 0x5725f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5725ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x5725ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5725ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5725f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x5725f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5725f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5725f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x5725f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 87 | `0x5725f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5725f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 89 | `0x5725f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x5725f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 91 | `0x5725f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x5725f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 93 | `0x5725f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSound | (register, 0x4008, 8) | ? | — | 0 | 763 | 763 |
| PlayTime | (register, 0x4010, 2) | ? | — | 47 | 789 | 742 |
| position | (VARIABLE, 0x0, 12) | ? | — | 178 | 338 | 160 |
| fVar2 | (register, 0x5020, 4) | ? | — | 170 | 599 | 429 |
| fVar2 | (register, 0x5020, 4) | ? | — | 597 | 599 | 2 |
| fVar2 | (register, 0x5020, 4) | ? | — | 142 | 597 | 455 |
| fVar2 | (register, 0x5020, 4) | ? | — | 205 | 597 | 392 |
| fVar2 | (register, 0x5020, 4) | ? | — | 598 | 599 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 236 | 598 | 362 |
| fVar2 | (register, 0x5020, 4) | ? | — | 279 | 598 | 319 |
| this | (register, 0x4000, 8) | ? | — | 764 | 768 | 4 |
| uVar1 | (register, 0x5000, 4) | ? | — | 577 | 790 | 213 |
| uVar1 | (register, 0x5000, 4) | ? | — | 154 | 577 | 423 |
| uVar1 | (register, 0x5000, 4) | ? | — | 248 | 577 | 329 |
| fVar3 | (register, 0x5060, 4) | ? | — | 164 | 649 | 485 |
| fVar3 | (register, 0x5060, 4) | ? | — | 647 | 649 | 2 |
| fVar3 | (register, 0x5060, 4) | ? | — | 134 | 647 | 513 |
| fVar3 | (register, 0x5060, 4) | ? | — | 197 | 647 | 450 |
| fVar3 | (register, 0x5060, 4) | ? | — | 648 | 649 | 1 |
| fVar3 | (register, 0x5060, 4) | ? | — | 228 | 648 | 420 |
| fVar3 | (register, 0x5060, 4) | ? | — | 271 | 648 | 377 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x57258c | FLOAT_ADD@0x572594 |
| fVar2 | (register, 0x5020, 4) | 0x572580 | MULTIEQUAL@0x57258c |
| fVar2 | (register, 0x5020, 4) | 0x572534 | MULTIEQUAL@0x57258c |
| uVar1 | (register, 0x5000, 4) | 0x57258c | CAST@0x5725a0 |
| fVar3 | (register, 0x5060, 4) | 0x57258c | FLOAT_DIV@0x572590 |
| fVar3 | (register, 0x5060, 4) | 0x572580 | MULTIEQUAL@0x57258c |
| fVar3 | (register, 0x5060, 4) | 0x572534 | MULTIEQUAL@0x57258c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 55

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5724a0 | — |
| block_1 | BlockNode | B1 | 0x5725f4 | — |
| block_2 | BlockNode | B2 | 0x5724a4 | — |
| block_3 | BlockNode | B3 | 0x5725a4 | — |
| block_4 | BlockNode | B4 | 0x5725b0 | — |
| block_5 | BlockNode | B5 | 0x5725cc | — |
| block_6 | BlockNode | B6 | 0x5725f4 | — |
| block_7 | BlockNode | B7 | 0x572564 | — |
| block_8 | BlockNode | B8 | 0x572570 | — |
| block_9 | BlockNode | B9 | 0x572544 | — |
| block_10 | BlockNode | B10 | 0x572550 | — |
| block_11 | BlockNode | B11 | 0x572580 | — |
| block_12 | BlockNode | B12 | 0x572518 | — |
| block_13 | BlockNode | B13 | 0x572524 | — |
| block_14 | BlockNode | B14 | 0x5724f8 | — |
| block_15 | BlockNode | B15 | 0x572504 | — |
| block_16 | BlockNode | B16 | 0x572534 | — |
| block_17 | BlockNode | B17 | 0x57258c | — |
| block_18 | BlockNode | B18 | 0x5724c8 | — |
| block_19 | BlockNode | B19 | 0x5724d4 | — |
| block_20 | BlockNode | B20 | 0x5724f0 | — |
| block_21 | BlockNode | B21 | 0x5725f4 | — |
| block_22 | BlockNode | B22 | 0x5725d4 | — |
| block_23 | BlockNode | B23 | 0x5725e0 | — |
| block_24 | BlockNode | B24 | 0x5725ec | — |
| block_25 | BlockNode | B25 | 0x5725f4 | — |
| stmt_0 | StmtNode | assignment | 0x5724a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5724a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5725f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5724a4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5724a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5724c4 | 4 |
| expr_9 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5724d0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4010, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x5724d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x5725d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5724dc | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5724dc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5724e4 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x76c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5724ec | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5724ec | 11 |
| expr_23 | ExprNode | None (ram, 0x5725f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | call | 0x5724f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5724f4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5724f4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5724f4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x572500 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x15e, 2), (unique, 0x100000a2, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x572500 | 17 |
| expr_35 | ExprNode | None (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x572500 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a2, 2) (register, 0x4010, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x572508 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x43af0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x572510 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x572514 | 21 |
| expr_43 | ExprNode | None (ram, 0x572534, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x572520 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (const, 0x15e, 2), (unique, 0x100000a0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x572520 | 23 |
| expr_47 | ExprNode | None (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x572520 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 2) (register, 0x4010, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x572528 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0xc3af0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x572530 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x572534 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x572534 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57253c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x572540 | 30 |
| expr_61 | ExprNode | None (ram, 0x57258c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57254c | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (const, 0x15e, 2), (unique, 0x1000009e, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x57254c | 32 |
| expr_65 | ExprNode | None (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57254c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 2) (register, 0x4010, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x572554 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x43af0000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57255c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x572560 | 36 |
| expr_73 | ExprNode | None (ram, 0x572580, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x57256c | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (const, 0x15e, 2), (unique, 0x1000009c, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x57256c | 38 |
| expr_77 | ExprNode | None (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x57256c | 39 |
| expr_79 | ExprNode | (unique, 0x1000009c, 2) (register, 0x4010, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x572574 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (const, 0xc3af0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x572578 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x57257c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x572580 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x572580 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x572588 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57258c | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57258c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57258c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57258c | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x572590 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x572594 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x40000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x572594 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | call | 0x5725a0 | 53 |
| expr_107 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_108 | StmtNode | return | 0x5725a0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5725a0 | 55 |
| expr_111 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5725a0 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5725a0 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5725a0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5725a0 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5725a0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5725a0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5725ac | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (register, 0x4010, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x5725ac | 63 |
| expr_127 | ExprNode | None (ram, 0x5725d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5725b8 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5725b8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5725c0 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5725c8 | 67 |
| expr_135 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5725c8 | 68 |
| expr_137 | ExprNode | None (ram, 0x5725f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_138 | StmtNode | call | 0x5725d0 | 69 |
| expr_139 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | return | 0x5725d0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5725d0 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5725d0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5725dc | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x5725dc | 74 |
| expr_149 | ExprNode | None (ram, 0x5725f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | load | 0x5725e0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5725e0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5725e4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5725e8 | 78 |
| expr_157 | ExprNode | None (ram, 0x5725f4, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | store | 0x5725ec | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5725ec | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5725ec | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_164 | StmtNode | store | 0x5725f0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5725f0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5725f0 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_170 | StmtNode | return | 0x5725f4 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5725f4 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5725f4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5725f4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | return | 0x5725f4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5725f4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | return | 0x5725f4 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5725f4 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | return | 0x5725f4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5724a0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5724a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5725f4, 1) |  | (ram, 0x5725f4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5724a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5724a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 4 | 0x5724c4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 5 | 0x5724d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4010, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4010, 2) | inferred |
| 6 | 0x5724d0 | if ((unique, 0x2400, 1)) goto (ram, 0x5725d4, 1) |  | (ram, 0x5725d4, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x5724dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5724dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 9 | 0x5724e4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x76c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x76c, 4) | exact |
| 10 | 0x5724ec | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x5724ec | if ((unique, 0x2000, 1)) goto (ram, 0x5725f4, 1) |  | (ram, 0x5725f4, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x5724f4 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x5724f4 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x5724f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 15 | 0x5724f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x572500 | (unique, 0x1d00, 1) = int_less((const, 0x15e, 2), (unique, 0x100000a2, 2)) | (unique, 0x1d00, 1) | (const, 0x15e, 2), (unique, 0x100000a2, 2) | inferred |
| 17 | 0x572500 | if ((unique, 0x1d00, 1)) goto (ram, 0x5725d4, 1) |  | (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x572500 | (unique, 0x100000a2, 2) = cast((register, 0x4010, 2)) | (unique, 0x100000a2, 2) | (register, 0x4010, 2) | inferred |
| 19 | 0x572508 | (register, 0x5060, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5060, 4) | (const, 0x43af0000, 4) | inferred |
| 20 | 0x572510 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 21 | 0x572514 | branch((ram, 0x572534, 1)) |  | (ram, 0x572534, 1) | inferred |
| 22 | 0x572520 | (unique, 0x1d00, 1) = int_less((const, 0x15e, 2), (unique, 0x100000a0, 2)) | (unique, 0x1d00, 1) | (const, 0x15e, 2), (unique, 0x100000a0, 2) | inferred |
| 23 | 0x572520 | if ((unique, 0x1d00, 1)) goto (ram, 0x5725d4, 1) |  | (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x572520 | (unique, 0x100000a0, 2) = cast((register, 0x4010, 2)) | (unique, 0x100000a0, 2) | (register, 0x4010, 2) | inferred |
| 25 | 0x572528 | (register, 0x5060, 4) = copy((const, 0xc3af0000, 4)) | (register, 0x5060, 4) | (const, 0xc3af0000, 4) | inferred |
| 26 | 0x572530 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 27 | 0x572534 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x572534 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 29 | 0x57253c | (register, 0x5000, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (const, 0xbdcccccd, 4) | inferred |
| 30 | 0x572540 | branch((ram, 0x57258c, 1)) |  | (ram, 0x57258c, 1) | inferred |
| 31 | 0x57254c | (unique, 0x1d00, 1) = int_less((const, 0x15e, 2), (unique, 0x1000009e, 2)) | (unique, 0x1d00, 1) | (const, 0x15e, 2), (unique, 0x1000009e, 2) | inferred |
| 32 | 0x57254c | if ((unique, 0x1d00, 1)) goto (ram, 0x5725d4, 1) |  | (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x57254c | (unique, 0x1000009e, 2) = cast((register, 0x4010, 2)) | (unique, 0x1000009e, 2) | (register, 0x4010, 2) | inferred |
| 34 | 0x572554 | (register, 0x5060, 4) = copy((const, 0x43af0000, 4)) | (register, 0x5060, 4) | (const, 0x43af0000, 4) | inferred |
| 35 | 0x57255c | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 36 | 0x572560 | branch((ram, 0x572580, 1)) |  | (ram, 0x572580, 1) | inferred |
| 37 | 0x57256c | (unique, 0x1d00, 1) = int_less((const, 0x15e, 2), (unique, 0x1000009c, 2)) | (unique, 0x1d00, 1) | (const, 0x15e, 2), (unique, 0x1000009c, 2) | inferred |
| 38 | 0x57256c | if ((unique, 0x1d00, 1)) goto (ram, 0x5725d4, 1) |  | (ram, 0x5725d4, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x57256c | (unique, 0x1000009c, 2) = cast((register, 0x4010, 2)) | (unique, 0x1000009c, 2) | (register, 0x4010, 2) | inferred |
| 40 | 0x572574 | (register, 0x5060, 4) = copy((const, 0xc3af0000, 4)) | (register, 0x5060, 4) | (const, 0xc3af0000, 4) | inferred |
| 41 | 0x572578 | (register, 0x4040, 4) = int_sext((register, 0x4010, 2)) | (register, 0x4040, 4) | (register, 0x4010, 2) | inferred |
| 42 | 0x57257c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 43 | 0x572580 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x572580 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x572588 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 46 | 0x57258c | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 47 | 0x57258c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x57258c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x57258c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x572590 | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x572594 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40000000, 4) | inferred |
| 52 | 0x572594 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x5725a0 | (ram, 0x3267f0, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | inferred |
| 54 | 0x5725a0 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x5725a0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 56 | 0x5725a0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5725a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 58 | 0x5725a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 59 | 0x5725a0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x5725a0 | (register, 0x5000, 4) = copy((unique, 0x100000a4, 4)) | (register, 0x5000, 4) | (unique, 0x100000a4, 4) | inferred |
| 61 | 0x5725a0 | (unique, 0x100000a4, 4) = cast((register, 0x5000, 4)) | (unique, 0x100000a4, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x5725ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (register, 0x4010, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (register, 0x4010, 2) | inferred |
| 63 | 0x5725ac | if ((unique, 0x2400, 1)) goto (ram, 0x5725d4, 1) |  | (ram, 0x5725d4, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x5725b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5725b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 66 | 0x5725c0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x64, 4) | exact |
| 67 | 0x5725c8 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 68 | 0x5725c8 | if ((unique, 0x2000, 1)) goto (ram, 0x5725f4, 1) |  | (ram, 0x5725f4, 1), (unique, 0x2000, 1) | inferred |
| 69 | 0x5725d0 | (ram, 0x324d80, 8)((register, 0x4008, 8)) |  | (ram, 0x324d80, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x5725d0 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x5725d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 72 | 0x5725d0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x5725dc | (unique, 0x31300, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 74 | 0x5725dc | if ((unique, 0x31300, 1)) goto (ram, 0x5725f4, 1) |  | (ram, 0x5725f4, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x5725e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x5725e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 77 | 0x5725e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x5725e8 | if ((register, 0x108, 1)) goto (ram, 0x5725f4, 1) |  | (ram, 0x5725f4, 1), (register, 0x108, 1) | inferred |
| 79 | 0x5725ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 80 | 0x5725ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 81 | 0x5725ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 82 | 0x5725f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x5725f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 84 | 0x5725f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 85 | 0x5725f4 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x5725f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 87 | 0x5725f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 88 | 0x5725f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 89 | 0x5725f4 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x5725f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 91 | 0x5725f4 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x5725f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 93 | 0x5725f4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5724a0\n0x5724a0"]
    BB1["Block 1\n0x5725f4\n0x5725f4"]
    BB2["Block 2\n0x5724a4\n0x5724c4"]
    BB3["Block 3\n0x5725a4\n0x5725ac"]
    BB4["Block 4\n0x5725b0\n0x5725c8"]
    BB5["Block 5\n0x5725cc\n0x5725d0"]
    BB6["Block 6\n0x5725f4\n0x5725f4"]
    BB7["Block 7\n0x572564\n0x57256c"]
    BB8["Block 8\n0x572570\n0x57257c"]
    BB9["Block 9\n0x572544\n0x57254c"]
    BB10["Block 10\n0x572550\n0x572560"]
    BB11["Block 11\n0x572580\n0x572588"]
    BB12["Block 12\n0x572518\n0x572520"]
    BB13["Block 13\n0x572524\n0x572530"]
    BB14["Block 14\n0x5724f8\n0x572500"]
    BB15["Block 15\n0x572504\n0x572514"]
    BB16["Block 16\n0x572534\n0x572540"]
    BB17["Block 17\n0x57258c\n0x5725a0"]
    BB18["Block 18\n0x5724c8\n0x5724d0"]
    BB19["Block 19\n0x5724d4\n0x5724ec"]
    BB20["Block 20\n0x5724f0\n0x5724f4"]
    BB21["Block 21\n0x5725f4\n0x5725f4"]
    BB22["Block 22\n0x5725d4\n0x5725dc"]
    BB23["Block 23\n0x5725e0\n0x5725e8"]
    BB24["Block 24\n0x5725ec\n0x5725f0"]
    BB25["Block 25\n0x5725f4\n0x5725f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB25
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB22
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5724a0 | 0x5724a0 | 0 | 2 |
| 1 | 0x5725f4 | 0x5725f4 | 1 | 0 |
| 2 | 0x5724a4 | 0x5724c4 | 1 | 7 |
| 3 | 0x5725a4 | 0x5725ac | 1 | 2 |
| 4 | 0x5725b0 | 0x5725c8 | 1 | 2 |
| 5 | 0x5725cc | 0x5725d0 | 1 | 0 |
| 6 | 0x5725f4 | 0x5725f4 | 1 | 0 |
| 7 | 0x572564 | 0x57256c | 1 | 2 |
| 8 | 0x572570 | 0x57257c | 1 | 1 |
| 9 | 0x572544 | 0x57254c | 1 | 2 |
| 10 | 0x572550 | 0x572560 | 1 | 1 |
| 11 | 0x572580 | 0x572588 | 2 | 1 |
| 12 | 0x572518 | 0x572520 | 1 | 2 |
| 13 | 0x572524 | 0x572530 | 1 | 1 |
| 14 | 0x5724f8 | 0x572500 | 1 | 2 |
| 15 | 0x572504 | 0x572514 | 1 | 1 |
| 16 | 0x572534 | 0x572540 | 2 | 1 |
| 17 | 0x57258c | 0x5725a0 | 2 | 0 |
| 18 | 0x5724c8 | 0x5724d0 | 1 | 2 |
| 19 | 0x5724d4 | 0x5724ec | 1 | 2 |
| 20 | 0x5724f0 | 0x5724f4 | 1 | 0 |
| 21 | 0x5725f4 | 0x5725f4 | 1 | 0 |
| 22 | 0x5725d4 | 0x5725dc | 7 | 2 |
| 23 | 0x5725e0 | 0x5725e8 | 1 | 2 |
| 24 | 0x5725ec | 0x5725f0 | 1 | 1 |
| 25 | 0x5725f4 | 0x5725f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5724a0\n0x5724a3"]
    BB1["Block 1\n0x5724a4\n0x5724b3"]
    BB2["Block 2\n0x5724b4\n0x5724c3"]
    BB3["Block 3\n0x5724c4\n0x5724c7"]
    BB4["Block 4\n0x5724c8\n0x5724d3"]
    BB5["Block 5\n0x5724d4\n0x5724ef"]
    BB6["Block 6\n0x5724f0\n0x5724f7"]
    BB7["Block 7\n0x5724f8\n0x572503"]
    BB8["Block 8\n0x572504\n0x572517"]
    BB9["Block 9\n0x572518\n0x572523"]
    BB10["Block 10\n0x572524\n0x572533"]
    BB11["Block 11\n0x572534\n0x572543"]
    BB12["Block 12\n0x572544\n0x57254f"]
    BB13["Block 13\n0x572550\n0x572563"]
    BB14["Block 14\n0x572564\n0x57256f"]
    BB15["Block 15\n0x572570\n0x57257f"]
    BB16["Block 16\n0x572580\n0x57258b"]
    BB17["Block 17\n0x57258c\n0x5725a3"]
    BB18["Block 18\n0x5725a4\n0x5725af"]
    BB19["Block 19\n0x5725b0\n0x5725cb"]
    BB20["Block 20\n0x5725cc\n0x5725d3"]
    BB21["Block 21\n0x5725d4\n0x5725df"]
    BB22["Block 22\n0x5725e0\n0x5725eb"]
    BB23["Block 23\n0x5725ec\n0x5725f3"]
    BB24["Block 24\n0x5725f4\n0x5725f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5724a0 | 0x5724a3 | 1 |
| 1 | 0x5724a4 | 0x5724b3 | 4 |
| 2 | 0x5724b4 | 0x5724c3 | 4 |
| 3 | 0x5724c4 | 0x5724c7 | 1 |
| 4 | 0x5724c8 | 0x5724d3 | 3 |
| 5 | 0x5724d4 | 0x5724ef | 7 |
| 6 | 0x5724f0 | 0x5724f7 | 2 |
| 7 | 0x5724f8 | 0x572503 | 3 |
| 8 | 0x572504 | 0x572517 | 5 |
| 9 | 0x572518 | 0x572523 | 3 |
| 10 | 0x572524 | 0x572533 | 4 |
| 11 | 0x572534 | 0x572543 | 4 |
| 12 | 0x572544 | 0x57254f | 3 |
| 13 | 0x572550 | 0x572563 | 5 |
| 14 | 0x572564 | 0x57256f | 3 |
| 15 | 0x572570 | 0x57257f | 4 |
| 16 | 0x572580 | 0x57258b | 3 |
| 17 | 0x57258c | 0x5725a3 | 6 |
| 18 | 0x5725a4 | 0x5725af | 3 |
| 19 | 0x5725b0 | 0x5725cb | 7 |
| 20 | 0x5725cc | 0x5725d3 | 2 |
| 21 | 0x5725d4 | 0x5725df | 3 |
| 22 | 0x5725e0 | 0x5725eb | 3 |
| 23 | 0x5725ec | 0x5725f3 | 2 |
| 24 | 0x5725f4 | 0x5725f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 2 | 11 |
| 2 | 12 |
| 12 | 13 |
| 2 | 14 |
| 14 | 15 |
| 2 | 16 |
| 2 | 17 |
| 2 | 18 |
| 18 | 19 |
| 19 | 20 |
| 2 | 22 |
| 22 | 23 |
| 23 | 24 |
| 0 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 18, 22, 14, 12, 9, 7, 3 | out_edges=7 |
| jump_table_candidate | 2 | 0x5724c4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3267f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324d80, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    UpdateParameters -->|"call"| StopSoundAndForget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x5724f4` | No | Yes | StopSoundAndForget |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x5725a0` | No | Yes | SetPosition |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x5725d0` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876698` | — | — | INDIRECTION | No | Yes |
| `0x8c7700` | — | — | DATA | No | Yes |
| `0x92f608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5725f4` | CAEFrontendAudioEntity::UpdateParameters | CAEFrontendAudioEntity::UpdateParameters | CAEFrontendAudioEntity | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CAEFrontendAudioEntity`

```mermaid
classDiagram
    class CAEFrontendAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsLoadingTuneActive()
        Reset()
        AddAudioEvent()
        IsRadioTuneSoundActive()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5f8`
