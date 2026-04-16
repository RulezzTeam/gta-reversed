# Function: `PickGangToCreateMembersOf`

> **Qualified Name:** `CPopCycle::PickGangToCreateMembersOf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca528` |
| **Signature** | `ePedType PickGangToCreateMembersOf(void)` |
| **Return Type** | `ePedType` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x6ca528` .. `0x6ca75b` |

## Function Metadata

**Comment:**

PopCycle.cpp:569
DWARF DIE: e25448
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ca528
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: ePedType PickGangToCreateMembersOf(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: ePedType | ePedType
 * TYPE: uint | uint
 */

/* PopCycle.cpp:569
   DWARF DIE: e25448
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ePedType CPopCycle::PickGangToCreateMembersOf(void)

{
  ePedType eVar1;
  uint uVar2;
  ePedType eVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: float TotalGangStrength@[???]
                       Unresolved local var: Int32 GangWithHighestDeficit@[???]
                       Unresolved local var: float HighestDeficit@[???]
                       Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x33] != '\0') {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    return (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 8.0) + PEDTYPE_GANG1;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 Gang@[???] */
  fVar4 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[0]);
  fVar14 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[1]);
  fVar13 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[2]);
  fVar12 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[3]);
  fVar11 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[4]);
  fVar10 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[5]);
  fVar9 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[6]);
  fVar8 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[7]);
  fVar7 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[8]);
  fVar5 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[9]);
  fVar6 = fVar4 + fVar14 + fVar13 + fVar12 + fVar11 + fVar10 + fVar9 + fVar8 + fVar7 + fVar5;
  if (0.0 < fVar6) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: Int32 Gang@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float PercWeShouldHave@[???]
                       Unresolved local var: float PercWeHave@[???]
                       Unresolved local var: float Deficit@[???] */
    fVar4 = fVar4 / fVar6 - (float)CPopulation::ms_nNumGang[0] / m_NumGangs_Peds;
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    fVar14 = fVar14 / fVar6 - (float)CPopulation::ms_nNumGang[1] / m_NumGangs_Peds;
    fVar13 = fVar13 / fVar6 - (float)CPopulation::ms_nNumGang[2] / m_NumGangs_Peds;
    eVar3 = PEDTYPE_GANG2;
    if (fVar14 <= fVar4) {
      eVar3 = PEDTYPE_GANG1;
    }
    fVar4 = fVar12 / fVar6 - (float)CPopulation::ms_nNumGang[3] / m_NumGangs_Peds;
    eVar1 = PEDTYPE_GANG3;
    if (fVar13 <= fVar14) {
      eVar1 = eVar3;
    }
    fVar11 = fVar11 / fVar6 - (float)CPopulation::ms_nNumGang[4] / m_NumGangs_Peds;
    eVar3 = PEDTYPE_GANG4;
    if (fVar4 <= fVar13) {
      eVar3 = eVar1;
    }
    fVar10 = fVar10 / fVar6 - (float)CPopulation::ms_nNumGang[5] / m_NumGangs_Peds;
    eVar1 = PEDTYPE_GANG5;
    if (fVar11 <= fVar4) {
      eVar1 = eVar3;
    }
    fVar4 = fVar9 / fVar6 - (float)CPopulation::ms_nNumGang[6] / m_NumGangs_Peds;
    eVar3 = PEDTYPE_GANG6;
    if (fVar10 <= fVar11) {
      eVar3 = eVar1;
    }
    fVar8 = fVar8 / fVar6 - (float)CPopulation::ms_nNumGang[7] / m_NumGangs_Peds;
    eVar1 = PEDTYPE_GANG7;
    if (fVar4 <= fVar10) {
      eVar1 = eVar3;
    }
    fVar7 = fVar7 / fVar6 - (float)CPopulation::ms_nNumGang[8] / m_NumGangs_Peds;
    eVar3 = PEDTYPE_GANG8;
    if (fVar8 <= fVar4) {
      eVar3 = eVar1;
    }
    eVar1 = PEDTYPE_GANG9;
    if (fVar7 <= fVar8) {
      eVar1 = eVar3;
      fVar7 = fVar8;
    }
    eVar3 = PEDTYPE_GANG10;
    if (fVar5 / fVar6 - (float)CPopulation::ms_nNumGang[9] / m_NumGangs_Peds <= fVar7) {
      eVar3 = eVar1;
    }
    return eVar3;
  }
  return PEDTYPE_PLAYER1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x6ca534` | **CBRANCH** | `` | `(ram, 0x6ca568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ca540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x6ca540` | **INDIRECT** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6ca540` | **INDIRECT** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6ca54c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 17 | `0x6ca550` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 18 | `0x6ca554` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 19 | `0x6ca558` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 20 | `0x6ca558` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 21 | `0x6ca55c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer addition |
| 22 | `0x6ca564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x6ca564` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 24 | `0x6ca564` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 25 | `0x6ca564` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 26 | `0x6ca564` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 27 | `0x6ca564` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 28 | `0x6ca564` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 29 | `0x6ca564` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 30 | `0x6ca564` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 31 | `0x6ca564` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 32 | `0x6ca564` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 33 | `0x6ca564` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 34 | `0x6ca564` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 35 | `0x6ca564` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 36 | `0x6ca564` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 37 | `0x6ca574` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 38 | `0x6ca574` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x6ca574` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ca578` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x6ca578` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6ca578` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ca578` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ca57c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6ca57c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6ca57c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ca57c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6ca580` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x6ca580` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6ca580` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ca580` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6ca584` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6ca584` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6ca584` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ca584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6ca588` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6ca588` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6ca588` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ca588` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6ca58c` | **CALLOTHER** | `(unique, 0x100001bc, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x6ca58c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| 62 | `0x6ca590` | **CALLOTHER** | `(unique, 0x100001c0, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x6ca590` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| 64 | `0x6ca594` | **LOAD** | `(register, 0x5260, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x6ca594` | **INT_ZEXT** | `(register, 0x5260, 4)` | `(register, 0x5260, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x6ca594` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ca594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ca598` | **CALLOTHER** | `(unique, 0x100001c4, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x6ca598` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| 70 | `0x6ca59c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point addition |
| 71 | `0x6ca5a0` | **LOAD** | `(register, 0x5280, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x6ca5a0` | **INT_ZEXT** | `(register, 0x5280, 4)` | `(register, 0x5280, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x6ca5a0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ca5a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ca5a4` | **CALLOTHER** | `(unique, 0x100001c8, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x6ca5a4` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| 77 | `0x6ca5a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point addition |
| 78 | `0x6ca5ac` | **LOAD** | `(register, 0x52a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6ca5ac` | **INT_ZEXT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6ca5ac` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ca5ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6ca5b0` | **CALLOTHER** | `(unique, 0x100001cc, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x6ca5b0` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| 84 | `0x6ca5b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 85 | `0x6ca5b8` | **LOAD** | `(register, 0x52c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x6ca5b8` | **INT_ZEXT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x6ca5b8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ca5b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015d, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6ca5bc` | **CALLOTHER** | `(unique, 0x100001d0, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x6ca5bc` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| 91 | `0x6ca5c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 92 | `0x6ca5c4` | **CALLOTHER** | `(unique, 0x100001d4, 4)` | `(const, 0x10a, 4), (register, 0x5260, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x6ca5c4` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| 94 | `0x6ca5c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 95 | `0x6ca5cc` | **CALLOTHER** | `(unique, 0x100001d8, 4)` | `(const, 0x10a, 4), (register, 0x5280, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x6ca5cc` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| 97 | `0x6ca5d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 98 | `0x6ca5d4` | **CALLOTHER** | `(unique, 0x100001dc, 4)` | `(const, 0x10a, 4), (register, 0x52a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x6ca5d4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| 100 | `0x6ca5d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 101 | `0x6ca5dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 102 | `0x6ca5e0` | **CALLOTHER** | `(unique, 0x100001e0, 4)` | `(const, 0x10a, 4), (register, 0x52c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x6ca5e0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 104 | `0x6ca5e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 105 | `0x6ca5ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 106 | `0x6ca5ec` | **CBRANCH** | `` | `(ram, 0x6ca754, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6ca600` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 108 | `0x6ca604` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point division |
| 109 | `0x6ca608` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point division |
| 110 | `0x6ca610` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point division |
| 111 | `0x6ca614` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point division |
| 112 | `0x6ca618` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point division |
| 113 | `0x6ca61c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point division |
| 114 | `0x6ca620` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 115 | `0x6ca624` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 116 | `0x6ca628` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 117 | `0x6ca634` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(ram, 0xd90a70, 4)` | P-code operation |
| 118 | `0x6ca63c` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 119 | `0x6ca644` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(ram, 0xd90a74, 4)` | P-code operation |
| 120 | `0x6ca648` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 121 | `0x6ca64c` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 122 | `0x6ca650` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 123 | `0x6ca650` | **CBRANCH** | `` | `(ram, 0x6ca654, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6ca650` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x6ca654` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(ram, 0xd90a78, 4)` | P-code operation |
| 126 | `0x6ca654` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6ca658` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 128 | `0x6ca65c` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 129 | `0x6ca674` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 130 | `0x6ca67c` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(ram, 0xd90a7c, 4)` | P-code operation |
| 131 | `0x6ca680` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x6ca680` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6ca680` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 134 | `0x6ca680` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6ca680` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 136 | `0x6ca688` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 137 | `0x6ca690` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(ram, 0xd90a80, 4)` | P-code operation |
| 138 | `0x6ca698` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 139 | `0x6ca69c` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 140 | `0x6ca6a0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 141 | `0x6ca6a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6ca6a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6ca6a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 144 | `0x6ca6a0` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 145 | `0x6ca6a0` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 146 | `0x6ca6ac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 147 | `0x6ca6b4` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd90a84, 4)` | P-code operation |
| 148 | `0x6ca6b8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 149 | `0x6ca6b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6ca6b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6ca6b8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 152 | `0x6ca6b8` | **COPY** | `(unique, 0x100001a4, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 153 | `0x6ca6b8` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 154 | `0x6ca6c0` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 155 | `0x6ca6c8` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd90a88, 4)` | P-code operation |
| 156 | `0x6ca6d0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 157 | `0x6ca6d4` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 158 | `0x6ca6d8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 159 | `0x6ca6d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6ca6d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6ca6d8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 162 | `0x6ca6d8` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 163 | `0x6ca6d8` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 164 | `0x6ca6dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 165 | `0x6ca6e4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 166 | `0x6ca6ec` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd90a8c, 4)` | P-code operation |
| 167 | `0x6ca6f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 168 | `0x6ca6f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6ca6f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6ca6f0` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 171 | `0x6ca6f0` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 172 | `0x6ca6f8` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 173 | `0x6ca700` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd90a90, 4)` | P-code operation |
| 174 | `0x6ca708` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 175 | `0x6ca70c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd90a94, 4)` | P-code operation |
| 176 | `0x6ca710` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 177 | `0x6ca714` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 178 | `0x6ca714` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6ca714` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018c, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6ca714` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 181 | `0x6ca714` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 182 | `0x6ca714` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 183 | `0x6ca718` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 184 | `0x6ca720` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (ram, 0xd90a34, 4)` | Floating-point division |
| 185 | `0x6ca724` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 186 | `0x6ca72c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 187 | `0x6ca72c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6ca72c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6ca72c` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 190 | `0x6ca72c` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 191 | `0x6ca730` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 192 | `0x6ca734` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 193 | `0x6ca738` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 194 | `0x6ca738` | **CBRANCH** | `` | `(ram, 0x6ca73c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x6ca738` | **COPY** | `(unique, 0x1000017c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 196 | `0x6ca738` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 197 | `0x6ca740` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6ca740` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(unique, 0x100001b4, 4), (unique, 0x100001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6ca740` | **COPY** | `(unique, 0x10000180, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 200 | `0x6ca740` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 201 | `0x6ca74c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (unique, 0x1000016e, 4)` | Floating-point less-than-or-equal |
| 202 | `0x6ca74c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6ca74c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6ca74c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 205 | `0x6ca74c` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 206 | `0x6ca74c` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 207 | `0x6ca750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 208 | `0x6ca750` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 209 | `0x6ca750` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 210 | `0x6ca750` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 211 | `0x6ca750` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 212 | `0x6ca750` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 213 | `0x6ca750` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 214 | `0x6ca750` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 215 | `0x6ca750` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 216 | `0x6ca750` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 217 | `0x6ca750` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 218 | `0x6ca750` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 219 | `0x6ca750` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 220 | `0x6ca750` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 221 | `0x6ca750` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |
| 222 | `0x6ca758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 223 | `0x6ca758` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 224 | `0x6ca758` | **COPY** | `(ram, 0xa76913, 1)` | `(ram, 0xa76913, 1)` | Direct copy/assignment of a value |
| 225 | `0x6ca758` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 226 | `0x6ca758` | **COPY** | `(ram, 0xd90a34, 4)` | `(ram, 0xd90a34, 4)` | Direct copy/assignment of a value |
| 227 | `0x6ca758` | **COPY** | `(ram, 0xd90a70, 4)` | `(ram, 0xd90a70, 4)` | Direct copy/assignment of a value |
| 228 | `0x6ca758` | **COPY** | `(ram, 0xd90a74, 4)` | `(ram, 0xd90a74, 4)` | Direct copy/assignment of a value |
| 229 | `0x6ca758` | **COPY** | `(ram, 0xd90a78, 4)` | `(ram, 0xd90a78, 4)` | Direct copy/assignment of a value |
| 230 | `0x6ca758` | **COPY** | `(ram, 0xd90a7c, 4)` | `(ram, 0xd90a7c, 4)` | Direct copy/assignment of a value |
| 231 | `0x6ca758` | **COPY** | `(ram, 0xd90a80, 4)` | `(ram, 0xd90a80, 4)` | Direct copy/assignment of a value |
| 232 | `0x6ca758` | **COPY** | `(ram, 0xd90a84, 4)` | `(ram, 0xd90a84, 4)` | Direct copy/assignment of a value |
| 233 | `0x6ca758` | **COPY** | `(ram, 0xd90a88, 4)` | `(ram, 0xd90a88, 4)` | Direct copy/assignment of a value |
| 234 | `0x6ca758` | **COPY** | `(ram, 0xd90a8c, 4)` | `(ram, 0xd90a8c, 4)` | Direct copy/assignment of a value |
| 235 | `0x6ca758` | **COPY** | `(ram, 0xd90a90, 4)` | `(ram, 0xd90a90, 4)` | Direct copy/assignment of a value |
| 236 | `0x6ca758` | **COPY** | `(ram, 0xd90a94, 4)` | `(ram, 0xd90a94, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x50e0, 4) | ? | — | 142 | 1359 | 1217 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 482 | 602 | 120 |
| fVar12 | (register, 0x5200, 4) | ? | — | 130 | 1358 | 1228 |
| fVar13 | (register, 0x5220, 4) | ? | — | 118 | 1357 | 1239 |
| fVar13 | (register, 0x5220, 4) | ? | — | 388 | 506 | 118 |
| fVar14 | (register, 0x5240, 4) | ? | — | 106 | 1356 | 1250 |
| fVar14 | (register, 0x5240, 4) | ? | — | 338 | 464 | 126 |
| fVar7 | (unique, 0x1000016e, 4) | ? | — | 762 | 1334 | 572 |
| fVar7 | (unique, 0x100001b4, 4) | ? | — | 1334 | 1353 | 19 |
| fVar7 | (unique, 0x100001b8, 4) | ? | — | 1334 | 1354 | 20 |
| fVar7 | (register, 0x5060, 4) | ? | — | 165 | 1363 | 1198 |
| fVar7 | (register, 0x5060, 4) | ? | — | 684 | 1353 | 669 |
| fVar8 | (register, 0x5080, 4) | ? | — | 160 | 1362 | 1202 |
| fVar8 | (register, 0x5080, 4) | ? | — | 642 | 1354 | 712 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 154 | 1361 | 1207 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 148 | 1360 | 1212 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 546 | 659 | 113 |
| eVar3 | (unique, 0x3b200, 4) | ? | — | 784 | 1352 | 568 |
| eVar3 | (unique, 0x3b200, 4) | ? | — | 415 | 784 | 369 |
| eVar3 | (unique, 0x3b200, 4) | ? | — | 782 | 1348 | 566 |
| eVar3 | (unique, 0x3b200, 4) | ? | — | 780 | 1344 | 564 |
| eVar3 | (unique, 0x3b200, 4) | ? | — | 778 | 1340 | 562 |
| eVar3 | (unique, 0x3b200, 4) | ? | — | 776 | 836 | 60 |
| eVar3 | (unique, 0x10000174, 4) | ? | — | 776 | 1337 | 561 |
| eVar3 | (unique, 0x10000178, 4) | ? | — | 776 | 1338 | 562 |
| eVar3 | (unique, 0x10000184, 4) | ? | — | 778 | 1341 | 563 |
| eVar3 | (unique, 0x10000188, 4) | ? | — | 778 | 1342 | 564 |
| eVar3 | (unique, 0x10000194, 4) | ? | — | 780 | 1345 | 565 |
| eVar3 | (unique, 0x10000198, 4) | ? | — | 780 | 1346 | 566 |
| eVar3 | (unique, 0x100001a4, 4) | ? | — | 782 | 1349 | 567 |
| eVar3 | (unique, 0x100001a8, 4) | ? | — | 782 | 1350 | 568 |
| eVar3 | (register, 0x4040, 4) | ? | — | 784 | 847 | 63 |
| fVar4 | (register, 0x5000, 4) | ? | — | 106 | 1355 | 1249 |
| fVar4 | (register, 0x5000, 4) | ? | — | 412 | 885 | 473 |
| fVar4 | (register, 0x5000, 4) | ? | — | 311 | 885 | 574 |
| fVar4 | (register, 0x5000, 4) | ? | — | 328 | 885 | 557 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 578 | 703 | 125 |
| fVar4 | (register, 0x5200, 4) | ? | — | 452 | 558 | 106 |
| fVar5 | (register, 0x5020, 4) | ? | — | 171 | 1364 | 1193 |
| fVar6 | (register, 0x5040, 4) | ? | — | 171 | 255 | 84 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 783 | 1350 | 567 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 781 | 1346 | 565 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 779 | 1342 | 563 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 777 | 1338 | 561 |
| eVar1 | (unique, 0x1000017c, 4) | ? | — | 777 | 1339 | 562 |
| eVar1 | (unique, 0x10000180, 4) | ? | — | 777 | 1340 | 563 |
| eVar1 | (unique, 0x1000018c, 4) | ? | — | 779 | 1343 | 564 |
| eVar1 | (unique, 0x10000190, 4) | ? | — | 779 | 1344 | 565 |
| eVar1 | (unique, 0x1000019c, 4) | ? | — | 781 | 1347 | 566 |
| eVar1 | (unique, 0x100001a0, 4) | ? | — | 781 | 1348 | 567 |
| eVar1 | (unique, 0x100001ac, 4) | ? | — | 783 | 1351 | 568 |
| eVar1 | (unique, 0x100001b0, 4) | ? | — | 783 | 1352 | 569 |
| uVar2 | (register, 0x4000, 4) | ? | — | 16 | 24 | 8 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (unique, 0x1000016e, 4) | 0x6ca740 | FLOAT_LESSEQUAL@0x6ca74c |
| eVar3 | (unique, 0x3b200, 4) | 0x6ca680 | COPY@0x6ca6a0 |
| eVar3 | (unique, 0x3b200, 4) | 0x6ca6b8 | COPY@0x6ca6d8 |
| eVar3 | (unique, 0x3b200, 4) | 0x6ca6f0 | COPY@0x6ca714 |
| eVar3 | (unique, 0x3b200, 4) | 0x6ca72c | COPY@0x6ca740 |
| eVar3 | (unique, 0x3b200, 4) | 0x6ca74c | COPY@0x6ca750 |
| fVar4 | (register, 0x5000, 4) | 0x6ca654 | FLOAT_LESSEQUAL@0x6ca680 |
| eVar1 | (unique, 0x3b200, 4) | 0x6ca6a0 | COPY@0x6ca6b8 |
| eVar1 | (unique, 0x3b200, 4) | 0x6ca6d8 | COPY@0x6ca6f0 |
| eVar1 | (unique, 0x3b200, 4) | 0x6ca714 | COPY@0x6ca72c |
| eVar1 | (unique, 0x3b200, 4) | 0x6ca740 | COPY@0x6ca74c |

### SSA Def-Use Graph

Nodes: 53 | Edges: 136

## Decompiler AST

Nodes: 500 | Edges: 499

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ca528 | — |
| block_1 | BlockNode | B1 | 0x6ca538 | — |
| block_2 | BlockNode | B2 | 0x6ca568 | — |
| block_3 | BlockNode | B3 | 0x6ca754 | — |
| block_4 | BlockNode | B4 | 0x6ca5f0 | — |
| block_5 | BlockNode | B5 | 0x6ca650 | — |
| block_6 | BlockNode | B6 | 0x6ca654 | — |
| block_7 | BlockNode | B7 | 0x6ca680 | — |
| block_8 | BlockNode | B8 | 0x6ca680 | — |
| block_9 | BlockNode | B9 | 0x6ca6a0 | — |
| block_10 | BlockNode | B10 | 0x6ca6a0 | — |
| block_11 | BlockNode | B11 | 0x6ca6b8 | — |
| block_12 | BlockNode | B12 | 0x6ca6b8 | — |
| block_13 | BlockNode | B13 | 0x6ca6d8 | — |
| block_14 | BlockNode | B14 | 0x6ca6d8 | — |
| block_15 | BlockNode | B15 | 0x6ca6f0 | — |
| block_16 | BlockNode | B16 | 0x6ca6f0 | — |
| block_17 | BlockNode | B17 | 0x6ca714 | — |
| block_18 | BlockNode | B18 | 0x6ca714 | — |
| block_19 | BlockNode | B19 | 0x6ca72c | — |
| block_20 | BlockNode | B20 | 0x6ca72c | — |
| block_21 | BlockNode | B21 | 0x6ca738 | — |
| block_22 | BlockNode | B22 | 0x6ca740 | — |
| block_23 | BlockNode | B23 | 0x6ca74c | — |
| block_24 | BlockNode | B24 | 0x6ca74c | — |
| stmt_0 | StmtNode | assignment | 0x6ca534 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76913, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6ca534 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ca568, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6ca540 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ca540 | 3 |
| expr_7 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ca540 | 4 |
| expr_9 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ca540 | 5 |
| expr_11 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ca540 | 6 |
| expr_13 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ca540 | 7 |
| expr_15 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ca540 | 8 |
| expr_17 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ca540 | 9 |
| expr_19 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ca540 | 10 |
| expr_21 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4), (const, 0x10, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ca540 | 11 |
| expr_23 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4), (const, 0x10, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ca540 | 12 |
| expr_25 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ca540 | 13 |
| expr_27 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ca540 | 14 |
| expr_29 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ca540 | 15 |
| expr_31 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ca54c | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ca550 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ca554 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ca558 | 19 |
| expr_39 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ca558 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ca55c | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | return | 0x6ca564 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ca564 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ca564 | 24 |
| expr_49 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ca564 | 25 |
| expr_51 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ca564 | 26 |
| expr_53 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ca564 | 27 |
| expr_55 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ca564 | 28 |
| expr_57 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ca564 | 29 |
| expr_59 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ca564 | 30 |
| expr_61 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ca564 | 31 |
| expr_63 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ca564 | 32 |
| expr_65 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ca564 | 33 |
| expr_67 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ca564 | 34 |
| expr_69 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ca564 | 35 |
| expr_71 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ca564 | 36 |
| expr_73 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6ca574 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ca574 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ca574 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d5, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6ca578 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ca578 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ca578 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ca578 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6ca57c | 44 |
| expr_89 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ca57c | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ca57c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ed, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ca57c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6ca580 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ca580 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ca580 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fd, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ca580 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x6ca584 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ca584 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ca584 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ca584 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6ca588 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ca588 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ca588 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ca588 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6ca58c | 60 |
| expr_121 | ExprNode | (unique, 0x100001bc, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ca58c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x100001bc, 4) | — | — |
| stmt_124 | StmtNode | call | 0x6ca590 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c0, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ca590 | 63 |
| expr_127 | ExprNode | (register, 0x5240, 4) (unique, 0x100001c0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x6ca594 | 64 |
| expr_129 | ExprNode | (register, 0x5260, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ca594 | 65 |
| expr_131 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ca594 | 66 |
| expr_133 | ExprNode | (unique, 0x1000012d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ca594 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6ca598 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c4, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ca598 | 69 |
| expr_139 | ExprNode | (register, 0x5220, 4) (unique, 0x100001c4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ca59c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5240, 4) | — | — |
| stmt_142 | StmtNode | load | 0x6ca5a0 | 71 |
| expr_143 | ExprNode | (register, 0x5280, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ca5a0 | 72 |
| expr_145 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ca5a0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ca5a0 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6ca5a4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c8, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ca5a4 | 76 |
| expr_153 | ExprNode | (register, 0x5200, 4) (unique, 0x100001c8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ca5a8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_156 | StmtNode | load | 0x6ca5ac | 78 |
| expr_157 | ExprNode | (register, 0x52a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ca5ac | 79 |
| expr_159 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ca5ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000014d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ca5ac | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6ca5b0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001cc, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ca5b0 | 83 |
| expr_167 | ExprNode | (register, 0x50e0, 4) (unique, 0x100001cc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ca5b4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_170 | StmtNode | load | 0x6ca5b8 | 85 |
| expr_171 | ExprNode | (register, 0x52c0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ca5b8 | 86 |
| expr_173 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ca5b8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000015d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ca5b8 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015d, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6ca5bc | 89 |
| expr_179 | ExprNode | (unique, 0x100001d0, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ca5bc | 90 |
| expr_181 | ExprNode | (register, 0x50c0, 4) (unique, 0x100001d0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ca5c0 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x6ca5c4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d4, 4) (const, 0x10a, 4), (register, 0x5260, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ca5c4 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (unique, 0x100001d4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ca5c8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x6ca5cc | 95 |
| expr_191 | ExprNode | (unique, 0x100001d8, 4) (const, 0x10a, 4), (register, 0x5280, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ca5cc | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (unique, 0x100001d8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ca5d0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x6ca5d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001dc, 4) (const, 0x10a, 4), (register, 0x52a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ca5d4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (unique, 0x100001dc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ca5d8 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ca5dc | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | call | 0x6ca5e0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001e0, 4) (const, 0x10a, 4), (register, 0x52c0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ca5e0 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (unique, 0x100001e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ca5e4 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ca5ec | 105 |
| expr_211 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6ca5ec | 106 |
| expr_213 | ExprNode | None (ram, 0x6ca754, 1), (unique, 0x2b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ca600 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ca604 | 108 |
| expr_217 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ca608 | 109 |
| expr_219 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ca610 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ca614 | 111 |
| expr_223 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ca618 | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ca61c | 113 |
| expr_227 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ca620 | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ca624 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ca628 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ca634 | 117 |
| expr_235 | ExprNode | (register, 0x5280, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ca63c | 118 |
| expr_237 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ca644 | 119 |
| expr_239 | ExprNode | (register, 0x52a0, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ca648 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ca64c | 121 |
| expr_243 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ca650 | 122 |
| expr_245 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6ca650 | 123 |
| expr_247 | ExprNode | None (ram, 0x6ca654, 1), (unique, 0x177b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ca650 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ca654 | 125 |
| expr_251 | ExprNode | (register, 0x5260, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ca654 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ca658 | 127 |
| expr_255 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x52a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ca65c | 128 |
| expr_257 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ca674 | 129 |
| expr_259 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ca67c | 130 |
| expr_261 | ExprNode | (register, 0x5240, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ca680 | 131 |
| expr_263 | ExprNode | (unique, 0x4100, 1) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6ca680 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ca680 | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ca680 | 134 |
| expr_269 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ca680 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ca688 | 136 |
| expr_273 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ca690 | 137 |
| expr_275 | ExprNode | (register, 0x5220, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ca698 | 138 |
| expr_277 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ca69c | 139 |
| expr_279 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ca6a0 | 140 |
| expr_281 | ExprNode | (unique, 0x4100, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x6ca6a0 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ca6a0 | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001ac, 4), (unique, 0x100001b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ca6a0 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 4) (const, 0x9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ca6a0 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ac, 4) (register, 0x4048, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ca6a0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001b0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ca6ac | 146 |
| expr_293 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ca6b4 | 147 |
| expr_295 | ExprNode | (register, 0x5200, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ca6b8 | 148 |
| expr_297 | ExprNode | (unique, 0x4100, 1) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x6ca6b8 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ca6b8 | 150 |
| expr_301 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001a4, 4), (unique, 0x100001a8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ca6b8 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (const, 0xa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ca6b8 | 152 |
| expr_305 | ExprNode | (unique, 0x100001a4, 4) (register, 0x4048, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ca6b8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001a8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ca6c0 | 154 |
| expr_309 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ca6c8 | 155 |
| expr_311 | ExprNode | (register, 0x50e0, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ca6d0 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ca6d4 | 157 |
| expr_315 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ca6d8 | 158 |
| expr_317 | ExprNode | (unique, 0x4100, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6ca6d8 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ca6d8 | 160 |
| expr_321 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000019c, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ca6d8 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (const, 0xb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ca6d8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000019c, 4) (register, 0x4048, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ca6d8 | 163 |
| expr_327 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ca6dc | 164 |
| expr_329 | ExprNode | (register, 0x4048, 4) (const, 0xc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ca6e4 | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ca6ec | 166 |
| expr_333 | ExprNode | (register, 0x50c0, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ca6f0 | 167 |
| expr_335 | ExprNode | (unique, 0x4100, 1) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6ca6f0 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ca6f0 | 169 |
| expr_339 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000194, 4), (unique, 0x10000198, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ca6f0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000194, 4) (register, 0x4048, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ca6f0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000198, 4) (unique, 0x3b200, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ca6f8 | 172 |
| expr_345 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ca700 | 173 |
| expr_347 | ExprNode | (register, 0x50a0, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ca708 | 174 |
| expr_349 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ca70c | 175 |
| expr_351 | ExprNode | (register, 0x50c0, 4) (ram, 0xd90a94, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ca710 | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ca714 | 177 |
| expr_355 | ExprNode | (unique, 0x4100, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x6ca714 | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ca714 | 179 |
| expr_359 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018c, 4), (unique, 0x10000190, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ca714 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 4) (const, 0xd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6ca714 | 181 |
| expr_363 | ExprNode | (unique, 0x1000018c, 4) (register, 0x4048, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ca714 | 182 |
| expr_365 | ExprNode | (unique, 0x10000190, 4) (unique, 0x3b200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ca718 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 4) (const, 0xe, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ca720 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (ram, 0xd90a34, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ca724 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ca72c | 186 |
| expr_373 | ExprNode | (unique, 0x4100, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x6ca72c | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ca72c | 188 |
| expr_377 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000184, 4), (unique, 0x10000188, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ca72c | 189 |
| expr_379 | ExprNode | (unique, 0x10000184, 4) (register, 0x4048, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ca72c | 190 |
| expr_381 | ExprNode | (unique, 0x10000188, 4) (unique, 0x3b200, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ca730 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 4) (const, 0xf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ca734 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ca738 | 193 |
| expr_387 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6ca738 | 194 |
| expr_389 | ExprNode | None (ram, 0x6ca73c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ca738 | 195 |
| expr_391 | ExprNode | (unique, 0x1000017c, 4) (register, 0x4048, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ca738 | 196 |
| expr_393 | ExprNode | (unique, 0x100001b4, 4) (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ca740 | 197 |
| expr_395 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000017c, 4), (unique, 0x10000180, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ca740 | 198 |
| expr_397 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x100001b4, 4), (unique, 0x100001b8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ca740 | 199 |
| expr_399 | ExprNode | (unique, 0x10000180, 4) (unique, 0x3b200, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ca740 | 200 |
| expr_401 | ExprNode | (unique, 0x100001b8, 4) (register, 0x5080, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ca74c | 201 |
| expr_403 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (unique, 0x1000016e, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6ca74c | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ca74c | 203 |
| expr_407 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000174, 4), (unique, 0x10000178, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ca74c | 204 |
| expr_409 | ExprNode | (register, 0x4048, 4) (const, 0x10, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ca74c | 205 |
| expr_411 | ExprNode | (unique, 0x10000174, 4) (register, 0x4048, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ca74c | 206 |
| expr_413 | ExprNode | (unique, 0x10000178, 4) (unique, 0x3b200, 4) | — | — |
| stmt_414 | StmtNode | return | 0x6ca750 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ca750 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ca750 | 209 |
| expr_419 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ca750 | 210 |
| expr_421 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ca750 | 211 |
| expr_423 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ca750 | 212 |
| expr_425 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ca750 | 213 |
| expr_427 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ca750 | 214 |
| expr_429 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ca750 | 215 |
| expr_431 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ca750 | 216 |
| expr_433 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ca750 | 217 |
| expr_435 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ca750 | 218 |
| expr_437 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ca750 | 219 |
| expr_439 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ca750 | 220 |
| expr_441 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ca750 | 221 |
| expr_443 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4) | — | — |
| stmt_444 | StmtNode | return | 0x6ca758 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ca758 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ca758 | 224 |
| expr_449 | ExprNode | (ram, 0xa76913, 1) (ram, 0xa76913, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ca758 | 225 |
| expr_451 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ca758 | 226 |
| expr_453 | ExprNode | (ram, 0xd90a34, 4) (ram, 0xd90a34, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ca758 | 227 |
| expr_455 | ExprNode | (ram, 0xd90a70, 4) (ram, 0xd90a70, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ca758 | 228 |
| expr_457 | ExprNode | (ram, 0xd90a74, 4) (ram, 0xd90a74, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ca758 | 229 |
| expr_459 | ExprNode | (ram, 0xd90a78, 4) (ram, 0xd90a78, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ca758 | 230 |
| expr_461 | ExprNode | (ram, 0xd90a7c, 4) (ram, 0xd90a7c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6ca758 | 231 |
| expr_463 | ExprNode | (ram, 0xd90a80, 4) (ram, 0xd90a80, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6ca758 | 232 |
| expr_465 | ExprNode | (ram, 0xd90a84, 4) (ram, 0xd90a84, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6ca758 | 233 |
| expr_467 | ExprNode | (ram, 0xd90a88, 4) (ram, 0xd90a88, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6ca758 | 234 |
| expr_469 | ExprNode | (ram, 0xd90a8c, 4) (ram, 0xd90a8c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6ca758 | 235 |
| expr_471 | ExprNode | (ram, 0xd90a90, 4) (ram, 0xd90a90, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6ca758 | 236 |
| expr_473 | ExprNode | (ram, 0xd90a94, 4) (ram, 0xd90a94, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ca534 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76913, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6ca534 | if ((unique, 0x31500, 1)) goto (ram, 0x6ca568, 1) |  | (ram, 0x6ca568, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6ca540 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x6ca540 | (ram, 0xa76913, 1) = indirect((ram, 0xa76913, 1), (const, 0x10, 4)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1), (const, 0x10, 4) | inferred |
| 4 | 0x6ca540 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x10, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x10, 4) | inferred |
| 5 | 0x6ca540 | (ram, 0xd90a34, 4) = indirect((ram, 0xd90a34, 4), (const, 0x10, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4), (const, 0x10, 4) | inferred |
| 6 | 0x6ca540 | (ram, 0xd90a70, 4) = indirect((ram, 0xd90a70, 4), (const, 0x10, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4), (const, 0x10, 4) | inferred |
| 7 | 0x6ca540 | (ram, 0xd90a74, 4) = indirect((ram, 0xd90a74, 4), (const, 0x10, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4), (const, 0x10, 4) | inferred |
| 8 | 0x6ca540 | (ram, 0xd90a78, 4) = indirect((ram, 0xd90a78, 4), (const, 0x10, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4), (const, 0x10, 4) | inferred |
| 9 | 0x6ca540 | (ram, 0xd90a7c, 4) = indirect((ram, 0xd90a7c, 4), (const, 0x10, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4), (const, 0x10, 4) | inferred |
| 10 | 0x6ca540 | (ram, 0xd90a80, 4) = indirect((ram, 0xd90a80, 4), (const, 0x10, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4), (const, 0x10, 4) | inferred |
| 11 | 0x6ca540 | (ram, 0xd90a84, 4) = indirect((ram, 0xd90a84, 4), (const, 0x10, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4), (const, 0x10, 4) | inferred |
| 12 | 0x6ca540 | (ram, 0xd90a88, 4) = indirect((ram, 0xd90a88, 4), (const, 0x10, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4), (const, 0x10, 4) | inferred |
| 13 | 0x6ca540 | (ram, 0xd90a8c, 4) = indirect((ram, 0xd90a8c, 4), (const, 0x10, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4), (const, 0x10, 4) | inferred |
| 14 | 0x6ca540 | (ram, 0xd90a90, 4) = indirect((ram, 0xd90a90, 4), (const, 0x10, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4), (const, 0x10, 4) | inferred |
| 15 | 0x6ca540 | (ram, 0xd90a94, 4) = indirect((ram, 0xd90a94, 4), (const, 0x10, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4), (const, 0x10, 4) | inferred |
| 16 | 0x6ca54c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 17 | 0x6ca550 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 18 | 0x6ca554 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 19 | 0x6ca558 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 20 | 0x6ca558 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 21 | 0x6ca55c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 22 | 0x6ca564 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x6ca564 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 24 | 0x6ca564 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 25 | 0x6ca564 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 26 | 0x6ca564 | (ram, 0xd90a34, 4) = copy((ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4) | inferred |
| 27 | 0x6ca564 | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 28 | 0x6ca564 | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 29 | 0x6ca564 | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 30 | 0x6ca564 | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 31 | 0x6ca564 | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 32 | 0x6ca564 | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 33 | 0x6ca564 | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 34 | 0x6ca564 | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 35 | 0x6ca564 | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 36 | 0x6ca564 | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |
| 37 | 0x6ca574 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 38 | 0x6ca574 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 39 | 0x6ca574 | (unique, 0x100000d5, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ca578 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x6ca578 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 42 | 0x6ca578 | (unique, 0x100000dd, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6ca578 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x6ca57c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6ca57c | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 46 | 0x6ca57c | (unique, 0x100000ed, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ca57c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 48 | 0x6ca580 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x6ca580 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 50 | 0x6ca580 | (unique, 0x100000fd, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ca580 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fd, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 52 | 0x6ca584 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6ca584 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 54 | 0x6ca584 | (unique, 0x1000010d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ca584 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 56 | 0x6ca588 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6ca588 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 58 | 0x6ca588 | (unique, 0x1000011d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ca588 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011d, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 60 | 0x6ca58c | (unique, 0x100001bc, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100001bc, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x6ca58c | (register, 0x5000, 4) = cast((unique, 0x100001bc, 4)) | (register, 0x5000, 4) | (unique, 0x100001bc, 4) | inferred |
| 62 | 0x6ca590 | (unique, 0x100001c0, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100001c0, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x6ca590 | (register, 0x5240, 4) = cast((unique, 0x100001c0, 4)) | (register, 0x5240, 4) | (unique, 0x100001c0, 4) | inferred |
| 64 | 0x6ca594 | (register, 0x5260, 1) = *((const, 0x1b1, 4)) | (register, 0x5260, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x6ca594 | (register, 0x5260, 4) = int_zext((register, 0x5260, 1)) | (register, 0x5260, 4) | (register, 0x5260, 1) | inferred |
| 66 | 0x6ca594 | (unique, 0x1000012d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ca594 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012d, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6ca598 | (unique, 0x100001c4, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x100001c4, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x6ca598 | (register, 0x5220, 4) = cast((unique, 0x100001c4, 4)) | (register, 0x5220, 4) | (unique, 0x100001c4, 4) | inferred |
| 70 | 0x6ca59c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5240, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 71 | 0x6ca5a0 | (register, 0x5280, 1) = *((const, 0x1b1, 4)) | (register, 0x5280, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x6ca5a0 | (register, 0x5280, 4) = int_zext((register, 0x5280, 1)) | (register, 0x5280, 4) | (register, 0x5280, 1) | inferred |
| 73 | 0x6ca5a0 | (unique, 0x1000013d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ca5a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013d, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 75 | 0x6ca5a4 | (unique, 0x100001c8, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100001c8, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x6ca5a4 | (register, 0x5200, 4) = cast((unique, 0x100001c8, 4)) | (register, 0x5200, 4) | (unique, 0x100001c8, 4) | inferred |
| 77 | 0x6ca5a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 78 | 0x6ca5ac | (register, 0x52a0, 1) = *((const, 0x1b1, 4)) | (register, 0x52a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6ca5ac | (register, 0x52a0, 4) = int_zext((register, 0x52a0, 1)) | (register, 0x52a0, 4) | (register, 0x52a0, 1) | inferred |
| 80 | 0x6ca5ac | (unique, 0x1000014d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6ca5ac | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 82 | 0x6ca5b0 | (unique, 0x100001cc, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100001cc, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x6ca5b0 | (register, 0x50e0, 4) = cast((unique, 0x100001cc, 4)) | (register, 0x50e0, 4) | (unique, 0x100001cc, 4) | inferred |
| 84 | 0x6ca5b4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 85 | 0x6ca5b8 | (register, 0x52c0, 1) = *((const, 0x1b1, 4)) | (register, 0x52c0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x6ca5b8 | (register, 0x52c0, 4) = int_zext((register, 0x52c0, 1)) | (register, 0x52c0, 4) | (register, 0x52c0, 1) | inferred |
| 87 | 0x6ca5b8 | (unique, 0x1000015d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6ca5b8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000015d, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015d, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 89 | 0x6ca5bc | (unique, 0x100001d0, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x100001d0, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 90 | 0x6ca5bc | (register, 0x50c0, 4) = cast((unique, 0x100001d0, 4)) | (register, 0x50c0, 4) | (unique, 0x100001d0, 4) | inferred |
| 91 | 0x6ca5c0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 92 | 0x6ca5c4 | (unique, 0x100001d4, 4) = (const, 0x10a, 4)((register, 0x5260, 4)) | (unique, 0x100001d4, 4) | (const, 0x10a, 4), (register, 0x5260, 4) | inferred |
| 93 | 0x6ca5c4 | (register, 0x50a0, 4) = cast((unique, 0x100001d4, 4)) | (register, 0x50a0, 4) | (unique, 0x100001d4, 4) | inferred |
| 94 | 0x6ca5c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 95 | 0x6ca5cc | (unique, 0x100001d8, 4) = (const, 0x10a, 4)((register, 0x5280, 4)) | (unique, 0x100001d8, 4) | (const, 0x10a, 4), (register, 0x5280, 4) | inferred |
| 96 | 0x6ca5cc | (register, 0x5080, 4) = cast((unique, 0x100001d8, 4)) | (register, 0x5080, 4) | (unique, 0x100001d8, 4) | inferred |
| 97 | 0x6ca5d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x6ca5d4 | (unique, 0x100001dc, 4) = (const, 0x10a, 4)((register, 0x52a0, 4)) | (unique, 0x100001dc, 4) | (const, 0x10a, 4), (register, 0x52a0, 4) | inferred |
| 99 | 0x6ca5d4 | (register, 0x5060, 4) = cast((unique, 0x100001dc, 4)) | (register, 0x5060, 4) | (unique, 0x100001dc, 4) | inferred |
| 100 | 0x6ca5d8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x6ca5dc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 102 | 0x6ca5e0 | (unique, 0x100001e0, 4) = (const, 0x10a, 4)((register, 0x52c0, 4)) | (unique, 0x100001e0, 4) | (const, 0x10a, 4), (register, 0x52c0, 4) | inferred |
| 103 | 0x6ca5e0 | (register, 0x5020, 4) = cast((unique, 0x100001e0, 4)) | (register, 0x5020, 4) | (unique, 0x100001e0, 4) | inferred |
| 104 | 0x6ca5e4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x6ca5ec | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x6ca5ec | if ((unique, 0x2b00, 1)) goto (ram, 0x6ca754, 1) |  | (ram, 0x6ca754, 1), (unique, 0x2b00, 1) | inferred |
| 107 | 0x6ca600 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x6ca604 | (register, 0x5240, 4) = float_div((register, 0x5240, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x6ca608 | (register, 0x5220, 4) = float_div((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x6ca610 | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x6ca614 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x6ca618 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x6ca61c | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x6ca620 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x6ca624 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x6ca628 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x6ca634 | (register, 0x5280, 4) = int2float((ram, 0xd90a70, 4)) | (register, 0x5280, 4) | (ram, 0xd90a70, 4) | inferred |
| 118 | 0x6ca63c | (register, 0x5280, 4) = float_div((register, 0x5280, 4), (ram, 0xd90a34, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (ram, 0xd90a34, 4) | inferred |
| 119 | 0x6ca644 | (register, 0x52a0, 4) = int2float((ram, 0xd90a74, 4)) | (register, 0x52a0, 4) | (ram, 0xd90a74, 4) | inferred |
| 120 | 0x6ca648 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 121 | 0x6ca64c | (register, 0x52a0, 4) = float_div((register, 0x52a0, 4), (ram, 0xd90a34, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (ram, 0xd90a34, 4) | inferred |
| 122 | 0x6ca650 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x6ca650 | if ((unique, 0x177b00, 1)) goto (ram, 0x6ca654, 1) |  | (ram, 0x6ca654, 1), (unique, 0x177b00, 1) | inferred |
| 124 | 0x6ca650 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x6ca654 | (register, 0x5260, 4) = int2float((ram, 0xd90a78, 4)) | (register, 0x5260, 4) | (ram, 0xd90a78, 4) | inferred |
| 126 | 0x6ca654 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x6ca658 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x52a0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x52a0, 4) | inferred |
| 128 | 0x6ca65c | (register, 0x5260, 4) = float_div((register, 0x5260, 4), (ram, 0xd90a34, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (ram, 0xd90a34, 4) | inferred |
| 129 | 0x6ca674 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 130 | 0x6ca67c | (register, 0x5240, 4) = int2float((ram, 0xd90a7c, 4)) | (register, 0x5240, 4) | (ram, 0xd90a7c, 4) | inferred |
| 131 | 0x6ca680 | (unique, 0x4100, 1) = float_lessequal((register, 0x5240, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x6ca680 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 133 | 0x6ca680 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 134 | 0x6ca680 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 135 | 0x6ca680 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 136 | 0x6ca688 | (register, 0x5240, 4) = float_div((register, 0x5240, 4), (ram, 0xd90a34, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (ram, 0xd90a34, 4) | inferred |
| 137 | 0x6ca690 | (register, 0x5220, 4) = int2float((ram, 0xd90a80, 4)) | (register, 0x5220, 4) | (ram, 0xd90a80, 4) | inferred |
| 138 | 0x6ca698 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 139 | 0x6ca69c | (register, 0x5220, 4) = float_div((register, 0x5220, 4), (ram, 0xd90a34, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (ram, 0xd90a34, 4) | inferred |
| 140 | 0x6ca6a0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5240, 4)) | (unique, 0x4100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 141 | 0x6ca6a0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 142 | 0x6ca6a0 | (unique, 0x3b200, 4) = phi((unique, 0x100001ac, 4), (unique, 0x100001b0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001ac, 4), (unique, 0x100001b0, 4) | inferred |
| 143 | 0x6ca6a0 | (register, 0x4048, 4) = copy((const, 0x9, 4)) | (register, 0x4048, 4) | (const, 0x9, 4) | inferred |
| 144 | 0x6ca6a0 | (unique, 0x100001ac, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001ac, 4) | (register, 0x4048, 4) | inferred |
| 145 | 0x6ca6a0 | (unique, 0x100001b0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001b0, 4) | (unique, 0x3b200, 4) | inferred |
| 146 | 0x6ca6ac | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 147 | 0x6ca6b4 | (register, 0x5200, 4) = int2float((ram, 0xd90a84, 4)) | (register, 0x5200, 4) | (ram, 0xd90a84, 4) | inferred |
| 148 | 0x6ca6b8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x4100, 1) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 149 | 0x6ca6b8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 150 | 0x6ca6b8 | (unique, 0x3b200, 4) = phi((unique, 0x100001a4, 4), (unique, 0x100001a8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a4, 4), (unique, 0x100001a8, 4) | inferred |
| 151 | 0x6ca6b8 | (register, 0x4048, 4) = copy((const, 0xa, 4)) | (register, 0x4048, 4) | (const, 0xa, 4) | inferred |
| 152 | 0x6ca6b8 | (unique, 0x100001a4, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001a4, 4) | (register, 0x4048, 4) | inferred |
| 153 | 0x6ca6b8 | (unique, 0x100001a8, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001a8, 4) | (unique, 0x3b200, 4) | inferred |
| 154 | 0x6ca6c0 | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (ram, 0xd90a34, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (ram, 0xd90a34, 4) | inferred |
| 155 | 0x6ca6c8 | (register, 0x50e0, 4) = int2float((ram, 0xd90a88, 4)) | (register, 0x50e0, 4) | (ram, 0xd90a88, 4) | inferred |
| 156 | 0x6ca6d0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 157 | 0x6ca6d4 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (ram, 0xd90a34, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (ram, 0xd90a34, 4) | inferred |
| 158 | 0x6ca6d8 | (unique, 0x4100, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x4100, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 159 | 0x6ca6d8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 160 | 0x6ca6d8 | (unique, 0x3b200, 4) = phi((unique, 0x1000019c, 4), (unique, 0x100001a0, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000019c, 4), (unique, 0x100001a0, 4) | inferred |
| 161 | 0x6ca6d8 | (register, 0x4048, 4) = copy((const, 0xb, 4)) | (register, 0x4048, 4) | (const, 0xb, 4) | inferred |
| 162 | 0x6ca6d8 | (unique, 0x1000019c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000019c, 4) | (register, 0x4048, 4) | inferred |
| 163 | 0x6ca6d8 | (unique, 0x100001a0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100001a0, 4) | (unique, 0x3b200, 4) | inferred |
| 164 | 0x6ca6dc | (register, 0x4048, 4) = copy((const, 0xc, 4)) | (register, 0x4048, 4) | (const, 0xc, 4) | inferred |
| 165 | 0x6ca6e4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 166 | 0x6ca6ec | (register, 0x50c0, 4) = int2float((ram, 0xd90a8c, 4)) | (register, 0x50c0, 4) | (ram, 0xd90a8c, 4) | inferred |
| 167 | 0x6ca6f0 | (unique, 0x4100, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x4100, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 168 | 0x6ca6f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 169 | 0x6ca6f0 | (unique, 0x3b200, 4) = phi((unique, 0x10000194, 4), (unique, 0x10000198, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000194, 4), (unique, 0x10000198, 4) | inferred |
| 170 | 0x6ca6f0 | (unique, 0x10000194, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000194, 4) | (register, 0x4048, 4) | inferred |
| 171 | 0x6ca6f0 | (unique, 0x10000198, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000198, 4) | (unique, 0x3b200, 4) | inferred |
| 172 | 0x6ca6f8 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (ram, 0xd90a34, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (ram, 0xd90a34, 4) | inferred |
| 173 | 0x6ca700 | (register, 0x50a0, 4) = int2float((ram, 0xd90a90, 4)) | (register, 0x50a0, 4) | (ram, 0xd90a90, 4) | inferred |
| 174 | 0x6ca708 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 175 | 0x6ca70c | (register, 0x50c0, 4) = int2float((ram, 0xd90a94, 4)) | (register, 0x50c0, 4) | (ram, 0xd90a94, 4) | inferred |
| 176 | 0x6ca710 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (ram, 0xd90a34, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (ram, 0xd90a34, 4) | inferred |
| 177 | 0x6ca714 | (unique, 0x4100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x4100, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 178 | 0x6ca714 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 179 | 0x6ca714 | (unique, 0x3b200, 4) = phi((unique, 0x1000018c, 4), (unique, 0x10000190, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018c, 4), (unique, 0x10000190, 4) | inferred |
| 180 | 0x6ca714 | (register, 0x4048, 4) = copy((const, 0xd, 4)) | (register, 0x4048, 4) | (const, 0xd, 4) | inferred |
| 181 | 0x6ca714 | (unique, 0x1000018c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000018c, 4) | (register, 0x4048, 4) | inferred |
| 182 | 0x6ca714 | (unique, 0x10000190, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000190, 4) | (unique, 0x3b200, 4) | inferred |
| 183 | 0x6ca718 | (register, 0x4048, 4) = copy((const, 0xe, 4)) | (register, 0x4048, 4) | (const, 0xe, 4) | inferred |
| 184 | 0x6ca720 | (register, 0x5040, 4) = float_div((register, 0x50c0, 4), (ram, 0xd90a34, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (ram, 0xd90a34, 4) | inferred |
| 185 | 0x6ca724 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 186 | 0x6ca72c | (unique, 0x4100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x4100, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 187 | 0x6ca72c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 188 | 0x6ca72c | (unique, 0x3b200, 4) = phi((unique, 0x10000184, 4), (unique, 0x10000188, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000184, 4), (unique, 0x10000188, 4) | inferred |
| 189 | 0x6ca72c | (unique, 0x10000184, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000184, 4) | (register, 0x4048, 4) | inferred |
| 190 | 0x6ca72c | (unique, 0x10000188, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000188, 4) | (unique, 0x3b200, 4) | inferred |
| 191 | 0x6ca730 | (register, 0x4048, 4) = copy((const, 0xf, 4)) | (register, 0x4048, 4) | (const, 0xf, 4) | inferred |
| 192 | 0x6ca734 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 193 | 0x6ca738 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x6ca738 | if ((unique, 0x177b00, 1)) goto (ram, 0x6ca73c, 1) |  | (ram, 0x6ca73c, 1), (unique, 0x177b00, 1) | inferred |
| 195 | 0x6ca738 | (unique, 0x1000017c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000017c, 4) | (register, 0x4048, 4) | inferred |
| 196 | 0x6ca738 | (unique, 0x100001b4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001b4, 4) | (register, 0x5060, 4) | inferred |
| 197 | 0x6ca740 | (unique, 0x3b200, 4) = phi((unique, 0x1000017c, 4), (unique, 0x10000180, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000017c, 4), (unique, 0x10000180, 4) | inferred |
| 198 | 0x6ca740 | (unique, 0x1000016e, 4) = phi((unique, 0x100001b4, 4), (unique, 0x100001b8, 4)) | (unique, 0x1000016e, 4) | (unique, 0x100001b4, 4), (unique, 0x100001b8, 4) | inferred |
| 199 | 0x6ca740 | (unique, 0x10000180, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000180, 4) | (unique, 0x3b200, 4) | inferred |
| 200 | 0x6ca740 | (unique, 0x100001b8, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001b8, 4) | (register, 0x5080, 4) | inferred |
| 201 | 0x6ca74c | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x1000016e, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (unique, 0x1000016e, 4) | inferred |
| 202 | 0x6ca74c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 203 | 0x6ca74c | (unique, 0x3b200, 4) = phi((unique, 0x10000174, 4), (unique, 0x10000178, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000174, 4), (unique, 0x10000178, 4) | inferred |
| 204 | 0x6ca74c | (register, 0x4048, 4) = copy((const, 0x10, 4)) | (register, 0x4048, 4) | (const, 0x10, 4) | inferred |
| 205 | 0x6ca74c | (unique, 0x10000174, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000174, 4) | (register, 0x4048, 4) | inferred |
| 206 | 0x6ca74c | (unique, 0x10000178, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000178, 4) | (unique, 0x3b200, 4) | inferred |
| 207 | 0x6ca750 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 208 | 0x6ca750 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 209 | 0x6ca750 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 210 | 0x6ca750 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 211 | 0x6ca750 | (ram, 0xd90a34, 4) = copy((ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4) | inferred |
| 212 | 0x6ca750 | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 213 | 0x6ca750 | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 214 | 0x6ca750 | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 215 | 0x6ca750 | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 216 | 0x6ca750 | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 217 | 0x6ca750 | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 218 | 0x6ca750 | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 219 | 0x6ca750 | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 220 | 0x6ca750 | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 221 | 0x6ca750 | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |
| 222 | 0x6ca758 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 223 | 0x6ca758 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 224 | 0x6ca758 | (ram, 0xa76913, 1) = copy((ram, 0xa76913, 1)) | (ram, 0xa76913, 1) | (ram, 0xa76913, 1) | inferred |
| 225 | 0x6ca758 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 226 | 0x6ca758 | (ram, 0xd90a34, 4) = copy((ram, 0xd90a34, 4)) | (ram, 0xd90a34, 4) | (ram, 0xd90a34, 4) | inferred |
| 227 | 0x6ca758 | (ram, 0xd90a70, 4) = copy((ram, 0xd90a70, 4)) | (ram, 0xd90a70, 4) | (ram, 0xd90a70, 4) | inferred |
| 228 | 0x6ca758 | (ram, 0xd90a74, 4) = copy((ram, 0xd90a74, 4)) | (ram, 0xd90a74, 4) | (ram, 0xd90a74, 4) | inferred |
| 229 | 0x6ca758 | (ram, 0xd90a78, 4) = copy((ram, 0xd90a78, 4)) | (ram, 0xd90a78, 4) | (ram, 0xd90a78, 4) | inferred |
| 230 | 0x6ca758 | (ram, 0xd90a7c, 4) = copy((ram, 0xd90a7c, 4)) | (ram, 0xd90a7c, 4) | (ram, 0xd90a7c, 4) | inferred |
| 231 | 0x6ca758 | (ram, 0xd90a80, 4) = copy((ram, 0xd90a80, 4)) | (ram, 0xd90a80, 4) | (ram, 0xd90a80, 4) | inferred |
| 232 | 0x6ca758 | (ram, 0xd90a84, 4) = copy((ram, 0xd90a84, 4)) | (ram, 0xd90a84, 4) | (ram, 0xd90a84, 4) | inferred |
| 233 | 0x6ca758 | (ram, 0xd90a88, 4) = copy((ram, 0xd90a88, 4)) | (ram, 0xd90a88, 4) | (ram, 0xd90a88, 4) | inferred |
| 234 | 0x6ca758 | (ram, 0xd90a8c, 4) = copy((ram, 0xd90a8c, 4)) | (ram, 0xd90a8c, 4) | (ram, 0xd90a8c, 4) | inferred |
| 235 | 0x6ca758 | (ram, 0xd90a90, 4) = copy((ram, 0xd90a90, 4)) | (ram, 0xd90a90, 4) | (ram, 0xd90a90, 4) | inferred |
| 236 | 0x6ca758 | (ram, 0xd90a94, 4) = copy((ram, 0xd90a94, 4)) | (ram, 0xd90a94, 4) | (ram, 0xd90a94, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca528\n0x6ca534"]
    BB1["Block 1\n0x6ca538\n0x6ca564"]
    BB2["Block 2\n0x6ca568\n0x6ca5ec"]
    BB3["Block 3\n0x6ca754\n0x6ca758"]
    BB4["Block 4\n0x6ca5f0\n0x6ca650"]
    BB5["Block 5\n0x6ca650\n0x6ca650"]
    BB6["Block 6\n0x6ca654\n0x6ca680"]
    BB7["Block 7\n0x6ca680\n0x6ca680"]
    BB8["Block 8\n0x6ca680\n0x6ca6a0"]
    BB9["Block 9\n0x6ca6a0\n0x6ca6a0"]
    BB10["Block 10\n0x6ca6a0\n0x6ca6b8"]
    BB11["Block 11\n0x6ca6b8\n0x6ca6b8"]
    BB12["Block 12\n0x6ca6b8\n0x6ca6d8"]
    BB13["Block 13\n0x6ca6d8\n0x6ca6d8"]
    BB14["Block 14\n0x6ca6d8\n0x6ca6f0"]
    BB15["Block 15\n0x6ca6f0\n0x6ca6f0"]
    BB16["Block 16\n0x6ca6f0\n0x6ca714"]
    BB17["Block 17\n0x6ca714\n0x6ca714"]
    BB18["Block 18\n0x6ca714\n0x6ca72c"]
    BB19["Block 19\n0x6ca72c\n0x6ca72c"]
    BB20["Block 20\n0x6ca72c\n0x6ca738"]
    BB21["Block 21\n0x6ca738\n0x6ca740"]
    BB22["Block 22\n0x6ca740\n0x6ca74c"]
    BB23["Block 23\n0x6ca74c\n0x6ca74c"]
    BB24["Block 24\n0x6ca74c\n0x6ca750"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca528 | 0x6ca534 | 0 | 2 |
| 1 | 0x6ca538 | 0x6ca564 | 1 | 0 |
| 2 | 0x6ca568 | 0x6ca5ec | 1 | 2 |
| 3 | 0x6ca754 | 0x6ca758 | 1 | 0 |
| 4 | 0x6ca5f0 | 0x6ca650 | 1 | 2 |
| 5 | 0x6ca650 | 0x6ca650 | 1 | 1 |
| 6 | 0x6ca654 | 0x6ca680 | 2 | 2 |
| 7 | 0x6ca680 | 0x6ca680 | 1 | 1 |
| 8 | 0x6ca680 | 0x6ca6a0 | 2 | 2 |
| 9 | 0x6ca6a0 | 0x6ca6a0 | 1 | 1 |
| 10 | 0x6ca6a0 | 0x6ca6b8 | 2 | 2 |
| 11 | 0x6ca6b8 | 0x6ca6b8 | 1 | 1 |
| 12 | 0x6ca6b8 | 0x6ca6d8 | 2 | 2 |
| 13 | 0x6ca6d8 | 0x6ca6d8 | 1 | 1 |
| 14 | 0x6ca6d8 | 0x6ca6f0 | 2 | 2 |
| 15 | 0x6ca6f0 | 0x6ca6f0 | 1 | 1 |
| 16 | 0x6ca6f0 | 0x6ca714 | 2 | 2 |
| 17 | 0x6ca714 | 0x6ca714 | 1 | 1 |
| 18 | 0x6ca714 | 0x6ca72c | 2 | 2 |
| 19 | 0x6ca72c | 0x6ca72c | 1 | 1 |
| 20 | 0x6ca72c | 0x6ca738 | 2 | 2 |
| 21 | 0x6ca738 | 0x6ca740 | 1 | 1 |
| 22 | 0x6ca740 | 0x6ca74c | 2 | 2 |
| 23 | 0x6ca74c | 0x6ca74c | 1 | 1 |
| 24 | 0x6ca74c | 0x6ca750 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca528\n0x6ca537"]
    BB1["Block 1\n0x6ca538\n0x6ca567"]
    BB2["Block 2\n0x6ca568\n0x6ca5ef"]
    BB3["Block 3\n0x6ca5f0\n0x6ca753"]
    BB4["Block 4\n0x6ca754\n0x6ca75b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ca528 | 0x6ca537 | 4 |
| 1 | 0x6ca538 | 0x6ca567 | 12 |
| 2 | 0x6ca568 | 0x6ca5ef | 34 |
| 3 | 0x6ca5f0 | 0x6ca753 | 89 |
| 4 | 0x6ca754 | 0x6ca75b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickGangToCreateMembersOf["PickGangToCreateMembersOf"]
    PickGangToCreateMembersOf_caller["PickGangToCreateMembersOf"]
    PickGangToCreateMembersOf_caller --> PickGangToCreateMembersOf
    FindNewPedType_caller["FindNewPedType"]
    FindNewPedType_caller --> PickGangToCreateMembersOf
    rand_callee["rand"]
    PickGangToCreateMembersOf -->|"call"| rand_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
    None_callee[""]
    PickGangToCreateMembersOf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickGangToCreateMembersOf` | `CPopCycle` | `0x327830` |
| `FindNewPedType` | `CPopCycle` | `0x6ca75c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ca540` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca58c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca590` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca598` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5a4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5b0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5bc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5c4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca5e0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cc8` | — | — | DATA | No | Yes |
| `0x32783c` | CPopCycle::PickGangToCreateMembersOf | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e2d0` | — | — | INDIRECTION | No | Yes |
| `0x8e82b0` | — | — | DATA | No | Yes |
| `0x6caae8` | CPopCycle::FindNewPedType | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPopCycle::PickGangToCreateMembersOf | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

