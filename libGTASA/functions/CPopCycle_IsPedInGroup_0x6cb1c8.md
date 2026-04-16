# Function: `IsPedInGroup`

> **Qualified Name:** `CPopCycle::IsPedInGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb1c8` |
| **Signature** | `bool IsPedInGroup(Int32 PedMI, Int32 PopGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6cb1c8` .. `0x6cb2bf` |

## Function Metadata

**Comment:**

PopCycle.cpp:921
DWARF DIE: e28b64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb1c8
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: bool IsPedInGroup(Int32 PedMI, Int32 PopGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* PopCycle.cpp:921
   DWARF DIE: e28b64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPopCycle::IsPedInGroup(Int32 PedMI,Int32 PopGroup)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 WorldZone@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 PedInGroup@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
  if (0 < (long)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[PopGroup][0]]) {
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
    lVar1 = 0;
    do {
      if ((uint)CPopulation::m_PedGroups[CPopulation::m_TranslationArray[PopGroup][0]][lVar1] ==
          PedMI) {
        return true;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[PopGroup][0]]);
  }
  if (0 < (long)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[PopGroup][1]]) {
    lVar1 = 0;
    do {
      if ((uint)CPopulation::m_PedGroups[CPopulation::m_TranslationArray[PopGroup][1]][lVar1] ==
          PedMI) {
        return true;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[PopGroup][1]]);
  }
  if (0 < (long)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[PopGroup][2]]) {
    lVar1 = 0;
    do {
      if ((uint)CPopulation::m_PedGroups[CPopulation::m_TranslationArray[PopGroup][2]][lVar1] ==
          PedMI) {
        return true;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[PopGroup][2]]);
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb1cc` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cb1d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 2 | `0x6cb1d8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cb1d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (unique, 0x70200, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6cb1d8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6cb1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6cb1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6cb1e4` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x6cb1e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6cb1e4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6cb1e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6cb1ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 12 | `0x6cb1ec` | **CBRANCH** | `` | `(ram, 0x6cb21c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6cb1fc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6cb200` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6cb204` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x6cb204` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6cb204` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6cb204` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6cb204` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6cb208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 21 | `0x6cb208` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6cb20c` | **CBRANCH** | `` | `(ram, 0x6cb2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6cb210` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x6cb218` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 25 | `0x6cb218` | **CBRANCH** | `` | `(ram, 0x6cb204, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6cb21c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6cb21c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6cb228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6cb228` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6cb228` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6cb228` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6cb228` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6cb228` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x6cb228` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x6cb22c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x6cb22c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6cb22c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6cb22c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6cb234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 40 | `0x6cb234` | **CBRANCH** | `` | `(ram, 0x6cb264, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6cb244` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x6cb248` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6cb24c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6cb24c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6cb24c` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000070, 8), (register, 0x4068, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6cb24c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6cb24c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e8, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6cb250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 49 | `0x6cb250` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x6cb254` | **CBRANCH** | `` | `(ram, 0x6cb2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6cb258` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x6cb260` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 53 | `0x6cb260` | **CBRANCH** | `` | `(ram, 0x6cb24c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6cb26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6cb26c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6cb26c` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6cb26c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6cb26c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6cb26c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x6cb26c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6cb270` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x6cb270` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x6cb270` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6cb270` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6cb278` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 66 | `0x6cb278` | **CBRANCH** | `` | `(ram, 0x6cb2b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6cb288` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x6cb28c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6cb290` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x6cb290` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6cb290` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000078, 8), (register, 0x4050, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6cb290` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6cb290` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6cb294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 75 | `0x6cb294` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6cb298` | **CBRANCH** | `` | `(ram, 0x6cb2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6cb29c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x6cb2a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 79 | `0x6cb2a4` | **CBRANCH** | `` | `(ram, 0x6cb290, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6cb2ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x6cb2ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x6cb2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x6cb2b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x6cb2b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x6cb2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x6cb2b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x6cb2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x6cb2bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x6cb2bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 62 | 367 | 305 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 130 | 369 | 239 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 197 | 358 | 161 |
| lVar1 | (register, 0x4048, 8) | ? | — | 197 | 453 | 256 |
| lVar1 | (register, 0x4048, 8) | ? | — | 175 | 358 | 183 |
| lVar1 | (register, 0x4058, 8) | ? | — | 62 | 449 | 387 |
| lVar1 | (register, 0x4058, 8) | ? | — | 40 | 367 | 327 |
| lVar1 | (register, 0x4060, 8) | ? | — | 130 | 451 | 321 |
| lVar1 | (register, 0x4060, 8) | ? | — | 108 | 369 | 261 |
| PedMI | (register, 0x4000, 4) | ? | — | 53 | 188 | 135 |
| PopGroup | (register, 0x4008, 4) | ? | — | 3 | 457 | 454 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedMI | typedef Int32 sdword | 1 |
| PopGroup | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x6cb290 | PTRADD@0x6cb290, INT_ADD@0x6cb29c |
| lVar1 | (register, 0x4058, 8) | 0x6cb204 | PTRADD@0x6cb204, INT_ADD@0x6cb210 |
| lVar1 | (register, 0x4060, 8) | 0x6cb24c | PTRADD@0x6cb24c, INT_ADD@0x6cb258 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb1c8 | — |
| block_1 | BlockNode | B1 | 0x6cb1f0 | — |
| block_2 | BlockNode | B2 | 0x6cb204 | — |
| block_3 | BlockNode | B3 | 0x6cb2b0 | — |
| block_4 | BlockNode | B4 | 0x6cb210 | — |
| block_5 | BlockNode | B5 | 0x6cb21c | — |
| block_6 | BlockNode | B6 | 0x6cb238 | — |
| block_7 | BlockNode | B7 | 0x6cb24c | — |
| block_8 | BlockNode | B8 | 0x6cb2b0 | — |
| block_9 | BlockNode | B9 | 0x6cb258 | — |
| block_10 | BlockNode | B10 | 0x6cb264 | — |
| block_11 | BlockNode | B11 | 0x6cb2b8 | — |
| block_12 | BlockNode | B12 | 0x6cb27c | — |
| block_13 | BlockNode | B13 | 0x6cb290 | — |
| block_14 | BlockNode | B14 | 0x6cb29c | — |
| block_15 | BlockNode | B15 | 0x6cb2a8 | — |
| block_16 | BlockNode | B16 | 0x6cb2b0 | — |
| stmt_0 | StmtNode | assignment | 0x6cb1cc | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6cb1d8 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb1d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb1d8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb1d8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb1d8 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (unique, 0x49a00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cb1d8 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6cb1e4 | 7 |
| expr_15 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb1e4 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4c900, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb1e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb1e4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb1ec | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6cb1ec | 12 |
| expr_25 | ExprNode | None (ram, 0x6cb21c, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb1fc | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb200 | 14 |
| expr_29 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6cb204 | 15 |
| expr_31 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb204 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb204 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000068, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x6cb204 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb204 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb208 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb208 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x6cb20c | 22 |
| expr_45 | ExprNode | None (ram, 0x6cb2b0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb210 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cb218 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6cb218 | 25 |
| expr_51 | ExprNode | None (ram, 0x6cb204, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cb21c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cb21c | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6cb228 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cb228 | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb228 | 30 |
| expr_61 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000048, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb228 | 31 |
| expr_63 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb228 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cb228 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb228 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6cb22c | 35 |
| expr_71 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cb22c | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x4c900, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb22c | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb22c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x6cb234 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6cb234 | 40 |
| expr_81 | ExprNode | None (ram, 0x6cb264, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6cb244 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb248 | 42 |
| expr_85 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6cb24c | 43 |
| expr_87 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cb24c | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb24c | 45 |
| expr_91 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000070, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x6cb24c | 46 |
| expr_93 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb24c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e8, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x6cb250 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cb250 | 49 |
| expr_99 | ExprNode | (register, 0x4070, 4) (unique, 0x4a900, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x6cb254 | 50 |
| expr_101 | ExprNode | None (ram, 0x6cb2b0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cb258 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb260 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6cb260 | 53 |
| expr_107 | ExprNode | None (ram, 0x6cb24c, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6cb26c | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cb26c | 55 |
| expr_111 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cb26c | 56 |
| expr_113 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000058, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x6cb26c | 57 |
| expr_115 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cb26c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cb26c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cb26c | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6cb270 | 61 |
| expr_123 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6cb270 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cb270 | 63 |
| expr_127 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cb270 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x6cb278 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6cb278 | 66 |
| expr_133 | ExprNode | None (ram, 0x6cb2b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cb288 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cb28c | 68 |
| expr_137 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6cb290 | 69 |
| expr_139 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cb290 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cb290 | 71 |
| expr_143 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000078, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x6cb290 | 72 |
| expr_145 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cb290 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x6cb294 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6cb294 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 4) (unique, 0x4a900, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x6cb298 | 76 |
| expr_153 | ExprNode | None (ram, 0x6cb2b0, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6cb29c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cb2a4 | 78 |
| expr_157 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x6cb2a4 | 79 |
| expr_159 | ExprNode | None (ram, 0x6cb290, 1), (unique, 0x2400, 1) | — | — |
| stmt_160 | StmtNode | return | 0x6cb2ac | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cb2ac | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | return | 0x6cb2b4 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cb2b4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cb2b4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | return | 0x6cb2b4 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cb2b4 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | return | 0x6cb2b4 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | return | 0x6cb2bc | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6cb2bc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb1cc | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6cb1d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 2 | 0x6cb1d8 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 3 | 0x6cb1d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x70200, 8), (const, 0xc, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (unique, 0x70200, 8), (const, 0xc, 8) | inferred |
| 4 | 0x6cb1d8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6cb1d8 | (register, 0x4060, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4060, 8) | (unique, 0x49a00, 4) | inferred |
| 6 | 0x6cb1d8 | (register, 0x4060, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4060, 8) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x6cb1e4 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x6cb1e4 | (register, 0x4050, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4050, 8) | (unique, 0x4c900, 2) | inferred |
| 9 | 0x6cb1e4 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 10 | 0x6cb1e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 11 | 0x6cb1ec | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4050, 8) | inferred |
| 12 | 0x6cb1ec | if ((unique, 0x2400, 1)) goto (ram, 0x6cb21c, 1) |  | (ram, 0x6cb21c, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x6cb1fc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6cb200 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 15 | 0x6cb204 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x6cb204 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x6cb204 | (unique, 0x100000b0, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x2a, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x2a, 8) | inferred |
| 18 | 0x6cb204 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6cb204 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 20 | 0x6cb208 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x6cb208 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 22 | 0x6cb20c | if ((register, 0x108, 1)) goto (ram, 0x6cb2b0, 1) |  | (ram, 0x6cb2b0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6cb210 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 24 | 0x6cb218 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 25 | 0x6cb218 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb204, 1) |  | (ram, 0x6cb204, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x6cb21c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 27 | 0x6cb21c | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 28 | 0x6cb228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6cb228 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 30 | 0x6cb228 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 31 | 0x6cb228 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6cb228 | (unique, 0xc000, 8) = ptradd((unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6cb228 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x6cb228 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x6cb22c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x6cb22c | (register, 0x4058, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4058, 8) | (unique, 0x4c900, 2) | inferred |
| 37 | 0x6cb22c | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 38 | 0x6cb22c | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 39 | 0x6cb234 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4058, 8) | inferred |
| 40 | 0x6cb234 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb264, 1) |  | (ram, 0x6cb264, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x6cb244 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x6cb248 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 43 | 0x6cb24c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6cb24c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6cb24c | (unique, 0x100000e0, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4068, 8), (const, 0x2a, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000070, 8), (register, 0x4068, 8), (const, 0x2a, 8) | inferred |
| 46 | 0x6cb24c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6cb24c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e8, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 48 | 0x6cb250 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x6cb250 | (register, 0x4070, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4070, 4) | (unique, 0x4a900, 2) | inferred |
| 50 | 0x6cb254 | if ((register, 0x108, 1)) goto (ram, 0x6cb2b0, 1) |  | (ram, 0x6cb2b0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6cb258 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 52 | 0x6cb260 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 53 | 0x6cb260 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb24c, 1) |  | (ram, 0x6cb24c, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x6cb26c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6cb26c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 56 | 0x6cb26c | (unique, 0x10000140, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 57 | 0x6cb26c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6cb26c | (unique, 0xc000, 8) = ptradd((unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6cb26c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 60 | 0x6cb26c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x6cb270 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x6cb270 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 63 | 0x6cb270 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 64 | 0x6cb270 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 65 | 0x6cb278 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x6cb278 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb2b8, 1) |  | (ram, 0x6cb2b8, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x6cb288 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x6cb28c | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 69 | 0x6cb290 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x6cb290 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x6cb290 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4050, 8), (const, 0x2a, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000078, 8), (register, 0x4050, 8), (const, 0x2a, 8) | inferred |
| 72 | 0x6cb290 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6cb290 | (unique, 0xe300, 8) = ptradd((unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 74 | 0x6cb294 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4000, 4) | inferred |
| 75 | 0x6cb294 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 76 | 0x6cb298 | if ((register, 0x108, 1)) goto (ram, 0x6cb2b0, 1) |  | (ram, 0x6cb2b0, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6cb29c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 78 | 0x6cb2a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x6cb2a4 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb290, 1) |  | (ram, 0x6cb290, 1), (unique, 0x2400, 1) | inferred |
| 80 | 0x6cb2ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x6cb2ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x6cb2b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x6cb2b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x6cb2b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x6cb2b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x6cb2b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x6cb2b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x6cb2bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x6cb2bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb1c8\n0x6cb1ec"]
    BB1["Block 1\n0x6cb1f0\n0x6cb200"]
    BB2["Block 2\n0x6cb204\n0x6cb20c"]
    BB3["Block 3\n0x6cb2b0\n0x6cb2b4"]
    BB4["Block 4\n0x6cb210\n0x6cb218"]
    BB5["Block 5\n0x6cb21c\n0x6cb234"]
    BB6["Block 6\n0x6cb238\n0x6cb248"]
    BB7["Block 7\n0x6cb24c\n0x6cb254"]
    BB8["Block 8\n0x6cb2b0\n0x6cb2b4"]
    BB9["Block 9\n0x6cb258\n0x6cb260"]
    BB10["Block 10\n0x6cb264\n0x6cb278"]
    BB11["Block 11\n0x6cb2b8\n0x6cb2bc"]
    BB12["Block 12\n0x6cb27c\n0x6cb28c"]
    BB13["Block 13\n0x6cb290\n0x6cb298"]
    BB14["Block 14\n0x6cb29c\n0x6cb2a4"]
    BB15["Block 15\n0x6cb2a8\n0x6cb2ac"]
    BB16["Block 16\n0x6cb2b0\n0x6cb2b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb1c8 | 0x6cb1ec | 0 | 2 |
| 1 | 0x6cb1f0 | 0x6cb200 | 1 | 1 |
| 2 | 0x6cb204 | 0x6cb20c | 2 | 2 |
| 3 | 0x6cb2b0 | 0x6cb2b4 | 1 | 0 |
| 4 | 0x6cb210 | 0x6cb218 | 1 | 2 |
| 5 | 0x6cb21c | 0x6cb234 | 2 | 2 |
| 6 | 0x6cb238 | 0x6cb248 | 1 | 1 |
| 7 | 0x6cb24c | 0x6cb254 | 2 | 2 |
| 8 | 0x6cb2b0 | 0x6cb2b4 | 1 | 0 |
| 9 | 0x6cb258 | 0x6cb260 | 1 | 2 |
| 10 | 0x6cb264 | 0x6cb278 | 2 | 2 |
| 11 | 0x6cb2b8 | 0x6cb2bc | 1 | 0 |
| 12 | 0x6cb27c | 0x6cb28c | 1 | 1 |
| 13 | 0x6cb290 | 0x6cb298 | 2 | 2 |
| 14 | 0x6cb29c | 0x6cb2a4 | 1 | 2 |
| 15 | 0x6cb2a8 | 0x6cb2ac | 1 | 0 |
| 16 | 0x6cb2b0 | 0x6cb2b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb1c8\n0x6cb1ef"]
    BB1["Block 1\n0x6cb1f0\n0x6cb203"]
    BB2["Block 2\n0x6cb204\n0x6cb20f"]
    BB3["Block 3\n0x6cb210\n0x6cb21b"]
    BB4["Block 4\n0x6cb21c\n0x6cb237"]
    BB5["Block 5\n0x6cb238\n0x6cb24b"]
    BB6["Block 6\n0x6cb24c\n0x6cb257"]
    BB7["Block 7\n0x6cb258\n0x6cb263"]
    BB8["Block 8\n0x6cb264\n0x6cb27b"]
    BB9["Block 9\n0x6cb27c\n0x6cb28f"]
    BB10["Block 10\n0x6cb290\n0x6cb29b"]
    BB11["Block 11\n0x6cb29c\n0x6cb2a7"]
    BB12["Block 12\n0x6cb2a8\n0x6cb2af"]
    BB13["Block 13\n0x6cb2b0\n0x6cb2b7"]
    BB14["Block 14\n0x6cb2b8\n0x6cb2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb1c8 | 0x6cb1ef | 10 |
| 1 | 0x6cb1f0 | 0x6cb203 | 5 |
| 2 | 0x6cb204 | 0x6cb20f | 3 |
| 3 | 0x6cb210 | 0x6cb21b | 3 |
| 4 | 0x6cb21c | 0x6cb237 | 7 |
| 5 | 0x6cb238 | 0x6cb24b | 5 |
| 6 | 0x6cb24c | 0x6cb257 | 3 |
| 7 | 0x6cb258 | 0x6cb263 | 3 |
| 8 | 0x6cb264 | 0x6cb27b | 6 |
| 9 | 0x6cb27c | 0x6cb28f | 5 |
| 10 | 0x6cb290 | 0x6cb29b | 3 |
| 11 | 0x6cb29c | 0x6cb2a7 | 3 |
| 12 | 0x6cb2a8 | 0x6cb2af | 2 |
| 13 | 0x6cb2b0 | 0x6cb2b7 | 2 |
| 14 | 0x6cb2b8 | 0x6cb2bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedMI | typedef Int32 sdword |
| parameter | PopGroup | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedInGroup["IsPedInGroup"]
    IsPedInGroup_caller["IsPedInGroup"]
    IsPedInGroup_caller --> IsPedInGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedInGroup` | `CPopCycle` | `0x32f0d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948918` | — | — | DATA | No | Yes |
| `0x32f0dc` | CPopCycle::IsPedInGroup | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e328` | — | — | INDIRECTION | No | Yes |
| `0x8e8420` | — | — | DATA | No | Yes |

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

