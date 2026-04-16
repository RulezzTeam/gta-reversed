# Function: `IsPedAppropriateForCurrentZone`

> **Qualified Name:** `CPopCycle::IsPedAppropriateForCurrentZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb0b4` |
| **Signature** | `bool IsPedAppropriateForCurrentZone(Int32 PedMI)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6cb0b4` .. `0x6cb1c7` |

## Function Metadata

**Comment:**

PopCycle.cpp:886
DWARF DIE: e28a91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb0b4
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: bool IsPedAppropriateForCurrentZone(Int32 PedMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* PopCycle.cpp:886
   DWARF DIE: e28a91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPopCycle::IsPedAppropriateForCurrentZone(Int32 PedMI)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: Int32 PedRace@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar3 = (uint)(byte)CModelInfo::ms_modelInfoPtrs[PedMI][1].m_numRefs;
  if (uVar3 == 0) {
    uVar2 = *(ushort *)&m_pCurrZoneInfo->field_0xf;
  }
  else {
    uVar2 = *(ushort *)&m_pCurrZoneInfo->field_0xf;
    if ((1 << (ulong)(uVar3 - 1 & 0x1f) & (uint)(uVar2 >> 8) & 0xf) == 0) {
      return false;
    }
  }
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 TypeGroup@[???] */
    if (m_nPercTypeGroup[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][(ulong)uVar2 & 0x1f][lVar4] !=
        '\0') {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: Int32 PedInGroup@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
      if (0 < (long)CPopulation::m_nNumPedsInGroup
                    [CPopulation::m_TranslationArray[lVar4][CPopulation::CurrentWorldZone]]) {
        lVar5 = 0;
                    /* Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone)
                       Unresolved local var: Int32 Result@[???] */
        do {
          if ((uint)CPopulation::m_PedGroups
                    [CPopulation::m_TranslationArray[lVar4][CPopulation::CurrentWorldZone]][lVar5]
              == PedMI) {
            return true;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < CPopulation::m_nNumPedsInGroup
                         [CPopulation::m_TranslationArray[lVar4][CPopulation::CurrentWorldZone]]);
      }
    }
    bVar1 = lVar4 < 0x11;
    lVar4 = lVar4 + 1;
  } while (bVar1);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb0bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cb0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6cb0bc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cb0bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6cb0c0` | **LOAD** | `(unique, 0x10000145, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6cb0c0` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6cb0c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cb0c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000145, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x6cb0c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x6cb0c4` | **CBRANCH** | `` | `(ram, 0x6cb0f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6cb0c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6cb0d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x6cb0d8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 13 | `0x6cb0d8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6cb0d8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 15 | `0x6cb0e0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 16 | `0x6cb0e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x6cb0e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6cb0e0` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x6cb0e4` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000020, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x6cb0e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 21 | `0x6cb0e4` | **INT_RIGHT** | `(unique, 0x10000020, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x6cb0e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x24900, 4), (const, 0xf, 4)` | Bitwise AND |
| 23 | `0x6cb0ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x6cb0ec` | **CBRANCH** | `` | `(ram, 0x6cb104, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6cb100` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 26 | `0x6cb100` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xd90a08, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6cb100` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x6cb104` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6cb11c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Bitwise AND |
| 30 | `0x6cb124` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x6cb12c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6cb138` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xd8e838, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6cb15c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xd90ae4, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6cb164` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6cb16c` | **COPY** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 36 | `0x6cb170` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x6cb170` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6cb170` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x2d0, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6cb170` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6cb170` | **PTRADD** | `(unique, 0x10000105, 8)` | `(unique, 0x10000095, 8), (register, 0x4058, 8), (const, 0x168, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6cb170` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6cb170` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000010d, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6cb170` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6cb170` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6cb174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x6cb174` | **CBRANCH** | `` | `(ram, 0x6cb1ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6cb178` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6cb17c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x6cb17c` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6cb17c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6cb17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6cb17c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x6cb17c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6cb180` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x6cb180` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x6cb180` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6cb180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (register, 0x4090, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6cb188` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 59 | `0x6cb188` | **CBRANCH** | `` | `(ram, 0x6cb1ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6cb18c` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x6cb190` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6cb194` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x6cb194` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6cb194` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000003d, 8), (register, 0x4090, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6cb194` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6cb194` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6cb198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 68 | `0x6cb198` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x6cb19c` | **CBRANCH** | `` | `(ram, 0x6cb1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6cb1a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x6cb1a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 72 | `0x6cb1a8` | **CBRANCH** | `` | `(ram, 0x6cb194, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6cb1b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 74 | `0x6cb1b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Signed integer less-than (<) |
| 75 | `0x6cb1b4` | **CBRANCH** | `` | `(ram, 0x6cb170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6cb1b4` | **COPY** | `(unique, 0x1000014f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x6cb1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x6cb1bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x6cb1bc` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 80 | `0x6cb1bc` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 81 | `0x6cb1bc` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 82 | `0x6cb1bc` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |
| 83 | `0x6cb1bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x6cb1bc` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 85 | `0x6cb1bc` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 86 | `0x6cb1bc` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 87 | `0x6cb1bc` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |
| 88 | `0x6cb1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x6cb1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x6cb1c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x6cb1c4` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 92 | `0x6cb1c4` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 93 | `0x6cb1c4` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 94 | `0x6cb1c4` | **COPY** | `(ram, 0xd90ae4, 4)` | `(ram, 0xd90ae4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 141 | 341 | 200 |
| lVar5 | (register, 0x4088, 8) | ? | — | 141 | 403 | 262 |
| lVar5 | (register, 0x4088, 8) | ? | — | 119 | 341 | 222 |
| PedMI | (register, 0x4000, 4) | ? | — | 3 | 132 | 129 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 27 | 353 | 326 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 26 | 359 | 333 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 184 | 353 | 169 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 173 | 174 | 1 |
| lVar4 | (unique, 0x10000147, 8) | ? | — | 323 | 416 | 93 |
| lVar4 | (unique, 0x1000014f, 8) | ? | — | 323 | 417 | 94 |
| lVar4 | (register, 0x4040, 8) | ? | — | 169 | 406 | 237 |
| uVar3 | (register, 0x4040, 4) | ? | — | 11 | 316 | 305 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PedMI | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4088, 8) | 0x6cb194 | PTRADD@0x6cb194, INT_ADD@0x6cb1a0 |
| uVar2 | (unique, 0x4d600, 2) | 0x6cb104 | INT_ZEXT@0x6cb0e0 |
| lVar4 | (register, 0x4040, 8) | 0x6cb170 | PTRADD@0x6cb170, PTRADD@0x6cb17c, INT_ADD@0x6cb1b0, INT_SLESS@0x6cb1b4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb0b4 | — |
| block_1 | BlockNode | B1 | 0x6cb0f4 | — |
| block_2 | BlockNode | B2 | 0x6cb0c8 | — |
| block_3 | BlockNode | B3 | 0x6cb1b8 | — |
| block_4 | BlockNode | B4 | 0x6cb104 | — |
| block_5 | BlockNode | B5 | 0x6cb170 | — |
| block_6 | BlockNode | B6 | 0x6cb178 | — |
| block_7 | BlockNode | B7 | 0x6cb18c | — |
| block_8 | BlockNode | B8 | 0x6cb194 | — |
| block_9 | BlockNode | B9 | 0x6cb1c0 | — |
| block_10 | BlockNode | B10 | 0x6cb1a0 | — |
| block_11 | BlockNode | B11 | 0x6cb1ac | — |
| block_12 | BlockNode | B12 | 0x6cb1b8 | — |
| stmt_0 | StmtNode | assignment | 0x6cb0bc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6cb0bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb0bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb0bc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x6cb0c0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000145, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb0c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cb0c0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8), (const, 0x22, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb0c0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000145, 2), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb0c4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6cb0c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6cb0f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb0c4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb0d0 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb0d8 | 12 |
| expr_25 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb0d8 | 13 |
| expr_27 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb0d8 | 14 |
| expr_29 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6cb0e0 | 15 |
| expr_31 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb0e0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4d600, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb0e0 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6cb0e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb0e4 | 19 |
| expr_39 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000020, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb0e4 | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (unique, 0x7f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb0e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000020, 2) (unique, 0x4d600, 2), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cb0e8 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x24900, 4), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb0ec | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6cb0ec | 24 |
| expr_49 | ExprNode | None (ram, 0x6cb104, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6cb100 | 25 |
| expr_51 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cb100 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (ram, 0xd90a08, 8), (const, 0xf, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cb100 | 27 |
| expr_55 | ExprNode | (unique, 0x10000157, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cb104 | 28 |
| expr_57 | ExprNode | (unique, 0x4d600, 2) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6cb11c | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb124 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb12c | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb138 | 32 |
| expr_65 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xd8e838, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cb15c | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (ram, 0xd90ae4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb164 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cb16c | 35 |
| expr_71 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6cb170 | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb170 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb170 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000035, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x6cb170 | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cb170 | 40 |
| expr_81 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000095, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x6cb170 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb170 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000010d, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x6cb170 | 43 |
| expr_87 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6cb170 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb174 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6cb174 | 46 |
| expr_93 | ExprNode | None (ram, 0x6cb1ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb178 | 47 |
| expr_95 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6cb17c | 48 |
| expr_97 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6cb17c | 49 |
| expr_99 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x6cb17c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6cb17c | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb17c | 52 |
| expr_105 | ExprNode | (register, 0x4090, 8) (unique, 0x49a00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cb17c | 53 |
| expr_107 | ExprNode | (register, 0x4090, 8) (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6cb180 | 54 |
| expr_109 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cb180 | 55 |
| expr_111 | ExprNode | (register, 0x4080, 8) (unique, 0x4c900, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cb180 | 56 |
| expr_113 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cb180 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x6cb188 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4080, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6cb188 | 59 |
| expr_119 | ExprNode | None (ram, 0x6cb1ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cb18c | 60 |
| expr_121 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cb190 | 61 |
| expr_123 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6cb194 | 62 |
| expr_125 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6cb194 | 63 |
| expr_127 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cb194 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000003d, 8), (register, 0x4090, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x6cb194 | 65 |
| expr_131 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cb194 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x6cb198 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cb198 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 4) (unique, 0x4a900, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x6cb19c | 69 |
| expr_139 | ExprNode | None (ram, 0x6cb1c0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cb1a0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cb1a8 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4080, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6cb1a8 | 72 |
| expr_145 | ExprNode | None (ram, 0x6cb194, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cb1b0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6cb1b4 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x11, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6cb1b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x6cb170, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6cb1b4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6cb1bc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6cb1bc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6cb1bc | 79 |
| expr_159 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6cb1bc | 80 |
| expr_161 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6cb1bc | 81 |
| expr_163 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6cb1bc | 82 |
| expr_165 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6cb1bc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6cb1bc | 84 |
| expr_169 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6cb1bc | 85 |
| expr_171 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6cb1bc | 86 |
| expr_173 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6cb1bc | 87 |
| expr_175 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4) | — | — |
| stmt_176 | StmtNode | return | 0x6cb1bc | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | return | 0x6cb1c4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6cb1c4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6cb1c4 | 91 |
| expr_183 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6cb1c4 | 92 |
| expr_185 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6cb1c4 | 93 |
| expr_187 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6cb1c4 | 94 |
| expr_189 | ExprNode | (ram, 0xd90ae4, 4) (ram, 0xd90ae4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb0bc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6cb0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6cb0bc | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x6cb0bc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6cb0c0 | (unique, 0x10000145, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000145, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6cb0c0 | (unique, 0x100000ed, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 6 | 0x6cb0c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8), (const, 0x22, 8) | inferred |
| 7 | 0x6cb0c0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000145, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000145, 2), (const, 0x0, 4) | inferred |
| 8 | 0x6cb0c4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6cb0c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6cb0f4, 1) |  | (ram, 0x6cb0f4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6cb0c4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x6cb0d0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 12 | 0x6cb0d8 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x6cb0d8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 14 | 0x6cb0d8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 15 | 0x6cb0e0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 16 | 0x6cb0e0 | (register, 0x4048, 8) = int_zext((unique, 0x4d600, 2)) | (register, 0x4048, 8) | (unique, 0x4d600, 2) | inferred |
| 17 | 0x6cb0e0 | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 18 | 0x6cb0e0 | (unique, 0x1000015f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000015f, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x6cb0e4 | (unique, 0x7f00, 4) = int_zext((unique, 0x10000020, 2)) | (unique, 0x7f00, 4) | (unique, 0x10000020, 2) | inferred |
| 20 | 0x6cb0e4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (unique, 0x7f00, 4) | inferred |
| 21 | 0x6cb0e4 | (unique, 0x10000020, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x10000020, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 22 | 0x6cb0e8 | (unique, 0x24300, 4) = int_and((unique, 0x24900, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x24900, 4), (const, 0xf, 4) | inferred |
| 23 | 0x6cb0ec | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 24 | 0x6cb0ec | if ((unique, 0x31300, 1)) goto (ram, 0x6cb104, 1) |  | (ram, 0x6cb104, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x6cb100 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 26 | 0x6cb100 | (unique, 0xcb00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xd90a08, 8), (const, 0xf, 8) | inferred |
| 27 | 0x6cb100 | (unique, 0x10000157, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000157, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x6cb104 | (unique, 0x4d600, 2) = phi((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (unique, 0x4d600, 2) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 29 | 0x6cb11c | (register, 0x4068, 8) = int_and((register, 0x4048, 8), (const, 0x1f, 8)) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 30 | 0x6cb124 | (register, 0x4048, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4048, 8) | (ram, 0xd909f8, 4) | inferred |
| 31 | 0x6cb12c | (register, 0x4058, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4058, 8) | (ram, 0xd909fc, 4) | inferred |
| 32 | 0x6cb138 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e838, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xd8e838, 8) | inferred |
| 33 | 0x6cb15c | (register, 0x4060, 8) = int_sext((ram, 0xd90ae4, 4)) | (register, 0x4060, 8) | (ram, 0xd90ae4, 4) | inferred |
| 34 | 0x6cb164 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x6cb16c | (unique, 0x10000147, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x6cb170 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x6cb170 | (register, 0x4040, 8) = phi((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) | (register, 0x4040, 8) | (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 38 | 0x6cb170 | (unique, 0x1000008d, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x2d0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x2d0, 8) | inferred |
| 39 | 0x6cb170 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6cb170 | (unique, 0x10000105, 8) = ptradd((unique, 0x10000095, 8), (register, 0x4058, 8), (const, 0x168, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000095, 8), (register, 0x4058, 8), (const, 0x168, 8) | inferred |
| 41 | 0x6cb170 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6cb170 | (unique, 0x1000012d, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000010d, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 43 | 0x6cb170 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6cb170 | (unique, 0xe300, 8) = ptradd((unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 45 | 0x6cb174 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 46 | 0x6cb174 | if ((unique, 0x31500, 1)) goto (ram, 0x6cb1ac, 1) |  | (ram, 0x6cb1ac, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x6cb178 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 48 | 0x6cb17c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x6cb17c | (unique, 0x100000ad, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 50 | 0x6cb17c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6cb17c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6cb17c | (register, 0x4090, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4090, 8) | (unique, 0x49a00, 4) | inferred |
| 53 | 0x6cb17c | (register, 0x4090, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4090, 8) | (unique, 0x49a00, 4) | inferred |
| 54 | 0x6cb180 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x6cb180 | (register, 0x4080, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4080, 8) | (unique, 0x4c900, 2) | inferred |
| 56 | 0x6cb180 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 57 | 0x6cb180 | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4090, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (register, 0x4090, 8), (const, 0x2, 8) | inferred |
| 58 | 0x6cb188 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4080, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4080, 8) | inferred |
| 59 | 0x6cb188 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb1ac, 1) |  | (ram, 0x6cb1ac, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x6cb18c | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x6cb190 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 62 | 0x6cb194 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x6cb194 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x6cb194 | (unique, 0x100000d5, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4090, 8), (const, 0x2a, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000003d, 8), (register, 0x4090, 8), (const, 0x2a, 8) | inferred |
| 65 | 0x6cb194 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6cb194 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 67 | 0x6cb198 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x6cb198 | (register, 0x4008, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4008, 4) | (unique, 0x4a900, 2) | inferred |
| 69 | 0x6cb19c | if ((register, 0x108, 1)) goto (ram, 0x6cb1c0, 1) |  | (ram, 0x6cb1c0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6cb1a0 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 71 | 0x6cb1a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4080, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4080, 8) | inferred |
| 72 | 0x6cb1a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb194, 1) |  | (ram, 0x6cb194, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x6cb1b0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 74 | 0x6cb1b4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 75 | 0x6cb1b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6cb170, 1) |  | (ram, 0x6cb170, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x6cb1b4 | (unique, 0x1000014f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014f, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x6cb1bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x6cb1bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x6cb1bc | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 80 | 0x6cb1bc | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 81 | 0x6cb1bc | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 82 | 0x6cb1bc | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |
| 83 | 0x6cb1bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x6cb1bc | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 85 | 0x6cb1bc | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 86 | 0x6cb1bc | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 87 | 0x6cb1bc | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |
| 88 | 0x6cb1bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x6cb1c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x6cb1c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x6cb1c4 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 92 | 0x6cb1c4 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 93 | 0x6cb1c4 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 94 | 0x6cb1c4 | (ram, 0xd90ae4, 4) = copy((ram, 0xd90ae4, 4)) | (ram, 0xd90ae4, 4) | (ram, 0xd90ae4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb0b4\n0x6cb0c4"]
    BB1["Block 1\n0x6cb0f4\n0x6cb100"]
    BB2["Block 2\n0x6cb0c8\n0x6cb0ec"]
    BB3["Block 3\n0x6cb1b8\n0x6cb1bc"]
    BB4["Block 4\n0x6cb104\n0x6cb16c"]
    BB5["Block 5\n0x6cb170\n0x6cb174"]
    BB6["Block 6\n0x6cb178\n0x6cb188"]
    BB7["Block 7\n0x6cb18c\n0x6cb190"]
    BB8["Block 8\n0x6cb194\n0x6cb19c"]
    BB9["Block 9\n0x6cb1c0\n0x6cb1c4"]
    BB10["Block 10\n0x6cb1a0\n0x6cb1a8"]
    BB11["Block 11\n0x6cb1ac\n0x6cb1b4"]
    BB12["Block 12\n0x6cb1b8\n0x6cb1bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB12
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb0b4 | 0x6cb0c4 | 0 | 2 |
| 1 | 0x6cb0f4 | 0x6cb100 | 1 | 1 |
| 2 | 0x6cb0c8 | 0x6cb0ec | 1 | 2 |
| 3 | 0x6cb1b8 | 0x6cb1bc | 1 | 0 |
| 4 | 0x6cb104 | 0x6cb16c | 2 | 1 |
| 5 | 0x6cb170 | 0x6cb174 | 2 | 2 |
| 6 | 0x6cb178 | 0x6cb188 | 1 | 2 |
| 7 | 0x6cb18c | 0x6cb190 | 1 | 1 |
| 8 | 0x6cb194 | 0x6cb19c | 2 | 2 |
| 9 | 0x6cb1c0 | 0x6cb1c4 | 1 | 0 |
| 10 | 0x6cb1a0 | 0x6cb1a8 | 1 | 2 |
| 11 | 0x6cb1ac | 0x6cb1b4 | 3 | 2 |
| 12 | 0x6cb1b8 | 0x6cb1bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb0b4\n0x6cb0c7"]
    BB1["Block 1\n0x6cb0c8\n0x6cb0ef"]
    BB2["Block 2\n0x6cb0f0\n0x6cb0f3"]
    BB3["Block 3\n0x6cb0f4\n0x6cb103"]
    BB4["Block 4\n0x6cb104\n0x6cb16f"]
    BB5["Block 5\n0x6cb170\n0x6cb177"]
    BB6["Block 6\n0x6cb178\n0x6cb18b"]
    BB7["Block 7\n0x6cb18c\n0x6cb193"]
    BB8["Block 8\n0x6cb194\n0x6cb19f"]
    BB9["Block 9\n0x6cb1a0\n0x6cb1ab"]
    BB10["Block 10\n0x6cb1ac\n0x6cb1b7"]
    BB11["Block 11\n0x6cb1b8\n0x6cb1bf"]
    BB12["Block 12\n0x6cb1c0\n0x6cb1c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb0b4 | 0x6cb0c7 | 5 |
| 1 | 0x6cb0c8 | 0x6cb0ef | 10 |
| 2 | 0x6cb0f0 | 0x6cb0f3 | 1 |
| 3 | 0x6cb0f4 | 0x6cb103 | 4 |
| 4 | 0x6cb104 | 0x6cb16f | 27 |
| 5 | 0x6cb170 | 0x6cb177 | 2 |
| 6 | 0x6cb178 | 0x6cb18b | 5 |
| 7 | 0x6cb18c | 0x6cb193 | 2 |
| 8 | 0x6cb194 | 0x6cb19f | 3 |
| 9 | 0x6cb1a0 | 0x6cb1ab | 3 |
| 10 | 0x6cb1ac | 0x6cb1b7 | 3 |
| 11 | 0x6cb1b8 | 0x6cb1bf | 2 |
| 12 | 0x6cb1c0 | 0x6cb1c7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PedMI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedAppropriateForCurrentZone["IsPedAppropriateForCurrentZone"]
    IsPedAppropriateForCurrentZone_caller["IsPedAppropriateForCurrentZone"]
    IsPedAppropriateForCurrentZone_caller --> IsPedAppropriateForCurrentZone
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedAppropriateForCurrentZone` | `CPopCycle` | `0x3229a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942580` | — | — | DATA | No | Yes |
| `0x3229ac` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e320` | — | — | INDIRECTION | No | Yes |
| `0x8e8408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | DATA | Yes | Yes |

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

