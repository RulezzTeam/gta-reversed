# Function: `SetSpecialCharIsDeletable`

> **Qualified Name:** `CStreaming::SetSpecialCharIsDeletable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b2cc` |
| **Signature** | `void SetSpecialCharIsDeletable(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x49b2cc` .. `0x49b38f` |

## Function Metadata

**Comment:**

streaming.cpp:6026
DWARF DIE: 48f220
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b2cc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetSpecialCharIsDeletable(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:6026
   DWARF DIE: 48f220
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::SetSpecialCharIsDeletable(int32 index)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  CStreamingInfo *pCVar5;
  CStreamingInfo *pCVar6;
  
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
  lVar1 = (long)index + 0x122;
  pCVar6 = ms_aInfoForModel + lVar1;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
  bVar3 = ms_aInfoForModel[lVar1].m_flags;
  uVar2 = bVar3 & 0xfd;
  ms_aInfoForModel[lVar1].m_flags = (uint8)uVar2;
  pCVar5 = ms_pStartLoadedList;
  if ((bVar3 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (ms_aInfoForModel[lVar1].m_status == '\x01') {
      if (pCVar6->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
        uVar2 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
        sVar4 = (short)((uint)((int)pCVar6 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333;
        pCVar6->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
        ms_aInfoForModel[lVar1].m_prevIndex = (short)(uVar2 >> 2) * -0x3333;
        pCVar5->m_nextIndex = sVar4;
        *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                   + (long)pCVar6->m_nextIndex * 0x14 + 2) = sVar4;
        return;
      }
    }
    else if ((uVar2 >> 3 & 1) == 0) {
      RemoveModel((int32)lVar1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b2d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49b2dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x122, 8)` | Integer addition |
| 2 | `0x49b2e0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49b2e0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 8), (unique, 0x23700, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x49b2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x49b2e4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49b2e4` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000042, 8), (unique, 0x23700, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x49b2e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49b2ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (const, 0xfd, 4)` | Bitwise AND |
| 9 | `0x49b2ec` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x49b2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 11 | `0x49b2f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x49b2f0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49b2f0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x49b2f0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x49b2f0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49b2f0` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000052, 8), (unique, 0x23700, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x49b2f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49b2f0` | **COPY** | `(unique, 0x10000102, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 19 | `0x49b2f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x49b2f4` | **CBRANCH** | `` | `(ram, 0x49b38c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x49b2f4` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x49b2f4` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x49b300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x49b300` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49b300` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000062, 8), (unique, 0x23700, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x49b300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49b304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 28 | `0x49b308` | **CBRANCH** | `` | `(ram, 0x49b384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x49b30c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 30 | `0x49b30c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49b310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 32 | `0x49b314` | **CBRANCH** | `` | `(ram, 0x49b38c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x49b33c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 34 | `0x49b33c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49b348` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 36 | `0x49b348` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x49b34c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 38 | `0x49b34c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x49b350` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000010a, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x49b350` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 41 | `0x49b354` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x49b358` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001b, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 43 | `0x49b35c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000017, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 44 | `0x49b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 45 | `0x49b360` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x49b360` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x49b360` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x49b360` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49b364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 50 | `0x49b364` | **SUBPIECE** | `(unique, 0x10000017, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x49b364` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x49b364` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x49b364` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x49b364` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x49b364` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x10000032, 8), (unique, 0x23700, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x49b364` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000da, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49b368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 58 | `0x49b368` | **SUBPIECE** | `(unique, 0x1000001b, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x49b368` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x49b368` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x49b368` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49b368` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49b36c` | **PIECE** | `(unique, 0x10000022, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 64 | `0x49b370` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 65 | `0x49b370` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x49b370` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x49b378` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 68 | `0x49b378` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000022, 8), (unique, 0x51700, 8)` | Integer addition |
| 69 | `0x49b37c` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 70 | `0x49b37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 71 | `0x49b37c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49b37c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49b37c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49b37c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 75 | `0x49b380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x49b380` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 77 | `0x49b380` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 78 | `0x49b380` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 79 | `0x49b384` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x49b384` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x49b384` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x49b384` | **CBRANCH** | `` | `(ram, 0x49b38c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x49b388` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 84 | `0x49b388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x49b388` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x49b388` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x49b388` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 88 | `0x49b388` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49b388` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 90 | `0x49b388` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49b388` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 92 | `0x49b38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x49b38c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 94 | `0x49b38c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 95 | `0x49b38c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |
| uVar2 | (unique, 0x24900, 4) | ? | — | 18 | 140 | 122 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 84 | 88 | 4 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 8 | 279 | 271 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 90 | 112 | 22 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 15 | 206 | 191 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 167 | 283 | 116 |
| pCVar5 | (unique, 0x10000102, 8) | ? | — | 272 | 284 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 26

## Decompiler AST

Nodes: 200 | Edges: 199

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b2cc | — |
| block_1 | BlockNode | B1 | 0x49b2f8 | — |
| block_2 | BlockNode | B2 | 0x49b384 | — |
| block_3 | BlockNode | B3 | 0x49b388 | — |
| block_4 | BlockNode | B4 | 0x49b30c | — |
| block_5 | BlockNode | B5 | 0x49b38c | — |
| block_6 | BlockNode | B6 | 0x49b318 | — |
| stmt_0 | StmtNode | assignment | 0x49b2d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49b2dc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x122, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b2e0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b2e0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_8 | StmtNode | load | 0x49b2e4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49b2e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b2e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000042, 8), (unique, 0x23700, 8), (const... | — | — |
| stmt_14 | StmtNode | assignment | 0x49b2e4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b2ec | 8 |
| expr_17 | ExprNode | (unique, 0x24900, 4) (register, 0x4058, 4), (const, 0xfd, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49b2ec | 9 |
| expr_19 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | store | 0x49b2f0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b2f0 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b2f0 | 12 |
| expr_25 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x16, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b2f0 | 13 |
| expr_27 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b2f0 | 14 |
| expr_29 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x16, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49b2f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b2f0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000052, 8), (unique, 0x23700, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x49b2f0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8), (const, 0x6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b2f0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000102, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49b2f4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x49b2f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x49b38c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x49b2f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b2f4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | load | 0x49b300 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49b300 | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49b300 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000062, 8), (unique, 0x23700, 8), (const... | — | — |
| stmt_52 | StmtNode | assignment | 0x49b300 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ca, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49b304 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x49b308 | 28 |
| expr_57 | ExprNode | None (ram, 0x49b384, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x49b30c | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b30c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49b310 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x49b314 | 32 |
| expr_65 | ExprNode | None (ram, 0x49b38c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x49b33c | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49b33c | 34 |
| expr_69 | ExprNode | (unique, 0x10000092, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49b348 | 35 |
| expr_71 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49b348 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b34c | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49b34c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49b350 | 39 |
| expr_79 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000010a, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b350 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49b354 | 41 |
| expr_83 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49b358 | 42 |
| expr_85 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001b, 2), (const, 0xcccd, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b35c | 43 |
| expr_87 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000017, 2), (const, 0xcccd, 2) | — | — |
| stmt_88 | StmtNode | store | 0x49b360 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x4a500, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b360 | 45 |
| expr_91 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49b360 | 46 |
| expr_93 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49b360 | 47 |
| expr_95 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49b360 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x49b364 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x49b364 | 50 |
| expr_101 | ExprNode | (unique, 0x10000017, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49b364 | 51 |
| expr_103 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x63, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b364 | 52 |
| expr_105 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x63, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49b364 | 53 |
| expr_107 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49b364 | 54 |
| expr_109 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b364 | 55 |
| expr_111 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000032, 8), (unique, 0x23700, 8), (const... | — | — |
| stmt_112 | StmtNode | assignment | 0x49b364 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000da, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | store | 0x49b368 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x74a00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b368 | 58 |
| expr_117 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b368 | 59 |
| expr_119 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49b368 | 60 |
| expr_121 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b368 | 61 |
| expr_123 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49b368 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49b36c | 63 |
| expr_127 | ExprNode | (unique, 0x10000022, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_128 | StmtNode | load | 0x49b370 | 64 |
| expr_129 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49b370 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x49b370 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49b378 | 67 |
| expr_135 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49b378 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x10000022, 8), (unique, 0x51700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49b37c | 69 |
| expr_139 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | store | 0x49b37c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x49b37c | 71 |
| expr_143 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x70, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49b37c | 72 |
| expr_145 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49b37c | 73 |
| expr_147 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x70, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49b37c | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_150 | StmtNode | return | 0x49b380 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49b380 | 76 |
| expr_153 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49b380 | 77 |
| expr_155 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49b380 | 78 |
| expr_157 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49b384 | 79 |
| expr_159 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49b384 | 80 |
| expr_161 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49b384 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x49b384 | 82 |
| expr_165 | ExprNode | None (ram, 0x49b38c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | call | 0x49b388 | 83 |
| expr_167 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | return | 0x49b388 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49b388 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x49b388 | 86 |
| expr_173 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x7a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49b388 | 87 |
| expr_175 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49b388 | 88 |
| expr_177 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x7a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49b388 | 89 |
| expr_179 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49b388 | 90 |
| expr_181 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x7a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49b388 | 91 |
| expr_183 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_184 | StmtNode | return | 0x49b38c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49b38c | 93 |
| expr_187 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49b38c | 94 |
| expr_189 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49b38c | 95 |
| expr_191 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b2d4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x49b2dc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x122, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x122, 8) | exact |
| 2 | 0x49b2e0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x49b2e0 | (register, 0x4040, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0x23700, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000002a, 8), (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 4 | 0x49b2e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x49b2e4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 6 | 0x49b2e4 | (unique, 0x100000aa, 8) = ptradd((unique, 0x10000042, 8), (unique, 0x23700, 8), (const, 0x14, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000042, 8), (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 7 | 0x49b2e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8), (const, 0x6, 8) | inferred |
| 8 | 0x49b2ec | (unique, 0x24900, 4) = int_and((register, 0x4058, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4058, 4), (const, 0xfd, 4) | inferred |
| 9 | 0x49b2ec | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x49b2f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 11 | 0x49b2f0 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 12 | 0x49b2f0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x16, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x16, 4) | inferred |
| 13 | 0x49b2f0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x16, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x16, 4) | inferred |
| 14 | 0x49b2f0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x16, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x16, 4) | inferred |
| 15 | 0x49b2f0 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 16 | 0x49b2f0 | (unique, 0x100000ba, 8) = ptradd((unique, 0x10000052, 8), (unique, 0x23700, 8), (const, 0x14, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000052, 8), (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 17 | 0x49b2f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8), (const, 0x6, 8) | inferred |
| 18 | 0x49b2f0 | (unique, 0x10000102, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000102, 8) | (ram, 0xa729b8, 8) | inferred |
| 19 | 0x49b2f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 20 | 0x49b2f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b38c, 1) |  | (ram, 0x49b38c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x49b2f4 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 22 | 0x49b2f4 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 23 | 0x49b300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x49b300 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 25 | 0x49b300 | (unique, 0x100000ca, 8) = ptradd((unique, 0x10000062, 8), (unique, 0x23700, 8), (const, 0x14, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000062, 8), (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 26 | 0x49b300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ca, 8), (const, 0x10, 8) | inferred |
| 27 | 0x49b304 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 28 | 0x49b308 | if ((register, 0x108, 1)) goto (ram, 0x49b384, 1) |  | (ram, 0x49b384, 1), (register, 0x108, 1) | inferred |
| 29 | 0x49b30c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 30 | 0x49b30c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x49b310 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 32 | 0x49b314 | if ((register, 0x108, 1)) goto (ram, 0x49b38c, 1) |  | (ram, 0x49b38c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x49b33c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 34 | 0x49b33c | (unique, 0x10000092, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49b348 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 36 | 0x49b348 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 37 | 0x49b34c | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 38 | 0x49b34c | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 39 | 0x49b350 | (unique, 0x50c00, 4) = int_right((unique, 0x1000010a, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000010a, 4), (const, 0x2, 4) | inferred |
| 40 | 0x49b350 | (unique, 0x1000010a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000010a, 4) | (unique, 0x79a00, 4) | inferred |
| 41 | 0x49b354 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 42 | 0x49b358 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000001b, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000001b, 2), (const, 0xcccd, 2) | inferred |
| 43 | 0x49b35c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000017, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000017, 2), (const, 0xcccd, 2) | inferred |
| 44 | 0x49b360 | *((unique, 0x100000f2, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (unique, 0x4a500, 2) | exact |
| 45 | 0x49b360 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x60, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x60, 4) | inferred |
| 46 | 0x49b360 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x60, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x60, 4) | inferred |
| 47 | 0x49b360 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x60, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x60, 4) | inferred |
| 48 | 0x49b360 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49b364 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 50 | 0x49b364 | (unique, 0x10000017, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000017, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x49b364 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x63, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x63, 4) | inferred |
| 52 | 0x49b364 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x63, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x63, 4) | inferred |
| 53 | 0x49b364 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x63, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x63, 4) | inferred |
| 54 | 0x49b364 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 55 | 0x49b364 | (unique, 0x100000da, 8) = ptradd((unique, 0x10000032, 8), (unique, 0x23700, 8), (const, 0x14, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000032, 8), (unique, 0x23700, 8), (const, 0x14, 8) | inferred |
| 56 | 0x49b364 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000da, 8), (const, 0x2, 8) | inferred |
| 57 | 0x49b368 | *((unique, 0x100000a2, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x74a00, 2) | exact |
| 58 | 0x49b368 | (unique, 0x1000001b, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000001b, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x49b368 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x66, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x66, 4) | inferred |
| 60 | 0x49b368 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x66, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x66, 4) | inferred |
| 61 | 0x49b368 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x66, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x66, 4) | inferred |
| 62 | 0x49b368 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49b36c | (unique, 0x10000022, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000022, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 64 | 0x49b370 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 65 | 0x49b370 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 66 | 0x49b370 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x49b378 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 68 | 0x49b378 | (register, 0x4040, 8) = (unique, 0x10000022, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000022, 8), (unique, 0x51700, 8) | exact |
| 69 | 0x49b37c | (unique, 0x1000010e, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 70 | 0x49b37c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 71 | 0x49b37c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x70, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x70, 4) | inferred |
| 72 | 0x49b37c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x70, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x70, 4) | inferred |
| 73 | 0x49b37c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x70, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x70, 4) | inferred |
| 74 | 0x49b37c | (unique, 0xbe00, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010e, 8) | inferred |
| 75 | 0x49b380 | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x49b380 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 77 | 0x49b380 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 78 | 0x49b380 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 79 | 0x49b384 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 80 | 0x49b384 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 81 | 0x49b384 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x49b384 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b38c, 1) |  | (ram, 0x49b38c, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x49b388 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 84 | 0x49b388 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x49b388 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 86 | 0x49b388 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x7a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x7a, 4) | inferred |
| 87 | 0x49b388 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 88 | 0x49b388 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x7a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x7a, 4) | inferred |
| 89 | 0x49b388 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 90 | 0x49b388 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x7a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x7a, 4) | inferred |
| 91 | 0x49b388 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 92 | 0x49b38c | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x49b38c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 94 | 0x49b38c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 95 | 0x49b38c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49b2cc\n0x49b2f4"]
    BB1["Block 1\n0x49b2f8\n0x49b308"]
    BB2["Block 2\n0x49b384\n0x49b384"]
    BB3["Block 3\n0x49b388\n0x49b388"]
    BB4["Block 4\n0x49b30c\n0x49b314"]
    BB5["Block 5\n0x49b38c\n0x49b38c"]
    BB6["Block 6\n0x49b318\n0x49b380"]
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
| 0 | 0x49b2cc | 0x49b2f4 | 0 | 2 |
| 1 | 0x49b2f8 | 0x49b308 | 1 | 2 |
| 2 | 0x49b384 | 0x49b384 | 1 | 2 |
| 3 | 0x49b388 | 0x49b388 | 1 | 0 |
| 4 | 0x49b30c | 0x49b314 | 1 | 2 |
| 5 | 0x49b38c | 0x49b38c | 3 | 0 |
| 6 | 0x49b318 | 0x49b380 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x49b2cc\n0x49b2f7"]
    BB1["Block 1\n0x49b2f8\n0x49b30b"]
    BB2["Block 2\n0x49b30c\n0x49b317"]
    BB3["Block 3\n0x49b318\n0x49b383"]
    BB4["Block 4\n0x49b384\n0x49b387"]
    BB5["Block 5\n0x49b388\n0x49b38b"]
    BB6["Block 6\n0x49b38c\n0x49b38f"]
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
| 0 | 0x49b2cc | 0x49b2f7 | 11 |
| 1 | 0x49b2f8 | 0x49b30b | 5 |
| 2 | 0x49b30c | 0x49b317 | 3 |
| 3 | 0x49b318 | 0x49b383 | 27 |
| 4 | 0x49b384 | 0x49b387 | 1 |
| 5 | 0x49b388 | 0x49b38b | 1 |
| 6 | 0x49b38c | 0x49b38f | 1 |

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
    SetSpecialCharIsDeletable["SetSpecialCharIsDeletable"]
    RemoveModel_callee["RemoveModel"]
    SetSpecialCharIsDeletable -->|"call"| RemoveModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b388` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ca8` | — | — | INDIRECTION | No | Yes |
| `0x8b0b00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::SetSpecialCharIsDeletable | CStreaming | DATA | Yes | Yes |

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

