# Function: `SetModelIsDeletable`

> **Qualified Name:** `CStreaming::SetModelIsDeletable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499090` |
| **Signature** | `void SetModelIsDeletable(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x499090` .. `0x49914f` |

## Function Metadata

**Comment:**

streaming.cpp:4837
DWARF DIE: 48d595
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499090
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetModelIsDeletable(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:4837
   DWARF DIE: 48d595
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::SetModelIsDeletable(int32 index)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  CStreamingInfo *pCVar4;
  CStreamingInfo *pCVar5;
  
  pCVar5 = ms_aInfoForModel + index;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  bVar2 = ms_aInfoForModel[index].m_flags;
  uVar1 = bVar2 & 0xfd;
  ms_aInfoForModel[index].m_flags = (uint8)uVar1;
  pCVar4 = ms_pStartLoadedList;
  if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[index].m_status == '\x01') {
      if (pCVar5->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        uVar1 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
        sVar3 = (short)((uint)((int)pCVar5 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333;
        pCVar5->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        ms_aInfoForModel[index].m_prevIndex = (short)(uVar1 >> 2) * -0x3333;
        pCVar4->m_nextIndex = sVar3;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)pCVar5->m_nextIndex * 0x14 + 2) = sVar3;
        return;
      }
    }
    else if ((uVar1 >> 3 & 1) == 0) {
      RemoveModel(index);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4990a0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4990a0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 8), (unique, 0x10000102, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4990a0` | **INT_SEXT** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4990a0` | **INT_SEXT** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4990a0` | **INT_SEXT** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4990a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4990a4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4990a4` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000042, 8), (unique, 0x1000010a, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4990a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4990a8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 10 | `0x4990a8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4990ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x4990ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x4990ac` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4990ac` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4990ac` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4990ac` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4990ac` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000052, 8), (unique, 0x10000112, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4990ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4990ac` | **COPY** | `(unique, 0x1000011a, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 20 | `0x4990b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x4990b0` | **CBRANCH** | `` | `(ram, 0x49914c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4990b0` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x4990b0` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x4990b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4990b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4990c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4990c0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4990c0` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4990c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4990c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 31 | `0x4990c8` | **CBRANCH** | `` | `(ram, 0x499144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4990cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 33 | `0x4990cc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4990d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 35 | `0x4990d4` | **CBRANCH** | `` | `(ram, 0x49914c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x499100` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 37 | `0x499100` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x499108` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 39 | `0x499108` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x49910c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 41 | `0x49910c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x499110` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000122, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x499110` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 44 | `0x499114` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x499118` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001b, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 46 | `0x49911c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000017, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 47 | `0x499120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 48 | `0x499120` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x499120` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x499120` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x499120` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x499124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 53 | `0x499124` | **SUBPIECE** | `(unique, 0x10000017, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x499124` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x499124` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x499124` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x499124` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x499124` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x499124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000da, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x499128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 61 | `0x499128` | **SUBPIECE** | `(unique, 0x1000001b, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x499128` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x499128` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x499128` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x499128` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x49912c` | **PIECE** | `(unique, 0x10000022, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 67 | `0x499130` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 68 | `0x499130` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x499130` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x499138` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 71 | `0x499138` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000022, 8), (unique, 0x51700, 8)` | Integer addition |
| 72 | `0x49913c` | **INT_ADD** | `(unique, 0x10000126, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 73 | `0x49913c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 74 | `0x49913c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49913c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49913c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x49913c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 78 | `0x499140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x499140` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 80 | `0x499140` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 81 | `0x499140` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 82 | `0x499144` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x499144` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x499144` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x499144` | **CBRANCH** | `` | `(ram, 0x49914c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x499148` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 87 | `0x499148` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x499148` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x499148` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 90 | `0x499148` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x499148` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 92 | `0x499148` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x499148` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 94 | `0x49914c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x49914c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 96 | `0x49914c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 97 | `0x49914c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 164 | 281 | 117 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 85 | 107 | 22 |
| pCVar4 | (unique, 0x1000011a, 8) | ? | — | 270 | 287 | 17 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 12 | 135 | 123 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 79 | 83 | 4 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 10 | 204 | 194 |
| index | (register, 0x4000, 4) | ? | — | 117 | 286 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499090 | — |
| block_1 | BlockNode | B1 | 0x4990b4 | — |
| block_2 | BlockNode | B2 | 0x499144 | — |
| block_3 | BlockNode | B3 | 0x499148 | — |
| block_4 | BlockNode | B4 | 0x4990cc | — |
| block_5 | BlockNode | B5 | 0x49914c | — |
| block_6 | BlockNode | B6 | 0x4990d8 | — |
| stmt_0 | StmtNode | assignment | 0x4990a0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4990a0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 8), (unique, 0x10000102, 8), (cons... | — | — |
| stmt_4 | StmtNode | assignment | 0x4990a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4990a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4990a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4990a4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4990a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4990a4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000042, 8), (unique, 0x1000010a, 8), (co... | — | — |
| stmt_16 | StmtNode | assignment | 0x4990a4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8), (const, 0x6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4990a8 | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4990a8 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | store | 0x4990ac | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4990ac | 12 |
| expr_25 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4990ac | 13 |
| expr_27 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x10, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4990ac | 14 |
| expr_29 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4990ac | 15 |
| expr_31 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4990ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4990ac | 17 |
| expr_35 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000052, 8), (unique, 0x10000112, 8), (co... | — | — |
| stmt_36 | StmtNode | assignment | 0x4990ac | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8), (const, 0x6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4990ac | 19 |
| expr_39 | ExprNode | (unique, 0x1000011a, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4990b0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4990b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x49914c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4990b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4990b0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4990b4 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4990b4 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4990c0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4990c0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4990c0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000062, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x4990c0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4990c4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4990c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x499144, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4990cc | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4990cc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4990d0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x4990d4 | 35 |
| expr_71 | ExprNode | None (ram, 0x49914c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x499100 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x499100 | 37 |
| expr_75 | ExprNode | (unique, 0x10000092, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x499108 | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x499108 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49910c | 40 |
| expr_81 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49910c | 41 |
| expr_83 | ExprNode | (register, 0x4058, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x499110 | 42 |
| expr_85 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000122, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x499110 | 43 |
| expr_87 | ExprNode | (unique, 0x10000122, 4) (unique, 0x79a00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x499114 | 44 |
| expr_89 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x499118 | 45 |
| expr_91 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001b, 2), (const, 0xcccd, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x49911c | 46 |
| expr_93 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000017, 2), (const, 0xcccd, 2) | — | — |
| stmt_94 | StmtNode | store | 0x499120 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x499120 | 48 |
| expr_97 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x499120 | 49 |
| expr_99 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x5b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x499120 | 50 |
| expr_101 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x499120 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x499124 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x499124 | 53 |
| expr_107 | ExprNode | (unique, 0x10000017, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x499124 | 54 |
| expr_109 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x499124 | 55 |
| expr_111 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x499124 | 56 |
| expr_113 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x499124 | 57 |
| expr_115 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x499124 | 58 |
| expr_117 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000032, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x499124 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000da, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | store | 0x499128 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x74a00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x499128 | 61 |
| expr_123 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x499128 | 62 |
| expr_125 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x61, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x499128 | 63 |
| expr_127 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x61, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x499128 | 64 |
| expr_129 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x61, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x499128 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49912c | 66 |
| expr_133 | ExprNode | (unique, 0x10000022, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_134 | StmtNode | load | 0x499130 | 67 |
| expr_135 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x499130 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x499130 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x499138 | 70 |
| expr_141 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x499138 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x10000022, 8), (unique, 0x51700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49913c | 72 |
| expr_145 | ExprNode | (unique, 0x10000126, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | store | 0x49913c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x49913c | 74 |
| expr_149 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49913c | 75 |
| expr_151 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x6b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49913c | 76 |
| expr_153 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49913c | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000126, 8) | — | — |
| stmt_156 | StmtNode | return | 0x499140 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x499140 | 79 |
| expr_159 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x499140 | 80 |
| expr_161 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x499140 | 81 |
| expr_163 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x499144 | 82 |
| expr_165 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x499144 | 83 |
| expr_167 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x499144 | 84 |
| expr_169 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x499144 | 85 |
| expr_171 | ExprNode | None (ram, 0x49914c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_172 | StmtNode | call | 0x499148 | 86 |
| expr_173 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | return | 0x499148 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x499148 | 88 |
| expr_177 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x75, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x499148 | 89 |
| expr_179 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x499148 | 90 |
| expr_181 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x499148 | 91 |
| expr_183 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x499148 | 92 |
| expr_185 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x75, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x499148 | 93 |
| expr_187 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_188 | StmtNode | return | 0x49914c | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49914c | 95 |
| expr_191 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49914c | 96 |
| expr_193 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49914c | 97 |
| expr_195 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4990a0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 1 | 0x4990a0 | (register, 0x4040, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0x10000102, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000002a, 8), (unique, 0x10000102, 8), (const, 0x14, 8) | inferred |
| 2 | 0x4990a0 | (unique, 0x10000102, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000102, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4990a0 | (unique, 0x1000010a, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000010a, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x4990a0 | (unique, 0x10000112, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000112, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x4990a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4990a4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 7 | 0x4990a4 | (unique, 0x100000aa, 8) = ptradd((unique, 0x10000042, 8), (unique, 0x1000010a, 8), (const, 0x14, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000042, 8), (unique, 0x1000010a, 8), (const, 0x14, 8) | inferred |
| 8 | 0x4990a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8), (const, 0x6, 8) | inferred |
| 9 | 0x4990a8 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 10 | 0x4990a8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x4990ac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x4990ac | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4990ac | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x10, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x10, 4) | inferred |
| 14 | 0x4990ac | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x10, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x10, 4) | inferred |
| 15 | 0x4990ac | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x10, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x10, 4) | inferred |
| 16 | 0x4990ac | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 17 | 0x4990ac | (unique, 0x100000ba, 8) = ptradd((unique, 0x10000052, 8), (unique, 0x10000112, 8), (const, 0x14, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000052, 8), (unique, 0x10000112, 8), (const, 0x14, 8) | inferred |
| 18 | 0x4990ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8), (const, 0x6, 8) | inferred |
| 19 | 0x4990ac | (unique, 0x1000011a, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x1000011a, 8) | (ram, 0xa729b8, 8) | inferred |
| 20 | 0x4990b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 21 | 0x4990b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49914c, 1) |  | (ram, 0x49914c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4990b0 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 23 | 0x4990b0 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 24 | 0x4990b4 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 25 | 0x4990b4 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 26 | 0x4990c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4990c0 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 28 | 0x4990c0 | (unique, 0x100000ca, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000062, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 29 | 0x4990c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (const, 0x10, 8) | inferred |
| 30 | 0x4990c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x4990c8 | if ((register, 0x108, 1)) goto (ram, 0x499144, 1) |  | (ram, 0x499144, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4990cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 33 | 0x4990cc | (unique, 0x100000ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4990d0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 35 | 0x4990d4 | if ((register, 0x108, 1)) goto (ram, 0x49914c, 1) |  | (ram, 0x49914c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x499100 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 37 | 0x499100 | (unique, 0x10000092, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x499108 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 39 | 0x499108 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 40 | 0x49910c | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (ram, 0x9f2178, 4) | exact |
| 41 | 0x49910c | (register, 0x4058, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 42 | 0x499110 | (unique, 0x50c00, 4) = int_right((unique, 0x10000122, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000122, 4), (const, 0x2, 4) | inferred |
| 43 | 0x499110 | (unique, 0x10000122, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000122, 4) | (unique, 0x79a00, 4) | inferred |
| 44 | 0x499114 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 45 | 0x499118 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000001b, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000001b, 2), (const, 0xcccd, 2) | inferred |
| 46 | 0x49911c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000017, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000017, 2), (const, 0xcccd, 2) | inferred |
| 47 | 0x499120 | *((unique, 0x100000f2, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x4a500, 2) | exact |
| 48 | 0x499120 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x5b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x5b, 4) | inferred |
| 49 | 0x499120 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x5b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x5b, 4) | inferred |
| 50 | 0x499120 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x5b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x5b, 4) | inferred |
| 51 | 0x499120 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x499124 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 53 | 0x499124 | (unique, 0x10000017, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000017, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x499124 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x5e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x499124 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x5e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x5e, 4) | inferred |
| 56 | 0x499124 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x5e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x5e, 4) | inferred |
| 57 | 0x499124 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 58 | 0x499124 | (unique, 0x100000da, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000032, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 59 | 0x499124 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000da, 8), (const, 0x2, 8) | inferred |
| 60 | 0x499128 | *((unique, 0x100000a2, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x74a00, 2) | exact |
| 61 | 0x499128 | (unique, 0x1000001b, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000001b, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x499128 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x61, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x61, 4) | inferred |
| 63 | 0x499128 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x61, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x61, 4) | inferred |
| 64 | 0x499128 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x61, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x61, 4) | inferred |
| 65 | 0x499128 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x49912c | (unique, 0x10000022, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000022, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 67 | 0x499130 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 68 | 0x499130 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 69 | 0x499130 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x499138 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 71 | 0x499138 | (register, 0x4040, 8) = (unique, 0x10000022, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000022, 8), (unique, 0x51700, 8) | exact |
| 72 | 0x49913c | (unique, 0x10000126, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000126, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 73 | 0x49913c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 74 | 0x49913c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x6b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x6b, 4) | inferred |
| 75 | 0x49913c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x6b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x6b, 4) | inferred |
| 76 | 0x49913c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x6b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x6b, 4) | inferred |
| 77 | 0x49913c | (unique, 0xbe00, 8) = cast((unique, 0x10000126, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000126, 8) | inferred |
| 78 | 0x499140 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x499140 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 80 | 0x499140 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 81 | 0x499140 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 82 | 0x499144 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 83 | 0x499144 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 84 | 0x499144 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x499144 | if ((unique, 0x30c00, 1)) goto (ram, 0x49914c, 1) |  | (ram, 0x49914c, 1), (unique, 0x30c00, 1) | inferred |
| 86 | 0x499148 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x499148 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x499148 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x75, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x75, 4) | inferred |
| 89 | 0x499148 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 90 | 0x499148 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x75, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x75, 4) | inferred |
| 91 | 0x499148 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 92 | 0x499148 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x75, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x75, 4) | inferred |
| 93 | 0x499148 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 94 | 0x49914c | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x49914c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 96 | 0x49914c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 97 | 0x49914c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x499090\n0x4990b0"]
    BB1["Block 1\n0x4990b4\n0x4990c8"]
    BB2["Block 2\n0x499144\n0x499144"]
    BB3["Block 3\n0x499148\n0x499148"]
    BB4["Block 4\n0x4990cc\n0x4990d4"]
    BB5["Block 5\n0x49914c\n0x49914c"]
    BB6["Block 6\n0x4990d8\n0x499140"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499090 | 0x4990b0 | 0 | 2 |
| 1 | 0x4990b4 | 0x4990c8 | 1 | 2 |
| 2 | 0x499144 | 0x499144 | 1 | 2 |
| 3 | 0x499148 | 0x499148 | 1 | 0 |
| 4 | 0x4990cc | 0x4990d4 | 1 | 2 |
| 5 | 0x49914c | 0x49914c | 3 | 0 |
| 6 | 0x4990d8 | 0x499140 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x499090\n0x4990b3"]
    BB1["Block 1\n0x4990b4\n0x4990cb"]
    BB2["Block 2\n0x4990cc\n0x4990d7"]
    BB3["Block 3\n0x4990d8\n0x499143"]
    BB4["Block 4\n0x499144\n0x499147"]
    BB5["Block 5\n0x499148\n0x49914b"]
    BB6["Block 6\n0x49914c\n0x49914f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499090 | 0x4990b3 | 9 |
| 1 | 0x4990b4 | 0x4990cb | 6 |
| 2 | 0x4990cc | 0x4990d7 | 3 |
| 3 | 0x4990d8 | 0x499143 | 27 |
| 4 | 0x499144 | 0x499147 | 1 |
| 5 | 0x499148 | 0x49914b | 1 |
| 6 | 0x49914c | 0x49914f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIsDeletable["SetModelIsDeletable"]
    SetModelIsDeletable_caller["SetModelIsDeletable"]
    SetModelIsDeletable_caller --> SetModelIsDeletable
    RemoveModel_callee["RemoveModel"]
    SetModelIsDeletable -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499148` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e10` | — | — | DATA | No | Yes |
| `0x32bacc` | CStreaming::SetModelIsDeletable | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870be8` | — | — | INDIRECTION | No | Yes |
| `0x8b07f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::SetModelIsDeletable | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

