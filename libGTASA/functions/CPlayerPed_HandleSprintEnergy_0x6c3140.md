# Function: `HandleSprintEnergy`

> **Qualified Name:** `CPlayerPed::HandleSprintEnergy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3140` |
| **Signature** | `bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float fRate)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6c3140` .. `0x6c3227` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5436
DWARF DIE: e161fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float fRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c3140
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float fRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5436
   DWARF DIE: e161fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HandleSprintEnergy(CPlayerPed * this, bool bSprint, float fRate)
    */

bool __thiscall CPlayerPed::HandleSprintEnergy(CPlayerPed *this,bool bSprint,float fRate)

{
  bool bVar1;
  CPlayerPedData *pCVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float ts@[???] */
                    /* Begin: inline float GetTimeStep(void) */
  if (bSprint) {
    if (CWorld::Players[CWorld::PlayerInFocus].DoesNotGetTired != false) {
      return true;
    }
    if (fRate == 0.0) {
      return true;
    }
    pCVar2 = (this->super_CPed).m_pPlayerData;
    if ((*(ushort *)&pCVar2->field_0x48 >> 1 & 1) != 0) {
      return true;
    }
    if (pCVar2->m_fSprintEnergy <= -150.0) {
      return false;
    }
    bVar1 = true;
    fVar3 = pCVar2->m_fSprintEnergy - CTimer::ms_fTimeStep * fRate;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar3 <= -150.0) {
      fVar3 = -150.0;
    }
  }
  else {
    fVar4 = ((this->super_CPed).m_pPlayerData)->m_fSprintEnergy;
    fVar3 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_SPRINT_ENERGY);
    bVar1 = false;
    if (fVar3 <= fVar4) {
      return false;
    }
    pCVar2 = (this->super_CPed).m_pPlayerData;
    fVar3 = pCVar2->m_fSprintEnergy + CTimer::ms_fTimeStep * fRate * 0.5;
  }
  pCVar2->m_fSprintEnergy = fVar3;
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3160` | **CBRANCH** | `` | `(ram, 0x6c3194, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6c3174` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6c3184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6c3184` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c3184` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6c3184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a3, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c3188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x6c3188` | **CBRANCH** | `` | `(ram, 0x6c31dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6c3194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6c3194` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c3194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c319c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6c319c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c31a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x7, 4)` | Direct function call |
| 14 | `0x6c31a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c31a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c31a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x6c31a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 18 | `0x6c31ac` | **CBRANCH** | `` | `(ram, 0x6c31cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6c31b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6c31b0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c31b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c31bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6c31bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c31c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x6c31c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 26 | `0x6c31c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x6c31c4` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 28 | `0x6c31c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x6c31c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6c31c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (unique, 0x100000d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6c31c8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6c31c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6c31c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6c31c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c31c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6c31c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c31cc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 38 | `0x6c31cc` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 39 | `0x6c31d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x6c31d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 41 | `0x6c31d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 42 | `0x6c31d8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 43 | `0x6c31d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6c31d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 45 | `0x6c31d8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 46 | `0x6c31d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x6c31d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x6c31d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 49 | `0x6c31d8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 50 | `0x6c31d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x6c31d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x6c31d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 53 | `0x6c31d8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 54 | `0x6c31d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x6c31d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x6c31d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 57 | `0x6c31d8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 58 | `0x6c31d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x6c31d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x6c31d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 61 | `0x6c31d8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 62 | `0x6c31d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x6c31dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 64 | `0x6c31e4` | **CBRANCH** | `` | `(ram, 0x6c31cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6c31e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6c31e8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c31e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c31ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 69 | `0x6c31ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c31ec` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 71 | `0x6c31f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 72 | `0x6c31f0` | **CBRANCH** | `` | `(ram, 0x6c31cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6c31f0` | **INT_RIGHT** | `(unique, 0x10000026, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x6c31f0` | **INT_AND** | `(unique, 0x10000028, 2)` | `(unique, 0x10000026, 2), (const, 0x1, 2)` | Bitwise AND |
| 75 | `0x6c31f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x6c31f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6c31fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc3160000, 4)` | Direct copy/assignment of a value |
| 78 | `0x6c3204` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc3160000, 4)` | Floating-point less-than-or-equal |
| 79 | `0x6c3204` | **CBRANCH** | `` | `(ram, 0x6c3220, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6c320c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x6c3210` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x6c3214` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 83 | `0x6c3218` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc3160000, 4)` | Floating-point less-than-or-equal |
| 84 | `0x6c3218` | **CBRANCH** | `` | `(ram, 0x6c321c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6c3218` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 86 | `0x6c3218` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 318 | 490 | 172 |
| bVar1 | (register, 0x4000, 1) | ? | — | 490 | 495 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 490 | 496 | 6 |
| fRate | (register, 0x5000, 4) | ? | — | 139 | 443 | 304 |
| bSprint | (register, 0x4008, 1) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 510 | 517 | 7 |
| fVar4 | (register, 0x5120, 4) | ? | — | 173 | 437 | 264 |
| fVar3 | (unique, 0x100000cb, 4) | ? | — | 343 | 561 | 218 |
| fVar3 | (unique, 0x100000cf, 4) | ? | — | 343 | 562 | 219 |
| fVar3 | (unique, 0x100000d3, 4) | ? | — | 343 | 563 | 220 |
| fVar3 | (register, 0x5000, 4) | ? | — | 179 | 437 | 258 |
| fVar3 | (register, 0x5000, 4) | ? | — | 163 | 343 | 180 |
| fVar3 | (register, 0x5000, 4) | ? | — | 144 | 562 | 418 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 331 | 516 | 185 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 197 | 515 | 318 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 95 | 520 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRate | float | 1 |
| bSprint | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6c31c8 | COPY@0x6c31d8 |
| fVar3 | (register, 0x5000, 4) | 0x6c31c8 | STORE@0x6c31c8 |
| pCVar2 | (register, 0x4040, 8) | 0x6c31c8 | PTRSUB@0x6c31c8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c3140 | — |
| block_1 | BlockNode | B1 | 0x6c3194 | — |
| block_2 | BlockNode | B2 | 0x6c31cc | — |
| block_3 | BlockNode | B3 | 0x6c31b0 | — |
| block_4 | BlockNode | B4 | 0x6c3164 | — |
| block_5 | BlockNode | B5 | 0x6c318c | — |
| block_6 | BlockNode | B6 | 0x6c31dc | — |
| block_7 | BlockNode | B7 | 0x6c31cc | — |
| block_8 | BlockNode | B8 | 0x6c31e8 | — |
| block_9 | BlockNode | B9 | 0x6c31cc | — |
| block_10 | BlockNode | B10 | 0x6c31f4 | — |
| block_11 | BlockNode | B11 | 0x6c31cc | — |
| block_12 | BlockNode | B12 | 0x6c3208 | — |
| block_13 | BlockNode | B13 | 0x6c3218 | — |
| block_14 | BlockNode | B14 | 0x6c31c8 | — |
| stmt_0 | StmtNode | branch | 0x6c3160 | 0 |
| expr_1 | ExprNode | None (ram, 0x6c3194, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c3174 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6c3184 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c3184 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c3184 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x6c3184 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a3, 8), (const, 0x188, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c3188 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6c3188 | 7 |
| expr_15 | ExprNode | None (ram, 0x6c31dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6c3194 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c3194 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c3194 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8), (const, 0x540, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6c319c | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c319c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6c31a0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c31a0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c31a0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c31a4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c31a8 | 17 |
| expr_35 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6c31ac | 18 |
| expr_37 | ExprNode | None (ram, 0x6c31cc, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6c31b0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c31b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c31b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x540, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6c31bc | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c31bc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c31c0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c31c4 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c31c4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c31c4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6c31c8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c31c8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x6c31c8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (uniq... | — | — |
| stmt_62 | StmtNode | assignment | 0x6c31c8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x6c31c8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c31c8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c31c8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c31c8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c31c8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c31cc | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c31cc | 38 |
| expr_77 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_78 | StmtNode | return | 0x6c31d8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c31d8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c31d8 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c31d8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c31d8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c31d8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c31d8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_92 | StmtNode | return | 0x6c31d8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c31d8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c31d8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c31d8 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_100 | StmtNode | return | 0x6c31d8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c31d8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c31d8 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c31d8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_108 | StmtNode | return | 0x6c31d8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c31d8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c31d8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c31d8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_116 | StmtNode | return | 0x6c31d8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c31d8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c31d8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c31d8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_124 | StmtNode | return | 0x6c31d8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c31dc | 63 |
| expr_127 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6c31e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x6c31cc, 1), (register, 0x101, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6c31e8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c31e8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c31e8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8), (const, 0x540, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c31ec | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c31ec | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c31ec | 70 |
| expr_141 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c31f0 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 2), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x6c31f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x6c31cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c31f0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000026, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c31f0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000028, 2) (unique, 0x10000026, 2), (const, 0x1, 2) | — | — |
| stmt_150 | StmtNode | load | 0x6c31f8 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c31f8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c31fc | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0xc3160000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c3204 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc3160000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6c3204 | 79 |
| expr_159 | ExprNode | None (ram, 0x6c3220, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c320c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c3210 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c3214 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c3218 | 83 |
| expr_167 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc3160000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6c3218 | 84 |
| expr_169 | ExprNode | None (ram, 0x6c321c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c3218 | 85 |
| expr_171 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c3218 | 86 |
| expr_173 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c3160 | if ((register, 0x4008, 1)) goto (ram, 0x6c3194, 1) |  | (ram, 0x6c3194, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x6c3174 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 2 | 0x6c3184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6c3184 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 4 | 0x6c3184 | (unique, 0x100000a3, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 5 | 0x6c3184 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x188, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a3, 8), (const, 0x188, 8) | inferred |
| 6 | 0x6c3188 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6c3188 | if ((unique, 0x31500, 1)) goto (ram, 0x6c31dc, 1) |  | (ram, 0x6c31dc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6c3194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6c3194 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c3194 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8), (const, 0x540, 8) | inferred |
| 11 | 0x6c319c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6c319c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 13 | 0x6c31a0 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x7, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x7, 4) | inferred |
| 14 | 0x6c31a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 15 | 0x6c31a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb3, 4) | inferred |
| 16 | 0x6c31a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x6c31a8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 18 | 0x6c31ac | if ((register, 0x100, 1)) goto (ram, 0x6c31cc, 1) |  | (ram, 0x6c31cc, 1), (register, 0x100, 1) | inferred |
| 19 | 0x6c31b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6c31b0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c31b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x540, 8) | inferred |
| 22 | 0x6c31bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6c31bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 24 | 0x6c31c0 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x6c31c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 26 | 0x6c31c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x6c31c4 | (unique, 0x100000cb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cb, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x6c31c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x6c31c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x6c31c8 | (register, 0x5000, 4) = phi((unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (unique, 0x100000d3, 4)) | (register, 0x5000, 4) | (unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (unique, 0x100000... | inferred |
| 31 | 0x6c31c8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x6c31c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa3, 4) | inferred |
| 33 | 0x6c31c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 34 | 0x6c31c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa3, 4) | inferred |
| 35 | 0x6c31c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 36 | 0x6c31c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 37 | 0x6c31cc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 38 | 0x6c31cc | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 39 | 0x6c31d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x6c31d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 41 | 0x6c31d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 42 | 0x6c31d8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 43 | 0x6c31d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6c31d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 45 | 0x6c31d8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 46 | 0x6c31d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x6c31d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x6c31d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 49 | 0x6c31d8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 50 | 0x6c31d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x6c31d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x6c31d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 53 | 0x6c31d8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 54 | 0x6c31d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x6c31d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x6c31d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 57 | 0x6c31d8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 58 | 0x6c31d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x6c31d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x6c31d8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 61 | 0x6c31d8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 62 | 0x6c31d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x6c31dc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x6c31e4 | if ((register, 0x101, 1)) goto (ram, 0x6c31cc, 1) |  | (ram, 0x6c31cc, 1), (register, 0x101, 1) | inferred |
| 65 | 0x6c31e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6c31e8 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c31e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8), (const, 0x540, 8) | inferred |
| 68 | 0x6c31ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 69 | 0x6c31ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 70 | 0x6c31ec | (unique, 0x100000d7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d7, 8) | (unique, 0xbe00, 8) | inferred |
| 71 | 0x6c31f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000028, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 2), (const, 0x0, 2) | inferred |
| 72 | 0x6c31f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c31cc, 1) |  | (ram, 0x6c31cc, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x6c31f0 | (unique, 0x10000026, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000026, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 74 | 0x6c31f0 | (unique, 0x10000028, 2) = int_and((unique, 0x10000026, 2), (const, 0x1, 2)) | (unique, 0x10000028, 2) | (unique, 0x10000026, 2), (const, 0x1, 2) | inferred |
| 75 | 0x6c31f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x6c31f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 77 | 0x6c31fc | (register, 0x5020, 4) = copy((const, 0xc3160000, 4)) | (register, 0x5020, 4) | (const, 0xc3160000, 4) | inferred |
| 78 | 0x6c3204 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc3160000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc3160000, 4) | inferred |
| 79 | 0x6c3204 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c3220, 1) |  | (ram, 0x6c3220, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x6c320c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x6c3210 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x6c3214 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x6c3218 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc3160000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc3160000, 4) | inferred |
| 84 | 0x6c3218 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c321c, 1) |  | (ram, 0x6c321c, 1), (unique, 0x177b00, 1) | inferred |
| 85 | 0x6c3218 | (unique, 0x100000cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cf, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x6c3218 | (unique, 0x100000d3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000d3, 4) | (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3140\n0x6c3160"]
    BB1["Block 1\n0x6c3194\n0x6c31ac"]
    BB2["Block 2\n0x6c31cc\n0x6c31d8"]
    BB3["Block 3\n0x6c31b0\n0x6c31c4"]
    BB4["Block 4\n0x6c3164\n0x6c3188"]
    BB5["Block 5\n0x6c318c\n0x6c31d8"]
    BB6["Block 6\n0x6c31dc\n0x6c31e4"]
    BB7["Block 7\n0x6c31cc\n0x6c31d8"]
    BB8["Block 8\n0x6c31e8\n0x6c31f0"]
    BB9["Block 9\n0x6c31cc\n0x6c31d8"]
    BB10["Block 10\n0x6c31f4\n0x6c3204"]
    BB11["Block 11\n0x6c31cc\n0x6c3224"]
    BB12["Block 12\n0x6c3208\n0x6c3218"]
    BB13["Block 13\n0x6c3218\n0x6c3218"]
    BB14["Block 14\n0x6c31c8\n0x6c31d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3140 | 0x6c3160 | 0 | 2 |
| 1 | 0x6c3194 | 0x6c31ac | 1 | 2 |
| 2 | 0x6c31cc | 0x6c31d8 | 1 | 0 |
| 3 | 0x6c31b0 | 0x6c31c4 | 1 | 1 |
| 4 | 0x6c3164 | 0x6c3188 | 1 | 2 |
| 5 | 0x6c318c | 0x6c31d8 | 1 | 0 |
| 6 | 0x6c31dc | 0x6c31e4 | 1 | 2 |
| 7 | 0x6c31cc | 0x6c31d8 | 1 | 0 |
| 8 | 0x6c31e8 | 0x6c31f0 | 1 | 2 |
| 9 | 0x6c31cc | 0x6c31d8 | 1 | 0 |
| 10 | 0x6c31f4 | 0x6c3204 | 1 | 2 |
| 11 | 0x6c31cc | 0x6c3224 | 1 | 0 |
| 12 | 0x6c3208 | 0x6c3218 | 1 | 2 |
| 13 | 0x6c3218 | 0x6c3218 | 1 | 1 |
| 14 | 0x6c31c8 | 0x6c31d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3140\n0x6c3163"]
    BB1["Block 1\n0x6c3164\n0x6c318b"]
    BB2["Block 2\n0x6c318c\n0x6c3193"]
    BB3["Block 3\n0x6c3194\n0x6c31af"]
    BB4["Block 4\n0x6c31b0\n0x6c31c7"]
    BB5["Block 5\n0x6c31c8\n0x6c31cb"]
    BB6["Block 6\n0x6c31cc\n0x6c31db"]
    BB7["Block 7\n0x6c31dc\n0x6c31e7"]
    BB8["Block 8\n0x6c31e8\n0x6c31f3"]
    BB9["Block 9\n0x6c31f4\n0x6c3207"]
    BB10["Block 10\n0x6c3208\n0x6c321f"]
    BB11["Block 11\n0x6c3220\n0x6c3227"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c3140 | 0x6c3163 | 9 |
| 1 | 0x6c3164 | 0x6c318b | 10 |
| 2 | 0x6c318c | 0x6c3193 | 2 |
| 3 | 0x6c3194 | 0x6c31af | 7 |
| 4 | 0x6c31b0 | 0x6c31c7 | 6 |
| 5 | 0x6c31c8 | 0x6c31cb | 1 |
| 6 | 0x6c31cc | 0x6c31db | 4 |
| 7 | 0x6c31dc | 0x6c31e7 | 3 |
| 8 | 0x6c31e8 | 0x6c31f3 | 3 |
| 9 | 0x6c31f4 | 0x6c3207 | 5 |
| 10 | 0x6c3208 | 0x6c321f | 6 |
| 11 | 0x6c3220 | 0x6c3227 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 0 | 11 |
| 10 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRate | float |
| parameter | bSprint | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HandleSprintEnergy["HandleSprintEnergy"]
    HandleSprintEnergy_caller["HandleSprintEnergy"]
    HandleSprintEnergy_caller --> HandleSprintEnergy
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    HandleSprintEnergy -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleSprintEnergy` | `CPlayerPed` | `0x32e8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c31a0` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948500` | — | — | DATA | No | Yes |
| `0x32e8ac` | CPlayerPed::HandleSprintEnergy | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e048` | — | — | INDIRECTION | No | Yes |
| `0x8e7800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::HandleSprintEnergy | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
