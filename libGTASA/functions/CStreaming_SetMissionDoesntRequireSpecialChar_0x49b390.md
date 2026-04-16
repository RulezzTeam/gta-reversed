# Function: `SetMissionDoesntRequireSpecialChar`

> **Qualified Name:** `CStreaming::SetMissionDoesntRequireSpecialChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b390` |
| **Signature** | `void SetMissionDoesntRequireSpecialChar(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x49b390` .. `0x49b4b3` |

## Function Metadata

**Comment:**

streaming.cpp:6032
DWARF DIE: 48f2b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b390
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetMissionDoesntRequireSpecialChar(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:6032
   DWARF DIE: 48f2b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::SetMissionDoesntRequireSpecialChar(int32 index)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  CStreamingInfo *pCVar5;
  CStreamingInfo *pCVar6;
  int index_00;
  
  index_00 = index + 0x122;
  while( true ) {
    pCVar6 = ms_aInfoForModel + index_00;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    bVar2 = ms_aInfoForModel[index_00].m_flags;
    uVar1 = bVar2 & 0xfb;
    ms_aInfoForModel[index_00].m_flags = (uint8)uVar1;
    pCVar5 = ms_pStartLoadedList;
    iVar4 = (int)CStreamingInfo::ms_pArrayBase;
    if ((bVar2 >> 1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[index_00].m_status == '\x01') {
        if (pCVar6->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          pCVar6->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar3 = (short)((uint)((int)pCVar6 - iVar4) >> 2) * -0x3333;
          ms_aInfoForModel[index_00].m_prevIndex =
               (short)((uint)((int)pCVar5 - iVar4) >> 2) * -0x3333;
          pCVar5->m_nextIndex = sVar3;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)pCVar6->m_nextIndex * 0x14 + 2) = sVar3;
        }
      }
      else if ((uVar1 >> 3 & 1) == 0) {
        RemoveModel(index_00);
      }
    }
    if (19999 < index_00) break;
                    /* Begin: inline void SetMissionDoesntRequireModel(int32 index)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 txdIndex@[???] */
    index_00 = CModelInfo::ms_modelInfoPtrs[index_00]->m_txdIndex + 20000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b3d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x122, 4)` | Integer addition |
| 1 | `0x49b3e8` | **BRANCH** | `` | `(ram, 0x49b3f8, 1)` | Unconditional jump to target address |
| 2 | `0x49b3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x49b3ec` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49b3ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x49b3f0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x49b3f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49b3f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x4e20, 4)` | Integer addition |
| 8 | `0x49b3f4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x49b3f8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x49b3f8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x49b3f8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x49b3f8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (unique, 0x1000010b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x49b3f8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49b3f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000032, 8), (unique, 0x10000135, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x49b3f8` | **INT_SEXT** | `(unique, 0x10000135, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x49b3f8` | **INT_SEXT** | `(unique, 0x1000013d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x49b3f8` | **INT_SEXT** | `(unique, 0x10000145, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x49b3fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x49b3fc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49b3fc` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x49b3fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49b400` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x49b400` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x49b400` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x49b404` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfb, 4)` | Bitwise AND |
| 26 | `0x49b404` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x49b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x49b408` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x49b408` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49b408` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49b408` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49b408` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49b408` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000005a, 8), (unique, 0x10000145, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x49b408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49b408` | **COPY** | `(unique, 0x1000014d, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 36 | `0x49b408` | **COPY** | `(unique, 0x10000151, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 37 | `0x49b40c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x49b40c` | **CBRANCH** | `` | `(ram, 0x49b490, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x49b40c` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x49b40c` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x49b414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x49b414` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49b414` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x49b414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49b418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 46 | `0x49b41c` | **CBRANCH** | `` | `(ram, 0x49b484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49b420` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 48 | `0x49b420` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49b424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 50 | `0x49b428` | **CBRANCH** | `` | `(ram, 0x49b490, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x49b43c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 52 | `0x49b43c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49b440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 54 | `0x49b440` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x49b440` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x49b440` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x49b440` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x49b444` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x1000014d, 4)` | Integer subtraction |
| 59 | `0x49b444` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x49b448` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (unique, 0x1000014d, 4)` | Integer subtraction |
| 61 | `0x49b448` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000151, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x49b44c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000159, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x49b44c` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 64 | `0x49b450` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000015d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x49b450` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 66 | `0x49b454` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000023, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 67 | `0x49b458` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 68 | `0x49b45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 69 | `0x49b45c` | **SUBPIECE** | `(unique, 0x1000001f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x49b45c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49b45c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49b45c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49b45c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49b45c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x49b45c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49b460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 77 | `0x49b460` | **SUBPIECE** | `(unique, 0x10000023, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x49b460` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49b460` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49b460` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49b460` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x49b464` | **PIECE** | `(unique, 0x1000002a, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 83 | `0x49b468` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 84 | `0x49b468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x49b468` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x49b470` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 87 | `0x49b470` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 8), (unique, 0x51700, 8)` | Integer addition |
| 88 | `0x49b474` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x49b474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 90 | `0x49b474` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49b474` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49b474` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49b474` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 94 | `0x49b484` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x49b484` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x49b484` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x49b484` | **CBRANCH** | `` | `(ram, 0x49b490, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x49b48c` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4048, 4)` | Direct function call |
| 99 | `0x49b48c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x49b48c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49b48c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49b494` | **INT_SLESS** | `(unique, 0x10000102, 1)` | `(const, 0x4e1f, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 103 | `0x49b494` | **CBRANCH** | `` | `(ram, 0x49b3ec, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 104 | `0x49b494` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x49b494` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x49b494` | **MULTIEQUAL** | `(unique, 0x1000010b, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x49b498` | **COPY** | `(ram, 0x9f2178, 4)` | `(unique, 0x10000103, 4)` | Direct copy/assignment of a value |
| 108 | `0x49b498` | **COPY** | `(ram, 0x9f217c, 4)` | `(unique, 0x10000107, 4)` | Direct copy/assignment of a value |
| 109 | `0x49b498` | **COPY** | `(ram, 0xa729b8, 8)` | `(unique, 0x1000010b, 8)` | Direct copy/assignment of a value |
| 110 | `0x49b4b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x49b4b0` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 112 | `0x49b4b0` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 113 | `0x49b4b0` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x1000014d, 4) | ? | — | 134 | 662 | 528 |
| index | (register, 0x4000, 4) | ? | — | 59 | 59 | 0 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 142 | 161 | 19 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 76 | 498 | 422 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 79 | 346 | 267 |
| index_00 | (unique, 0x22f00, 4) | ? | — | 59 | 495 | 436 |
| index_00 | (unique, 0x23d00, 4) | ? | — | 225 | 495 | 270 |
| index_00 | (register, 0x4048, 4) | ? | — | 239 | 661 | 422 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 417 | 653 | 236 |
| pCVar5 | (unique, 0x10000151, 8) | ? | — | 432 | 663 | 231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index_00 | (register, 0x4048, 4) | 0x49b3f8 | INT_SEXT@0x49b3f8, INT_SEXT@0x49b3f8, INT_SEXT@0x49b3f8, INT_SEXT@0x49b400, CALL@0x49b4... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b390 | — |
| block_1 | BlockNode | B1 | 0x49b3f8 | — |
| block_2 | BlockNode | B2 | 0x49b410 | — |
| block_3 | BlockNode | B3 | 0x49b484 | — |
| block_4 | BlockNode | B4 | 0x49b488 | — |
| block_5 | BlockNode | B5 | 0x49b420 | — |
| block_6 | BlockNode | B6 | 0x49b42c | — |
| block_7 | BlockNode | B7 | 0x49b494 | — |
| block_8 | BlockNode | B8 | 0x49b498 | — |
| block_9 | BlockNode | B9 | 0x49b3ec | — |
| stmt_0 | StmtNode | assignment | 0x49b3d0 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x122, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x49b3e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x49b3f8, 1) | — | — |
| stmt_4 | StmtNode | load | 0x49b3ec | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b3ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49b3ec | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | load | 0x49b3f0 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b3f0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b3f4 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x4e20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b3f4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x49b3f8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b3f8 | 10 |
| expr_21 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (unique, 0x10000103, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b3f8 | 11 |
| expr_23 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (unique, 0x10000107, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b3f8 | 12 |
| expr_25 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b3f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b3f8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000032, 8), (unique, 0x10000135, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x49b3f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000135, 8) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b3f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49b3f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000145, 8) (register, 0x4048, 4) | — | — |
| stmt_36 | StmtNode | load | 0x49b3fc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49b3fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b3fc | 20 |
| expr_41 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x49b3fc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (const, 0x6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b400 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b400 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49b400 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49b404 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfb, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49b404 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | store | 0x49b408 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x49b408 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49b408 | 29 |
| expr_59 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b408 | 30 |
| expr_61 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49b408 | 31 |
| expr_63 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49b408 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49b408 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000005a, 8), (unique, 0x10000145, 8), (co... | — | — |
| stmt_68 | StmtNode | assignment | 0x49b408 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (const, 0x6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49b408 | 35 |
| expr_71 | ExprNode | (unique, 0x1000014d, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49b408 | 36 |
| expr_73 | ExprNode | (unique, 0x10000151, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b40c | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x49b40c | 38 |
| expr_77 | ExprNode | None (ram, 0x49b490, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49b40c | 39 |
| expr_79 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b40c | 40 |
| expr_81 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x49b414 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49b414 | 42 |
| expr_85 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b414 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000006a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x49b414 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e2, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b418 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x49b41c | 46 |
| expr_93 | ExprNode | None (ram, 0x49b484, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x49b420 | 47 |
| expr_95 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49b420 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49b424 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x49b428 | 50 |
| expr_101 | ExprNode | None (ram, 0x49b490, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x49b43c | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b43c | 52 |
| expr_105 | ExprNode | (unique, 0x100000aa, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x49b440 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x4a500, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x49b440 | 54 |
| expr_109 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b440 | 55 |
| expr_111 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x85, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49b440 | 56 |
| expr_113 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x85, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49b440 | 57 |
| expr_115 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b444 | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b444 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49b448 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b448 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (unique, 0x10000151, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49b44c | 62 |
| expr_125 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000159, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49b44c | 63 |
| expr_127 | ExprNode | (unique, 0x10000159, 4) (unique, 0x79a00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49b450 | 64 |
| expr_129 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000015d, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49b450 | 65 |
| expr_131 | ExprNode | (unique, 0x1000015d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49b454 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000023, 2), (const, 0xcccd, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x49b458 | 67 |
| expr_135 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001f, 2), (const, 0xcccd, 2) | — | — |
| stmt_136 | StmtNode | store | 0x49b45c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x49b45c | 69 |
| expr_139 | ExprNode | (unique, 0x1000001f, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49b45c | 70 |
| expr_141 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x94, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49b45c | 71 |
| expr_143 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x94, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49b45c | 72 |
| expr_145 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49b45c | 73 |
| expr_147 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49b45c | 74 |
| expr_149 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000003a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x49b45c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f2, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | store | 0x49b460 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x74a00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x49b460 | 77 |
| expr_155 | ExprNode | (unique, 0x10000023, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49b460 | 78 |
| expr_157 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49b460 | 79 |
| expr_159 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x97, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49b460 | 80 |
| expr_161 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49b460 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x49b464 | 82 |
| expr_165 | ExprNode | (unique, 0x1000002a, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_166 | StmtNode | load | 0x49b468 | 83 |
| expr_167 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49b468 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x49b468 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49b470 | 86 |
| expr_173 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49b470 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 8), (unique, 0x51700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49b474 | 88 |
| expr_177 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | store | 0x49b474 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x49b474 | 90 |
| expr_181 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49b474 | 91 |
| expr_183 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49b474 | 92 |
| expr_185 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49b474 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000161, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49b484 | 94 |
| expr_189 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49b484 | 95 |
| expr_191 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49b484 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x49b484 | 97 |
| expr_195 | ExprNode | None (ram, 0x49b490, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | call | 0x49b48c | 98 |
| expr_197 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49b48c | 99 |
| expr_199 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49b48c | 100 |
| expr_201 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49b48c | 101 |
| expr_203 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49b494 | 102 |
| expr_205 | ExprNode | (unique, 0x10000102, 1) (const, 0x4e1f, 4), (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x49b494 | 103 |
| expr_207 | ExprNode | None (ram, 0x49b3ec, 1), (unique, 0x10000102, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x49b494 | 104 |
| expr_209 | ExprNode | (unique, 0x10000103, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f217... | — | — |
| stmt_210 | StmtNode | assignment | 0x49b494 | 105 |
| expr_211 | ExprNode | (unique, 0x10000107, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217... | — | — |
| stmt_212 | StmtNode | assignment | 0x49b494 | 106 |
| expr_213 | ExprNode | (unique, 0x1000010b, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b... | — | — |
| stmt_214 | StmtNode | assignment | 0x49b498 | 107 |
| expr_215 | ExprNode | (ram, 0x9f2178, 4) (unique, 0x10000103, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49b498 | 108 |
| expr_217 | ExprNode | (ram, 0x9f217c, 4) (unique, 0x10000107, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49b498 | 109 |
| expr_219 | ExprNode | (ram, 0xa729b8, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_220 | StmtNode | return | 0x49b4b0 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49b4b0 | 111 |
| expr_223 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49b4b0 | 112 |
| expr_225 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49b4b0 | 113 |
| expr_227 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b3d0 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x122, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x122, 4) | exact |
| 1 | 0x49b3e8 | branch((ram, 0x49b3f8, 1)) |  | (ram, 0x49b3f8, 1) | inferred |
| 2 | 0x49b3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x49b3ec | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 4 | 0x49b3ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 5 | 0x49b3f0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x49b3f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 7 | 0x49b3f4 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x4e20, 4) | exact |
| 8 | 0x49b3f4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 9 | 0x49b3f8 | (register, 0x4048, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x49b3f8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (unique, 0x10000103, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (unique, 0x10000103, 4) | inferred |
| 11 | 0x49b3f8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (unique, 0x10000107, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (unique, 0x10000107, 4) | inferred |
| 12 | 0x49b3f8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (unique, 0x1000010b, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (unique, 0x1000010b, 8) | inferred |
| 13 | 0x49b3f8 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 14 | 0x49b3f8 | (register, 0x4040, 8) = ptradd((unique, 0x10000032, 8), (unique, 0x10000135, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000032, 8), (unique, 0x10000135, 8), (const, 0x14, 8) | inferred |
| 15 | 0x49b3f8 | (unique, 0x10000135, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000135, 8) | (register, 0x4048, 4) | inferred |
| 16 | 0x49b3f8 | (unique, 0x1000013d, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000013d, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x49b3f8 | (unique, 0x10000145, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000145, 8) | (register, 0x4048, 4) | inferred |
| 18 | 0x49b3fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x49b3fc | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 20 | 0x49b3fc | (unique, 0x100000c2, 8) = ptradd((unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (const, 0x14, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (const, 0x14, 8) | inferred |
| 21 | 0x49b3fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (const, 0x6, 8) | inferred |
| 22 | 0x49b400 | (register, 0x4098, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4098, 8) | (register, 0x4048, 4) | inferred |
| 23 | 0x49b400 | (register, 0x4098, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4098, 8) | (register, 0x4048, 4) | inferred |
| 24 | 0x49b400 | (register, 0x4098, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4098, 8) | (register, 0x4048, 4) | inferred |
| 25 | 0x49b404 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfb, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfb, 4) | inferred |
| 26 | 0x49b404 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x49b408 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x49b408 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 29 | 0x49b408 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x53, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x53, 4) | inferred |
| 30 | 0x49b408 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x53, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x53, 4) | inferred |
| 31 | 0x49b408 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x53, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x53, 4) | inferred |
| 32 | 0x49b408 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 33 | 0x49b408 | (unique, 0x100000d2, 8) = ptradd((unique, 0x1000005a, 8), (unique, 0x10000145, 8), (const, 0x14, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000005a, 8), (unique, 0x10000145, 8), (const, 0x14, 8) | inferred |
| 34 | 0x49b408 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (const, 0x6, 8) | inferred |
| 35 | 0x49b408 | (unique, 0x1000014d, 4) = copy((ram, 0x9f2178, 4)) | (unique, 0x1000014d, 4) | (ram, 0x9f2178, 4) | inferred |
| 36 | 0x49b408 | (unique, 0x10000151, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000151, 8) | (ram, 0xa729b8, 8) | inferred |
| 37 | 0x49b40c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 38 | 0x49b40c | if ((unique, 0x30c00, 1)) goto (ram, 0x49b490, 1) |  | (ram, 0x49b490, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x49b40c | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 40 | 0x49b40c | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 41 | 0x49b414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x49b414 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 43 | 0x49b414 | (unique, 0x100000e2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 44 | 0x49b414 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e2, 8), (const, 0x10, 8) | inferred |
| 45 | 0x49b418 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x49b41c | if ((register, 0x108, 1)) goto (ram, 0x49b484, 1) |  | (ram, 0x49b484, 1), (register, 0x108, 1) | inferred |
| 47 | 0x49b420 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 48 | 0x49b420 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49b424 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 50 | 0x49b428 | if ((register, 0x108, 1)) goto (ram, 0x49b490, 1) |  | (ram, 0x49b490, 1), (register, 0x108, 1) | inferred |
| 51 | 0x49b43c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 52 | 0x49b43c | (unique, 0x100000aa, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49b440 | *((unique, 0x10000123, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x4a500, 2) | exact |
| 54 | 0x49b440 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x85, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x85, 4) | inferred |
| 55 | 0x49b440 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x85, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x85, 4) | inferred |
| 56 | 0x49b440 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x85, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x85, 4) | inferred |
| 57 | 0x49b440 | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x49b444 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x1000014d, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x1000014d, 4) | exact |
| 59 | 0x49b444 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 60 | 0x49b448 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (unique, 0x1000014d, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (unique, 0x1000014d, 4) | exact |
| 61 | 0x49b448 | (register, 0x4048, 4) = subpiece((unique, 0x10000151, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000151, 8), (const, 0x0, 4) | inferred |
| 62 | 0x49b44c | (unique, 0x50c00, 4) = int_right((unique, 0x10000159, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000159, 4), (const, 0x2, 4) | inferred |
| 63 | 0x49b44c | (unique, 0x10000159, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000159, 4) | (unique, 0x79a00, 4) | inferred |
| 64 | 0x49b450 | (unique, 0x50c00, 4) = int_right((unique, 0x1000015d, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000015d, 4), (const, 0x2, 4) | inferred |
| 65 | 0x49b450 | (unique, 0x1000015d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000015d, 4) | (unique, 0x79a00, 4) | inferred |
| 66 | 0x49b454 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000023, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000023, 2), (const, 0xcccd, 2) | inferred |
| 67 | 0x49b458 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000001f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000001f, 2), (const, 0xcccd, 2) | inferred |
| 68 | 0x49b45c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 69 | 0x49b45c | (unique, 0x1000001f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000001f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x49b45c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x94, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x94, 4) | inferred |
| 71 | 0x49b45c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x94, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x94, 4) | inferred |
| 72 | 0x49b45c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x94, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x94, 4) | inferred |
| 73 | 0x49b45c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 74 | 0x49b45c | (unique, 0x100000f2, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 75 | 0x49b45c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f2, 8), (const, 0x2, 8) | inferred |
| 76 | 0x49b460 | *((unique, 0x100000ba, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x74a00, 2) | exact |
| 77 | 0x49b460 | (unique, 0x10000023, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000023, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x49b460 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x97, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x97, 4) | inferred |
| 79 | 0x49b460 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x97, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x97, 4) | inferred |
| 80 | 0x49b460 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x97, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x97, 4) | inferred |
| 81 | 0x49b460 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 82 | 0x49b464 | (unique, 0x1000002a, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000002a, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 83 | 0x49b468 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 84 | 0x49b468 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 85 | 0x49b468 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x49b470 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 87 | 0x49b470 | (register, 0x4040, 8) = (unique, 0x1000002a, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000002a, 8), (unique, 0x51700, 8) | exact |
| 88 | 0x49b474 | (unique, 0x10000161, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 89 | 0x49b474 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 90 | 0x49b474 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa1, 4) | inferred |
| 91 | 0x49b474 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa1, 4) | inferred |
| 92 | 0x49b474 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa1, 4) | inferred |
| 93 | 0x49b474 | (unique, 0xbe00, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000161, 8) | inferred |
| 94 | 0x49b484 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 95 | 0x49b484 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 96 | 0x49b484 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x49b484 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b490, 1) |  | (ram, 0x49b490, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x49b48c | (ram, 0x491ff0, 8)((register, 0x4048, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4048, 4) | inferred |
| 99 | 0x49b48c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf8, 4) | inferred |
| 100 | 0x49b48c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf8, 4) | inferred |
| 101 | 0x49b48c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf8, 4) | inferred |
| 102 | 0x49b494 | (unique, 0x10000102, 1) = int_sless((const, 0x4e1f, 4), (register, 0x4048, 4)) | (unique, 0x10000102, 1) | (const, 0x4e1f, 4), (register, 0x4048, 4) | inferred |
| 103 | 0x49b494 | if ((unique, 0x10000102, 1)) goto (ram, 0x49b3ec, 1) |  | (ram, 0x49b3ec, 1), (unique, 0x10000102, 1) | inferred |
| 104 | 0x49b494 | (unique, 0x10000103, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000103, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 105 | 0x49b494 | (unique, 0x10000107, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (unique, 0x10000107, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 106 | 0x49b494 | (unique, 0x1000010b, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (unique, 0x1000010b, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 107 | 0x49b498 | (ram, 0x9f2178, 4) = copy((unique, 0x10000103, 4)) | (ram, 0x9f2178, 4) | (unique, 0x10000103, 4) | inferred |
| 108 | 0x49b498 | (ram, 0x9f217c, 4) = copy((unique, 0x10000107, 4)) | (ram, 0x9f217c, 4) | (unique, 0x10000107, 4) | inferred |
| 109 | 0x49b498 | (ram, 0xa729b8, 8) = copy((unique, 0x1000010b, 8)) | (ram, 0xa729b8, 8) | (unique, 0x1000010b, 8) | inferred |
| 110 | 0x49b4b0 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x49b4b0 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 112 | 0x49b4b0 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 113 | 0x49b4b0 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x49b390\n0x49b3e8"]
    BB1["Block 1\n0x49b3f8\n0x49b40c"]
    BB2["Block 2\n0x49b410\n0x49b41c"]
    BB3["Block 3\n0x49b484\n0x49b484"]
    BB4["Block 4\n0x49b488\n0x49b48c"]
    BB5["Block 5\n0x49b420\n0x49b428"]
    BB6["Block 6\n0x49b42c\n0x49b47c"]
    BB7["Block 7\n0x49b494\n0x49b494"]
    BB8["Block 8\n0x49b498\n0x49b4b0"]
    BB9["Block 9\n0x49b3ec\n0x49b3f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b390 | 0x49b3e8 | 0 | 1 |
| 1 | 0x49b3f8 | 0x49b40c | 2 | 2 |
| 2 | 0x49b410 | 0x49b41c | 1 | 2 |
| 3 | 0x49b484 | 0x49b484 | 1 | 2 |
| 4 | 0x49b488 | 0x49b48c | 1 | 1 |
| 5 | 0x49b420 | 0x49b428 | 1 | 2 |
| 6 | 0x49b42c | 0x49b47c | 1 | 1 |
| 7 | 0x49b494 | 0x49b494 | 5 | 2 |
| 8 | 0x49b498 | 0x49b4b0 | 1 | 0 |
| 9 | 0x49b3ec | 0x49b3f4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x49b390\n0x49b3eb"]
    BB1["Block 1\n0x49b3ec\n0x49b3f7"]
    BB2["Block 2\n0x49b3f8\n0x49b40f"]
    BB3["Block 3\n0x49b410\n0x49b41f"]
    BB4["Block 4\n0x49b420\n0x49b42b"]
    BB5["Block 5\n0x49b42c\n0x49b47f"]
    BB6["Block 6\n0x49b480\n0x49b483"]
    BB7["Block 7\n0x49b484\n0x49b487"]
    BB8["Block 8\n0x49b488\n0x49b48f"]
    BB9["Block 9\n0x49b490\n0x49b497"]
    BB10["Block 10\n0x49b498\n0x49b4b3"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b390 | 0x49b3eb | 23 |
| 1 | 0x49b3ec | 0x49b3f7 | 3 |
| 2 | 0x49b3f8 | 0x49b40f | 6 |
| 3 | 0x49b410 | 0x49b41f | 4 |
| 4 | 0x49b420 | 0x49b42b | 3 |
| 5 | 0x49b42c | 0x49b47f | 21 |
| 6 | 0x49b480 | 0x49b483 | 1 |
| 7 | 0x49b484 | 0x49b487 | 1 |
| 8 | 0x49b488 | 0x49b48f | 2 |
| 9 | 0x49b490 | 0x49b497 | 2 |
| 10 | 0x49b498 | 0x49b4b3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMissionDoesntRequireSpecialChar["SetMissionDoesntRequireSpecialChar"]
    SetMissionDoesntRequireSpecialChar_caller["SetMissionDoesntRequireSpecialChar"]
    SetMissionDoesntRequireSpecialChar_caller --> SetMissionDoesntRequireSpecialChar
    RemoveModel_callee["RemoveModel"]
    SetMissionDoesntRequireSpecialChar -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b48c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f30` | — | — | DATA | No | Yes |
| `0x31fd0c` | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870cb0` | — | — | INDIRECTION | No | Yes |
| `0x8b0b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | WRITE | Yes | Yes |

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

