# Function: `ReportCrimeNow`

> **Qualified Name:** `CWanted::ReportCrimeNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605bf8` |
| **Signature** | `void ReportCrimeNow(CWanted * this, eCrimeType CrimeType, CVector * Coors, bool bPoliceDontReallyCare)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x605bf8` .. `0x605d2b` |

## Function Metadata

**Comment:**

Wanted.cpp:784
DWARF DIE: abfe57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCrimeNow(CWanted * this, eCrimeType CrimeType, CVector * Coors, bool bPoliceDontReallyCare)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605bf8
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void ReportCrimeNow(CWanted * this, eCrimeType CrimeType, CVector * Coors, bool bPoliceDontReallyCare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * CALLEE: UpdateWantedLevel @ 0x60556c | CWanted
 * CALLEE: AddAudioEvent @ 0x32c9e0 | CAEPoliceScannerAudioEntity
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CWanted * | CWanted
 * TYPE: CVector * | CVector
 * TYPE: eCrimeType | eCrimeType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:784
   DWARF DIE: abfe57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCrimeNow(CWanted * this, eCrimeType CrimeType, CVector *
   Coors, bool bPoliceDontReallyCare) */

void __thiscall
CWanted::ReportCrimeNow
          (CWanted *this,eCrimeType CrimeType,CVector *Coors,bool bPoliceDontReallyCare)

{
  eWantedLevel eVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
                    /* Unresolved local var: eWantedLevel OldWantedLevel@[???]
                       Unresolved local var: float Multiplier@[???] */
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x49] == '\0') {
    eVar1 = this->m_WantedLevel;
    fVar4 = this->m_fMultiplier * 0.3;
    if (CDarkel::Status != 1) {
      fVar4 = this->m_fMultiplier;
    }
                    /* Begin: inline float Max(float v1, float v2) */
    bVar2 = CGangWars::GangWarFightingGoingOn();
    fVar5 = 0.0;
    if (!bVar2 && 0.0 <= fVar4) {
      fVar5 = fVar4;
    }
    bVar2 = CGangWars::GangWarFightingGoingOn();
    if (CrimeType - CRIME_HIT_PED < 0x15) {
      fVar4 = fVar5 * 0.333;
      if (!bPoliceDontReallyCare) {
        fVar4 = fVar5;
      }
      fVar5 = 0.0;
      if (!bVar2) {
        fVar5 = fVar4;
      }
      iVar3 = (int)((float)this->m_nWantedLevel +
                   *(float *)(&DAT_00852880 + (long)(int)(CrimeType - CRIME_HIT_PED) * 4) * fVar5);
      this->m_nWantedLevel = iVar3;
    }
    else {
      iVar3 = this->m_nWantedLevel;
    }
    if (iVar3 <= this->m_nWantedLevelBeforeParole) {
      iVar3 = this->m_nWantedLevelBeforeParole;
    }
    this->m_nWantedLevel = iVar3;
    UpdateWantedLevel(this);
    if ((int)eVar1 < (int)this->m_WantedLevel) {
      CAEPoliceScannerAudioEntity::AddAudioEvent
                (&this->m_PoliceScannerAudioEntity,0xa4,CrimeType,Coors);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605c2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76929, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x605c2c` | **CBRANCH** | `` | `(ram, 0x605d14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x605c3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x605c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x605c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x605c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x605c4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 7 | `0x605c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 8 | `0x605c54` | **CBRANCH** | `` | `(ram, 0x605c58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x605c54` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x605c54` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x605c58` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x605c58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 13 | `0x605c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 14 | `0x605c60` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x605c60` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x605c6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x605c6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x605c70` | **CBRANCH** | `` | `(ram, 0x605c74, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 19 | `0x605c70` | **BOOL_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x10000057, 1), (register, 0x100, 1)` | Boolean AND |
| 20 | `0x605c70` | **BOOL_NEGATE** | `(unique, 0x10000057, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x605c70` | **COPY** | `(unique, 0x100000cd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 22 | `0x605c70` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 23 | `0x605c74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 24 | `0x605c74` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x605c74` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x605c74` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x605c78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer subtraction |
| 28 | `0x605c7c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x15, 4)` | Unsigned integer less-than (<) |
| 29 | `0x605c80` | **CBRANCH** | `` | `(ram, 0x605cc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x605c94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 31 | `0x605c94` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x605c98` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x100000d5, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x605c98` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 34 | `0x605c98` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000005d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x605c98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 36 | `0x605c98` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x852880, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x605c98` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 38 | `0x605c98` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 39 | `0x605ca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 40 | `0x605ca4` | **CBRANCH** | `` | `(ram, 0x605ca8, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 41 | `0x605ca4` | **BOOL_NEGATE** | `(unique, 0x10000059, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 42 | `0x605ca4` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 43 | `0x605ca4` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 44 | `0x605ca8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x605cac` | **CBRANCH** | `` | `(ram, 0x605cb0, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 46 | `0x605cac` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x605cac` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 48 | `0x605cac` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 49 | `0x605cb0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 50 | `0x605cb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x605cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x605cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x605cb8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x605cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 55 | `0x605cbc` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x605cbc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x605cbc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x605cc0` | **BRANCH** | `` | `(ram, 0x605cc8, 1)` | Unconditional jump to target address |
| 59 | `0x605cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 60 | `0x605cc4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x605cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x605cc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x605cc8` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x605cc8` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x605cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x605cd4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 67 | `0x605cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x605cd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x605cd4` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 70 | `0x605cd4` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 71 | `0x605cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 72 | `0x605cd8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x605cd8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x605cd8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x605cdc` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x605cdc` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x605cdc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x605ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x605ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x605ce8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | Signed integer less-than (<) |
| 81 | `0x605ce8` | **CBRANCH** | `` | `(ram, 0x605d14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x605ce8` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 83 | `0x605ce8` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 84 | `0x605cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x605d10` | **CALL** | `` | `(ram, 0x32c9e0, 8), (unique, 0x23700, 8), (const, 0xa4, 4), (register...` | Direct function call |
| 86 | `0x605d10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x605d10` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x605d10` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |
| 89 | `0x605d10` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x605d10` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 91 | `0x605d14` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x605d14` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x605d28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x605d28` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |
| 95 | `0x605d28` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 67 | 877 | 810 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 263 | 406 | 143 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 366 | 758 | 392 |
| iVar3 | (unique, 0x100000ad, 4) | ? | — | 406 | 865 | 459 |
| iVar3 | (unique, 0x100000b1, 4) | ? | — | 406 | 866 | 460 |
| iVar3 | (register, 0x4040, 4) | ? | — | 257 | 865 | 608 |
| iVar3 | (register, 0x4040, 4) | ? | — | 237 | 758 | 521 |
| bVar2 | (register, 0x4000, 1) | ? | — | 112 | 829 | 717 |
| bVar2 | (register, 0x4000, 1) | ? | — | 142 | 832 | 690 |
| fVar5 | (unique, 0x100000b5, 4) | ? | — | 569 | 867 | 298 |
| fVar5 | (unique, 0x100000b9, 4) | ? | — | 569 | 868 | 299 |
| fVar5 | (unique, 0x100000cd, 4) | ? | — | 751 | 873 | 122 |
| fVar5 | (unique, 0x100000d1, 4) | ? | — | 751 | 874 | 123 |
| fVar5 | (register, 0x5000, 4) | ? | — | 235 | 569 | 334 |
| fVar5 | (register, 0x5120, 4) | ? | — | 192 | 870 | 678 |
| fVar4 | (unique, 0x100000bd, 4) | ? | — | 571 | 869 | 298 |
| fVar4 | (unique, 0x100000c1, 4) | ? | — | 571 | 870 | 299 |
| fVar4 | (unique, 0x100000c5, 4) | ? | — | 739 | 871 | 132 |
| fVar4 | (unique, 0x100000c9, 4) | ? | — | 739 | 872 | 133 |
| fVar4 | (register, 0x5000, 4) | ? | — | 571 | 868 | 297 |
| fVar4 | (register, 0x5120, 4) | ? | — | 739 | 874 | 135 |
| this | (register, 0x4000, 8) | ? | — | 265 | 864 | 599 |
| Coors | (register, 0x4010, 8) | ? | — | 326 | 326 | 0 |
| CrimeType | (register, 0x4008, 4) | ? | — | 143 | 326 | 183 |
| bPoliceDontReallyCare | (register, 0x4018, 1) | ? | — | 831 | 831 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |
| Coors | CVector * | 1 |
| CrimeType | eCrimeType | 1 |
| bPoliceDontReallyCare | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x605cd4 | STORE@0x605cd8 |
| iVar3 | (register, 0x4040, 4) | 0x605cc8 | INT_SLESSEQUAL@0x605cd4, COPY@0x605cd4 |
| fVar5 | (register, 0x5000, 4) | 0x605cb0 | FLOAT_MULT@0x605cb4 |
| fVar5 | (register, 0x5120, 4) | 0x605c74 | FLOAT_MULT@0x605ca0, COPY@0x605ca4 |
| fVar4 | (register, 0x5000, 4) | 0x605ca8 | COPY@0x605cac |
| fVar4 | (register, 0x5120, 4) | 0x605c58 | FLOAT_LESSEQUAL@0x605c58, COPY@0x605c70 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 60

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605bf8 | — |
| block_1 | BlockNode | B1 | 0x605c30 | — |
| block_2 | BlockNode | B2 | 0x605c54 | — |
| block_3 | BlockNode | B3 | 0x605c58 | — |
| block_4 | BlockNode | B4 | 0x605c70 | — |
| block_5 | BlockNode | B5 | 0x605c74 | — |
| block_6 | BlockNode | B6 | 0x605cc4 | — |
| block_7 | BlockNode | B7 | 0x605c84 | — |
| block_8 | BlockNode | B8 | 0x605ca4 | — |
| block_9 | BlockNode | B9 | 0x605ca8 | — |
| block_10 | BlockNode | B10 | 0x605cac | — |
| block_11 | BlockNode | B11 | 0x605cb0 | — |
| block_12 | BlockNode | B12 | 0x605cc8 | — |
| block_13 | BlockNode | B13 | 0x605cd4 | — |
| block_14 | BlockNode | B14 | 0x605cd4 | — |
| block_15 | BlockNode | B15 | 0x605cec | — |
| block_16 | BlockNode | B16 | 0x605d14 | — |
| stmt_0 | StmtNode | assignment | 0x605c2c | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76929, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x605c2c | 1 |
| expr_3 | ExprNode | None (ram, 0x605d14, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x605c3c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x605c3c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | load | 0x605c48 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x605c48 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x605c4c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x605c50 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x605c54 | 8 |
| expr_17 | ExprNode | None (ram, 0x605c58, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x605c54 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x605c54 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c9, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x605c58 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (unique, 0x100000c5, 4), (unique, 0x100000c9, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x605c58 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5120, 4) | — | — |
| stmt_26 | StmtNode | call | 0x605c60 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x605c60 | 14 |
| expr_29 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x70, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x605c60 | 15 |
| expr_31 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x70, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x605c6c | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x605c6c | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x605c70 | 18 |
| expr_37 | ExprNode | None (ram, 0x605c74, 1), (unique, 0x10000056, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x605c70 | 19 |
| expr_39 | ExprNode | (unique, 0x10000056, 1) (unique, 0x10000057, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x605c70 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x605c70 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cd, 4) (register, 0x5100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x605c70 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 4) (register, 0x5120, 4) | — | — |
| stmt_46 | StmtNode | call | 0x605c74 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x605c74 | 24 |
| expr_49 | ExprNode | (register, 0x5120, 4) (unique, 0x100000cd, 4), (unique, 0x100000d1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x605c74 | 25 |
| expr_51 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x8e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x605c74 | 26 |
| expr_53 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x8e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x605c78 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x605c7c | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x15, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x605c80 | 29 |
| expr_59 | ExprNode | None (ram, 0x605cc4, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | load | 0x605c94 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x605c94 | 31 |
| expr_63 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x605c98 | 32 |
| expr_65 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x100000d5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x605c98 | 33 |
| expr_67 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x605c98 | 34 |
| expr_69 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000005d, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_70 | StmtNode | load | 0x605c98 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x605c98 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x852880, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x605c98 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d5, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x605c98 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x605ca0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x3eaa7efa, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x605ca4 | 40 |
| expr_81 | ExprNode | None (ram, 0x605ca8, 1), (unique, 0x10000059, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x605ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000059, 1) (register, 0x4018, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x605ca4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bd, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x605ca4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c1, 4) (register, 0x5120, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x605ca8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bd, 4), (unique, 0x100000c1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x605cac | 45 |
| expr_91 | ExprNode | None (ram, 0x605cb0, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x605cac | 46 |
| expr_93 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x605cac | 47 |
| expr_95 | ExprNode | (unique, 0x100000b5, 4) (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x605cac | 48 |
| expr_97 | ExprNode | (unique, 0x100000b9, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x605cb0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x605cb0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b5, 4), (unique, 0x100000b9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x605cb4 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x605cb4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x605cb8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x605cbc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x605cbc | 55 |
| expr_111 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xf0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x605cbc | 56 |
| expr_113 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xf0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x605cbc | 57 |
| expr_115 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x605cc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x605cc8, 1) | — | — |
| stmt_118 | StmtNode | load | 0x605cc4 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x605cc4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x605cc8 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x605cc8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x605cc8 | 63 |
| expr_127 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x605cc8 | 64 |
| expr_129 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x605cc8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x605cd4 | 66 |
| expr_133 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x605cd4 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x605cd4 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ad, 4), (unique, 0x100000b1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x605cd4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000ad, 4) (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x605cd4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000b1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | store | 0x605cd8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x605cd8 | 72 |
| expr_145 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x107, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x605cd8 | 73 |
| expr_147 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x107, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x605cd8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x605cdc | 75 |
| expr_151 | ExprNode | None (ram, 0x60556c, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x605cdc | 76 |
| expr_153 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x109, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x605cdc | 77 |
| expr_155 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x109, 4) | — | — |
| stmt_156 | StmtNode | load | 0x605ce0 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x605ce0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x605ce8 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000e1, 4), (unique, 0x100000e5, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x605ce8 | 81 |
| expr_163 | ExprNode | None (ram, 0x605d14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x605ce8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x605ce8 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x605cec | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_170 | StmtNode | call | 0x605d10 | 85 |
| expr_171 | ExprNode | None (ram, 0x32c9e0, 8), (unique, 0x23700, 8), (const, 0xa4, 4), (register, 0... | — | — |
| stmt_172 | StmtNode | return | 0x605d10 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x605d10 | 87 |
| expr_175 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x146, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x605d10 | 88 |
| expr_177 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x605d10 | 89 |
| expr_179 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x146, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x605d10 | 90 |
| expr_181 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x605d14 | 91 |
| expr_183 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x605d14 | 92 |
| expr_185 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_186 | StmtNode | return | 0x605d28 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x605d28 | 94 |
| expr_189 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x605d28 | 95 |
| expr_191 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605c2c | (unique, 0x31300, 1) = int_equal((ram, 0xa76929, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76929, 1), (const, 0x0, 1) | inferred |
| 1 | 0x605c2c | if ((unique, 0x31300, 1)) goto (ram, 0x605d14, 1) |  | (ram, 0x605d14, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x605c3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x605c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x605c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x605c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x605c4c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 7 | 0x605c50 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 8 | 0x605c54 | if ((register, 0x108, 1)) goto (ram, 0x605c58, 1) |  | (ram, 0x605c58, 1), (register, 0x108, 1) | inferred |
| 9 | 0x605c54 | (unique, 0x100000c5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000c5, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x605c54 | (unique, 0x100000c9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c9, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x605c58 | (register, 0x5120, 4) = phi((unique, 0x100000c5, 4), (unique, 0x100000c9, 4)) | (register, 0x5120, 4) | (unique, 0x100000c5, 4), (unique, 0x100000c9, 4) | inferred |
| 12 | 0x605c58 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 13 | 0x605c60 | (register, 0x4000, 1) = (ram, 0x31b1a0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1a0, 8) | inferred |
| 14 | 0x605c60 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x70, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x70, 4) | inferred |
| 15 | 0x605c60 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x70, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x70, 4) | inferred |
| 16 | 0x605c6c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x605c6c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x605c70 | if ((unique, 0x10000056, 1)) goto (ram, 0x605c74, 1) |  | (ram, 0x605c74, 1), (unique, 0x10000056, 1) | inferred |
| 19 | 0x605c70 | (unique, 0x10000056, 1) = bool_and((unique, 0x10000057, 1), (register, 0x100, 1)) | (unique, 0x10000056, 1) | (unique, 0x10000057, 1), (register, 0x100, 1) | inferred |
| 20 | 0x605c70 | (unique, 0x10000057, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000057, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x605c70 | (unique, 0x100000cd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000cd, 4) | (register, 0x5100, 4) | inferred |
| 22 | 0x605c70 | (unique, 0x100000d1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000d1, 4) | (register, 0x5120, 4) | inferred |
| 23 | 0x605c74 | (register, 0x4000, 1) = (ram, 0x31b1a0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1a0, 8) | inferred |
| 24 | 0x605c74 | (register, 0x5120, 4) = phi((unique, 0x100000cd, 4), (unique, 0x100000d1, 4)) | (register, 0x5120, 4) | (unique, 0x100000cd, 4), (unique, 0x100000d1, 4) | inferred |
| 25 | 0x605c74 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x8e, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x8e, 4) | inferred |
| 26 | 0x605c74 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x8e, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x8e, 4) | inferred |
| 27 | 0x605c78 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | exact |
| 28 | 0x605c7c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x15, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x15, 4) | inferred |
| 29 | 0x605c80 | if ((register, 0x105, 1)) goto (ram, 0x605cc4, 1) |  | (ram, 0x605cc4, 1), (register, 0x105, 1) | inferred |
| 30 | 0x605c94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 31 | 0x605c94 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x605c98 | (unique, 0x1a3900, 8) = int_sext((unique, 0x100000d5, 4)) | (unique, 0x1a3900, 8) | (unique, 0x100000d5, 4) | inferred |
| 33 | 0x605c98 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 34 | 0x605c98 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000005d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 35 | 0x605c98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 36 | 0x605c98 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x852880, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x852880, 8) | inferred |
| 37 | 0x605c98 | (unique, 0x100000d5, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000d5, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x605c98 | (unique, 0x100000d9, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1a5600, 8) | inferred |
| 39 | 0x605ca0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x3eaa7efa, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3eaa7efa, 4) | inferred |
| 40 | 0x605ca4 | if ((unique, 0x10000059, 1)) goto (ram, 0x605ca8, 1) |  | (ram, 0x605ca8, 1), (unique, 0x10000059, 1) | inferred |
| 41 | 0x605ca4 | (unique, 0x10000059, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x10000059, 1) | (register, 0x4018, 1) | inferred |
| 42 | 0x605ca4 | (unique, 0x100000bd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000bd, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x605ca4 | (unique, 0x100000c1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000c1, 4) | (register, 0x5120, 4) | inferred |
| 44 | 0x605ca8 | (register, 0x5000, 4) = phi((unique, 0x100000bd, 4), (unique, 0x100000c1, 4)) | (register, 0x5000, 4) | (unique, 0x100000bd, 4), (unique, 0x100000c1, 4) | inferred |
| 45 | 0x605cac | if ((unique, 0x1000005a, 1)) goto (ram, 0x605cb0, 1) |  | (ram, 0x605cb0, 1), (unique, 0x1000005a, 1) | inferred |
| 46 | 0x605cac | (unique, 0x1000005a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005a, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x605cac | (unique, 0x100000b5, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000b5, 4) | (register, 0x5100, 4) | inferred |
| 48 | 0x605cac | (unique, 0x100000b9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b9, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x605cb0 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x605cb0 | (register, 0x5000, 4) = phi((unique, 0x100000b5, 4), (unique, 0x100000b9, 4)) | (register, 0x5000, 4) | (unique, 0x100000b5, 4), (unique, 0x100000b9, 4) | inferred |
| 51 | 0x605cb4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x605cb4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x605cb8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x605cbc | *((unique, 0x1000007d, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (register, 0x4040, 4) | exact |
| 55 | 0x605cbc | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xf0, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xf0, 4) | inferred |
| 56 | 0x605cbc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xf0, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xf0, 4) | inferred |
| 57 | 0x605cbc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x605cc0 | branch((ram, 0x605cc8, 1)) |  | (ram, 0x605cc8, 1) | inferred |
| 59 | 0x605cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 60 | 0x605cc4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x605cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x605cc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x605cc8 | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 64 | 0x605cc8 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 65 | 0x605cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 66 | 0x605cd4 | (unique, 0x4100, 1) = int_slessequal((register, 0x4040, 4), (unique, 0x48f00, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x605cd4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 68 | 0x605cd4 | (unique, 0x3b200, 4) = phi((unique, 0x100000ad, 4), (unique, 0x100000b1, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ad, 4), (unique, 0x100000b1, 4) | inferred |
| 69 | 0x605cd4 | (unique, 0x100000ad, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000ad, 4) | (register, 0x4040, 4) | inferred |
| 70 | 0x605cd4 | (unique, 0x100000b1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000b1, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x605cd8 | *((unique, 0x10000095, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x3b200, 4) | exact |
| 72 | 0x605cd8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x107, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x107, 4) | inferred |
| 73 | 0x605cd8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x107, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x107, 4) | inferred |
| 74 | 0x605cd8 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x605cdc | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x605cdc | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x109, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x109, 4) | inferred |
| 77 | 0x605cdc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x109, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x109, 4) | inferred |
| 78 | 0x605ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x605ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 80 | 0x605ce8 | (unique, 0x2b00, 1) = int_sless((unique, 0x100000e1, 4), (unique, 0x100000e5, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000e1, 4), (unique, 0x100000e5, 4) | inferred |
| 81 | 0x605ce8 | if ((unique, 0x2b00, 1)) goto (ram, 0x605d14, 1) |  | (ram, 0x605d14, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x605ce8 | (unique, 0x100000e1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e1, 4) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x605ce8 | (unique, 0x100000e5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e5, 4) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x605cec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 85 | 0x605d10 | (ram, 0x32c9e0, 8)((unique, 0x23700, 8), (const, 0xa4, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x32c9e0, 8), (unique, 0x23700, 8), (const, 0xa4, 4), (regist... | inferred |
| 86 | 0x605d10 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x605d10 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x146, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x146, 4) | inferred |
| 88 | 0x605d10 | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |
| 89 | 0x605d10 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x146, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x146, 4) | inferred |
| 90 | 0x605d10 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 91 | 0x605d14 | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 92 | 0x605d14 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 93 | 0x605d28 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x605d28 | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |
| 95 | 0x605d28 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x605bf8\n0x605c2c"]
    BB1["Block 1\n0x605c30\n0x605c54"]
    BB2["Block 2\n0x605c54\n0x605c54"]
    BB3["Block 3\n0x605c58\n0x605c70"]
    BB4["Block 4\n0x605c70\n0x605c70"]
    BB5["Block 5\n0x605c74\n0x605c80"]
    BB6["Block 6\n0x605cc4\n0x605cc4"]
    BB7["Block 7\n0x605c84\n0x605ca4"]
    BB8["Block 8\n0x605ca4\n0x605ca4"]
    BB9["Block 9\n0x605ca8\n0x605cac"]
    BB10["Block 10\n0x605cac\n0x605cac"]
    BB11["Block 11\n0x605cb0\n0x605cc0"]
    BB12["Block 12\n0x605cc8\n0x605cd4"]
    BB13["Block 13\n0x605cd4\n0x605cd4"]
    BB14["Block 14\n0x605cd4\n0x605ce8"]
    BB15["Block 15\n0x605cec\n0x605d10"]
    BB16["Block 16\n0x605d14\n0x605d28"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605bf8 | 0x605c2c | 0 | 2 |
| 1 | 0x605c30 | 0x605c54 | 1 | 2 |
| 2 | 0x605c54 | 0x605c54 | 1 | 1 |
| 3 | 0x605c58 | 0x605c70 | 2 | 2 |
| 4 | 0x605c70 | 0x605c70 | 1 | 1 |
| 5 | 0x605c74 | 0x605c80 | 2 | 2 |
| 6 | 0x605cc4 | 0x605cc4 | 1 | 1 |
| 7 | 0x605c84 | 0x605ca4 | 1 | 2 |
| 8 | 0x605ca4 | 0x605ca4 | 1 | 1 |
| 9 | 0x605ca8 | 0x605cac | 2 | 2 |
| 10 | 0x605cac | 0x605cac | 1 | 1 |
| 11 | 0x605cb0 | 0x605cc0 | 2 | 1 |
| 12 | 0x605cc8 | 0x605cd4 | 2 | 2 |
| 13 | 0x605cd4 | 0x605cd4 | 1 | 1 |
| 14 | 0x605cd4 | 0x605ce8 | 2 | 2 |
| 15 | 0x605cec | 0x605d10 | 1 | 0 |
| 16 | 0x605d14 | 0x605d28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x605bf8\n0x605c2f"]
    BB1["Block 1\n0x605c30\n0x605c83"]
    BB2["Block 2\n0x605c84\n0x605cc3"]
    BB3["Block 3\n0x605cc4\n0x605cc7"]
    BB4["Block 4\n0x605cc8\n0x605ceb"]
    BB5["Block 5\n0x605cec\n0x605d13"]
    BB6["Block 6\n0x605d14\n0x605d2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605bf8 | 0x605c2f | 14 |
| 1 | 0x605c30 | 0x605c83 | 21 |
| 2 | 0x605c84 | 0x605cc3 | 16 |
| 3 | 0x605cc4 | 0x605cc7 | 1 |
| 4 | 0x605cc8 | 0x605ceb | 9 |
| 5 | 0x605cec | 0x605d13 | 10 |
| 6 | 0x605d14 | 0x605d2b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |
| parameter | Coors | CVector * |
| parameter | CrimeType | eCrimeType |
| parameter | bPoliceDontReallyCare | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b1a0, 8) |
| call_arg | callee: (ram, 0x31b1a0, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| call_arg | callee: (ram, 0x60556c, 8) |
| call_arg | callee: (ram, 0x32c9e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCrimeNow["ReportCrimeNow"]
    RegisterCrime_Immediately_caller["RegisterCrime_Immediately"]
    RegisterCrime_Immediately_caller --> ReportCrimeNow
    UpdateCrimesQ_caller["UpdateCrimesQ"]
    UpdateCrimesQ_caller --> ReportCrimeNow
    Update_caller["Update"]
    Update_caller --> ReportCrimeNow
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    ReportCrimeNow -->|"call"| GangWarFightingGoingOn_callee
    GangWarFightingGoingOn_callee["GangWarFightingGoingOn"]
    ReportCrimeNow -->|"call"| GangWarFightingGoingOn_callee
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    ReportCrimeNow -->|"call"| UpdateWantedLevel_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ReportCrimeNow -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCrime_Immediately` | `CWanted` | `0x605b90` |
| `UpdateCrimesQ` | `CWanted` | `0x605720` |
| `Update` | `CWanted` | `0x604f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` | `0x605c60` | No | Yes | GangWarFightingGoingOn |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` | `0x605c74` | No | Yes | GangWarFightingGoingOn |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x605cdc` | No | No |  |
| `AddAudioEvent` | `CAEPoliceScannerAudioEntity` | `0x32c9e0` | `0x605d10` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879af0` | — | — | INDIRECTION | No | Yes |
| `0x8d4ca0` | — | — | DATA | No | Yes |
| `0x60510c` | CWanted::Update | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605788` | CWanted::UpdateCrimesQ | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605bf4` | CWanted::RegisterCrime_Immediately | CWanted | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWanted::ReportCrimeNow | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

