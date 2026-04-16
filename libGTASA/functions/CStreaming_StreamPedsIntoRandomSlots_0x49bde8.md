# Function: `StreamPedsIntoRandomSlots`

> **Qualified Name:** `CStreaming::StreamPedsIntoRandomSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49bde8` |
| **Signature** | `void StreamPedsIntoRandomSlots(Int32 * pMI)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x49bde8` .. `0x49bfef` |

## Function Metadata

**Comment:**

streaming.cpp:6778
DWARF DIE: 48f946
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49bde8
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamPedsIntoRandomSlots(Int32 * pMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: long | long
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: Int32 * | Int32
 * TYPE: uint | uint
 */

/* streaming.cpp:6778
   DWARF DIE: 48f946
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::StreamPedsIntoRandomSlots(Int32 *pMI)

{
  uint uVar1;
  byte bVar2;
  int index;
  short sVar3;
  CStreamingInfo *pCVar4;
  int iVar5;
  CStreamingInfo *pCVar6;
  long lVar7;
  
  lVar7 = 0;
  do {
    iVar5 = *(int *)((long)pMI + lVar7);
    if (iVar5 < 0) {
      if (iVar5 == -2) {
        iVar5 = *(int *)((long)ms_pedsLoaded + lVar7);
        if (-1 < iVar5) {
          pCVar6 = ms_aInfoForModel + iVar5;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
          bVar2 = ms_aInfoForModel[iVar5].m_flags;
          uVar1 = bVar2 & 0xfd;
          ms_aInfoForModel[iVar5].m_flags = (uint8)uVar1;
          pCVar4 = ms_pStartLoadedList;
          if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
            if (ms_aInfoForModel[iVar5].m_status == '\x01') {
              if (pCVar6->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
                sVar3 = (short)((uint)((int)pCVar6 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                        -0x3333;
                uVar1 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
                pCVar6->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
                ms_aInfoForModel[iVar5].m_prevIndex = (short)(uVar1 >> 2) * -0x3333;
                pCVar4->m_nextIndex = sVar3;
                *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                    (int)CStreamingInfo::ms_pArrayBase) +
                           (long)pCVar6->m_nextIndex * 0x14 + 2) = sVar3;
              }
            }
            else {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void SetModelIsDeletable(int32 index) */
              if ((uVar1 >> 3 & 1) == 0) {
                RemoveModel(iVar5);
              }
            }
          }
          *(undefined4 *)((long)ms_pedsLoaded + lVar7) = 0xffffffff;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
      }
    }
    else {
      index = *(int *)((long)ms_pedsLoaded + lVar7);
      if (-1 < index) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
        pCVar6 = ms_aInfoForModel + index;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar2 = ms_aInfoForModel[index].m_flags;
        uVar1 = bVar2 & 0xfd;
        ms_aInfoForModel[index].m_flags = (uint8)uVar1;
        pCVar4 = ms_pStartLoadedList;
        if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[index].m_status == '\x01') {
            if (pCVar6->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              sVar3 = (short)((uint)((int)pCVar6 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              uVar1 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
              pCVar6->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[index].m_prevIndex = (short)(uVar1 >> 2) * -0x3333;
              pCVar4->m_nextIndex = sVar3;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar6->m_nextIndex * 0x14 + 2) = sVar3;
            }
          }
          else if ((uVar1 >> 3 & 1) == 0) {
            RemoveModel(index);
          }
        }
        *(undefined4 *)((long)ms_pedsLoaded + lVar7) = 0xffffffff;
        ms_numPedsLoaded = ms_numPedsLoaded + -1;
        iVar5 = *(int32 *)((long)pMI + lVar7);
      }
      RequestModel(iVar5,8);
      *(undefined4 *)((long)ms_pedsLoaded + lVar7) = *(undefined4 *)((long)pMI + lVar7);
      ms_numPedsLoaded = ms_numPedsLoaded + 1;
    }
    lVar7 = lVar7 + 4;
  } while (lVar7 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49be2c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x49be40` | **BRANCH** | `` | `(ram, 0x49be5c, 1)` | Unconditional jump to target address |
| 2 | `0x49be44` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x49be44` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x49be44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x49be44` | **CBRANCH** | `` | `(ram, 0x49be4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x49be48` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 7 | `0x49be48` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x49be48` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49be48` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49be48` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x49be4c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x49be4c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x49be4c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x49be4c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x49be50` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (register, 0x40a0, 8)` | Integer addition |
| 16 | `0x49be50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x49be50` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x49be50` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49be50` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49be50` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49be50` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 22 | `0x49be50` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 23 | `0x49be54` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x49be58` | **BRANCH** | `` | `(ram, 0x49bfc4, 1)` | Unconditional jump to target address |
| 25 | `0x49be5c` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (register, 0x40a0, 8)` | Integer addition |
| 26 | `0x49be5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x49be5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x49be5c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x49be5c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x49be5c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x49be5c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x49be5c` | **CAST** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x49be5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 34 | `0x49be60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x49be60` | **CBRANCH** | `` | `(ram, 0x49bef4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x49be64` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (register, 0x40a0, 8)` | Integer addition |
| 37 | `0x49be64` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x49be64` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49be64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x49be64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x49be64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x49be64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x49be64` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x49be64` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 45 | `0x49be64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 46 | `0x49be68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 47 | `0x49be68` | **CBRANCH** | `` | `(ram, 0x49bfa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x49be6c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49be6c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000007d, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x49be70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x49be70` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49be70` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000ad, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x49be70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49be74` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 55 | `0x49be74` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x49be78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 57 | `0x49be78` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x49be78` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x49be78` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x49be78` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x49be78` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x49be78` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49be78` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000bd, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x49be78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x49be78` | **COPY** | `(unique, 0x10000256, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 66 | `0x49be7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x49be7c` | **CBRANCH** | `` | `(ram, 0x49bf94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x49be7c` | **INT_RIGHT** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x49be7c` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001f, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x49be84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x49be84` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x49be84` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000ed, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x49be84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49be88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 75 | `0x49be8c` | **CBRANCH** | `` | `(ram, 0x49bf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x49be90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 77 | `0x49be90` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x49be94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 79 | `0x49be98` | **CBRANCH** | `` | `(ram, 0x49bf94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x49beb0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 81 | `0x49beb0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x49beb8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002b2, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x49beb8` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 84 | `0x49bebc` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000057, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 85 | `0x49bec0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 86 | `0x49bec0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x49bec4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 88 | `0x49bec4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x49bec8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x49becc` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000053, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 91 | `0x49bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 92 | `0x49bed0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49bed0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49bed0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49bed0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49bed0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x49bed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 98 | `0x49bed4` | **SUBPIECE** | `(unique, 0x10000053, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x49bed4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x49bed4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49bed4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49bed4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49bed4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x49bed4` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000008d, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x49bed4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x49bed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 107 | `0x49bed8` | **SUBPIECE** | `(unique, 0x10000057, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x49bed8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x49bed8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x49bed8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x49bed8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x49bed8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x49bedc` | **PIECE** | `(unique, 0x1000006d, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 114 | `0x49bee0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 115 | `0x49bee0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x49bee0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x49bee8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 118 | `0x49bee8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006d, 8), (unique, 0x51700, 8)` | Integer addition |
| 119 | `0x49beec` | **INT_ADD** | `(unique, 0x100002b6, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 120 | `0x49beec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 121 | `0x49beec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x49beec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49beec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x49beec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x49beec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 126 | `0x49bef0` | **BRANCH** | `` | `(ram, 0x49bf94, 1)` | Unconditional jump to target address |
| 127 | `0x49bef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 128 | `0x49bef8` | **CBRANCH** | `` | `(ram, 0x49bfc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x49befc` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (register, 0x40a0, 8)` | Integer addition |
| 130 | `0x49befc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x49befc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x49befc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x49befc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x49befc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x49befc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x49befc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x49befc` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 138 | `0x49befc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 139 | `0x49bf00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 140 | `0x49bf00` | **CBRANCH** | `` | `(ram, 0x49bfc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x49bf04` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x49bf04` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000085, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x49bf08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x49bf08` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x49bf08` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x49bf08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x49bf0c` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 148 | `0x49bf0c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x49bf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 150 | `0x49bf10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x49bf10` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x49bf10` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x49bf10` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x49bf10` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x49bf10` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x49bf10` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000dd, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x49bf10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x49bf10` | **COPY** | `(unique, 0x1000025e, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 159 | `0x49bf14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 160 | `0x49bf14` | **CBRANCH** | `` | `(ram, 0x49be4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x49bf14` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x49bf14` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 163 | `0x49bf1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x49bf1c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x49bf1c` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100000fd, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x49bf1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x49bf20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 168 | `0x49bf24` | **CBRANCH** | `` | `(ram, 0x49be44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x49bf28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 170 | `0x49bf28` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x49bf2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 172 | `0x49bf30` | **CBRANCH** | `` | `(ram, 0x49be4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x49bf48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 174 | `0x49bf48` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x49bf50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000286, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x49bf50` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 177 | `0x49bf54` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 178 | `0x49bf58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 179 | `0x49bf58` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x49bf5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 181 | `0x49bf5c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x49bf60` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 183 | `0x49bf64` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005b, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 184 | `0x49bf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 185 | `0x49bf68` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x49bf68` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x49bf68` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x49bf68` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x49bf68` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x49bf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 191 | `0x49bf6c` | **SUBPIECE** | `(unique, 0x1000005b, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x49bf6c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x49bf6c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x49bf6c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49bf6c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49bf6c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x49bf6c` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000009d, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x49bf6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000215, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x49bf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 200 | `0x49bf70` | **SUBPIECE** | `(unique, 0x1000005f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x49bf70` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49bf70` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x49bf70` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x49bf70` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x49bf70` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x49bf74` | **PIECE** | `(unique, 0x10000075, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 207 | `0x49bf78` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 208 | `0x49bf78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x49bf78` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x49bf80` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 211 | `0x49bf80` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000075, 8), (unique, 0x51700, 8)` | Integer addition |
| 212 | `0x49bf84` | **INT_ADD** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 213 | `0x49bf84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 214 | `0x49bf84` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49bf84` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49bf84` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49bf84` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49bf84` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 219 | `0x49bf88` | **BRANCH** | `` | `(ram, 0x49be4c, 1)` | Unconditional jump to target address |
| 220 | `0x49bf8c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x49bf8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 222 | `0x49bf8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 223 | `0x49bf8c` | **CBRANCH** | `` | `(ram, 0x49bf94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x49bf90` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 225 | `0x49bf90` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x49bf90` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x49bf90` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x49bf90` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x49bf94` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x49bf94` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x49bf94` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x49bf94` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x49bf98` | **INT_ADD** | `(unique, 0x100002c6, 8)` | `(unique, 0x100002be, 8), (register, 0x40a0, 8)` | Integer addition |
| 234 | `0x49bf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 235 | `0x49bf98` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49bf98` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x49bf98` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49bf98` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x49bf98` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 240 | `0x49bf98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 241 | `0x49bf9c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x49bfa4` | **INT_ADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002ce, 8), (register, 0x40a0, 8)` | Integer addition |
| 243 | `0x49bfa4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x49bfa4` | **CAST** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x49bfa4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 246 | `0x49bfa8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x49bfa8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x49bfa8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x49bfa8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x49bfa8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x49bfb0` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4040, 4), (const, 0x8, 4)` | Direct function call |
| 252 | `0x49bfb0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x49bfb0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x49bfb0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49bfb0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49bfb4` | **INT_ADD** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (register, 0x40a0, 8)` | Integer addition |
| 257 | `0x49bfb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x49bfb4` | **CAST** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 259 | `0x49bfb4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 260 | `0x49bfbc` | **INT_ADD** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (register, 0x40a0, 8)` | Integer addition |
| 261 | `0x49bfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 262 | `0x49bfbc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49bfbc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x49bfbc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x49bfbc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x49bfbc` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 267 | `0x49bfbc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 268 | `0x49bfc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1, 4)` | Integer addition |
| 269 | `0x49bfc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 270 | `0x49bfc8` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x49bfc8` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x49bfc8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x49bfc8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x22f00, 4), (unique...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x49bfcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 275 | `0x49bfd0` | **CBRANCH** | `` | `(ram, 0x49be5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x49bfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 277 | `0x49bfec` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 278 | `0x49bfec` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 279 | `0x49bfec` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 280 | `0x49bfec` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar7 | (unique, 0x23700, 8) | ? | — | 229 | 852 | 623 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 68 | 852 | 784 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 57 | 852 | 795 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 751 | 1200 | 449 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 742 | 1197 | 455 |
| iVar5 | (unique, 0x49a00, 4) | ? | — | 69 | 875 | 806 |
| iVar5 | (unique, 0x49a00, 4) | ? | — | 196 | 875 | 679 |
| iVar5 | (unique, 0x4d100, 4) | ? | — | 307 | 1210 | 903 |
| iVar5 | (register, 0x4040, 4) | ? | — | 201 | 875 | 674 |
| pCVar4 | (unique, 0x10000256, 8) | ? | — | 1170 | 1211 | 41 |
| pCVar4 | (unique, 0x1000025e, 8) | ? | — | 1177 | 1212 | 35 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 375 | 404 | 29 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 148 | 177 | 29 |
| index | (unique, 0x4d100, 4) | ? | — | 80 | 1205 | 1125 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 317 | 895 | 578 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 90 | 879 | 789 |
| pMI | (register, 0x4000, 8) | ? | — | 1213 | 1229 | 16 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 319 | 601 | 282 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 92 | 600 | 508 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 380 | 382 | 2 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 153 | 155 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMI | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40a0, 8) | 0x49be5c | INT_ADD@0x49be5c, INT_ADD@0x49befc, INT_ADD@0x49be50, INT_ADD@0x49be64, INT_ADD@0x49bf9... |
| iVar5 | (register, 0x4040, 4) | 0x49bfa8 | CALL@0x49bfb0 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 78

## Decompiler AST

Nodes: 585 | Edges: 584

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49bde8 | — |
| block_1 | BlockNode | B1 | 0x49be5c | — |
| block_2 | BlockNode | B2 | 0x49bef4 | — |
| block_3 | BlockNode | B3 | 0x49befc | — |
| block_4 | BlockNode | B4 | 0x49bf04 | — |
| block_5 | BlockNode | B5 | 0x49bf18 | — |
| block_6 | BlockNode | B6 | 0x49be44 | — |
| block_7 | BlockNode | B7 | 0x49be48 | — |
| block_8 | BlockNode | B8 | 0x49bf28 | — |
| block_9 | BlockNode | B9 | 0x49bf34 | — |
| block_10 | BlockNode | B10 | 0x49be4c | — |
| block_11 | BlockNode | B11 | 0x49be64 | — |
| block_12 | BlockNode | B12 | 0x49be6c | — |
| block_13 | BlockNode | B13 | 0x49be80 | — |
| block_14 | BlockNode | B14 | 0x49bf8c | — |
| block_15 | BlockNode | B15 | 0x49bf90 | — |
| block_16 | BlockNode | B16 | 0x49be90 | — |
| block_17 | BlockNode | B17 | 0x49be9c | — |
| block_18 | BlockNode | B18 | 0x49bf94 | — |
| block_19 | BlockNode | B19 | 0x49bfa8 | — |
| block_20 | BlockNode | B20 | 0x49bfc8 | — |
| block_21 | BlockNode | B21 | 0x49bfd4 | — |
| stmt_0 | StmtNode | assignment | 0x49be2c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x49be40 | 1 |
| expr_3 | ExprNode | None (ram, 0x49be5c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x49be44 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49be44 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49be44 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x49be44 | 5 |
| expr_11 | ExprNode | None (ram, 0x49be4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x49be48 | 6 |
| expr_13 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49be48 | 7 |
| expr_15 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x1a8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49be48 | 8 |
| expr_17 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x1a8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49be48 | 9 |
| expr_19 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1a8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x49be48 | 10 |
| expr_21 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x1a8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49be4c | 11 |
| expr_23 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_24 | StmtNode | assignment | 0x49be4c | 12 |
| expr_25 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_26 | StmtNode | assignment | 0x49be4c | 13 |
| expr_27 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x49be4c | 14 |
| expr_29 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_30 | StmtNode | assignment | 0x49be50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x49be50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49be50 | 17 |
| expr_35 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x19e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49be50 | 18 |
| expr_37 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x19e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49be50 | 19 |
| expr_39 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x19e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49be50 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49be50 | 21 |
| expr_43 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49be50 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49be54 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x49be58 | 24 |
| expr_49 | ExprNode | None (ram, 0x49bfc4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x49be5c | 25 |
| expr_51 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x49be5c | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49be5c | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49be5c | 28 |
| expr_57 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49be5c | 29 |
| expr_59 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49be5c | 30 |
| expr_61 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49be5c | 31 |
| expr_63 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49be5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49be5c | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49be60 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x49be60 | 35 |
| expr_71 | ExprNode | None (ram, 0x49bef4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x49be64 | 36 |
| expr_73 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x49be64 | 37 |
| expr_75 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49be64 | 38 |
| expr_77 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49be64 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49be64 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49be64 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49be64 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49be64 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49be64 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000115, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49be64 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49be68 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x49be68 | 47 |
| expr_95 | ExprNode | None (ram, 0x49bfa8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x49be6c | 48 |
| expr_97 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49be6c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007d, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_100 | StmtNode | load | 0x49be70 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49be70 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49be70 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000ad, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x49be70 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49be74 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49be74 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | store | 0x49be78 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x49be78 | 57 |
| expr_115 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49be78 | 58 |
| expr_117 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49be78 | 59 |
| expr_119 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49be78 | 60 |
| expr_121 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49be78 | 61 |
| expr_123 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49be78 | 62 |
| expr_125 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49be78 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000bd, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x49be78 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49be78 | 65 |
| expr_131 | ExprNode | (unique, 0x10000256, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49be7c | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x49be7c | 67 |
| expr_135 | ExprNode | None (ram, 0x49bf94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x49be7c | 68 |
| expr_137 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49be7c | 69 |
| expr_139 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000001f, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | load | 0x49be84 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x49be84 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49be84 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000ed, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x49be84 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49be88 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x49be8c | 75 |
| expr_151 | ExprNode | None (ram, 0x49bf8c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x49be90 | 76 |
| expr_153 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49be90 | 77 |
| expr_155 | ExprNode | (unique, 0x10000226, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49be94 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x49be98 | 79 |
| expr_159 | ExprNode | None (ram, 0x49bf94, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x49beb0 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49beb0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49beb8 | 82 |
| expr_165 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002b2, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49beb8 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b2, 4) (unique, 0x79a00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49bebc | 84 |
| expr_169 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000057, 2), (const, 0xcccd, 2) | — | — |
| stmt_170 | StmtNode | load | 0x49bec0 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49bec0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000155, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49bec4 | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49bec4 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49bec8 | 89 |
| expr_179 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49becc | 90 |
| expr_181 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000053, 2), (const, 0xcccd, 2) | — | — |
| stmt_182 | StmtNode | store | 0x49bed0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x49bed0 | 92 |
| expr_185 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49bed0 | 93 |
| expr_187 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49bed0 | 94 |
| expr_189 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49bed0 | 95 |
| expr_191 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49bed0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x49bed4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x49bed4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000053, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x49bed4 | 99 |
| expr_199 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49bed4 | 100 |
| expr_201 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49bed4 | 101 |
| expr_203 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49bed4 | 102 |
| expr_205 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49bed4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49bed4 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000008d, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x49bed4 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d5, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | store | 0x49bed8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x74a00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x49bed8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000057, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49bed8 | 108 |
| expr_217 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49bed8 | 109 |
| expr_219 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49bed8 | 110 |
| expr_221 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49bed8 | 111 |
| expr_223 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa7, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49bed8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49bedc | 113 |
| expr_227 | ExprNode | (unique, 0x1000006d, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_228 | StmtNode | load | 0x49bee0 | 114 |
| expr_229 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x49bee0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x49bee0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000236, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49bee8 | 117 |
| expr_235 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x49bee8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006d, 8), (unique, 0x51700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x49beec | 119 |
| expr_239 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_240 | StmtNode | store | 0x49beec | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x49beec | 121 |
| expr_243 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xb1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49beec | 122 |
| expr_245 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xb1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49beec | 123 |
| expr_247 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xb1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49beec | 124 |
| expr_249 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xb1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49beec | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x49bef0 | 126 |
| expr_253 | ExprNode | None (ram, 0x49bf94, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x49bef4 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x49bef8 | 128 |
| expr_257 | ExprNode | None (ram, 0x49bfc8, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x49befc | 129 |
| expr_259 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (register, 0x40a0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x49befc | 130 |
| expr_261 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x49befc | 131 |
| expr_263 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49befc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49befc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49befc | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x49befc | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49befc | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49befc | 137 |
| expr_275 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49befc | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49bf00 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x49bf00 | 140 |
| expr_281 | ExprNode | None (ram, 0x49bfc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x49bf04 | 141 |
| expr_283 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x49bf04 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x10000085, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_286 | StmtNode | load | 0x49bf08 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49bf08 | 144 |
| expr_289 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49bf08 | 145 |
| expr_291 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000cd, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x49bf08 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e5, 8), (const, 0x6, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49bf0c | 147 |
| expr_295 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49bf0c | 148 |
| expr_297 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | store | 0x49bf10 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x49bf10 | 150 |
| expr_301 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49bf10 | 151 |
| expr_303 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x143, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49bf10 | 152 |
| expr_305 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x143, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x49bf10 | 153 |
| expr_307 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x143, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x49bf10 | 154 |
| expr_309 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x143, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x49bf10 | 155 |
| expr_311 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x49bf10 | 156 |
| expr_313 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000dd, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x49bf10 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f5, 8), (const, 0x6, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x49bf10 | 158 |
| expr_317 | ExprNode | (unique, 0x1000025e, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x49bf14 | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x49bf14 | 160 |
| expr_321 | ExprNode | None (ram, 0x49be4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x49bf14 | 161 |
| expr_323 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49bf14 | 162 |
| expr_325 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | load | 0x49bf1c | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x49bf1c | 164 |
| expr_329 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x49bf1c | 165 |
| expr_331 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000fd, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x49bf1c | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x49bf20 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x49bf24 | 168 |
| expr_337 | ExprNode | None (ram, 0x49be44, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x49bf28 | 169 |
| expr_339 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x49bf28 | 170 |
| expr_341 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x49bf2c | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_344 | StmtNode | branch | 0x49bf30 | 172 |
| expr_345 | ExprNode | None (ram, 0x49be4c, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x49bf48 | 173 |
| expr_347 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x49bf48 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x49bf50 | 175 |
| expr_351 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000286, 4), (const, 0x2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x49bf50 | 176 |
| expr_353 | ExprNode | (unique, 0x10000286, 4) (unique, 0x79a00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x49bf54 | 177 |
| expr_355 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000005f, 2), (const, 0xcccd, 2) | — | — |
| stmt_356 | StmtNode | load | 0x49bf58 | 178 |
| expr_357 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x49bf58 | 179 |
| expr_359 | ExprNode | (unique, 0x1000018d, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x49bf5c | 180 |
| expr_361 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x49bf5c | 181 |
| expr_363 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49bf60 | 182 |
| expr_365 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49bf64 | 183 |
| expr_367 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000005b, 2), (const, 0xcccd, 2) | — | — |
| stmt_368 | StmtNode | store | 0x49bf68 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x4a500, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x49bf68 | 185 |
| expr_371 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x184, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49bf68 | 186 |
| expr_373 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x184, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49bf68 | 187 |
| expr_375 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x184, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49bf68 | 188 |
| expr_377 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x184, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x49bf68 | 189 |
| expr_379 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x49bf6c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x49bf6c | 191 |
| expr_383 | ExprNode | (unique, 0x1000005b, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49bf6c | 192 |
| expr_385 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x187, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49bf6c | 193 |
| expr_387 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x187, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49bf6c | 194 |
| expr_389 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x187, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49bf6c | 195 |
| expr_391 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x187, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49bf6c | 196 |
| expr_393 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49bf6c | 197 |
| expr_395 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000009d, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x49bf6c | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000215, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | store | 0x49bf70 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x74a00, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x49bf70 | 200 |
| expr_401 | ExprNode | (unique, 0x1000005f, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49bf70 | 201 |
| expr_403 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x18a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49bf70 | 202 |
| expr_405 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x18a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49bf70 | 203 |
| expr_407 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x18a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49bf70 | 204 |
| expr_409 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x18a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49bf70 | 205 |
| expr_411 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x49bf74 | 206 |
| expr_413 | ExprNode | (unique, 0x10000075, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_414 | StmtNode | load | 0x49bf78 | 207 |
| expr_415 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000024e, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49bf78 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x49bf78 | 209 |
| expr_419 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x49bf80 | 210 |
| expr_421 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x49bf80 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (unique, 0x10000075, 8), (unique, 0x51700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x49bf84 | 212 |
| expr_425 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_426 | StmtNode | store | 0x49bf84 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x49bf84 | 214 |
| expr_429 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x194, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49bf84 | 215 |
| expr_431 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x194, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49bf84 | 216 |
| expr_433 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x194, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49bf84 | 217 |
| expr_435 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x194, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49bf84 | 218 |
| expr_437 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028a, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x49bf88 | 219 |
| expr_439 | ExprNode | None (ram, 0x49be4c, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x49bf8c | 220 |
| expr_441 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49bf8c | 221 |
| expr_443 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x49bf8c | 222 |
| expr_445 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x49bf8c | 223 |
| expr_447 | ExprNode | None (ram, 0x49bf94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_448 | StmtNode | call | 0x49bf90 | 224 |
| expr_449 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x49bf90 | 225 |
| expr_451 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x122, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x49bf90 | 226 |
| expr_453 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x122, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x49bf90 | 227 |
| expr_455 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x122, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49bf90 | 228 |
| expr_457 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x122, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x49bf94 | 229 |
| expr_459 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_460 | StmtNode | assignment | 0x49bf94 | 230 |
| expr_461 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_462 | StmtNode | assignment | 0x49bf94 | 231 |
| expr_463 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_464 | StmtNode | assignment | 0x49bf94 | 232 |
| expr_465 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_466 | StmtNode | assignment | 0x49bf98 | 233 |
| expr_467 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100002be, 8), (register, 0x40a0, 8) | — | — |
| stmt_468 | StmtNode | store | 0x49bf98 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x49bf98 | 235 |
| expr_471 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xbb, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x49bf98 | 236 |
| expr_473 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xbb, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x49bf98 | 237 |
| expr_475 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xbb, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x49bf98 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49be2c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x49be40 | branch((ram, 0x49be5c, 1)) |  | (ram, 0x49be5c, 1) | inferred |
| 2 | 0x49be44 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 3 | 0x49be44 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x49be44 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x49be44 | if ((unique, 0x30c00, 1)) goto (ram, 0x49be4c, 1) |  | (ram, 0x49be4c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x49be48 | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 7 | 0x49be48 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1a8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1a8, 4) | inferred |
| 8 | 0x49be48 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1a8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1a8, 4) | inferred |
| 9 | 0x49be48 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1a8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1a8, 4) | inferred |
| 10 | 0x49be48 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1a8, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1a8, 4) | inferred |
| 11 | 0x49be4c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 12 | 0x49be4c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 13 | 0x49be4c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 14 | 0x49be4c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 15 | 0x49be50 | (unique, 0x1000029a, 8) = (unique, 0x10000292, 8) + (register, 0x40a0, 8) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (register, 0x40a0, 8) | exact |
| 16 | 0x49be50 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x49be50 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x19e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x19e, 4) | inferred |
| 18 | 0x49be50 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x19e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x19e, 4) | inferred |
| 19 | 0x49be50 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x19e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x19e, 4) | inferred |
| 20 | 0x49be50 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 21 | 0x49be50 | (unique, 0x10000292, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000010d, 8) | inferred |
| 22 | 0x49be50 | (unique, 0xe300, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029a, 8) | inferred |
| 23 | 0x49be54 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x49be58 | branch((ram, 0x49bfc4, 1)) |  | (ram, 0x49bfc4, 1) | inferred |
| 25 | 0x49be5c | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (register, 0x40a0, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (register, 0x40a0, 8) | exact |
| 26 | 0x49be5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x49be5c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x49be5c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 29 | 0x49be5c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 30 | 0x49be5c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 31 | 0x49be5c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 32 | 0x49be5c | (unique, 0x10000266, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x49be5c | (unique, 0xe300, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026e, 8) | inferred |
| 34 | 0x49be60 | (unique, 0x30c00, 1) = int_sless((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x49be60 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bef4, 1) |  | (ram, 0x49bef4, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x49be64 | (unique, 0x100002aa, 8) = (unique, 0x100002a2, 8) + (register, 0x40a0, 8) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (register, 0x40a0, 8) | exact |
| 37 | 0x49be64 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x49be64 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 39 | 0x49be64 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 40 | 0x49be64 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 41 | 0x49be64 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 42 | 0x49be64 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 43 | 0x49be64 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 44 | 0x49be64 | (unique, 0x100002a2, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000115, 8) | inferred |
| 45 | 0x49be64 | (unique, 0xe300, 8) = cast((unique, 0x100002aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100002aa, 8) | inferred |
| 46 | 0x49be68 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 47 | 0x49be68 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bfa8, 1) |  | (ram, 0x49bfa8, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x49be6c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 49 | 0x49be6c | (register, 0x4040, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000007d, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 50 | 0x49be70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x49be70 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 52 | 0x49be70 | (unique, 0x100001a5, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000ad, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 53 | 0x49be70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (const, 0x6, 8) | inferred |
| 54 | 0x49be74 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 55 | 0x49be74 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x49be78 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 57 | 0x49be78 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 58 | 0x49be78 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x60, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x60, 4) | inferred |
| 59 | 0x49be78 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x60, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x60, 4) | inferred |
| 60 | 0x49be78 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x60, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x60, 4) | inferred |
| 61 | 0x49be78 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x60, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x60, 4) | inferred |
| 62 | 0x49be78 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 63 | 0x49be78 | (unique, 0x100001b5, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000bd, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 64 | 0x49be78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x6, 8) | inferred |
| 65 | 0x49be78 | (unique, 0x10000256, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000256, 8) | (ram, 0xa729b8, 8) | inferred |
| 66 | 0x49be7c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000020, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 1), (const, 0x0, 1) | inferred |
| 67 | 0x49be7c | if ((unique, 0x30c00, 1)) goto (ram, 0x49bf94, 1) |  | (ram, 0x49bf94, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x49be7c | (unique, 0x1000001f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 69 | 0x49be7c | (unique, 0x10000020, 1) = int_and((unique, 0x1000001f, 1), (const, 0x1, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000001f, 1), (const, 0x1, 1) | inferred |
| 70 | 0x49be84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x49be84 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 72 | 0x49be84 | (unique, 0x100001c5, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000ed, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 73 | 0x49be84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x10, 8) | inferred |
| 74 | 0x49be88 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 75 | 0x49be8c | if ((register, 0x108, 1)) goto (ram, 0x49bf8c, 1) |  | (ram, 0x49bf8c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x49be90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 77 | 0x49be90 | (unique, 0x10000226, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x49be94 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 79 | 0x49be98 | if ((register, 0x108, 1)) goto (ram, 0x49bf94, 1) |  | (ram, 0x49bf94, 1), (register, 0x108, 1) | inferred |
| 80 | 0x49beb0 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 81 | 0x49beb0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 82 | 0x49beb8 | (unique, 0x50c00, 4) = int_right((unique, 0x100002b2, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002b2, 4), (const, 0x2, 4) | inferred |
| 83 | 0x49beb8 | (unique, 0x100002b2, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002b2, 4) | (unique, 0x79a00, 4) | inferred |
| 84 | 0x49bebc | (unique, 0x74a00, 2) = int_mult((unique, 0x10000057, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000057, 2), (const, 0xcccd, 2) | inferred |
| 85 | 0x49bec0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 86 | 0x49bec0 | (unique, 0x10000155, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x49bec4 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 88 | 0x49bec4 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 89 | 0x49bec8 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 90 | 0x49becc | (unique, 0x74a00, 2) = int_mult((unique, 0x10000053, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000053, 2), (const, 0xcccd, 2) | inferred |
| 91 | 0x49bed0 | *((unique, 0x1000022e, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x4a500, 2) | exact |
| 92 | 0x49bed0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa1, 4) | inferred |
| 93 | 0x49bed0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa1, 4) | inferred |
| 94 | 0x49bed0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa1, 4) | inferred |
| 95 | 0x49bed0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa1, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa1, 4) | inferred |
| 96 | 0x49bed0 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x49bed4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 98 | 0x49bed4 | (unique, 0x10000053, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000053, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x49bed4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa4, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa4, 4) | inferred |
| 100 | 0x49bed4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa4, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa4, 4) | inferred |
| 101 | 0x49bed4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa4, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa4, 4) | inferred |
| 102 | 0x49bed4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa4, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa4, 4) | inferred |
| 103 | 0x49bed4 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 104 | 0x49bed4 | (unique, 0x100001d5, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000008d, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 105 | 0x49bed4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d5, 8), (const, 0x2, 8) | inferred |
| 106 | 0x49bed8 | *((unique, 0x10000165, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x74a00, 2) | exact |
| 107 | 0x49bed8 | (unique, 0x10000057, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000057, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 108 | 0x49bed8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa7, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa7, 4) | inferred |
| 109 | 0x49bed8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa7, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa7, 4) | inferred |
| 110 | 0x49bed8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa7, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa7, 4) | inferred |
| 111 | 0x49bed8 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa7, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa7, 4) | inferred |
| 112 | 0x49bed8 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 113 | 0x49bedc | (unique, 0x1000006d, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000006d, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 114 | 0x49bee0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 115 | 0x49bee0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 116 | 0x49bee0 | (unique, 0x10000236, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x49bee8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 118 | 0x49bee8 | (register, 0x4040, 8) = (unique, 0x1000006d, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000006d, 8), (unique, 0x51700, 8) | exact |
| 119 | 0x49beec | (unique, 0x100002b6, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002b6, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 120 | 0x49beec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 121 | 0x49beec | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xb1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xb1, 4) | inferred |
| 122 | 0x49beec | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xb1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xb1, 4) | inferred |
| 123 | 0x49beec | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xb1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xb1, 4) | inferred |
| 124 | 0x49beec | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xb1, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xb1, 4) | inferred |
| 125 | 0x49beec | (unique, 0xbe00, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b6, 8) | inferred |
| 126 | 0x49bef0 | branch((ram, 0x49bf94, 1)) |  | (ram, 0x49bf94, 1) | inferred |
| 127 | 0x49bef4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xfffffffe, 4) | inferred |
| 128 | 0x49bef8 | if ((register, 0x108, 1)) goto (ram, 0x49bfc8, 1) |  | (ram, 0x49bfc8, 1), (register, 0x108, 1) | inferred |
| 129 | 0x49befc | (unique, 0x1000027e, 8) = (unique, 0x10000276, 8) + (register, 0x40a0, 8) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (register, 0x40a0, 8) | exact |
| 130 | 0x49befc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x49befc | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 132 | 0x49befc | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 133 | 0x49befc | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 134 | 0x49befc | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 135 | 0x49befc | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 136 | 0x49befc | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 137 | 0x49befc | (unique, 0x10000276, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000011d, 8) | inferred |
| 138 | 0x49befc | (unique, 0xe300, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027e, 8) | inferred |
| 139 | 0x49bf00 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 140 | 0x49bf00 | if ((unique, 0x30c00, 1)) goto (ram, 0x49bfc8, 1) |  | (ram, 0x49bfc8, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x49bf04 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 142 | 0x49bf04 | (register, 0x4040, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000085, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 143 | 0x49bf08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x49bf08 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 145 | 0x49bf08 | (unique, 0x100001e5, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 146 | 0x49bf08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e5, 8), (const, 0x6, 8) | inferred |
| 147 | 0x49bf0c | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 148 | 0x49bf0c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 149 | 0x49bf10 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 150 | 0x49bf10 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 151 | 0x49bf10 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x143, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x143, 4) | inferred |
| 152 | 0x49bf10 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x143, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x143, 4) | inferred |
| 153 | 0x49bf10 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x143, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x143, 4) | inferred |
| 154 | 0x49bf10 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x143, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x143, 4) | inferred |
| 155 | 0x49bf10 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 156 | 0x49bf10 | (unique, 0x100001f5, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000dd, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 157 | 0x49bf10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x6, 8) | inferred |
| 158 | 0x49bf10 | (unique, 0x1000025e, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x1000025e, 8) | (ram, 0xa729b8, 8) | inferred |
| 159 | 0x49bf14 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 160 | 0x49bf14 | if ((unique, 0x30c00, 1)) goto (ram, 0x49be4c, 1) |  | (ram, 0x49be4c, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x49bf14 | (unique, 0x1000002d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 162 | 0x49bf14 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 163 | 0x49bf1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x49bf1c | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 165 | 0x49bf1c | (unique, 0x10000205, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000fd, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 166 | 0x49bf1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x10, 8) | inferred |
| 167 | 0x49bf20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 168 | 0x49bf24 | if ((register, 0x108, 1)) goto (ram, 0x49be44, 1) |  | (ram, 0x49be44, 1), (register, 0x108, 1) | inferred |
| 169 | 0x49bf28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 170 | 0x49bf28 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 171 | 0x49bf2c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 172 | 0x49bf30 | if ((register, 0x108, 1)) goto (ram, 0x49be4c, 1) |  | (ram, 0x49be4c, 1), (register, 0x108, 1) | inferred |
| 173 | 0x49bf48 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 174 | 0x49bf48 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 175 | 0x49bf50 | (unique, 0x50c00, 4) = int_right((unique, 0x10000286, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000286, 4), (const, 0x2, 4) | inferred |
| 176 | 0x49bf50 | (unique, 0x10000286, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000286, 4) | (unique, 0x79a00, 4) | inferred |
| 177 | 0x49bf54 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000005f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005f, 2), (const, 0xcccd, 2) | inferred |
| 178 | 0x49bf58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 179 | 0x49bf58 | (unique, 0x1000018d, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 180 | 0x49bf5c | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 181 | 0x49bf5c | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 182 | 0x49bf60 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 183 | 0x49bf64 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000005b, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005b, 2), (const, 0xcccd, 2) | inferred |
| 184 | 0x49bf68 | *((unique, 0x10000246, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x4a500, 2) | exact |
| 185 | 0x49bf68 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x184, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x184, 4) | inferred |
| 186 | 0x49bf68 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x184, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x184, 4) | inferred |
| 187 | 0x49bf68 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x184, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x184, 4) | inferred |
| 188 | 0x49bf68 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x184, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x184, 4) | inferred |
| 189 | 0x49bf68 | (unique, 0x10000246, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x49bf6c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 191 | 0x49bf6c | (unique, 0x1000005b, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000005b, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 192 | 0x49bf6c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x187, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x187, 4) | inferred |
| 193 | 0x49bf6c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x187, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x187, 4) | inferred |
| 194 | 0x49bf6c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x187, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x187, 4) | inferred |
| 195 | 0x49bf6c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x187, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x187, 4) | inferred |
| 196 | 0x49bf6c | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 197 | 0x49bf6c | (unique, 0x10000215, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000009d, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 198 | 0x49bf6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000215, 8), (const, 0x2, 8) | inferred |
| 199 | 0x49bf70 | *((unique, 0x1000019d, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x74a00, 2) | exact |
| 200 | 0x49bf70 | (unique, 0x1000005f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000005f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x49bf70 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x18a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x18a, 4) | inferred |
| 202 | 0x49bf70 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x18a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x18a, 4) | inferred |
| 203 | 0x49bf70 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x18a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x18a, 4) | inferred |
| 204 | 0x49bf70 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x18a, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x18a, 4) | inferred |
| 205 | 0x49bf70 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 206 | 0x49bf74 | (unique, 0x10000075, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000075, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 207 | 0x49bf78 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 208 | 0x49bf78 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 209 | 0x49bf78 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x49bf80 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 211 | 0x49bf80 | (register, 0x4040, 8) = (unique, 0x10000075, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000075, 8), (unique, 0x51700, 8) | exact |
| 212 | 0x49bf84 | (unique, 0x1000028a, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 213 | 0x49bf84 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 214 | 0x49bf84 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x194, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x194, 4) | inferred |
| 215 | 0x49bf84 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x194, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x194, 4) | inferred |
| 216 | 0x49bf84 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x194, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x194, 4) | inferred |
| 217 | 0x49bf84 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x194, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x194, 4) | inferred |
| 218 | 0x49bf84 | (unique, 0xbe00, 8) = cast((unique, 0x1000028a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028a, 8) | inferred |
| 219 | 0x49bf88 | branch((ram, 0x49be4c, 1)) |  | (ram, 0x49be4c, 1) | inferred |
| 220 | 0x49bf8c | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 221 | 0x49bf8c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 222 | 0x49bf8c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 223 | 0x49bf8c | if ((unique, 0x30c00, 1)) goto (ram, 0x49bf94, 1) |  | (ram, 0x49bf94, 1), (unique, 0x30c00, 1) | inferred |
| 224 | 0x49bf90 | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 225 | 0x49bf90 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x122, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x122, 4) | inferred |
| 226 | 0x49bf90 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x122, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x122, 4) | inferred |
| 227 | 0x49bf90 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x122, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x122, 4) | inferred |
| 228 | 0x49bf90 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x122, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x122, 4) | inferred |
| 229 | 0x49bf94 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 230 | 0x49bf94 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 231 | 0x49bf94 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 232 | 0x49bf94 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 233 | 0x49bf98 | (unique, 0x100002c6, 8) = (unique, 0x100002be, 8) + (register, 0x40a0, 8) | (unique, 0x100002c6, 8) | (unique, 0x100002be, 8), (register, 0x40a0, 8) | exact |
| 234 | 0x49bf98 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 235 | 0x49bf98 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xbb, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xbb, 4) | inferred |
| 236 | 0x49bf98 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xbb, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xbb, 4) | inferred |
| 237 | 0x49bf98 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xbb, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xbb, 4) | inferred |
| 238 | 0x49bf98 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 239 | 0x49bf98 | (unique, 0x100002be, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000125, 8) | inferred |
| 240 | 0x49bf98 | (unique, 0xe300, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c6, 8) | inferred |
| 241 | 0x49bf9c | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 242 | 0x49bfa4 | (unique, 0x100002d6, 8) = (unique, 0x100002ce, 8) + (register, 0x40a0, 8) | (unique, 0x100002d6, 8) | (unique, 0x100002ce, 8), (register, 0x40a0, 8) | exact |
| 243 | 0x49bfa4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x49bfa4 | (unique, 0x100002ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x49bfa4 | (unique, 0xe300, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d6, 8) | inferred |
| 246 | 0x49bfa8 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 247 | 0x49bfa8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 248 | 0x49bfa8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 249 | 0x49bfa8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 250 | 0x49bfa8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 251 | 0x49bfb0 | (ram, 0x4949e0, 8)((register, 0x4040, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 252 | 0x49bfb0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xc9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xc9, 4) | inferred |
| 253 | 0x49bfb0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xc9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xc9, 4) | inferred |
| 254 | 0x49bfb0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xc9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xc9, 4) | inferred |
| 255 | 0x49bfb0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xc9, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xc9, 4) | inferred |
| 256 | 0x49bfb4 | (unique, 0x100002e6, 8) = (unique, 0x100002de, 8) + (register, 0x40a0, 8) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (register, 0x40a0, 8) | exact |
| 257 | 0x49bfb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x49bfb4 | (unique, 0x100002de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x49bfb4 | (unique, 0xe300, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8) | inferred |
| 260 | 0x49bfbc | (unique, 0x100002f6, 8) = (unique, 0x100002ee, 8) + (register, 0x40a0, 8) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (register, 0x40a0, 8) | exact |
| 261 | 0x49bfbc | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 262 | 0x49bfbc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xd8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xd8, 4) | inferred |
| 263 | 0x49bfbc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xd8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xd8, 4) | inferred |
| 264 | 0x49bfbc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xd8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xd8, 4) | inferred |
| 265 | 0x49bfbc | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 266 | 0x49bfbc | (unique, 0x100002ee, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000012d, 8) | inferred |
| 267 | 0x49bfbc | (unique, 0xe300, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f6, 8) | inferred |
| 268 | 0x49bfc0 | (unique, 0x22f00, 4) = (ram, 0xa72a7c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a7c, 4), (const, 0x1, 4) | exact |
| 269 | 0x49bfc8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 270 | 0x49bfc8 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 271 | 0x49bfc8 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 272 | 0x49bfc8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 273 | 0x49bfc8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x22f00, 4), (uniq... | inferred |
| 274 | 0x49bfcc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 275 | 0x49bfd0 | if ((register, 0x108, 1)) goto (ram, 0x49be5c, 1) |  | (ram, 0x49be5c, 1), (register, 0x108, 1) | inferred |
| 276 | 0x49bfec | return  |  | (const, 0x0, 8) | inferred |
| 277 | 0x49bfec | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 278 | 0x49bfec | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 279 | 0x49bfec | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 280 | 0x49bfec | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |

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

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x49bde8\n0x49be40"]
    BB1["Block 1\n0x49be5c\n0x49be60"]
    BB2["Block 2\n0x49bef4\n0x49bef8"]
    BB3["Block 3\n0x49befc\n0x49bf00"]
    BB4["Block 4\n0x49bf04\n0x49bf14"]
    BB5["Block 5\n0x49bf18\n0x49bf24"]
    BB6["Block 6\n0x49be44\n0x49be44"]
    BB7["Block 7\n0x49be48\n0x49be48"]
    BB8["Block 8\n0x49bf28\n0x49bf30"]
    BB9["Block 9\n0x49bf34\n0x49bf88"]
    BB10["Block 10\n0x49be4c\n0x49be58"]
    BB11["Block 11\n0x49be64\n0x49be68"]
    BB12["Block 12\n0x49be6c\n0x49be7c"]
    BB13["Block 13\n0x49be80\n0x49be8c"]
    BB14["Block 14\n0x49bf8c\n0x49bf8c"]
    BB15["Block 15\n0x49bf90\n0x49bf90"]
    BB16["Block 16\n0x49be90\n0x49be98"]
    BB17["Block 17\n0x49be9c\n0x49bef0"]
    BB18["Block 18\n0x49bf94\n0x49bfa4"]
    BB19["Block 19\n0x49bfa8\n0x49bfc0"]
    BB20["Block 20\n0x49bfc8\n0x49bfd0"]
    BB21["Block 21\n0x49bfd4\n0x49bfec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB20
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49bde8 | 0x49be40 | 0 | 1 |
| 1 | 0x49be5c | 0x49be60 | 2 | 2 |
| 2 | 0x49bef4 | 0x49bef8 | 1 | 2 |
| 3 | 0x49befc | 0x49bf00 | 1 | 2 |
| 4 | 0x49bf04 | 0x49bf14 | 1 | 2 |
| 5 | 0x49bf18 | 0x49bf24 | 1 | 2 |
| 6 | 0x49be44 | 0x49be44 | 1 | 2 |
| 7 | 0x49be48 | 0x49be48 | 1 | 1 |
| 8 | 0x49bf28 | 0x49bf30 | 1 | 2 |
| 9 | 0x49bf34 | 0x49bf88 | 1 | 1 |
| 10 | 0x49be4c | 0x49be58 | 5 | 1 |
| 11 | 0x49be64 | 0x49be68 | 1 | 2 |
| 12 | 0x49be6c | 0x49be7c | 1 | 2 |
| 13 | 0x49be80 | 0x49be8c | 1 | 2 |
| 14 | 0x49bf8c | 0x49bf8c | 1 | 2 |
| 15 | 0x49bf90 | 0x49bf90 | 1 | 1 |
| 16 | 0x49be90 | 0x49be98 | 1 | 2 |
| 17 | 0x49be9c | 0x49bef0 | 1 | 1 |
| 18 | 0x49bf94 | 0x49bfa4 | 5 | 1 |
| 19 | 0x49bfa8 | 0x49bfc0 | 2 | 1 |
| 20 | 0x49bfc8 | 0x49bfd0 | 4 | 2 |
| 21 | 0x49bfd4 | 0x49bfec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x49bde8\n0x49be43"]
    BB1["Block 1\n0x49be44\n0x49be47"]
    BB2["Block 2\n0x49be48\n0x49be4b"]
    BB3["Block 3\n0x49be4c\n0x49be5b"]
    BB4["Block 4\n0x49be5c\n0x49be63"]
    BB5["Block 5\n0x49be64\n0x49be6b"]
    BB6["Block 6\n0x49be6c\n0x49be7f"]
    BB7["Block 7\n0x49be80\n0x49be8f"]
    BB8["Block 8\n0x49be90\n0x49be9b"]
    BB9["Block 9\n0x49be9c\n0x49bef3"]
    BB10["Block 10\n0x49bef4\n0x49befb"]
    BB11["Block 11\n0x49befc\n0x49bf03"]
    BB12["Block 12\n0x49bf04\n0x49bf17"]
    BB13["Block 13\n0x49bf18\n0x49bf27"]
    BB14["Block 14\n0x49bf28\n0x49bf33"]
    BB15["Block 15\n0x49bf34\n0x49bf8b"]
    BB16["Block 16\n0x49bf8c\n0x49bf8f"]
    BB17["Block 17\n0x49bf90\n0x49bf93"]
    BB18["Block 18\n0x49bf94\n0x49bfa7"]
    BB19["Block 19\n0x49bfa8\n0x49bfc3"]
    BB20["Block 20\n0x49bfc4\n0x49bfc7"]
    BB21["Block 21\n0x49bfc8\n0x49bfd3"]
    BB22["Block 22\n0x49bfd4\n0x49bfef"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB4
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB20
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB3
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49bde8 | 0x49be43 | 23 |
| 1 | 0x49be44 | 0x49be47 | 1 |
| 2 | 0x49be48 | 0x49be4b | 1 |
| 3 | 0x49be4c | 0x49be5b | 4 |
| 4 | 0x49be5c | 0x49be63 | 2 |
| 5 | 0x49be64 | 0x49be6b | 2 |
| 6 | 0x49be6c | 0x49be7f | 5 |
| 7 | 0x49be80 | 0x49be8f | 4 |
| 8 | 0x49be90 | 0x49be9b | 3 |
| 9 | 0x49be9c | 0x49bef3 | 22 |
| 10 | 0x49bef4 | 0x49befb | 2 |
| 11 | 0x49befc | 0x49bf03 | 2 |
| 12 | 0x49bf04 | 0x49bf17 | 5 |
| 13 | 0x49bf18 | 0x49bf27 | 4 |
| 14 | 0x49bf28 | 0x49bf33 | 3 |
| 15 | 0x49bf34 | 0x49bf8b | 22 |
| 16 | 0x49bf8c | 0x49bf8f | 1 |
| 17 | 0x49bf90 | 0x49bf93 | 1 |
| 18 | 0x49bf94 | 0x49bfa7 | 5 |
| 19 | 0x49bfa8 | 0x49bfc3 | 7 |
| 20 | 0x49bfc4 | 0x49bfc7 | 1 |
| 21 | 0x49bfc8 | 0x49bfd3 | 3 |
| 22 | 0x49bfd4 | 0x49bfef | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 4 | 10 |
| 1 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 12 | 18 |
| 11 | 19 |
| 1 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMI | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamPedsIntoRandomSlots["StreamPedsIntoRandomSlots"]
    StreamPedsIntoRandomSlots_caller["StreamPedsIntoRandomSlots"]
    StreamPedsIntoRandomSlots_caller --> StreamPedsIntoRandomSlots
    RemoveModel_callee["RemoveModel"]
    StreamPedsIntoRandomSlots -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    StreamPedsIntoRandomSlots -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    StreamPedsIntoRandomSlots -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49be48` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49bf90` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49bfb0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e120` | — | — | DATA | No | Yes |
| `0x31a0ec` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870cf8` | — | — | INDIRECTION | No | Yes |
| `0x8b0c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::StreamPedsIntoRandomSlots | CStreaming | WRITE | Yes | Yes |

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

