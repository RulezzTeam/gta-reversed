# Function: `RemoveDodgyPedsFromRandomSlots`

> **Qualified Name:** `CStreaming::RemoveDodgyPedsFromRandomSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49bff0` |
| **Signature** | `void RemoveDodgyPedsFromRandomSlots(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x49bff0` .. `0x49c13b` |

## Function Metadata

**Comment:**

streaming.cpp:6818
DWARF DIE: 48fa54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49bff0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveDodgyPedsFromRandomSlots(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: long | long
 */

/* streaming.cpp:6818
   DWARF DIE: 48fa54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveDodgyPedsFromRandomSlots(void)

{
  uint uVar1;
  int index;
  byte bVar2;
  short sVar3;
  CStreamingInfo *pCVar4;
  CStreamingInfo *pCVar5;
  long lVar6;
  
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
    index = *(int *)((long)ms_pedsLoaded + lVar6);
    if (((index - 0xf4U < 0xe) && ((1 << (ulong)(index - 0xf4U & 0x1f) & 0x3005U) != 0)) ||
       (index == 0x57)) {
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
            sVar3 = (short)((uint)((int)pCVar5 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333
            ;
            uVar1 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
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
      *(undefined4 *)((long)ms_pedsLoaded + lVar6) = 0xffffffff;
      ms_numPedsLoaded = ms_numPedsLoaded + -1;
    }
    lVar6 = lVar6 + 4;
  } while (lVar6 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c028` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x49c044` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (register, 0x4098, 8)` | Integer addition |
| 2 | `0x49c044` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x49c044` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x49c044` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x49c044` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x49c044` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x49c044` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x49c044` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c044` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 10 | `0x49c044` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 11 | `0x49c048` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xf4, 4)` | Integer subtraction |
| 12 | `0x49c050` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 13 | `0x49c050` | **CBRANCH** | `` | `(ram, 0x49c060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x49c054` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15 | `0x49c054` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x49c054` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 17 | `0x49c058` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x3005, 4)` | Bitwise AND |
| 18 | `0x49c05c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x49c05c` | **CBRANCH** | `` | `(ram, 0x49c068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x49c060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x57, 4)` | Integer equality comparison (==) |
| 21 | `0x49c064` | **CBRANCH** | `` | `(ram, 0x49c114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x49c068` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x49c068` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x49c068` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x49c068` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x49c068` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x49c06c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c06c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000044, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x49c070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x49c070` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c070` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000005c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x49c070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c074` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 34 | `0x49c074` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x49c078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 36 | `0x49c078` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x49c078` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49c078` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x49c078` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x49c078` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x49c078` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49c078` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000006c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x49c078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49c078` | **COPY** | `(unique, 0x1000012c, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 45 | `0x49c07c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x49c07c` | **CBRANCH** | `` | `(ram, 0x49c104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49c07c` | **INT_RIGHT** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x49c07c` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x49c084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x49c084` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x49c084` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000007c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x49c084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 54 | `0x49c08c` | **CBRANCH** | `` | `(ram, 0x49c0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x49c090` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 56 | `0x49c090` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49c094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 58 | `0x49c098` | **CBRANCH** | `` | `(ram, 0x49c104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x49c0b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 60 | `0x49c0b8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x49c0c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000144, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x49c0c0` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 63 | `0x49c0c4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000033, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 64 | `0x49c0c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 65 | `0x49c0c8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x49c0cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 67 | `0x49c0cc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x49c0d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x49c0d4` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000002f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 70 | `0x49c0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 71 | `0x49c0d8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49c0d8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49c0d8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49c0d8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49c0d8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49c0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 77 | `0x49c0dc` | **SUBPIECE** | `(unique, 0x1000002f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x49c0dc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49c0dc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49c0dc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49c0dc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49c0dc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x49c0dc` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x1000004c, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x49c0dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000104, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x49c0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 86 | `0x49c0e0` | **SUBPIECE** | `(unique, 0x10000033, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x49c0e0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x49c0e0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x49c0e0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x49c0e0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49c0e0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49c0e4` | **PIECE** | `(unique, 0x1000003c, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 93 | `0x49c0e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 94 | `0x49c0e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x49c0e8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x49c0f0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 97 | `0x49c0f0` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000003c, 8), (unique, 0x51700, 8)` | Integer addition |
| 98 | `0x49c0f4` | **INT_ADD** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 99 | `0x49c0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 100 | `0x49c0f4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x49c0f4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x49c0f4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x49c0f4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x49c0f4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 105 | `0x49c0f8` | **BRANCH** | `` | `(ram, 0x49c104, 1)` | Unconditional jump to target address |
| 106 | `0x49c0fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x49c0fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 108 | `0x49c0fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x49c0fc` | **CBRANCH** | `` | `(ram, 0x49c104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x49c100` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x49a00, 4)` | Direct function call |
| 111 | `0x49c100` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x49c100` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49c100` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x49c100` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x49c104` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x49c104` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x49c104` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x49c104` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x49c108` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (register, 0x4098, 8)` | Integer addition |
| 120 | `0x49c108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 121 | `0x49c108` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x49c108` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49c108` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x49c108` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x49c108` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 126 | `0x49c108` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 127 | `0x49c10c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x49c114` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 129 | `0x49c114` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x49c114` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x49c114` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x49c114` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x49c118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 134 | `0x49c11c` | **CBRANCH** | `` | `(ram, 0x49c044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x49c138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x49c138` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 137 | `0x49c138` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 138 | `0x49c138` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 139 | `0x49c138` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (unique, 0x49a00, 4) | ? | — | 66 | 690 | 624 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 109 | 384 | 275 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 174 | 176 | 2 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 169 | 198 | 29 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 107 | 535 | 428 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 456 | 685 | 229 |
| pCVar4 | (unique, 0x1000012c, 8) | ? | — | 674 | 691 | 17 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 216 | 516 | 300 |
| lVar6 | (register, 0x4098, 8) | ? | — | 65 | 516 | 451 |
| lVar6 | (register, 0x4098, 8) | ? | — | 53 | 516 | 463 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4098, 8) | 0x49c044 | INT_ADD@0x49c044, INT_ADD@0x49c108, INT_ADD@0x49c114 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 36

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49bff0 | — |
| block_1 | BlockNode | B1 | 0x49c044 | — |
| block_2 | BlockNode | B2 | 0x49c054 | — |
| block_3 | BlockNode | B3 | 0x49c060 | — |
| block_4 | BlockNode | B4 | 0x49c068 | — |
| block_5 | BlockNode | B5 | 0x49c080 | — |
| block_6 | BlockNode | B6 | 0x49c0fc | — |
| block_7 | BlockNode | B7 | 0x49c100 | — |
| block_8 | BlockNode | B8 | 0x49c090 | — |
| block_9 | BlockNode | B9 | 0x49c09c | — |
| block_10 | BlockNode | B10 | 0x49c104 | — |
| block_11 | BlockNode | B11 | 0x49c114 | — |
| block_12 | BlockNode | B12 | 0x49c120 | — |
| stmt_0 | StmtNode | assignment | 0x49c028 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c044 | 1 |
| expr_3 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | load | 0x49c044 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c044 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c044 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c044 | 5 |
| expr_11 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c044 | 6 |
| expr_13 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c044 | 7 |
| expr_15 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c044 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c044 | 9 |
| expr_19 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c044 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c048 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0xf4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c050 | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xe, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x49c050 | 13 |
| expr_27 | ExprNode | None (ram, 0x49c060, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c054 | 14 |
| expr_29 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c054 | 15 |
| expr_31 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c054 | 16 |
| expr_33 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c058 | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x3005, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c05c | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x49c05c | 19 |
| expr_39 | ExprNode | None (ram, 0x49c068, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c060 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x49c064 | 21 |
| expr_43 | ExprNode | None (ram, 0x49c114, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c068 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x49a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c068 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x49a00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c068 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x49a00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c068 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x49a00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c068 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c06c | 27 |
| expr_55 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c06c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x10000044, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_58 | StmtNode | load | 0x49c070 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c070 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c070 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000005c, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x49c070 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c074 | 33 |
| expr_67 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c074 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | store | 0x49c078 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c078 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c078 | 37 |
| expr_75 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x71, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c078 | 38 |
| expr_77 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x71, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c078 | 39 |
| expr_79 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c078 | 40 |
| expr_81 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c078 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c078 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000006c, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x49c078 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c078 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012c, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c07c | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x49c07c | 46 |
| expr_93 | ExprNode | None (ram, 0x49c104, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c07c | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c07c | 48 |
| expr_97 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x49c084 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49c084 | 50 |
| expr_101 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c084 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000007c, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x49c084 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c088 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x49c08c | 54 |
| expr_109 | ExprNode | None (ram, 0x49c0fc, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x49c090 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000114, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49c090 | 56 |
| expr_113 | ExprNode | (unique, 0x10000114, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49c094 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x49c098 | 58 |
| expr_117 | ExprNode | None (ram, 0x49c104, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x49c0b8 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49c0b8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49c0c0 | 61 |
| expr_123 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000144, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49c0c0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000144, 4) (unique, 0x79a00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49c0c4 | 63 |
| expr_127 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000033, 2), (const, 0xcccd, 2) | — | — |
| stmt_128 | StmtNode | load | 0x49c0c8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49c0c8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000bc, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49c0cc | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49c0cc | 67 |
| expr_135 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49c0d0 | 68 |
| expr_137 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49c0d4 | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000002f, 2), (const, 0xcccd, 2) | — | — |
| stmt_140 | StmtNode | store | 0x49c0d8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x49c0d8 | 71 |
| expr_143 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xb6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49c0d8 | 72 |
| expr_145 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xb6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49c0d8 | 73 |
| expr_147 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xb6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49c0d8 | 74 |
| expr_149 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xb6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49c0d8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x49c0dc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x49c0dc | 77 |
| expr_155 | ExprNode | (unique, 0x1000002f, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49c0dc | 78 |
| expr_157 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xb9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49c0dc | 79 |
| expr_159 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xb9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49c0dc | 80 |
| expr_161 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xb9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49c0dc | 81 |
| expr_163 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49c0dc | 82 |
| expr_165 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49c0dc | 83 |
| expr_167 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000004c, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x49c0dc | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000104, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | store | 0x49c0e0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x74a00, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x49c0e0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000033, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x49c0e0 | 87 |
| expr_175 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49c0e0 | 88 |
| expr_177 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xbc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x49c0e0 | 89 |
| expr_179 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49c0e0 | 90 |
| expr_181 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49c0e0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49c0e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_186 | StmtNode | load | 0x49c0e8 | 93 |
| expr_187 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x49c0e8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x49c0e8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000124, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x49c0f0 | 96 |
| expr_193 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x49c0f0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003c, 8), (unique, 0x51700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49c0f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | store | 0x49c0f4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x49c0f4 | 100 |
| expr_201 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xc6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x49c0f4 | 101 |
| expr_203 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xc6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49c0f4 | 102 |
| expr_205 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xc6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49c0f4 | 103 |
| expr_207 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xc6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x49c0f4 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000148, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x49c0f8 | 105 |
| expr_211 | ExprNode | None (ram, 0x49c104, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x49c0fc | 106 |
| expr_213 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49c0fc | 107 |
| expr_215 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49c0fc | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x49c0fc | 109 |
| expr_219 | ExprNode | None (ram, 0x49c104, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | call | 0x49c100 | 110 |
| expr_221 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x49a00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49c100 | 111 |
| expr_223 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x115, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49c100 | 112 |
| expr_225 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x115, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49c100 | 113 |
| expr_227 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x115, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49c100 | 114 |
| expr_229 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x115, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49c104 | 115 |
| expr_231 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x49c104 | 116 |
| expr_233 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_234 | StmtNode | assignment | 0x49c104 | 117 |
| expr_235 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_236 | StmtNode | assignment | 0x49c104 | 118 |
| expr_237 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_238 | StmtNode | assignment | 0x49c108 | 119 |
| expr_239 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (register, 0x4098, 8) | — | — |
| stmt_240 | StmtNode | store | 0x49c108 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49c108 | 121 |
| expr_243 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xd0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49c108 | 122 |
| expr_245 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xd0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49c108 | 123 |
| expr_247 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xd0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49c108 | 124 |
| expr_249 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49c108 | 125 |
| expr_251 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000094, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x49c108 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000158, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49c10c | 127 |
| expr_255 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x49c114 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x49c114 | 129 |
| expr_259 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49c114 | 130 |
| expr_261 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x49c114 | 131 |
| expr_263 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x49c114 | 132 |
| expr_265 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x49c118 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x49c11c | 134 |
| expr_269 | ExprNode | None (ram, 0x49c044, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | return | 0x49c138 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49c138 | 136 |
| expr_273 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x49c138 | 137 |
| expr_275 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49c138 | 138 |
| expr_277 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x49c138 | 139 |
| expr_279 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c028 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x49c044 | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (register, 0x4098, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (register, 0x4098, 8) | exact |
| 2 | 0x49c044 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x49c044 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x49c044 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 5 | 0x49c044 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 6 | 0x49c044 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 7 | 0x49c044 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 8 | 0x49c044 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 9 | 0x49c044 | (unique, 0x10000134, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000008c, 8) | inferred |
| 10 | 0x49c044 | (unique, 0xe300, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8) | inferred |
| 11 | 0x49c048 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0xf4, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xf4, 4) | exact |
| 12 | 0x49c050 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xe, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xe, 4) | inferred |
| 13 | 0x49c050 | if ((unique, 0x1d00, 1)) goto (ram, 0x49c060, 1) |  | (ram, 0x49c060, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x49c054 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x49c054 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 16 | 0x49c054 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 17 | 0x49c058 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x3005, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x3005, 4) | inferred |
| 18 | 0x49c05c | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 19 | 0x49c05c | if ((unique, 0x31300, 1)) goto (ram, 0x49c068, 1) |  | (ram, 0x49c068, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x49c060 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x57, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x57, 4) | inferred |
| 21 | 0x49c064 | if ((register, 0x108, 1)) goto (ram, 0x49c114, 1) |  | (ram, 0x49c114, 1), (register, 0x108, 1) | inferred |
| 22 | 0x49c068 | (register, 0x4000, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4000, 8) | (unique, 0x49a00, 4) | inferred |
| 23 | 0x49c068 | (register, 0x4000, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4000, 8) | (unique, 0x49a00, 4) | inferred |
| 24 | 0x49c068 | (register, 0x4000, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4000, 8) | (unique, 0x49a00, 4) | inferred |
| 25 | 0x49c068 | (register, 0x4000, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4000, 8) | (unique, 0x49a00, 4) | inferred |
| 26 | 0x49c068 | (register, 0x4000, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4000, 8) | (unique, 0x49a00, 4) | inferred |
| 27 | 0x49c06c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 28 | 0x49c06c | (register, 0x4040, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000044, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 29 | 0x49c070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x49c070 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 31 | 0x49c070 | (unique, 0x100000d4, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000005c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 32 | 0x49c070 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8), (const, 0x6, 8) | inferred |
| 33 | 0x49c074 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 34 | 0x49c074 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x49c078 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 36 | 0x49c078 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 37 | 0x49c078 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x71, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x71, 4) | inferred |
| 38 | 0x49c078 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x71, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x71, 4) | inferred |
| 39 | 0x49c078 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x71, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x71, 4) | inferred |
| 40 | 0x49c078 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x71, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x71, 4) | inferred |
| 41 | 0x49c078 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 42 | 0x49c078 | (unique, 0x100000e4, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000006c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x49c078 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0x6, 8) | inferred |
| 44 | 0x49c078 | (unique, 0x1000012c, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x1000012c, 8) | (ram, 0xa729b8, 8) | inferred |
| 45 | 0x49c07c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 46 | 0x49c07c | if ((unique, 0x30c00, 1)) goto (ram, 0x49c104, 1) |  | (ram, 0x49c104, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x49c07c | (unique, 0x10000015, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 48 | 0x49c07c | (unique, 0x10000016, 1) = int_and((unique, 0x10000015, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x1, 1) | inferred |
| 49 | 0x49c084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x49c084 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 51 | 0x49c084 | (unique, 0x100000f4, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000007c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 52 | 0x49c084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 53 | 0x49c088 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 54 | 0x49c08c | if ((register, 0x108, 1)) goto (ram, 0x49c0fc, 1) |  | (ram, 0x49c0fc, 1), (register, 0x108, 1) | inferred |
| 55 | 0x49c090 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 56 | 0x49c090 | (unique, 0x10000114, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x49c094 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 58 | 0x49c098 | if ((register, 0x108, 1)) goto (ram, 0x49c104, 1) |  | (ram, 0x49c104, 1), (register, 0x108, 1) | inferred |
| 59 | 0x49c0b8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 60 | 0x49c0b8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 61 | 0x49c0c0 | (unique, 0x50c00, 4) = int_right((unique, 0x10000144, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000144, 4), (const, 0x2, 4) | inferred |
| 62 | 0x49c0c0 | (unique, 0x10000144, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000144, 4) | (unique, 0x79a00, 4) | inferred |
| 63 | 0x49c0c4 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000033, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000033, 2), (const, 0xcccd, 2) | inferred |
| 64 | 0x49c0c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 65 | 0x49c0c8 | (unique, 0x100000bc, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 66 | 0x49c0cc | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 67 | 0x49c0cc | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 68 | 0x49c0d0 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x49c0d4 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000002f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000002f, 2), (const, 0xcccd, 2) | inferred |
| 70 | 0x49c0d8 | *((unique, 0x1000011c, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x4a500, 2) | exact |
| 71 | 0x49c0d8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xb6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xb6, 4) | inferred |
| 72 | 0x49c0d8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xb6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xb6, 4) | inferred |
| 73 | 0x49c0d8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xb6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xb6, 4) | inferred |
| 74 | 0x49c0d8 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xb6, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xb6, 4) | inferred |
| 75 | 0x49c0d8 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x49c0dc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 77 | 0x49c0dc | (unique, 0x1000002f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x49c0dc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xb9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xb9, 4) | inferred |
| 79 | 0x49c0dc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xb9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xb9, 4) | inferred |
| 80 | 0x49c0dc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xb9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xb9, 4) | inferred |
| 81 | 0x49c0dc | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xb9, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xb9, 4) | inferred |
| 82 | 0x49c0dc | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 83 | 0x49c0dc | (unique, 0x10000104, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000004c, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 84 | 0x49c0dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000104, 8), (const, 0x2, 8) | inferred |
| 85 | 0x49c0e0 | *((unique, 0x100000cc, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x74a00, 2) | exact |
| 86 | 0x49c0e0 | (unique, 0x10000033, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000033, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x49c0e0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xbc, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xbc, 4) | inferred |
| 88 | 0x49c0e0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xbc, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xbc, 4) | inferred |
| 89 | 0x49c0e0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xbc, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xbc, 4) | inferred |
| 90 | 0x49c0e0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xbc, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xbc, 4) | inferred |
| 91 | 0x49c0e0 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x49c0e4 | (unique, 0x1000003c, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000003c, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 93 | 0x49c0e8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 94 | 0x49c0e8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 95 | 0x49c0e8 | (unique, 0x10000124, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x49c0f0 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 97 | 0x49c0f0 | (register, 0x4040, 8) = (unique, 0x1000003c, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000003c, 8), (unique, 0x51700, 8) | exact |
| 98 | 0x49c0f4 | (unique, 0x10000148, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 99 | 0x49c0f4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 100 | 0x49c0f4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xc6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xc6, 4) | inferred |
| 101 | 0x49c0f4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xc6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xc6, 4) | inferred |
| 102 | 0x49c0f4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xc6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xc6, 4) | inferred |
| 103 | 0x49c0f4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xc6, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xc6, 4) | inferred |
| 104 | 0x49c0f4 | (unique, 0xbe00, 8) = cast((unique, 0x10000148, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000148, 8) | inferred |
| 105 | 0x49c0f8 | branch((ram, 0x49c104, 1)) |  | (ram, 0x49c104, 1) | inferred |
| 106 | 0x49c0fc | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 107 | 0x49c0fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 108 | 0x49c0fc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x49c0fc | if ((unique, 0x30c00, 1)) goto (ram, 0x49c104, 1) |  | (ram, 0x49c104, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x49c100 | (ram, 0x491ff0, 8)((unique, 0x49a00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x49a00, 4) | inferred |
| 111 | 0x49c100 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x115, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x115, 4) | inferred |
| 112 | 0x49c100 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x115, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x115, 4) | inferred |
| 113 | 0x49c100 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x115, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x115, 4) | inferred |
| 114 | 0x49c100 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x115, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x115, 4) | inferred |
| 115 | 0x49c104 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 116 | 0x49c104 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 117 | 0x49c104 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 118 | 0x49c104 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 119 | 0x49c108 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (register, 0x4098, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (register, 0x4098, 8) | exact |
| 120 | 0x49c108 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 121 | 0x49c108 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xd0, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xd0, 4) | inferred |
| 122 | 0x49c108 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xd0, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xd0, 4) | inferred |
| 123 | 0x49c108 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xd0, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xd0, 4) | inferred |
| 124 | 0x49c108 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 125 | 0x49c108 | (unique, 0x10000150, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000094, 8) | inferred |
| 126 | 0x49c108 | (unique, 0xe300, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xe300, 8) | (unique, 0x10000158, 8) | inferred |
| 127 | 0x49c10c | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 128 | 0x49c114 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | exact |
| 129 | 0x49c114 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 130 | 0x49c114 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 131 | 0x49c114 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 132 | 0x49c114 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 133 | 0x49c118 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 134 | 0x49c11c | if ((register, 0x108, 1)) goto (ram, 0x49c044, 1) |  | (ram, 0x49c044, 1), (register, 0x108, 1) | inferred |
| 135 | 0x49c138 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x49c138 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 137 | 0x49c138 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 138 | 0x49c138 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 139 | 0x49c138 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |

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

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x49bff0\n0x49c040"]
    BB1["Block 1\n0x49c044\n0x49c050"]
    BB2["Block 2\n0x49c054\n0x49c05c"]
    BB3["Block 3\n0x49c060\n0x49c064"]
    BB4["Block 4\n0x49c068\n0x49c07c"]
    BB5["Block 5\n0x49c080\n0x49c08c"]
    BB6["Block 6\n0x49c0fc\n0x49c0fc"]
    BB7["Block 7\n0x49c100\n0x49c100"]
    BB8["Block 8\n0x49c090\n0x49c098"]
    BB9["Block 9\n0x49c09c\n0x49c0f8"]
    BB10["Block 10\n0x49c104\n0x49c110"]
    BB11["Block 11\n0x49c114\n0x49c11c"]
    BB12["Block 12\n0x49c120\n0x49c138"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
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
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49bff0 | 0x49c040 | 0 | 1 |
| 1 | 0x49c044 | 0x49c050 | 2 | 2 |
| 2 | 0x49c054 | 0x49c05c | 1 | 2 |
| 3 | 0x49c060 | 0x49c064 | 2 | 2 |
| 4 | 0x49c068 | 0x49c07c | 2 | 2 |
| 5 | 0x49c080 | 0x49c08c | 1 | 2 |
| 6 | 0x49c0fc | 0x49c0fc | 1 | 2 |
| 7 | 0x49c100 | 0x49c100 | 1 | 1 |
| 8 | 0x49c090 | 0x49c098 | 1 | 2 |
| 9 | 0x49c09c | 0x49c0f8 | 1 | 1 |
| 10 | 0x49c104 | 0x49c110 | 5 | 1 |
| 11 | 0x49c114 | 0x49c11c | 2 | 2 |
| 12 | 0x49c120 | 0x49c138 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x49bff0\n0x49c043"]
    BB1["Block 1\n0x49c044\n0x49c053"]
    BB2["Block 2\n0x49c054\n0x49c05f"]
    BB3["Block 3\n0x49c060\n0x49c067"]
    BB4["Block 4\n0x49c068\n0x49c07f"]
    BB5["Block 5\n0x49c080\n0x49c08f"]
    BB6["Block 6\n0x49c090\n0x49c09b"]
    BB7["Block 7\n0x49c09c\n0x49c0fb"]
    BB8["Block 8\n0x49c0fc\n0x49c0ff"]
    BB9["Block 9\n0x49c100\n0x49c103"]
    BB10["Block 10\n0x49c104\n0x49c113"]
    BB11["Block 11\n0x49c114\n0x49c11f"]
    BB12["Block 12\n0x49c120\n0x49c13b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49bff0 | 0x49c043 | 21 |
| 1 | 0x49c044 | 0x49c053 | 4 |
| 2 | 0x49c054 | 0x49c05f | 3 |
| 3 | 0x49c060 | 0x49c067 | 2 |
| 4 | 0x49c068 | 0x49c07f | 6 |
| 5 | 0x49c080 | 0x49c08f | 4 |
| 6 | 0x49c090 | 0x49c09b | 3 |
| 7 | 0x49c09c | 0x49c0fb | 24 |
| 8 | 0x49c0fc | 0x49c0ff | 1 |
| 9 | 0x49c100 | 0x49c103 | 1 |
| 10 | 0x49c104 | 0x49c113 | 4 |
| 11 | 0x49c114 | 0x49c11f | 3 |
| 12 | 0x49c120 | 0x49c13b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 4 | 10 |
| 1 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDodgyPedsFromRandomSlots["RemoveDodgyPedsFromRandomSlots"]
    RemoveDodgyPedsFromRandomSlots_caller["RemoveDodgyPedsFromRandomSlots"]
    RemoveDodgyPedsFromRandomSlots_caller --> RemoveDodgyPedsFromRandomSlots
    RemoveModel_callee["RemoveModel"]
    RemoveDodgyPedsFromRandomSlots -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveDodgyPedsFromRandomSlots` | `CStreaming` | `0x31b280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49c100` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9f0` | — | — | DATA | No | Yes |
| `0x31b28c` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870d00` | — | — | INDIRECTION | No | Yes |
| `0x8b0c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | WRITE | Yes | Yes |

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

