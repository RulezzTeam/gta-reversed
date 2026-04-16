# Function: `UpdateAreaDodgyness`

> **Qualified Name:** `CPopCycle::UpdateAreaDodgyness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca40c` |
| **Signature** | `void UpdateAreaDodgyness(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x6ca40c` .. `0x6ca4d7` |

## Function Metadata

**Comment:**

PopCycle.cpp:1107
DWARF DIE: e2539d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ca40c
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void UpdateAreaDodgyness(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 */

/* PopCycle.cpp:1107
   DWARF DIE: e2539d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopCycle::UpdateAreaDodgyness(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->DealerStrength);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Gang@[???] */
  fVar2 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[0]);
  fVar3 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[1]);
  fVar4 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[2]);
  fVar5 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[3]);
  fVar8 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[4]);
  fVar11 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[5]);
  fVar6 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[6]);
  fVar9 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[7]);
  fVar10 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[8]);
  fVar7 = (float)NEON_ucvtf((uint)m_pCurrZoneInfo->aGangStrengths[9]);
  m_fCurrentZoneDodgyness =
       (float)NEON_fminnm(fVar1 * 0.07 + 0.0 + fVar2 * 0.01 + fVar3 * 0.01 + fVar4 * 0.01 +
                          fVar5 * 0.01 + fVar8 * 0.01 + fVar11 * 0.01 + fVar6 * 0.01 + fVar9 * 0.01
                          + fVar10 * 0.01 + fVar7 * 0.01,0x3f800000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ca42c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6ca42c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6ca42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ca434` | **CALLOTHER** | `(unique, 0x100000ed, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x6ca434` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| 5 | `0x6ca438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 6 | `0x6ca438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 7 | `0x6ca440` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 8 | `0x6ca440` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6ca440` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ca448` | **CALLOTHER** | `(unique, 0x100000f1, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x6ca448` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| 12 | `0x6ca44c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 13 | `0x6ca44c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x6ca454` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6ca454` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6ca454` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ca454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ca458` | **CALLOTHER** | `(unique, 0x100000f5, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x6ca458` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| 20 | `0x6ca45c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 21 | `0x6ca45c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x6ca464` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6ca464` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6ca464` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ca464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ca468` | **CALLOTHER** | `(unique, 0x100000f9, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x6ca468` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| 28 | `0x6ca46c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 29 | `0x6ca46c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x6ca474` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6ca474` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6ca474` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ca474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ca478` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6ca478` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6ca478` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ca478` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6ca47c` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x6ca47c` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x6ca47c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ca47c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6ca480` | **CALLOTHER** | `(unique, 0x100000fd, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x6ca480` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| 44 | `0x6ca484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 45 | `0x6ca484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x6ca488` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6ca488` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x6ca488` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ca488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6ca48c` | **CALLOTHER** | `(unique, 0x10000101, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x6ca48c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| 52 | `0x6ca490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 53 | `0x6ca490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x6ca494` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x6ca494` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6ca494` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ca494` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6ca498` | **CALLOTHER** | `(unique, 0x10000105, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x6ca498` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| 60 | `0x6ca49c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 61 | `0x6ca49c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x6ca4a0` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6ca4a0` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x6ca4a0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ca4a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ca4a4` | **CALLOTHER** | `(unique, 0x10000109, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x6ca4a4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| 68 | `0x6ca4a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 69 | `0x6ca4a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x6ca4ac` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x6ca4ac` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x6ca4ac` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ca4ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6ca4b0` | **CALLOTHER** | `(unique, 0x1000010d, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x6ca4b0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| 76 | `0x6ca4b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 77 | `0x6ca4b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x6ca4b8` | **CALLOTHER** | `(unique, 0x10000111, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x6ca4b8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| 80 | `0x6ca4bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 81 | `0x6ca4bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x6ca4c0` | **CALLOTHER** | `(unique, 0x10000115, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x6ca4c0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| 84 | `0x6ca4c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 85 | `0x6ca4c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x6ca4cc` | **CALLOTHER** | `(unique, 0x10000119, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x6ca4cc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| 88 | `0x6ca4d0` | **COPY** | `(ram, 0xd90a18, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 89 | `0x6ca4d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x6ca4d4` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 91 | `0x6ca4d4` | **COPY** | `(ram, 0xd90a18, 4)` | `(ram, 0xd90a18, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 57 | 246 | 189 |
| fVar4 | (register, 0x5020, 4) | ? | — | 68 | 247 | 179 |
| fVar1 | (register, 0x5020, 4) | ? | — | 29 | 244 | 215 |
| fVar2 | (register, 0x5020, 4) | ? | — | 46 | 245 | 199 |
| fVar7 | (register, 0x5020, 4) | ? | — | 133 | 254 | 121 |
| fVar8 | (register, 0x5060, 4) | ? | — | 100 | 249 | 149 |
| fVar5 | (register, 0x5020, 4) | ? | — | 91 | 248 | 157 |
| fVar6 | (register, 0x5020, 4) | ? | — | 118 | 251 | 133 |
| fVar11 | (register, 0x5080, 4) | ? | — | 109 | 250 | 141 |
| fVar9 | (register, 0x5060, 4) | ? | — | 127 | 252 | 125 |
| fVar10 | (register, 0x5060, 4) | ? | — | 130 | 253 | 123 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 22

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ca40c | — |
| stmt_0 | StmtNode | load | 0x6ca42c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ca42c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ca42c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd90a08, 8), (const, 0xa, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6ca434 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ed, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ca434 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ed, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ca438 | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ca438 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6ca440 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ca440 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ca440 | 9 |
| expr_19 | ExprNode | (unique, 0x10000055, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6ca448 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f1, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ca448 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (unique, 0x100000f1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ca44c | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ca44c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6ca454 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ca454 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ca454 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ca454 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6ca458 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f5, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ca458 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x100000f5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ca45c | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ca45c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | load | 0x6ca464 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ca464 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ca464 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ca464 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6ca468 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f9, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ca468 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ca46c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ca46c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6ca474 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ca474 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ca474 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ca474 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6ca478 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ca478 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ca478 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ca478 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6ca47c | 38 |
| expr_77 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ca47c | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ca47c | 40 |
| expr_81 | ExprNode | (unique, 0x1000009d, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ca47c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6ca480 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fd, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ca480 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ca484 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ca484 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6ca488 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ca488 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ca488 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ad, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ca488 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6ca48c | 50 |
| expr_101 | ExprNode | (unique, 0x10000101, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ca48c | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (unique, 0x10000101, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ca490 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ca490 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6ca494 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ca494 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ca494 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bd, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ca494 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6ca498 | 58 |
| expr_117 | ExprNode | (unique, 0x10000105, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ca498 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (unique, 0x10000105, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ca49c | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ca49c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | load | 0x6ca4a0 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ca4a0 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ca4a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cd, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ca4a0 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6ca4a4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000109, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ca4a4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x10000109, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ca4a8 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ca4a8 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | load | 0x6ca4ac | 70 |
| expr_141 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ca4ac | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ca4ac | 72 |
| expr_145 | ExprNode | (unique, 0x100000dd, 8) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ca4ac | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6ca4b0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010d, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ca4b0 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (unique, 0x1000010d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ca4b4 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ca4b4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | call | 0x6ca4b8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000111, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ca4b8 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (unique, 0x10000111, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ca4bc | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ca4bc | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | call | 0x6ca4c0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000115, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ca4c0 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (unique, 0x10000115, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ca4c4 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ca4c4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6ca4cc | 86 |
| expr_173 | ExprNode | (unique, 0x10000119, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_174 | StmtNode | assignment | 0x6ca4cc | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x10000119, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ca4d0 | 88 |
| expr_177 | ExprNode | (ram, 0xd90a18, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | return | 0x6ca4d4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ca4d4 | 90 |
| expr_181 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ca4d4 | 91 |
| expr_183 | ExprNode | (ram, 0xd90a18, 4) (ram, 0xd90a18, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ca42c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6ca42c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 2 | 0x6ca42c | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0xa, 8) | inferred |
| 3 | 0x6ca434 | (unique, 0x100000ed, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000ed, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x6ca434 | (register, 0x5020, 4) = cast((unique, 0x100000ed, 4)) | (register, 0x5020, 4) | (unique, 0x100000ed, 4) | inferred |
| 5 | 0x6ca438 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d8f5c29, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d8f5c29, 4) | inferred |
| 6 | 0x6ca438 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6ca440 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 8 | 0x6ca440 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 9 | 0x6ca440 | (unique, 0x10000055, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ca448 | (unique, 0x100000f1, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000f1, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x6ca448 | (register, 0x5020, 4) = cast((unique, 0x100000f1, 4)) | (register, 0x5020, 4) | (unique, 0x100000f1, 4) | inferred |
| 12 | 0x6ca44c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 13 | 0x6ca44c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x6ca454 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6ca454 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 16 | 0x6ca454 | (unique, 0x1000005d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ca454 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6ca458 | (unique, 0x100000f5, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000f5, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x6ca458 | (register, 0x5020, 4) = cast((unique, 0x100000f5, 4)) | (register, 0x5020, 4) | (unique, 0x100000f5, 4) | inferred |
| 20 | 0x6ca45c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 21 | 0x6ca45c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x6ca464 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6ca464 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 24 | 0x6ca464 | (unique, 0x1000006d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ca464 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x6ca468 | (unique, 0x100000f9, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000f9, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x6ca468 | (register, 0x5020, 4) = cast((unique, 0x100000f9, 4)) | (register, 0x5020, 4) | (unique, 0x100000f9, 4) | inferred |
| 28 | 0x6ca46c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 29 | 0x6ca46c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x6ca474 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6ca474 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 32 | 0x6ca474 | (unique, 0x1000007d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ca474 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 34 | 0x6ca478 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6ca478 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 36 | 0x6ca478 | (unique, 0x1000008d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ca478 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6ca47c | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x6ca47c | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 40 | 0x6ca47c | (unique, 0x1000009d, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ca47c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6ca480 | (unique, 0x100000fd, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100000fd, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x6ca480 | (register, 0x5020, 4) = cast((unique, 0x100000fd, 4)) | (register, 0x5020, 4) | (unique, 0x100000fd, 4) | inferred |
| 44 | 0x6ca484 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 45 | 0x6ca484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x6ca488 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6ca488 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 48 | 0x6ca488 | (unique, 0x100000ad, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6ca488 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 50 | 0x6ca48c | (unique, 0x10000101, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000101, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x6ca48c | (register, 0x5060, 4) = cast((unique, 0x10000101, 4)) | (register, 0x5060, 4) | (unique, 0x10000101, 4) | inferred |
| 52 | 0x6ca490 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 53 | 0x6ca490 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x6ca494 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x6ca494 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 56 | 0x6ca494 | (unique, 0x100000bd, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ca494 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6ca498 | (unique, 0x10000105, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000105, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x6ca498 | (register, 0x5080, 4) = cast((unique, 0x10000105, 4)) | (register, 0x5080, 4) | (unique, 0x10000105, 4) | inferred |
| 60 | 0x6ca49c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 61 | 0x6ca49c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x6ca4a0 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6ca4a0 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 64 | 0x6ca4a0 | (unique, 0x100000cd, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ca4a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6ca4a4 | (unique, 0x10000109, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000109, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x6ca4a4 | (register, 0x5020, 4) = cast((unique, 0x10000109, 4)) | (register, 0x5020, 4) | (unique, 0x10000109, 4) | inferred |
| 68 | 0x6ca4a8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 69 | 0x6ca4a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x6ca4ac | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x6ca4ac | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 72 | 0x6ca4ac | (unique, 0x100000dd, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6ca4ac | (unique, 0xbc00, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 74 | 0x6ca4b0 | (unique, 0x1000010d, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x1000010d, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x6ca4b0 | (register, 0x5060, 4) = cast((unique, 0x1000010d, 4)) | (register, 0x5060, 4) | (unique, 0x1000010d, 4) | inferred |
| 76 | 0x6ca4b4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 77 | 0x6ca4b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x6ca4b8 | (unique, 0x10000111, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000111, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x6ca4b8 | (register, 0x5060, 4) = cast((unique, 0x10000111, 4)) | (register, 0x5060, 4) | (unique, 0x10000111, 4) | inferred |
| 80 | 0x6ca4bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 81 | 0x6ca4bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x6ca4c0 | (unique, 0x10000115, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000115, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x6ca4c0 | (register, 0x5020, 4) = cast((unique, 0x10000115, 4)) | (register, 0x5020, 4) | (unique, 0x10000115, 4) | inferred |
| 84 | 0x6ca4c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 85 | 0x6ca4c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x6ca4cc | (unique, 0x10000119, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000119, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 87 | 0x6ca4cc | (register, 0x5000, 4) = cast((unique, 0x10000119, 4)) | (register, 0x5000, 4) | (unique, 0x10000119, 4) | inferred |
| 88 | 0x6ca4d0 | (ram, 0xd90a18, 4) = copy((register, 0x5000, 4)) | (ram, 0xd90a18, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x6ca4d4 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x6ca4d4 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 91 | 0x6ca4d4 | (ram, 0xd90a18, 4) = copy((ram, 0xd90a18, 4)) | (ram, 0xd90a18, 4) | (ram, 0xd90a18, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca40c\n0x6ca4d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca40c | 0x6ca4d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca40c\n0x6ca4d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ca40c | 0x6ca4d7 | 51 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateAreaDodgyness["UpdateAreaDodgyness"]
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
    None_callee[""]
    UpdateAreaDodgyness -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca434` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca448` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca458` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca468` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca480` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca48c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca498` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca4a4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca4b0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca4b8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6ca4c0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6ca4cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e2b8` | — | — | INDIRECTION | No | Yes |
| `0x8e8268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::UpdateAreaDodgyness | CPopCycle | DATA | Yes | Yes |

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

