# Function: `ClearSlots`

> **Qualified Name:** `CStreaming::ClearSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b81c` |
| **Signature** | `void ClearSlots(Int32 SlotsToClear)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x49b81c` .. `0x49b947` |

## Function Metadata

**Comment:**

streaming.cpp:6482
DWARF DIE: 48f596
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b81c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ClearSlots(Int32 SlotsToClear)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: ulong | ulong
 * TYPE: Int32 * | Int32
 */

/* streaming.cpp:6482
   DWARF DIE: 48f596
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::ClearSlots(Int32 SlotsToClear)

{
  uint uVar1;
  byte bVar2;
  int index;
  short sVar3;
  CStreamingInfo *pCVar4;
  CStreamingInfo *pCVar5;
  ulong uVar6;
  Int32 *pIVar7;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (0 < SlotsToClear) {
    pIVar7 = ms_pedsLoaded;
    uVar6 = (ulong)(uint)SlotsToClear;
    do {
      index = *pIVar7;
      if (-1 < index) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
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
              sVar3 = (short)((uint)((int)pCVar5 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              pCVar5->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[index].m_prevIndex = (short)(uVar1 >> 2) * -0x3333;
              pCVar4->m_nextIndex = sVar3;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar5->m_nextIndex * 0x14 + 2) = sVar3;
            }
          }
          else if ((uVar1 >> 3 & 1) == 0) {
            RemoveModel(index);
          }
        }
        *pIVar7 = -1;
        ms_numPedsLoaded = ms_numPedsLoaded + -1;
      }
      uVar6 = uVar6 - 1;
      pIVar7 = pIVar7 + 1;
    } while (uVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b83c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x49b83c` | **CBRANCH** | `` | `(ram, 0x49b92c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x49b854` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49b86c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000128, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x49b86c` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x49b880` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 6 | `0x49b880` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x49b880` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x49b880` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x49b880` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x49b880` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x49b880` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x49b880` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x49b880` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x49b880` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x49b880` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x49b880` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x49b884` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 18 | `0x49b884` | **CBRANCH** | `` | `(ram, 0x49b920, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x49b888` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49b888` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000040, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x49b88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x49b88c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49b88c` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000058, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x49b88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49b890` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 26 | `0x49b890` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x49b894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x49b894` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x49b894` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x49b894` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x49b894` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49b894` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49b894` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49b894` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000068, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x49b894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49b894` | **COPY** | `(unique, 0x10000120, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 37 | `0x49b898` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x49b898` | **CBRANCH** | `` | `(ram, 0x49b910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x49b898` | **INT_RIGHT** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x49b898` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000d, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x49b8a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x49b8a0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49b8a0` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000078, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x49b8a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x49b8a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 46 | `0x49b8a8` | **CBRANCH** | `` | `(ram, 0x49b908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49b8ac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 48 | `0x49b8ac` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49b8b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 50 | `0x49b8b4` | **CBRANCH** | `` | `(ram, 0x49b910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x49b8c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 52 | `0x49b8c8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49b8cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 54 | `0x49b8cc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x49b8d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 56 | `0x49b8d0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x49b8d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000012c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x49b8d4` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 59 | `0x49b8d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x49b8dc` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000002f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 61 | `0x49b8e0` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000002b, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 62 | `0x49b8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 63 | `0x49b8e4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x49b8e4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x49b8e4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x49b8e4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x49b8e4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49b8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 69 | `0x49b8e8` | **SUBPIECE** | `(unique, 0x1000002b, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x49b8e8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49b8e8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49b8e8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49b8e8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49b8e8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x49b8e8` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000048, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x49b8e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x49b8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 78 | `0x49b8ec` | **SUBPIECE** | `(unique, 0x1000002f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x49b8ec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49b8ec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49b8ec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49b8ec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49b8ec` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49b8f0` | **PIECE** | `(unique, 0x10000038, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 85 | `0x49b8f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 86 | `0x49b8f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x49b8f4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49b8fc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 89 | `0x49b8fc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000038, 8), (unique, 0x51700, 8)` | Integer addition |
| 90 | `0x49b900` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 91 | `0x49b900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 92 | `0x49b900` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49b900` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49b900` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49b900` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49b900` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 97 | `0x49b904` | **BRANCH** | `` | `(ram, 0x49b910, 1)` | Unconditional jump to target address |
| 98 | `0x49b908` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x49b908` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 100 | `0x49b908` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x49b908` | **CBRANCH** | `` | `(ram, 0x49b910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x49b90c` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 103 | `0x49b90c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49b90c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x49b90c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x49b90c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49b910` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x49b910` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x49b910` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49b910` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x49b914` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 112 | `0x49b914` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49b914` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x49b914` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x49b918` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x49b920` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 117 | `0x49b920` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x49b920` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x49b920` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x49b920` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x49b924` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x49b928` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x49b928` | **CBRANCH** | `` | `(ram, 0x49b880, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x49b92c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x49b92c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x49b92c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x49b92c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x49b944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x49b944` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 130 | `0x49b944` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 131 | `0x49b944` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 132 | `0x49b944` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotsToClear | (register, 0x4000, 4) | ? | — | 53 | 671 | 618 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 91 | 340 | 249 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 145 | 149 | 4 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 89 | 498 | 409 |
| index | (unique, 0x4cd00, 4) | ? | — | 79 | 669 | 590 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 151 | 173 | 22 |
| pCVar4 | (unique, 0x10000120, 8) | ? | — | 652 | 670 | 18 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 420 | 664 | 244 |
| uVar6 | (register, 0x4098, 8) | ? | — | 184 | 475 | 291 |
| uVar6 | (register, 0x4098, 8) | ? | — | 71 | 475 | 404 |
| uVar6 | (register, 0x4098, 8) | ? | — | 184 | 475 | 291 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 477 | 653 | 176 |
| pIVar7 | (register, 0x40a0, 8) | ? | — | 79 | 653 | 574 |
| pIVar7 | (register, 0x40a0, 8) | ? | — | 61 | 477 | 416 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotsToClear | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4098, 8) | 0x49b880 | INT_SUB@0x49b920 |
| pIVar7 | (register, 0x40a0, 8) | 0x49b880 | LOAD@0x49b880, STORE@0x49b914, PTRADD@0x49b924 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b81c | — |
| block_1 | BlockNode | B1 | 0x49b840 | — |
| block_2 | BlockNode | B2 | 0x49b880 | — |
| block_3 | BlockNode | B3 | 0x49b888 | — |
| block_4 | BlockNode | B4 | 0x49b89c | — |
| block_5 | BlockNode | B5 | 0x49b908 | — |
| block_6 | BlockNode | B6 | 0x49b90c | — |
| block_7 | BlockNode | B7 | 0x49b8ac | — |
| block_8 | BlockNode | B8 | 0x49b8b8 | — |
| block_9 | BlockNode | B9 | 0x49b910 | — |
| block_10 | BlockNode | B10 | 0x49b920 | — |
| block_11 | BlockNode | B11 | 0x49b92c | — |
| stmt_0 | StmtNode | assignment | 0x49b83c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x49b83c | 1 |
| expr_3 | ExprNode | None (ram, 0x49b92c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b854 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b86c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000128, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49b86c | 4 |
| expr_9 | ExprNode | (unique, 0x10000128, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x49b880 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49b880 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b880 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b880 | 8 |
| expr_17 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49b880 | 9 |
| expr_19 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b880 | 10 |
| expr_21 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b880 | 11 |
| expr_23 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49b880 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b880 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49b880 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49b880 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b880 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49b884 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x49b884 | 18 |
| expr_37 | ExprNode | None (ram, 0x49b920, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x49b888 | 19 |
| expr_39 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b888 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000040, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_42 | StmtNode | load | 0x49b88c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49b88c | 22 |
| expr_45 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b88c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000058, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x49b88c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49b890 | 25 |
| expr_51 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49b890 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | store | 0x49b894 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x49b894 | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49b894 | 29 |
| expr_59 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49b894 | 30 |
| expr_61 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49b894 | 31 |
| expr_63 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49b894 | 32 |
| expr_65 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49b894 | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49b894 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000068, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x49b894 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49b894 | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49b898 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000e, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x49b898 | 38 |
| expr_77 | ExprNode | None (ram, 0x49b910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49b898 | 39 |
| expr_79 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49b898 | 40 |
| expr_81 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x1000000d, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x49b8a0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49b8a0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49b8a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000078, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x49b8a0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49b8a4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x49b8a8 | 46 |
| expr_93 | ExprNode | None (ram, 0x49b908, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x49b8ac | 47 |
| expr_95 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49b8ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49b8b0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x49b8b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x49b910, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x49b8c8 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49b8c8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a8, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49b8cc | 53 |
| expr_107 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49b8cc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49b8d0 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49b8d0 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49b8d4 | 57 |
| expr_115 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000012c, 4), (const, 0x2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49b8d4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49b8d8 | 59 |
| expr_119 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49b8dc | 60 |
| expr_121 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000002f, 2), (const, 0xcccd, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x49b8e0 | 61 |
| expr_123 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000002b, 2), (const, 0xcccd, 2) | — | — |
| stmt_124 | StmtNode | store | 0x49b8e4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x49b8e4 | 63 |
| expr_127 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x9d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49b8e4 | 64 |
| expr_129 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49b8e4 | 65 |
| expr_131 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49b8e4 | 66 |
| expr_133 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49b8e4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x49b8e8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x49b8e8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000002b, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49b8e8 | 70 |
| expr_141 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49b8e8 | 71 |
| expr_143 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49b8e8 | 72 |
| expr_145 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49b8e8 | 73 |
| expr_147 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49b8e8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49b8e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000048, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x49b8e8 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | store | 0x49b8ec | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x74a00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x49b8ec | 78 |
| expr_157 | ExprNode | (unique, 0x1000002f, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49b8ec | 79 |
| expr_159 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49b8ec | 80 |
| expr_161 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49b8ec | 81 |
| expr_163 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49b8ec | 82 |
| expr_165 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49b8ec | 83 |
| expr_167 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49b8f0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000038, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_170 | StmtNode | load | 0x49b8f4 | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49b8f4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x49b8f4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x49b8fc | 88 |
| expr_177 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49b8fc | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x10000038, 8), (unique, 0x51700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49b900 | 90 |
| expr_181 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | store | 0x49b900 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x49b900 | 92 |
| expr_185 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49b900 | 93 |
| expr_187 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xad, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49b900 | 94 |
| expr_189 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49b900 | 95 |
| expr_191 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49b900 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000130, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x49b904 | 97 |
| expr_195 | ExprNode | None (ram, 0x49b910, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x49b908 | 98 |
| expr_197 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49b908 | 99 |
| expr_199 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49b908 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x49b908 | 101 |
| expr_203 | ExprNode | None (ram, 0x49b910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | call | 0x49b90c | 102 |
| expr_205 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49b90c | 103 |
| expr_207 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xef, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49b90c | 104 |
| expr_209 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xef, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x49b90c | 105 |
| expr_211 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xef, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49b90c | 106 |
| expr_213 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xef, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49b910 | 107 |
| expr_215 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x49b910 | 108 |
| expr_217 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x49b910 | 109 |
| expr_219 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x49b910 | 110 |
| expr_221 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_222 | StmtNode | store | 0x49b914 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49b914 | 112 |
| expr_225 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49b914 | 113 |
| expr_227 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49b914 | 114 |
| expr_229 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49b918 | 115 |
| expr_231 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49b920 | 116 |
| expr_233 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49b920 | 117 |
| expr_235 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49b920 | 118 |
| expr_237 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x49b920 | 119 |
| expr_239 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x49b920 | 120 |
| expr_241 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49b924 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x49b928 | 122 |
| expr_245 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x49b928 | 123 |
| expr_247 | ExprNode | None (ram, 0x49b880, 1), (unique, 0x31400, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x49b92c | 124 |
| expr_249 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49b92c | 125 |
| expr_251 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49b92c | 126 |
| expr_253 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49b92c | 127 |
| expr_255 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_256 | StmtNode | return | 0x49b944 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49b944 | 129 |
| expr_259 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49b944 | 130 |
| expr_261 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49b944 | 131 |
| expr_263 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49b944 | 132 |
| expr_265 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b83c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x49b83c | if ((unique, 0x2400, 1)) goto (ram, 0x49b92c, 1) |  | (ram, 0x49b92c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x49b854 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 3 | 0x49b86c | (register, 0x4098, 8) = int_zext((unique, 0x10000128, 4)) | (register, 0x4098, 8) | (unique, 0x10000128, 4) | inferred |
| 4 | 0x49b86c | (unique, 0x10000128, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000128, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x49b880 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 6 | 0x49b880 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x49b880 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x49b880 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 9 | 0x49b880 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 10 | 0x49b880 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 11 | 0x49b880 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 12 | 0x49b880 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x49b880 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x49b880 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x49b880 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x49b880 | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x49b884 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4cd00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4cd00, 4) | inferred |
| 18 | 0x49b884 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b920, 1) |  | (ram, 0x49b920, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x49b888 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 20 | 0x49b888 | (register, 0x4040, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000040, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 21 | 0x49b88c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x49b88c | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 23 | 0x49b88c | (unique, 0x100000c8, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000058, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 24 | 0x49b88c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x6, 8) | inferred |
| 25 | 0x49b890 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 26 | 0x49b890 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x49b894 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x49b894 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 29 | 0x49b894 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x5f, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x5f, 4) | inferred |
| 30 | 0x49b894 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x5f, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x49b894 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x5f, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x5f, 4) | inferred |
| 32 | 0x49b894 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x5f, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x49b894 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 34 | 0x49b894 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000068, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x49b894 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x6, 8) | inferred |
| 36 | 0x49b894 | (unique, 0x10000120, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000120, 8) | (ram, 0xa729b8, 8) | inferred |
| 37 | 0x49b898 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000e, 1), (const, 0x0, 1) | inferred |
| 38 | 0x49b898 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b910, 1) |  | (ram, 0x49b910, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x49b898 | (unique, 0x1000000d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 40 | 0x49b898 | (unique, 0x1000000e, 1) = int_and((unique, 0x1000000d, 1), (const, 0x1, 1)) | (unique, 0x1000000e, 1) | (unique, 0x1000000d, 1), (const, 0x1, 1) | inferred |
| 41 | 0x49b8a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x49b8a0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 43 | 0x49b8a0 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000078, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 44 | 0x49b8a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 45 | 0x49b8a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 46 | 0x49b8a8 | if ((register, 0x108, 1)) goto (ram, 0x49b908, 1) |  | (ram, 0x49b908, 1), (register, 0x108, 1) | inferred |
| 47 | 0x49b8ac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 48 | 0x49b8ac | (unique, 0x10000108, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49b8b0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 50 | 0x49b8b4 | if ((register, 0x108, 1)) goto (ram, 0x49b910, 1) |  | (ram, 0x49b910, 1), (register, 0x108, 1) | inferred |
| 51 | 0x49b8c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 52 | 0x49b8c8 | (unique, 0x100000a8, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49b8cc | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 54 | 0x49b8cc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 55 | 0x49b8d0 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 56 | 0x49b8d0 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 57 | 0x49b8d4 | (unique, 0x50c00, 4) = int_right((unique, 0x1000012c, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000012c, 4), (const, 0x2, 4) | inferred |
| 58 | 0x49b8d4 | (unique, 0x1000012c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000012c, 4) | (unique, 0x79a00, 4) | inferred |
| 59 | 0x49b8d8 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 60 | 0x49b8dc | (unique, 0x74a00, 2) = int_mult((unique, 0x1000002f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000002f, 2), (const, 0xcccd, 2) | inferred |
| 61 | 0x49b8e0 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000002b, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000002b, 2), (const, 0xcccd, 2) | inferred |
| 62 | 0x49b8e4 | *((unique, 0x10000110, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x4a500, 2) | exact |
| 63 | 0x49b8e4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x9d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x9d, 4) | inferred |
| 64 | 0x49b8e4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x9d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x9d, 4) | inferred |
| 65 | 0x49b8e4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x9d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x9d, 4) | inferred |
| 66 | 0x49b8e4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x9d, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x49b8e4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x49b8e8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 69 | 0x49b8e8 | (unique, 0x1000002b, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000002b, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x49b8e8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa0, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa0, 4) | inferred |
| 71 | 0x49b8e8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa0, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa0, 4) | inferred |
| 72 | 0x49b8e8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa0, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa0, 4) | inferred |
| 73 | 0x49b8e8 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa0, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa0, 4) | inferred |
| 74 | 0x49b8e8 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 75 | 0x49b8e8 | (unique, 0x100000f8, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000048, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 76 | 0x49b8e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8), (const, 0x2, 8) | inferred |
| 77 | 0x49b8ec | *((unique, 0x100000b8, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (unique, 0x74a00, 2) | exact |
| 78 | 0x49b8ec | (unique, 0x1000002f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x49b8ec | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa3, 4) | inferred |
| 80 | 0x49b8ec | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa3, 4) | inferred |
| 81 | 0x49b8ec | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa3, 4) | inferred |
| 82 | 0x49b8ec | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa3, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa3, 4) | inferred |
| 83 | 0x49b8ec | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 84 | 0x49b8f0 | (unique, 0x10000038, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000038, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 85 | 0x49b8f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 86 | 0x49b8f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x49b8f4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x49b8fc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 89 | 0x49b8fc | (register, 0x4040, 8) = (unique, 0x10000038, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000038, 8), (unique, 0x51700, 8) | exact |
| 90 | 0x49b900 | (unique, 0x10000130, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 91 | 0x49b900 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 92 | 0x49b900 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xad, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xad, 4) | inferred |
| 93 | 0x49b900 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xad, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xad, 4) | inferred |
| 94 | 0x49b900 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xad, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xad, 4) | inferred |
| 95 | 0x49b900 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xad, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xad, 4) | inferred |
| 96 | 0x49b900 | (unique, 0xbe00, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000130, 8) | inferred |
| 97 | 0x49b904 | branch((ram, 0x49b910, 1)) |  | (ram, 0x49b910, 1) | inferred |
| 98 | 0x49b908 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 99 | 0x49b908 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 100 | 0x49b908 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x49b908 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b910, 1) |  | (ram, 0x49b910, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x49b90c | (ram, 0x491ff0, 8)((unique, 0x4cd00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4cd00, 4) | inferred |
| 103 | 0x49b90c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xef, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xef, 4) | inferred |
| 104 | 0x49b90c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xef, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xef, 4) | inferred |
| 105 | 0x49b90c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xef, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xef, 4) | inferred |
| 106 | 0x49b90c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xef, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xef, 4) | inferred |
| 107 | 0x49b910 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 108 | 0x49b910 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 109 | 0x49b910 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 110 | 0x49b910 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 111 | 0x49b914 | *((register, 0x40a0, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffffffff, 4) | exact |
| 112 | 0x49b914 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xb3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xb3, 4) | inferred |
| 113 | 0x49b914 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xb3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xb3, 4) | inferred |
| 114 | 0x49b914 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xb3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xb3, 4) | inferred |
| 115 | 0x49b918 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 116 | 0x49b920 | (register, 0x4098, 8) = (register, 0x4098, 8) - (const, 0x1, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 117 | 0x49b920 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 118 | 0x49b920 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 119 | 0x49b920 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 120 | 0x49b920 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 121 | 0x49b924 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 122 | 0x49b928 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 123 | 0x49b928 | if ((unique, 0x31400, 1)) goto (ram, 0x49b880, 1) |  | (ram, 0x49b880, 1), (unique, 0x31400, 1) | inferred |
| 124 | 0x49b92c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 125 | 0x49b92c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 126 | 0x49b92c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 127 | 0x49b92c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 128 | 0x49b944 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x49b944 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 130 | 0x49b944 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 131 | 0x49b944 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 132 | 0x49b944 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x49b81c\n0x49b83c"]
    BB1["Block 1\n0x49b840\n0x49b87c"]
    BB2["Block 2\n0x49b880\n0x49b884"]
    BB3["Block 3\n0x49b888\n0x49b898"]
    BB4["Block 4\n0x49b89c\n0x49b8a8"]
    BB5["Block 5\n0x49b908\n0x49b908"]
    BB6["Block 6\n0x49b90c\n0x49b90c"]
    BB7["Block 7\n0x49b8ac\n0x49b8b4"]
    BB8["Block 8\n0x49b8b8\n0x49b904"]
    BB9["Block 9\n0x49b910\n0x49b91c"]
    BB10["Block 10\n0x49b920\n0x49b928"]
    BB11["Block 11\n0x49b92c\n0x49b944"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b81c | 0x49b83c | 0 | 2 |
| 1 | 0x49b840 | 0x49b87c | 1 | 1 |
| 2 | 0x49b880 | 0x49b884 | 2 | 2 |
| 3 | 0x49b888 | 0x49b898 | 1 | 2 |
| 4 | 0x49b89c | 0x49b8a8 | 1 | 2 |
| 5 | 0x49b908 | 0x49b908 | 1 | 2 |
| 6 | 0x49b90c | 0x49b90c | 1 | 1 |
| 7 | 0x49b8ac | 0x49b8b4 | 1 | 2 |
| 8 | 0x49b8b8 | 0x49b904 | 1 | 1 |
| 9 | 0x49b910 | 0x49b91c | 5 | 1 |
| 10 | 0x49b920 | 0x49b928 | 2 | 2 |
| 11 | 0x49b92c | 0x49b944 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x49b81c\n0x49b83f"]
    BB1["Block 1\n0x49b840\n0x49b87f"]
    BB2["Block 2\n0x49b880\n0x49b887"]
    BB3["Block 3\n0x49b888\n0x49b89b"]
    BB4["Block 4\n0x49b89c\n0x49b8ab"]
    BB5["Block 5\n0x49b8ac\n0x49b8b7"]
    BB6["Block 6\n0x49b8b8\n0x49b907"]
    BB7["Block 7\n0x49b908\n0x49b90b"]
    BB8["Block 8\n0x49b90c\n0x49b90f"]
    BB9["Block 9\n0x49b910\n0x49b91f"]
    BB10["Block 10\n0x49b920\n0x49b92b"]
    BB11["Block 11\n0x49b92c\n0x49b947"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b81c | 0x49b83f | 9 |
| 1 | 0x49b840 | 0x49b87f | 16 |
| 2 | 0x49b880 | 0x49b887 | 2 |
| 3 | 0x49b888 | 0x49b89b | 5 |
| 4 | 0x49b89c | 0x49b8ab | 4 |
| 5 | 0x49b8ac | 0x49b8b7 | 3 |
| 6 | 0x49b8b8 | 0x49b907 | 20 |
| 7 | 0x49b908 | 0x49b90b | 1 |
| 8 | 0x49b90c | 0x49b90f | 1 |
| 9 | 0x49b910 | 0x49b91f | 4 |
| 10 | 0x49b920 | 0x49b92b | 3 |
| 11 | 0x49b92c | 0x49b947 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 2 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotsToClear | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSlots["ClearSlots"]
    StreamPedsForInterior_caller["StreamPedsForInterior"]
    StreamPedsForInterior_caller --> ClearSlots
    RemoveModel_callee["RemoveModel"]
    ClearSlots -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamPedsForInterior` | `CStreaming` | `0x49b948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b90c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ce0` | — | — | INDIRECTION | No | Yes |
| `0x8b0bd8` | — | — | DATA | No | Yes |
| `0x49ba24` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba78` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb88` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::ClearSlots | CStreaming | WRITE | Yes | Yes |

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

