# Function: `HandlePlayerBreath`

> **Qualified Name:** `CPlayerPed::HandlePlayerBreath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3010` |
| **Signature** | `void HandlePlayerBreath(CPlayerPed * this, bool bUnderwater, float fRate)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x6c3010` .. `0x6c310b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5579
DWARF DIE: e160ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandlePlayerBreath(CPlayerPed * this, bool bUnderwater, float fRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c3010
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void HandlePlayerBreath(CPlayerPed * this, bool bUnderwater, float fRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: bool | bool
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5579
   DWARF DIE: e160ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandlePlayerBreath(CPlayerPed * this, bool bUnderwater, float
   fRate) */

void __thiscall CPlayerPed::HandlePlayerBreath(CPlayerPed *this,bool bUnderwater,float fRate)

{
  CPlayerPedData **ppCVar1;
  bool bVar2;
  CPlayerPedData *pCVar3;
  float fVar4;
  float fVar5;
  
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if ((CCheat::m_aCheatsActive[0x46] == '\0') && (bUnderwater)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float ts@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar3 = (this->super_CPed).m_pPlayerData;
    if ((pCVar3->m_fBreath <= 0.0) ||
       (((byte)(this->super_CPed).m_nPedFlags.field_0x6 >> 4 & 1) == 0)) {
      CWeapon::GenerateDamageEvent
                (&this->super_CPed,(CEntity *)this,WEAPONTYPE_DROWNING,
                 (int)(CTimer::ms_fTimeStep * fRate * 3.0),PED_SPHERE_CHEST,0);
      goto LAB_006c30e8;
    }
    fVar4 = pCVar3->m_fBreath - CTimer::ms_fTimeStep * fRate;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
  }
  else {
    bVar2 = CPed::IsAlive(&this->super_CPed);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    ppCVar1 = &(this->super_CPed).m_pPlayerData;
    if ((!bVar2) ||
       (fVar5 = (*ppCVar1)->m_fBreath,
       fVar4 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BREATH_UNDERWATER), fVar4 <= fVar5))
    goto LAB_006c30e8;
                    /* Begin: inline float GetTimeStep(void) */
    pCVar3 = *ppCVar1;
    fVar4 = pCVar3->m_fBreath + CTimer::ms_fTimeStep * (fRate + fRate);
  }
  pCVar3->m_fBreath = fVar4;
LAB_006c30e8:
  pCVar3 = (this->super_CPed).m_pPlayerData;
  *(ushort *)&pCVar3->field_0x48 = *(ushort *)&pCVar3->field_0x48 & 0xff7f;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3034` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x6c3034` | **CBRANCH** | `` | `(ram, 0x6c3090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6c3038` | **CBRANCH** | `` | `(ram, 0x6c3090, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6c3040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6c3040` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c3040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c304c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6c304c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c3058` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x6c305c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 10 | `0x6c305c` | **CBRANCH** | `` | `(ram, 0x6c3068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c3060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6c3060` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c3060` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000055, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c3060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c3064` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6c3064` | **CBRANCH** | `` | `(ram, 0x6c30d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6c3064` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x100000e5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x6c3064` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x6c3064` | **CAST** | `(unique, 0x100000e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 20 | `0x6c306c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 21 | `0x6c3070` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x6c3088` | **CALL** | `` | `(ram, 0x319d90, 8), (unique, 0x100000e6, 8), (unique, 0x100000ee, 8),...` | Direct function call |
| 23 | `0x6c3088` | **INDIRECT** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6c3088` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6c3088` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c3088` | **CAST** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x6c308c` | **BRANCH** | `` | `(ram, 0x6c30e8, 1)` | Unconditional jump to target address |
| 28 | `0x6c3094` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 29 | `0x6c3094` | **INDIRECT** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6c3094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c3094` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c3098` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c3098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000065, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c309c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 35 | `0x6c309c` | **CBRANCH** | `` | `(ram, 0x6c30e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c30a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x6c30a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6c30a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c30ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x8, 4)` | Direct function call |
| 40 | `0x6c30ac` | **INDIRECT** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6c30ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c30b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 43 | `0x6c30b4` | **CBRANCH** | `` | `(ram, 0x6c30e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6c30bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 45 | `0x6c30c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 46 | `0x6c30c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6c30c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c30d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 49 | `0x6c30d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x6c30d4` | **BRANCH** | `` | `(ram, 0x6c30e4, 1)` | Unconditional jump to target address |
| 51 | `0x6c30d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 52 | `0x6c30e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 53 | `0x6c30e0` | **CBRANCH** | `` | `(ram, 0x6c30e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6c30e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x6c30e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x6c30e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6c30e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6c30e4` | **INDIRECT** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6c30e4` | **MULTIEQUAL** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6c30e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6c30e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6c30e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c30e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 64 | `0x6c30e8` | **MULTIEQUAL** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6c30e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6c30e8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6c30e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000008d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c30f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 69 | `0x6c30f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c30f0` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 71 | `0x6c30f4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 72 | `0x6c30f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 73 | `0x6c30f8` | **INDIRECT** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c30f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c30f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6c30f8` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x6c3108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x6c3108` | **COPY** | `(ram, 0xa76926, 1)` | `(ram, 0xa76926, 1)` | Direct copy/assignment of a value |
| 79 | `0x6c3108` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 179 | 189 | 10 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 416 | 645 | 229 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 42 | 638 | 596 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 219 | 644 | 425 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 117 | 649 | 532 |
| fVar4 | (register, 0x5000, 4) | ? | — | 202 | 569 | 367 |
| fVar4 | (register, 0x5000, 4) | ? | — | 176 | 439 | 263 |
| fVar4 | (register, 0x5000, 4) | ? | — | 152 | 439 | 287 |
| fVar4 | (register, 0x5000, 4) | ? | — | 170 | 439 | 269 |
| fVar4 | (register, 0x5000, 4) | ? | — | 240 | 439 | 199 |
| fVar5 | (register, 0x5120, 4) | ? | — | 196 | 569 | 373 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 193 | 653 | 460 |
| this | (register, 0x4000, 8) | ? | — | 636 | 659 | 23 |
| fRate | (register, 0x5000, 4) | ? | — | 77 | 222 | 145 |
| bUnderwater | (register, 0x4008, 1) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| fRate | float | 1 |
| bUnderwater | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4040, 8) | 0x6c30e4 | PTRSUB@0x6c30e4 |
| fVar4 | (register, 0x5000, 4) | 0x6c30e4 | STORE@0x6c30e4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c3010 | — |
| block_1 | BlockNode | B1 | 0x6c3038 | — |
| block_2 | BlockNode | B2 | 0x6c3090 | — |
| block_3 | BlockNode | B3 | 0x6c30a0 | — |
| block_4 | BlockNode | B4 | 0x6c30b8 | — |
| block_5 | BlockNode | B5 | 0x6c303c | — |
| block_6 | BlockNode | B6 | 0x6c3060 | — |
| block_7 | BlockNode | B7 | 0x6c3068 | — |
| block_8 | BlockNode | B8 | 0x6c30d8 | — |
| block_9 | BlockNode | B9 | 0x6c30e0 | — |
| block_10 | BlockNode | B10 | 0x6c30e4 | — |
| block_11 | BlockNode | B11 | 0x6c30e8 | — |
| stmt_0 | StmtNode | assignment | 0x6c3034 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76926, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6c3034 | 1 |
| expr_3 | ExprNode | None (ram, 0x6c3090, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6c3038 | 2 |
| expr_5 | ExprNode | None (ram, 0x6c3090, 1), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | load | 0x6c3040 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c3040 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c3040 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8), (const, 0x540, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6c304c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c304c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c3058 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c305c | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6c305c | 10 |
| expr_21 | ExprNode | None (ram, 0x6c3068, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6c3060 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c3060 | 12 |
| expr_25 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c3060 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000055, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c3060 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c3064 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6c3064 | 16 |
| expr_33 | ExprNode | None (ram, 0x6c30d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c3064 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 1) (unique, 0x100000e5, 1), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c3064 | 18 |
| expr_37 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c3064 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c306c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c3070 | 21 |
| expr_43 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6c3088 | 22 |
| expr_45 | ExprNode | None (ram, 0x319d90, 8), (unique, 0x100000e6, 8), (unique, 0x100000ee, 8), (c... | — | — |
| stmt_46 | StmtNode | assignment | 0x6c3088 | 23 |
| expr_47 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (const, 0x72, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c3088 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c3088 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c3088 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6c308c | 27 |
| expr_55 | ExprNode | None (ram, 0x6c30e8, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6c3094 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c3094 | 29 |
| expr_59 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (const, 0xb3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c3094 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c3094 | 31 |
| expr_63 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c3098 | 32 |
| expr_65 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c3098 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000065, 8), (const, 0x540, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c309c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6c309c | 35 |
| expr_71 | ExprNode | None (ram, 0x6c30e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6c30a0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6c30a8 | 37 |
| expr_75 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c30a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6c30ac | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c30ac | 40 |
| expr_81 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (const, 0xca, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c30ac | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xca, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c30b0 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6c30b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6c30e8, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6c30bc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c30c4 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6c30c8 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c30c8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c30d0 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c30d0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6c30d4 | 50 |
| expr_101 | ExprNode | None (ram, 0x6c30e4, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c30d8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c30e0 | 52 |
| expr_105 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6c30e0 | 53 |
| expr_107 | ExprNode | None (ram, 0x6c30e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c30e0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6c30e4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c30e4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x6c30e4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x6c30e4 | 58 |
| expr_117 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (const, 0xb0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c30e4 | 59 |
| expr_119 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c30e4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c30e4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c30e4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6c30e8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c30e8 | 64 |
| expr_129 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1)... | — | — |
| stmt_130 | StmtNode | assignment | 0x6c30e8 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_132 | StmtNode | assignment | 0x6c30e8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c30e8 | 67 |
| expr_135 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000008d, 8), (const, 0x540, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6c30f0 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c30f0 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c30f0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c30f4 | 71 |
| expr_143 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_144 | StmtNode | store | 0x6c30f8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x24900, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c30f8 | 73 |
| expr_147 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1), (const, 0x7e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c30f8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c30f8 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c30f8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6c3108 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c3108 | 78 |
| expr_157 | ExprNode | (ram, 0xa76926, 1) (ram, 0xa76926, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c3108 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c3034 | (unique, 0x31300, 1) = int_equal((ram, 0xa76926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76926, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6c3034 | if ((unique, 0x31300, 1)) goto (ram, 0x6c3090, 1) |  | (ram, 0x6c3090, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x6c3038 | if ((register, 0x4008, 1)) goto (ram, 0x6c3090, 1) |  | (ram, 0x6c3090, 1), (register, 0x4008, 1) | inferred |
| 3 | 0x6c3040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6c3040 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c3040 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8), (const, 0x540, 8) | inferred |
| 6 | 0x6c304c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6c304c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 8 | 0x6c3058 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x6c305c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6c305c | if ((unique, 0x2b00, 1)) goto (ram, 0x6c3068, 1) |  | (ram, 0x6c3068, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x6c3060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6c3060 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c3060 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x584, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000055, 8), (const, 0x584, 8) | inferred |
| 14 | 0x6c3060 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x6, 8) | inferred |
| 15 | 0x6c3064 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6c3064 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c30d8, 1) |  | (ram, 0x6c30d8, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6c3064 | (unique, 0x10000035, 1) = int_right((unique, 0x100000e5, 1), (const, 0x4, 4)) | (unique, 0x10000035, 1) | (unique, 0x100000e5, 1), (const, 0x4, 4) | inferred |
| 18 | 0x6c3064 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 19 | 0x6c3064 | (unique, 0x100000e5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000e5, 1) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x6c306c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 21 | 0x6c3070 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x6c3088 | (ram, 0x319d90, 8)((unique, 0x100000e6, 8), (unique, 0x100000ee, 8), (const, 0x35, 4), (register, 0x4018, 4), (const, 0x3, 4), (const, 0x0, 4)) |  | (ram, 0x319d90, 8), (unique, 0x100000e6, 8), (unique, 0x100000ee, 8... | inferred |
| 23 | 0x6c3088 | (ram, 0xa76926, 1) = indirect((ram, 0xa76926, 1), (const, 0x72, 4)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (const, 0x72, 4) | inferred |
| 24 | 0x6c3088 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 25 | 0x6c3088 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x6c3088 | (unique, 0x100000ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x6c308c | branch((ram, 0x6c30e8, 1)) |  | (ram, 0x6c30e8, 1) | inferred |
| 28 | 0x6c3094 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100000dd, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100000dd, 8) | inferred |
| 29 | 0x6c3094 | (ram, 0xa76926, 1) = indirect((ram, 0xa76926, 1), (const, 0xb3, 4)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (const, 0xb3, 4) | inferred |
| 30 | 0x6c3094 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 31 | 0x6c3094 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6c3098 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c3098 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x540, 8)) | (unique, 0x23700, 8) | (unique, 0x10000065, 8), (const, 0x540, 8) | inferred |
| 34 | 0x6c309c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x6c309c | if ((unique, 0x30c00, 1)) goto (ram, 0x6c30e8, 1) |  | (ram, 0x6c30e8, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x6c30a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x6c30a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6c30a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 39 | 0x6c30ac | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x8, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x8, 4) | inferred |
| 40 | 0x6c30ac | (ram, 0xa76926, 1) = indirect((ram, 0xa76926, 1), (const, 0xca, 4)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (const, 0xca, 4) | inferred |
| 41 | 0x6c30ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xca, 4) | inferred |
| 42 | 0x6c30b0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 43 | 0x6c30b4 | if ((register, 0x100, 1)) goto (ram, 0x6c30e8, 1) |  | (ram, 0x6c30e8, 1), (register, 0x100, 1) | inferred |
| 44 | 0x6c30bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 45 | 0x6c30c4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x6c30c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6c30c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 48 | 0x6c30d0 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x6c30d0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x6c30d4 | branch((ram, 0x6c30e4, 1)) |  | (ram, 0x6c30e4, 1) | inferred |
| 51 | 0x6c30d8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x6c30e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6c30e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c30e4, 1) |  | (ram, 0x6c30e4, 1), (unique, 0x177b00, 1) | inferred |
| 54 | 0x6c30e0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x6c30e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x6c30e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x6c30e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x6c30e4 | (ram, 0xa76926, 1) = indirect((ram, 0xa76926, 1), (const, 0xb0, 4)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (const, 0xb0, 4) | inferred |
| 59 | 0x6c30e4 | (ram, 0xa76926, 1) = phi((ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1) | inferred |
| 60 | 0x6c30e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 61 | 0x6c30e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 62 | 0x6c30e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 63 | 0x6c30e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 64 | 0x6c30e8 | (ram, 0xa76926, 1) = phi((ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0xa76926, 1), (ram, 0... | inferred |
| 65 | 0x6c30e8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 66 | 0x6c30e8 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6c30e8 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x540, 8)) | (register, 0x40a0, 8) | (unique, 0x1000008d, 8), (const, 0x540, 8) | inferred |
| 68 | 0x6c30f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 69 | 0x6c30f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 70 | 0x6c30f0 | (unique, 0x100000f6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000f6, 8) | (unique, 0xbe00, 8) | inferred |
| 71 | 0x6c30f4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 72 | 0x6c30f8 | *((unique, 0x100000fe, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x24900, 2) | exact |
| 73 | 0x6c30f8 | (ram, 0xa76926, 1) = indirect((ram, 0xa76926, 1), (const, 0x7e, 4)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1), (const, 0x7e, 4) | inferred |
| 74 | 0x6c30f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 75 | 0x6c30f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 76 | 0x6c30f8 | (unique, 0x100000fe, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000fe, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x6c3108 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x6c3108 | (ram, 0xa76926, 1) = copy((ram, 0xa76926, 1)) | (ram, 0xa76926, 1) | (ram, 0xa76926, 1) | inferred |
| 79 | 0x6c3108 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3010\n0x6c3034"]
    BB1["Block 1\n0x6c3038\n0x6c3038"]
    BB2["Block 2\n0x6c3090\n0x6c309c"]
    BB3["Block 3\n0x6c30a0\n0x6c30b4"]
    BB4["Block 4\n0x6c30b8\n0x6c30d4"]
    BB5["Block 5\n0x6c303c\n0x6c305c"]
    BB6["Block 6\n0x6c3060\n0x6c3064"]
    BB7["Block 7\n0x6c3068\n0x6c308c"]
    BB8["Block 8\n0x6c30d8\n0x6c30e0"]
    BB9["Block 9\n0x6c30e0\n0x6c30e0"]
    BB10["Block 10\n0x6c30e4\n0x6c30e4"]
    BB11["Block 11\n0x6c30e8\n0x6c3108"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3010 | 0x6c3034 | 0 | 2 |
| 1 | 0x6c3038 | 0x6c3038 | 1 | 2 |
| 2 | 0x6c3090 | 0x6c309c | 2 | 2 |
| 3 | 0x6c30a0 | 0x6c30b4 | 1 | 2 |
| 4 | 0x6c30b8 | 0x6c30d4 | 1 | 1 |
| 5 | 0x6c303c | 0x6c305c | 1 | 2 |
| 6 | 0x6c3060 | 0x6c3064 | 1 | 2 |
| 7 | 0x6c3068 | 0x6c308c | 2 | 1 |
| 8 | 0x6c30d8 | 0x6c30e0 | 1 | 2 |
| 9 | 0x6c30e0 | 0x6c30e0 | 1 | 1 |
| 10 | 0x6c30e4 | 0x6c30e4 | 3 | 1 |
| 11 | 0x6c30e8 | 0x6c3108 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3010\n0x6c3037"]
    BB1["Block 1\n0x6c3038\n0x6c303b"]
    BB2["Block 2\n0x6c303c\n0x6c305f"]
    BB3["Block 3\n0x6c3060\n0x6c3067"]
    BB4["Block 4\n0x6c3068\n0x6c308f"]
    BB5["Block 5\n0x6c3090\n0x6c309f"]
    BB6["Block 6\n0x6c30a0\n0x6c30b7"]
    BB7["Block 7\n0x6c30b8\n0x6c30d7"]
    BB8["Block 8\n0x6c30d8\n0x6c30e3"]
    BB9["Block 9\n0x6c30e4\n0x6c30e7"]
    BB10["Block 10\n0x6c30e8\n0x6c310b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c3010 | 0x6c3037 | 10 |
| 1 | 0x6c3038 | 0x6c303b | 1 |
| 2 | 0x6c303c | 0x6c305f | 9 |
| 3 | 0x6c3060 | 0x6c3067 | 2 |
| 4 | 0x6c3068 | 0x6c308f | 10 |
| 5 | 0x6c3090 | 0x6c309f | 4 |
| 6 | 0x6c30a0 | 0x6c30b7 | 6 |
| 7 | 0x6c30b8 | 0x6c30d7 | 8 |
| 8 | 0x6c30d8 | 0x6c30e3 | 3 |
| 9 | 0x6c30e4 | 0x6c30e7 | 1 |
| 10 | 0x6c30e8 | 0x6c310b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | fRate | float |
| parameter | bUnderwater | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319d90, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandlePlayerBreath["HandlePlayerBreath"]
    HandlePlayerBreath_caller["HandlePlayerBreath"]
    HandlePlayerBreath_caller --> HandlePlayerBreath
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> HandlePlayerBreath
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    HandlePlayerBreath -->|"call"| GenerateDamageEvent_callee
    IsAlive_callee["IsAlive"]
    HandlePlayerBreath -->|"call"| IsAlive_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    HandlePlayerBreath -->|"call"| GetFatAndMuscleModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x6c3088` | No | Yes | GenerateDamageEvent |
| `IsAlive` | `CPed` | `0x326350` | `0x6c3094` | No | Yes | IsAlive |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c30ac` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947650` | — | — | DATA | No | Yes |
| `0x32cb4c` | CPlayerPed::HandlePlayerBreath | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e038` | — | — | INDIRECTION | No | Yes |
| `0x8e77b8` | — | — | DATA | No | Yes |
| `0x6c21b8` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerPed::HandlePlayerBreath | CPlayerPed | WRITE | Yes | Yes |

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
