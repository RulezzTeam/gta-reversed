# Function: `SetMissionDoesntRequireModel`

> **Qualified Name:** `CStreaming::SetMissionDoesntRequireModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491ed0` |
| **Signature** | `void SetMissionDoesntRequireModel(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x491ed0` .. `0x491fef` |

## Function Metadata

**Comment:**

streaming.cpp:4871
DWARF DIE: 483715
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491ed0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetMissionDoesntRequireModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* streaming.cpp:4871
   DWARF DIE: 483715
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::SetMissionDoesntRequireModel(int32 index)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  CStreamingInfo *pCVar5;
  CStreamingInfo *pCVar6;
  
  while( true ) {
    pCVar6 = ms_aInfoForModel + index;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    bVar2 = ms_aInfoForModel[index].m_flags;
    uVar1 = bVar2 & 0xfb;
    ms_aInfoForModel[index].m_flags = (uint8)uVar1;
    pCVar5 = ms_pStartLoadedList;
    iVar4 = (int)CStreamingInfo::ms_pArrayBase;
    if ((bVar2 >> 1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if (ms_aInfoForModel[index].m_status == '\x01') {
        if (pCVar6->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
          pCVar6->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
          sVar3 = (short)((uint)((int)pCVar6 - iVar4) >> 2) * -0x3333;
          ms_aInfoForModel[index].m_prevIndex = (short)((uint)((int)pCVar5 - iVar4) >> 2) * -0x3333;
          pCVar5->m_nextIndex = sVar3;
          *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase
                             ) + (long)pCVar6->m_nextIndex * 0x14 + 2) = sVar3;
        }
      }
      else if ((uVar1 >> 3 & 1) == 0) {
        RemoveModel(index);
      }
    }
    if (19999 < index) break;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 txdIndex@[???] */
    index = CModelInfo::ms_modelInfoPtrs[index]->m_txdIndex + 20000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491f24` | **BRANCH** | `` | `(ram, 0x491f34, 1)` | Unconditional jump to target address |
| 1 | `0x491f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x491f28` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x491f28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x491f2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x491f2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x491f30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x4e20, 4)` | Integer addition |
| 7 | `0x491f30` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x491f34` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x491f34` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x491f34` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x491f34` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (unique, 0x1000010b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x491f34` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x491f34` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000032, 8), (unique, 0x10000135, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x491f34` | **INT_SEXT** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x491f34` | **INT_SEXT** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x491f34` | **INT_SEXT** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x491f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x491f38` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x491f38` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x491f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x491f3c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x491f3c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x491f3c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x491f40` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfb, 4)` | Bitwise AND |
| 25 | `0x491f40` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x491f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x491f44` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x491f44` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x491f44` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x491f44` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x491f44` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x491f44` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000005a, 8), (unique, 0x10000145, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x491f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x491f44` | **COPY** | `(unique, 0x1000014d, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 35 | `0x491f44` | **COPY** | `(unique, 0x10000151, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 36 | `0x491f48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x491f48` | **CBRANCH** | `` | `(ram, 0x491fcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x491f48` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x491f48` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x491f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x491f50` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x491f50` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x491f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x491f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 45 | `0x491f58` | **CBRANCH** | `` | `(ram, 0x491fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x491f5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 47 | `0x491f5c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x491f60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 49 | `0x491f64` | **CBRANCH** | `` | `(ram, 0x491fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x491f78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 51 | `0x491f78` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x491f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 53 | `0x491f7c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x491f7c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x491f7c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x491f7c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x491f80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x1000014d, 4)` | Integer subtraction |
| 58 | `0x491f80` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x491f84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (unique, 0x1000014d, 4)` | Integer subtraction |
| 60 | `0x491f84` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000151, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x491f88` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000159, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x491f88` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 63 | `0x491f8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000015d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x491f8c` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 65 | `0x491f90` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000023, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 66 | `0x491f94` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000001f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 67 | `0x491f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 68 | `0x491f98` | **SUBPIECE** | `(unique, 0x1000001f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x491f98` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x491f98` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x491f98` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x491f98` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x491f98` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x491f98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x491f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 76 | `0x491f9c` | **SUBPIECE** | `(unique, 0x10000023, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x491f9c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x491f9c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x491f9c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x491f9c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x491fa0` | **PIECE** | `(unique, 0x1000002a, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 82 | `0x491fa4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 83 | `0x491fa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x491fa4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x491fac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 86 | `0x491fac` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 8), (unique, 0x51700, 8)` | Integer addition |
| 87 | `0x491fb0` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 88 | `0x491fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 89 | `0x491fb0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x491fb0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x491fb0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x491fb0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 93 | `0x491fc0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x491fc0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 95 | `0x491fc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x491fc0` | **CBRANCH** | `` | `(ram, 0x491fcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x491fc8` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 98 | `0x491fc8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x491fc8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x491fc8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x491fd0` | **INT_SLESS** | `(unique, 0x10000102, 1)` | `(const, 0x4e1f, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 102 | `0x491fd0` | **CBRANCH** | `` | `(ram, 0x491f28, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 103 | `0x491fd0` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x491fd0` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x491fd0` | **MULTIEQUAL** | `(unique, 0x1000010b, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x491fd4` | **COPY** | `(ram, 0x9f2178, 4)` | `(unique, 0x10000103, 4)` | Direct copy/assignment of a value |
| 107 | `0x491fd4` | **COPY** | `(ram, 0x9f217c, 4)` | `(unique, 0x10000107, 4)` | Direct copy/assignment of a value |
| 108 | `0x491fd4` | **COPY** | `(ram, 0xa729b8, 8)` | `(unique, 0x1000010b, 8)` | Direct copy/assignment of a value |
| 109 | `0x491fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x491fec` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 111 | `0x491fec` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 112 | `0x491fec` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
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
| pCVar5 | (unique, 0x10000151, 8) | ? | — | 422 | 652 | 230 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 409 | 642 | 233 |
| index | (unique, 0x23d00, 4) | ? | — | 218 | 484 | 266 |
| index | (register, 0x4000, 4) | ? | — | 232 | 650 | 418 |
| index | (register, 0x4000, 4) | ? | — | 484 | 484 | 0 |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 135 | 154 | 19 |
| iVar4 | (unique, 0x1000014d, 4) | ? | — | 127 | 651 | 524 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 72 | 339 | 267 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 69 | 487 | 418 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x491f34 | INT_SEXT@0x491f34, INT_SEXT@0x491f34, INT_SEXT@0x491f34, INT_SEXT@0x491f3c, CALL@0x491f... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491ed0 | — |
| block_1 | BlockNode | B1 | 0x491f34 | — |
| block_2 | BlockNode | B2 | 0x491f4c | — |
| block_3 | BlockNode | B3 | 0x491fc0 | — |
| block_4 | BlockNode | B4 | 0x491fc4 | — |
| block_5 | BlockNode | B5 | 0x491f5c | — |
| block_6 | BlockNode | B6 | 0x491f68 | — |
| block_7 | BlockNode | B7 | 0x491fd0 | — |
| block_8 | BlockNode | B8 | 0x491fd4 | — |
| block_9 | BlockNode | B9 | 0x491f28 | — |
| stmt_0 | StmtNode | branch | 0x491f24 | 0 |
| expr_1 | ExprNode | None (ram, 0x491f34, 1) | — | — |
| stmt_2 | StmtNode | load | 0x491f28 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x491f28 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x491f28 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | load | 0x491f2c | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x491f2c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x491f30 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x4e20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x491f30 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x491f34 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x491f34 | 9 |
| expr_19 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (unique, 0x10000103, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x491f34 | 10 |
| expr_21 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (unique, 0x10000107, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x491f34 | 11 |
| expr_23 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x491f34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x491f34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000032, 8), (unique, 0x10000135, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x491f34 | 14 |
| expr_29 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x491f34 | 15 |
| expr_31 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x491f34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x491f38 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x491f38 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x491f38 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x491f38 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x491f3c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x491f3c | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x491f3c | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x491f40 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfb, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x491f40 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | store | 0x491f44 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x491f44 | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x491f44 | 28 |
| expr_57 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x491f44 | 29 |
| expr_59 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x491f44 | 30 |
| expr_61 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x491f44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x491f44 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000005a, 8), (unique, 0x10000145, 8), (co... | — | — |
| stmt_66 | StmtNode | assignment | 0x491f44 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8), (const, 0x6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x491f44 | 34 |
| expr_69 | ExprNode | (unique, 0x1000014d, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x491f44 | 35 |
| expr_71 | ExprNode | (unique, 0x10000151, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x491f48 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x491f48 | 37 |
| expr_75 | ExprNode | None (ram, 0x491fcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x491f48 | 38 |
| expr_77 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x491f48 | 39 |
| expr_79 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | load | 0x491f50 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x491f50 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x491f50 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000006a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x491f50 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x491f54 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x491f58 | 45 |
| expr_91 | ExprNode | None (ram, 0x491fc0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x491f5c | 46 |
| expr_93 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x491f5c | 47 |
| expr_95 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x491f60 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x491f64 | 49 |
| expr_99 | ExprNode | None (ram, 0x491fcc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x491f78 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x491f78 | 51 |
| expr_103 | ExprNode | (unique, 0x100000aa, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x491f7c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x4a500, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x491f7c | 53 |
| expr_107 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x491f7c | 54 |
| expr_109 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x491f7c | 55 |
| expr_111 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x491f7c | 56 |
| expr_113 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x491f80 | 57 |
| expr_115 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x491f80 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x491f84 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (unique, 0x1000014d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x491f84 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (unique, 0x10000151, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x491f88 | 61 |
| expr_123 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000159, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x491f88 | 62 |
| expr_125 | ExprNode | (unique, 0x10000159, 4) (unique, 0x79a00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x491f8c | 63 |
| expr_127 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000015d, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x491f8c | 64 |
| expr_129 | ExprNode | (unique, 0x1000015d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x491f90 | 65 |
| expr_131 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000023, 2), (const, 0xcccd, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x491f94 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000001f, 2), (const, 0xcccd, 2) | — | — |
| stmt_134 | StmtNode | store | 0x491f98 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x491f98 | 68 |
| expr_137 | ExprNode | (unique, 0x1000001f, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x491f98 | 69 |
| expr_139 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x491f98 | 70 |
| expr_141 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x8d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x491f98 | 71 |
| expr_143 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x8d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x491f98 | 72 |
| expr_145 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x491f98 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000003a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x491f98 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f2, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | store | 0x491f9c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x74a00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x491f9c | 76 |
| expr_153 | ExprNode | (unique, 0x10000023, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x491f9c | 77 |
| expr_155 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x90, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x491f9c | 78 |
| expr_157 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x90, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x491f9c | 79 |
| expr_159 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x90, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x491f9c | 80 |
| expr_161 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x491fa0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000002a, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_164 | StmtNode | load | 0x491fa4 | 82 |
| expr_165 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x491fa4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x491fa4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x491fac | 85 |
| expr_171 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x491fac | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 8), (unique, 0x51700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x491fb0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | store | 0x491fb0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x491fb0 | 89 |
| expr_179 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x9a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x491fb0 | 90 |
| expr_181 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x9a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x491fb0 | 91 |
| expr_183 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x9a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x491fb0 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000161, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x491fc0 | 93 |
| expr_187 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x491fc0 | 94 |
| expr_189 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x491fc0 | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x491fc0 | 96 |
| expr_193 | ExprNode | None (ram, 0x491fcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | call | 0x491fc8 | 97 |
| expr_195 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x491fc8 | 98 |
| expr_197 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x491fc8 | 99 |
| expr_199 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x491fc8 | 100 |
| expr_201 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x491fd0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000102, 1) (const, 0x4e1f, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x491fd0 | 102 |
| expr_205 | ExprNode | None (ram, 0x491f28, 1), (unique, 0x10000102, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x491fd0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000103, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f217... | — | — |
| stmt_208 | StmtNode | assignment | 0x491fd0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000107, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217... | — | — |
| stmt_210 | StmtNode | assignment | 0x491fd0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000010b, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b... | — | — |
| stmt_212 | StmtNode | assignment | 0x491fd4 | 106 |
| expr_213 | ExprNode | (ram, 0x9f2178, 4) (unique, 0x10000103, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x491fd4 | 107 |
| expr_215 | ExprNode | (ram, 0x9f217c, 4) (unique, 0x10000107, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x491fd4 | 108 |
| expr_217 | ExprNode | (ram, 0xa729b8, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_218 | StmtNode | return | 0x491fec | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x491fec | 110 |
| expr_221 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x491fec | 111 |
| expr_223 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x491fec | 112 |
| expr_225 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491f24 | branch((ram, 0x491f34, 1)) |  | (ram, 0x491f34, 1) | inferred |
| 1 | 0x491f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x491f28 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x491f28 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 4 | 0x491f2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x491f2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 6 | 0x491f30 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x4e20, 4) | exact |
| 7 | 0x491f30 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x491f34 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 9 | 0x491f34 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (unique, 0x10000103, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (unique, 0x10000103, 4) | inferred |
| 10 | 0x491f34 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (unique, 0x10000107, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (unique, 0x10000107, 4) | inferred |
| 11 | 0x491f34 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (unique, 0x1000010b, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (unique, 0x1000010b, 8) | inferred |
| 12 | 0x491f34 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 13 | 0x491f34 | (register, 0x4040, 8) = ptradd((unique, 0x10000032, 8), (unique, 0x10000135, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000032, 8), (unique, 0x10000135, 8), (const, 0x14, 8) | inferred |
| 14 | 0x491f34 | (unique, 0x10000135, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000135, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x491f34 | (unique, 0x1000013d, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000013d, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x491f34 | (unique, 0x10000145, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000145, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x491f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x491f38 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 19 | 0x491f38 | (unique, 0x100000c2, 8) = ptradd((unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (const, 0x14, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000004a, 8), (unique, 0x1000013d, 8), (const, 0x14, 8) | inferred |
| 20 | 0x491f38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (const, 0x6, 8) | inferred |
| 21 | 0x491f3c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x491f3c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x491f3c | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x491f40 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfb, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfb, 4) | inferred |
| 25 | 0x491f40 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x491f44 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x491f44 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 28 | 0x491f44 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x4c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x4c, 4) | inferred |
| 29 | 0x491f44 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x4c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x491f44 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x4c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x491f44 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 32 | 0x491f44 | (unique, 0x100000d2, 8) = ptradd((unique, 0x1000005a, 8), (unique, 0x10000145, 8), (const, 0x14, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000005a, 8), (unique, 0x10000145, 8), (const, 0x14, 8) | inferred |
| 33 | 0x491f44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8), (const, 0x6, 8) | inferred |
| 34 | 0x491f44 | (unique, 0x1000014d, 4) = copy((ram, 0x9f2178, 4)) | (unique, 0x1000014d, 4) | (ram, 0x9f2178, 4) | inferred |
| 35 | 0x491f44 | (unique, 0x10000151, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000151, 8) | (ram, 0xa729b8, 8) | inferred |
| 36 | 0x491f48 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 37 | 0x491f48 | if ((unique, 0x30c00, 1)) goto (ram, 0x491fcc, 1) |  | (ram, 0x491fcc, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x491f48 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 39 | 0x491f48 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 40 | 0x491f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x491f50 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 42 | 0x491f50 | (unique, 0x100000e2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 43 | 0x491f50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x491f54 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 45 | 0x491f58 | if ((register, 0x108, 1)) goto (ram, 0x491fc0, 1) |  | (ram, 0x491fc0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x491f5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 47 | 0x491f5c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x491f60 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 49 | 0x491f64 | if ((register, 0x108, 1)) goto (ram, 0x491fcc, 1) |  | (ram, 0x491fcc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x491f78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 51 | 0x491f78 | (unique, 0x100000aa, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x491f7c | *((unique, 0x10000123, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x4a500, 2) | exact |
| 53 | 0x491f7c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x7e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x7e, 4) | inferred |
| 54 | 0x491f7c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x7e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x7e, 4) | inferred |
| 55 | 0x491f7c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x7e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x7e, 4) | inferred |
| 56 | 0x491f7c | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x491f80 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x1000014d, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x1000014d, 4) | exact |
| 58 | 0x491f80 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 59 | 0x491f84 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (unique, 0x1000014d, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (unique, 0x1000014d, 4) | exact |
| 60 | 0x491f84 | (register, 0x4048, 4) = subpiece((unique, 0x10000151, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000151, 8), (const, 0x0, 4) | inferred |
| 61 | 0x491f88 | (unique, 0x50c00, 4) = int_right((unique, 0x10000159, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000159, 4), (const, 0x2, 4) | inferred |
| 62 | 0x491f88 | (unique, 0x10000159, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000159, 4) | (unique, 0x79a00, 4) | inferred |
| 63 | 0x491f8c | (unique, 0x50c00, 4) = int_right((unique, 0x1000015d, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000015d, 4), (const, 0x2, 4) | inferred |
| 64 | 0x491f8c | (unique, 0x1000015d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000015d, 4) | (unique, 0x79a00, 4) | inferred |
| 65 | 0x491f90 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000023, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000023, 2), (const, 0xcccd, 2) | inferred |
| 66 | 0x491f94 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000001f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000001f, 2), (const, 0xcccd, 2) | inferred |
| 67 | 0x491f98 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 68 | 0x491f98 | (unique, 0x1000001f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000001f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x491f98 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x8d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x8d, 4) | inferred |
| 70 | 0x491f98 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x8d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x8d, 4) | inferred |
| 71 | 0x491f98 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x8d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x8d, 4) | inferred |
| 72 | 0x491f98 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 73 | 0x491f98 | (unique, 0x100000f2, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 74 | 0x491f98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f2, 8), (const, 0x2, 8) | inferred |
| 75 | 0x491f9c | *((unique, 0x100000ba, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x74a00, 2) | exact |
| 76 | 0x491f9c | (unique, 0x10000023, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000023, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x491f9c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x90, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x90, 4) | inferred |
| 78 | 0x491f9c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x90, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x90, 4) | inferred |
| 79 | 0x491f9c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x90, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x90, 4) | inferred |
| 80 | 0x491f9c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 81 | 0x491fa0 | (unique, 0x1000002a, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000002a, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 82 | 0x491fa4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 83 | 0x491fa4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 84 | 0x491fa4 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x491fac | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 86 | 0x491fac | (register, 0x4040, 8) = (unique, 0x1000002a, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000002a, 8), (unique, 0x51700, 8) | exact |
| 87 | 0x491fb0 | (unique, 0x10000161, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 88 | 0x491fb0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 89 | 0x491fb0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x9a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x9a, 4) | inferred |
| 90 | 0x491fb0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x9a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x9a, 4) | inferred |
| 91 | 0x491fb0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x9a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x9a, 4) | inferred |
| 92 | 0x491fb0 | (unique, 0xbe00, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000161, 8) | inferred |
| 93 | 0x491fc0 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 94 | 0x491fc0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 95 | 0x491fc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x491fc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x491fcc, 1) |  | (ram, 0x491fcc, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x491fc8 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x491fc8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf1, 4) | inferred |
| 99 | 0x491fc8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf1, 4) | inferred |
| 100 | 0x491fc8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf1, 4) | inferred |
| 101 | 0x491fd0 | (unique, 0x10000102, 1) = int_sless((const, 0x4e1f, 4), (register, 0x4000, 4)) | (unique, 0x10000102, 1) | (const, 0x4e1f, 4), (register, 0x4000, 4) | inferred |
| 102 | 0x491fd0 | if ((unique, 0x10000102, 1)) goto (ram, 0x491f28, 1) |  | (ram, 0x491f28, 1), (unique, 0x10000102, 1) | inferred |
| 103 | 0x491fd0 | (unique, 0x10000103, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000103, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 104 | 0x491fd0 | (unique, 0x10000107, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (unique, 0x10000107, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 105 | 0x491fd0 | (unique, 0x1000010b, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (unique, 0x1000010b, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 106 | 0x491fd4 | (ram, 0x9f2178, 4) = copy((unique, 0x10000103, 4)) | (ram, 0x9f2178, 4) | (unique, 0x10000103, 4) | inferred |
| 107 | 0x491fd4 | (ram, 0x9f217c, 4) = copy((unique, 0x10000107, 4)) | (ram, 0x9f217c, 4) | (unique, 0x10000107, 4) | inferred |
| 108 | 0x491fd4 | (ram, 0xa729b8, 8) = copy((unique, 0x1000010b, 8)) | (ram, 0xa729b8, 8) | (unique, 0x1000010b, 8) | inferred |
| 109 | 0x491fec | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x491fec | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 111 | 0x491fec | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 112 | 0x491fec | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |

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
    BB0["Block 0\n0x491ed0\n0x491f24"]
    BB1["Block 1\n0x491f34\n0x491f48"]
    BB2["Block 2\n0x491f4c\n0x491f58"]
    BB3["Block 3\n0x491fc0\n0x491fc0"]
    BB4["Block 4\n0x491fc4\n0x491fc8"]
    BB5["Block 5\n0x491f5c\n0x491f64"]
    BB6["Block 6\n0x491f68\n0x491fb8"]
    BB7["Block 7\n0x491fd0\n0x491fd0"]
    BB8["Block 8\n0x491fd4\n0x491fec"]
    BB9["Block 9\n0x491f28\n0x491f30"]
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
| 0 | 0x491ed0 | 0x491f24 | 0 | 1 |
| 1 | 0x491f34 | 0x491f48 | 2 | 2 |
| 2 | 0x491f4c | 0x491f58 | 1 | 2 |
| 3 | 0x491fc0 | 0x491fc0 | 1 | 2 |
| 4 | 0x491fc4 | 0x491fc8 | 1 | 1 |
| 5 | 0x491f5c | 0x491f64 | 1 | 2 |
| 6 | 0x491f68 | 0x491fb8 | 1 | 1 |
| 7 | 0x491fd0 | 0x491fd0 | 5 | 2 |
| 8 | 0x491fd4 | 0x491fec | 1 | 0 |
| 9 | 0x491f28 | 0x491f30 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x491ed0\n0x491f27"]
    BB1["Block 1\n0x491f28\n0x491f33"]
    BB2["Block 2\n0x491f34\n0x491f4b"]
    BB3["Block 3\n0x491f4c\n0x491f5b"]
    BB4["Block 4\n0x491f5c\n0x491f67"]
    BB5["Block 5\n0x491f68\n0x491fbb"]
    BB6["Block 6\n0x491fbc\n0x491fbf"]
    BB7["Block 7\n0x491fc0\n0x491fc3"]
    BB8["Block 8\n0x491fc4\n0x491fcb"]
    BB9["Block 9\n0x491fcc\n0x491fd3"]
    BB10["Block 10\n0x491fd4\n0x491fef"]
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
| 0 | 0x491ed0 | 0x491f27 | 22 |
| 1 | 0x491f28 | 0x491f33 | 3 |
| 2 | 0x491f34 | 0x491f4b | 6 |
| 3 | 0x491f4c | 0x491f5b | 4 |
| 4 | 0x491f5c | 0x491f67 | 3 |
| 5 | 0x491f68 | 0x491fbb | 21 |
| 6 | 0x491fbc | 0x491fbf | 1 |
| 7 | 0x491fc0 | 0x491fc3 | 1 |
| 8 | 0x491fc4 | 0x491fcb | 2 |
| 9 | 0x491fcc | 0x491fd3 | 2 |
| 10 | 0x491fd4 | 0x491fef | 7 |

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
    SetMissionDoesntRequireModel["SetMissionDoesntRequireModel"]
    SetMissionDoesntRequireModel_caller["SetMissionDoesntRequireModel"]
    SetMissionDoesntRequireModel_caller --> SetMissionDoesntRequireModel
    RemoveModel_callee["RemoveModel"]
    SetMissionDoesntRequireModel -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491fc8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941770` | — | — | DATA | No | Yes |
| `0x320d8c` | CStreaming::SetMissionDoesntRequireModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709c8` | — | — | INDIRECTION | No | Yes |
| `0x8afd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::SetMissionDoesntRequireModel | CStreaming | WRITE | Yes | Yes |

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

