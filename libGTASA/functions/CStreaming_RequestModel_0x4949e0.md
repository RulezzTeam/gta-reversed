# Function: `RequestModel`

> **Qualified Name:** `CStreaming::RequestModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4949e0` |
| **Signature** | `void RequestModel(int32 index, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x4949e0` .. `0x494c9f` |

## Function Metadata

**Comment:**

streaming.cpp:1314
DWARF DIE: 487899
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4949e0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestModel(int32 index, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int16 * | int16
 */

/* streaming.cpp:1314
   DWARF DIE: 487899
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestModel(int32 index,int32 flags)

{
  byte bVar1;
  short sVar2;
  CStreamingInfo *pCVar3;
  uint uVar4;
  int iVar5;
  uint8 uVar6;
  CStreamingInfo *pCVar7;
  uint8 *puVar8;
  int16 *piVar9;
  
  pCVar7 = ms_aInfoForModel + index;
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
  bVar1 = ms_aInfoForModel[index].m_status;
  if (bVar1 == 2) {
    if (((uint)flags >> 4 & 1) != 0) {
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
      bVar1 = ms_aInfoForModel[index].m_flags;
      if ((bVar1 >> 4 & 1) == 0) {
                    /* Begin: inline void SetFlag(CStreamingInfo * this, int32 flag) */
        ms_aInfoForModel[index].m_flags = bVar1 | 0x10;
        ms_numPriorityRequests = ms_numPriorityRequests + 1;
      }
    }
                    /* Begin: inline void SetFlag(CStreamingInfo * this, int32 flag) */
    ms_aInfoForModel[index].m_flags = ms_aInfoForModel[index].m_flags | (byte)flags;
    return;
  }
  puVar8 = &ms_aInfoForModel[index].m_flags;
  uVar4 = (uint)bVar1;
  if (bVar1 != 0) {
    flags = flags & 0xffffffef;
  }
  *puVar8 = (byte)flags | *puVar8;
  if (uVar4 - 3 < 2) {
    return;
  }
  if (uVar4 == 0) {
    if (index - 20000U >> 3 < 0x271) {
                    /* Begin: inline void SetStatus(CStreamingInfo * this, int32 status) */
      uVar6 = '\x01';
      goto LAB_00494c88;
    }
                    /* Begin: lexical_block_11
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 animFileIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if ((index < 20000) &&
       (iVar5 = (*CModelInfo::ms_modelInfoPtrs[index]->_vptr_CBaseModelInfo[0xf])(), iVar5 != -1)) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      RequestModel(iVar5 + 0x63e7,8);
    }
    pCVar3 = ms_pStartRequestedList;
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
    uVar4 = (int)ms_pStartRequestedList - (int)CStreamingInfo::ms_pArrayBase;
    sVar2 = (short)((uint)((int)pCVar7 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333;
    pCVar7->m_nextIndex = ms_pStartRequestedList->m_nextIndex;
    ms_aInfoForModel[index].m_prevIndex = (short)(uVar4 >> 2) * -0x3333;
    pCVar3->m_nextIndex = sVar2;
    *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase) +
               (long)pCVar7->m_nextIndex * 0x14 + 2) = sVar2;
    ms_numModelsRequested = ms_numModelsRequested + 1;
    if (((uint)flags >> 4 & 1) != 0) {
      ms_numPriorityRequests = ms_numPriorityRequests + 1;
    }
  }
  else if (uVar4 == 1) {
    if ((long)pCVar7->m_nextIndex == -1) {
      return;
    }
    piVar9 = &ms_aInfoForModel[index].m_prevIndex;
                    /* Begin: inline void RemoveFromList(CStreamingInfo * this) */
    *(int16 *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase) +
               (long)pCVar7->m_nextIndex * 0x14 + 2) = *piVar9;
    *(int16 *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase) +
              (long)*piVar9 * 0x14) = pCVar7->m_nextIndex;
    pCVar7->m_nextIndex = -1;
    *piVar9 = -1;
    if (index < 20000) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar4 = (*CModelInfo::ms_modelInfoPtrs[index]->_vptr_CBaseModelInfo[5])();
      if ((uVar4 & 0xff) == 7) {
        return;
      }
      uVar4 = (*CModelInfo::ms_modelInfoPtrs[index]->_vptr_CBaseModelInfo[5])();
      if ((uVar4 & 0xff) == 6) {
        return;
      }
    }
    pCVar3 = ms_pStartLoadedList;
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
    if ((*puVar8 & 6) != 0) {
      return;
    }
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
    sVar2 = (short)((uint)((int)pCVar7 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333;
    uVar4 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
    pCVar7->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
    *piVar9 = (short)(uVar4 >> 2) * -0x3333;
    pCVar3->m_nextIndex = sVar2;
    *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase) +
               (long)pCVar7->m_nextIndex * 0x14 + 2) = sVar2;
    return;
  }
                    /* Begin: inline void SetStatus(CStreamingInfo * this, int32 status) */
  uVar6 = '\x02';
  *puVar8 = (byte)flags;
LAB_00494c88:
  ms_aInfoForModel[index].m_status = uVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x494a00` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x494a04` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x494a04` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000009c, 8), (unique, 0x1000027f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x494a04` | **INT_SEXT** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x494a04` | **INT_SEXT** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x494a0c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 14 | `0x494a0c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x494a0c` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000104, 8), (unique, 0x10000287, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x494a0c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100001a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x494a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 18 | `0x494a14` | **CBRANCH** | `` | `(ram, 0x494a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x494a18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002a7, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x494a18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x494a18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x494a18` | **CBRANCH** | `` | `(ram, 0x494a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x494a18` | **CAST** | `(unique, 0x100002a7, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 24 | `0x494a24` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x494a24` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x494a24` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x494a24` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100001b4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x494a28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x494a28` | **CBRANCH** | `` | `(ram, 0x494a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x494a28` | **INT_RIGHT** | `(unique, 0x10000058, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x494a28` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x10000058, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x494a34` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x10, 1)` | Bitwise OR |
| 33 | `0x494a38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 34 | `0x494a38` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x494a38` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x494a38` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x494a38` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x494a38` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x494a38` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x494a40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a88, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x494a48` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x494a48` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x494a48` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x494a48` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x494a48` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x494a48` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x494a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x494a50` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x494a50` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000e4, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x494a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x494a54` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x1000005d, 1)` | Bitwise OR |
| 52 | `0x494a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 53 | `0x494a58` | **SUBPIECE** | `(unique, 0x1000005d, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x494a58` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x494a58` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x494a58` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x494a58` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x494a58` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x494a58` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x494a58` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x494a58` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000f4, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x494a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x494a68` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 64 | `0x494a68` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x494a68` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x494a68` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100001e4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x494a6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 68 | `0x494a70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x494a74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 70 | `0x494a74` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x494a78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x494a78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000029f, 4), (unique, 0x100002a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x494a78` | **COPY** | `(unique, 0x1000029f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 74 | `0x494a78` | **COPY** | `(unique, 0x100002a3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 75 | `0x494a7c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000005e, 1), (unique, 0x49f00, 1)` | Bitwise OR |
| 76 | `0x494a80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 77 | `0x494a84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 78 | `0x494a84` | **SUBPIECE** | `(unique, 0x1000005e, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x494a84` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x494a84` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x494a84` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x494a84` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x494a84` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x494a84` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x494a88` | **CBRANCH** | `` | `(ram, 0x494c8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x494a8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x494a8c` | **CBRANCH** | `` | `(ram, 0x494b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x494a8c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x494a90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 90 | `0x494a94` | **CBRANCH** | `` | `(ram, 0x494c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x494a98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 92 | `0x494a98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x494a98` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x494a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 95 | `0x494aa0` | **CBRANCH** | `` | `(ram, 0x494c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x494ab4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 97 | `0x494ab4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x494ab4` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000a4, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x494ab4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100001f4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x494ab8` | **PIECE** | `(unique, 0x1000007c, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 101 | `0x494ac8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 102 | `0x494ac8` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000007c, 8), (unique, 0x51700, 8)` | Integer addition |
| 103 | `0x494acc` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 104 | `0x494acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 105 | `0x494acc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x494acc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x494acc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x494acc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x494acc` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x494acc` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x494acc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 112 | `0x494ad0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 113 | `0x494ad0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x494ad4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 115 | `0x494ad4` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x494ad8` | **PIECE** | `(unique, 0x10000084, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 117 | `0x494adc` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Integer multiplication |
| 118 | `0x494ae0` | **INT_ADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000084, 8), (register, 0x4048, 8)` | Integer addition |
| 119 | `0x494ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 120 | `0x494ae0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x494ae0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x494ae0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x494ae0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x494ae0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x494ae0` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x494ae0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 127 | `0x494ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0xffff, 2)` | Store value to memory address |
| 128 | `0x494ae4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x494ae4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x494ae4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x494ae4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x494ae4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x494ae4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x494ae4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x494ae8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 136 | `0x494ae8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x494ae8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x494ae8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x494ae8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x494ae8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x494ae8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x494aec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 143 | `0x494aec` | **CBRANCH** | `` | `(ram, 0x494b30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 144 | `0x494af8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x494af8` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x494af8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x494afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 148 | `0x494afc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x494b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x494b00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x494b04` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x494b04` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x494b04` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x494b04` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x494b04` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x494b04` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x494b04` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x494b08` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 159 | `0x494b0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 160 | `0x494b10` | **CBRANCH** | `` | `(ram, 0x494c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x494b14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x494b14` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x494b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x494b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 165 | `0x494b18` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x494b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x494b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x494b20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x494b20` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x494b20` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x494b20` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x494b20` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x494b20` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x494b20` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x494b24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 176 | `0x494b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 177 | `0x494b2c` | **CBRANCH** | `` | `(ram, 0x494c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x494b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 179 | `0x494b30` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x494b30` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x494b30` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x494b30` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x494b30` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x494b30` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x494b30` | **COPY** | `(unique, 0x1000028f, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 186 | `0x494b34` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 187 | `0x494b38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x494b38` | **CBRANCH** | `` | `(ram, 0x494c8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x494b50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 190 | `0x494b58` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002cb, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x494b58` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 192 | `0x494b5c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000065, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 193 | `0x494b60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 194 | `0x494b60` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x494b64` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 196 | `0x494b64` | **SUBPIECE** | `(register, 0x4048, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x494b68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x494b6c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000061, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 199 | `0x494b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 200 | `0x494b70` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x494b70` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x494b70` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x494b70` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x494b70` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x494b70` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x494b70` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x494b74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 208 | `0x494b74` | **SUBPIECE** | `(unique, 0x10000061, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x494b74` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x494b74` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x494b74` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x494b74` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x494b74` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x494b74` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x494b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 216 | `0x494b78` | **SUBPIECE** | `(unique, 0x10000065, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x494b78` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x494b78` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x494b78` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x494b78` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x494b78` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x494b78` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x494b78` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x494b7c` | **PIECE** | `(unique, 0x1000008c, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 225 | `0x494b80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 226 | `0x494b80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 227 | `0x494b80` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x494b88` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 229 | `0x494b88` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000008c, 8), (unique, 0x51700, 8)` | Integer addition |
| 230 | `0x494b8c` | **INT_ADD** | `(unique, 0x100002cf, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 231 | `0x494b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 232 | `0x494b8c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x494b8c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x494b8c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x494b8c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x494b8c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x494b8c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x494b8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 239 | `0x494b98` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Integer subtraction |
| 240 | `0x494b9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x494ba4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 242 | `0x494ba4` | **CBRANCH** | `` | `(ram, 0x494bb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x494ba8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 244 | `0x494bac` | **BRANCH** | `` | `(ram, 0x494c88, 1)` | Unconditional jump to target address |
| 245 | `0x494bb8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 246 | `0x494bb8` | **CBRANCH** | `` | `(ram, 0x494bec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 247 | `0x494bc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x494bc4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x494bc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000124, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x494bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 251 | `0x494bc8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x494bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x494bcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x494bd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 255 | `0x494bd0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x494bd0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x494bd0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x494bd0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x494bd0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x494bd0` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x494bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 262 | `0x494bd8` | **CBRANCH** | `` | `(ram, 0x494bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x494be0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 264 | `0x494be8` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 265 | `0x494be8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x494be8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x494be8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x494be8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x494be8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x494be8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x494bec` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x494bec` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x494bec` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x494bec` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x494bec` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x494bec` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x494bec` | **COPY** | `(unique, 0x10000297, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 278 | `0x494c10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 279 | `0x494c10` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(ram, 0xa729c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x494c1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 281 | `0x494c20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 282 | `0x494c20` | **SUBPIECE** | `(register, 0x4040, 4)` | `(ram, 0xa729c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x494c24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002ab, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x494c24` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 285 | `0x494c28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x494c2c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000006d, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 287 | `0x494c30` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000069, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 288 | `0x494c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 289 | `0x494c34` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x494c34` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x494c34` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x494c34` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x494c34` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x494c34` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x494c34` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x494c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 297 | `0x494c38` | **SUBPIECE** | `(unique, 0x10000069, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x494c38` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x494c38` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x494c38` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x494c38` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x494c38` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x494c38` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x494c38` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x494c38` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x494c38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000204, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x494c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 308 | `0x494c3c` | **SUBPIECE** | `(unique, 0x1000006d, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x494c3c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x494c3c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x494c3c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x494c3c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x494c3c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x494c3c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x494c3c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x494c40` | **PIECE** | `(unique, 0x10000094, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 317 | `0x494c44` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 318 | `0x494c44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 319 | `0x494c44` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x494c4c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 321 | `0x494c4c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000094, 8), (unique, 0x51700, 8)` | Integer addition |
| 322 | `0x494c50` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 323 | `0x494c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 324 | `0x494c50` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x494c50` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x494c50` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x494c50` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x494c50` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x494c50` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x494c50` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 331 | `0x494c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa729d8, 4), (const, 0x1, 4)` | Integer addition |
| 332 | `0x494c68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100002b7, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x494c68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 334 | `0x494c68` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 335 | `0x494c68` | **CBRANCH** | `` | `(ram, 0x494c80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x494c68` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 337 | `0x494c78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa72a88, 4), (const, 0x1, 4)` | Integer addition |
| 338 | `0x494c80` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 339 | `0x494c80` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x494c80` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x494c80` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x494c80` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x494c80` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x494c80` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x494c84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x1000005e, 1)` | Store value to memory address |
| 346 | `0x494c84` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x494c84` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x494c84` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x494c84` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x494c84` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x494c84` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x494c88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4040, 1)` | Store value to memory address |
| 353 | `0x494c88` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x494c88` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x494c88` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x494c88` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x494c88` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x494c88` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x494c88` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x494c88` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x494c88` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x494c88` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x494c88` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x494c88` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x494c88` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x494c8c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 367 | `0x494c8c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 368 | `0x494c8c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 369 | `0x494c8c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 370 | `0x494c8c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 371 | `0x494c8c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 372 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 373 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 374 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 375 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 376 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 377 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 378 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 379 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 380 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 381 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 382 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 383 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 384 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 385 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 386 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 387 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 388 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 389 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 390 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 391 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 392 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 394 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 395 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 396 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 397 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 398 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 399 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 400 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 401 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 402 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 403 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 404 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 405 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 406 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 407 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 408 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 409 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 410 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 411 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 412 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 413 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 414 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 415 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 416 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 417 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 418 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 419 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 420 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 421 | `0x494c9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 422 | `0x494c9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 423 | `0x494c9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 424 | `0x494c9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 425 | `0x494c9c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 426 | `0x494c9c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 427 | `0x494c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 474 | 496 | 22 |
| sVar2 | (unique, 0x74a00, 2) | ? | — | 330 | 360 | 30 |
| bVar1 | (unique, 0x49f00, 1) | ? | — | 42 | 868 | 826 |
| bVar1 | (unique, 0x49f00, 1) | ? | — | 65 | 1114 | 1049 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 468 | 472 | 4 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 335 | 337 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 268 | 269 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 293 | 294 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 149 | 868 | 719 |
| pCVar3 | (unique, 0x1000028f, 8) | ? | — | 1506 | 1552 | 46 |
| pCVar3 | (unique, 0x10000297, 8) | ? | — | 1510 | 1553 | 43 |
| uVar6 | (register, 0x4040, 1) | ? | — | 368 | 1108 | 740 |
| uVar6 | (register, 0x4040, 1) | ? | — | 1108 | 1110 | 2 |
| uVar6 | (register, 0x4040, 1) | ? | — | 1108 | 1109 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 422 | 438 | 16 |
| puVar8 | (register, 0x40a0, 8) | ? | — | 135 | 1520 | 1385 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 1073 | 1537 | 464 |
| flags | (unique, 0x3b200, 4) | ? | — | 658 | 1559 | 901 |
| flags | (unique, 0x1000029f, 4) | ? | — | 658 | 1554 | 896 |
| flags | (unique, 0x100002a3, 4) | ? | — | 658 | 1555 | 897 |
| flags | (register, 0x4008, 4) | ? | — | 137 | 1556 | 1419 |
| index | (register, 0x4000, 4) | ? | — | 252 | 1551 | 1299 |
| piVar9 | (register, 0x40b0, 8) | ? | — | 207 | 1522 | 1315 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef int32 sdword | 4 |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4040, 1) | 0x494c88 | STORE@0x494c88 |
| flags | (unique, 0x3b200, 4) | 0x494a78 | SUBPIECE@0x494a84, CAST@0x494c68 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 82

## Decompiler AST

Nodes: 887 | Edges: 886

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4949e0 | — |
| block_1 | BlockNode | B1 | 0x494a18 | — |
| block_2 | BlockNode | B2 | 0x494a1c | — |
| block_3 | BlockNode | B3 | 0x494a2c | — |
| block_4 | BlockNode | B4 | 0x494a48 | — |
| block_5 | BlockNode | B5 | 0x494a60 | — |
| block_6 | BlockNode | B6 | 0x494a78 | — |
| block_7 | BlockNode | B7 | 0x494a78 | — |
| block_8 | BlockNode | B8 | 0x494c8c | — |
| block_9 | BlockNode | B9 | 0x494a8c | — |
| block_10 | BlockNode | B10 | 0x494b94 | — |
| block_11 | BlockNode | B11 | 0x494bb0 | — |
| block_12 | BlockNode | B12 | 0x494bbc | — |
| block_13 | BlockNode | B13 | 0x494bdc | — |
| block_14 | BlockNode | B14 | 0x494bec | — |
| block_15 | BlockNode | B15 | 0x494c6c | — |
| block_16 | BlockNode | B16 | 0x494ba8 | — |
| block_17 | BlockNode | B17 | 0x494a90 | — |
| block_18 | BlockNode | B18 | 0x494a98 | — |
| block_19 | BlockNode | B19 | 0x494aa4 | — |
| block_20 | BlockNode | B20 | 0x494af0 | — |
| block_21 | BlockNode | B21 | 0x494c8c | — |
| block_22 | BlockNode | B22 | 0x494b14 | — |
| block_23 | BlockNode | B23 | 0x494c8c | — |
| block_24 | BlockNode | B24 | 0x494b30 | — |
| block_25 | BlockNode | B25 | 0x494b3c | — |
| block_26 | BlockNode | B26 | 0x494c8c | — |
| block_27 | BlockNode | B27 | 0x494c8c | — |
| block_28 | BlockNode | B28 | 0x494c80 | — |
| block_29 | BlockNode | B29 | 0x494c88 | — |
| stmt_0 | StmtNode | assignment | 0x494a00 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x494a00 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x494a00 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x494a00 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x494a00 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x494a00 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x494a00 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x494a00 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x494a00 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x494a04 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x494a04 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (unique, 0x1000009c, 8), (unique, 0x1000027f, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x494a04 | 11 |
| expr_23 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x494a04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | load | 0x494a0c | 13 |
| expr_27 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x494a0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x494a0c | 15 |
| expr_31 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000104, 8), (unique, 0x10000287, 8), (co... | — | — |
| stmt_32 | StmtNode | assignment | 0x494a0c | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001a4, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x494a10 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x494a14 | 18 |
| expr_37 | ExprNode | None (ram, 0x494a60, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x494a18 | 19 |
| expr_39 | ExprNode | (unique, 0x30900, 4) (unique, 0x100002a7, 4), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x494a18 | 20 |
| expr_41 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x494a18 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x494a18 | 22 |
| expr_45 | ExprNode | None (ram, 0x494a48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x494a18 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a7, 4) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x494a24 | 24 |
| expr_49 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x494a24 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x494a24 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000c4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x494a24 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x100001b4, 8), (const, 0x6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x494a28 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x494a28 | 29 |
| expr_59 | ExprNode | None (ram, 0x494a48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x494a28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000058, 1) (unique, 0x49f00, 1), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x494a28 | 31 |
| expr_63 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000058, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x494a34 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (unique, 0x49f00, 1), (const, 0x10, 1) | — | — |
| stmt_66 | StmtNode | store | 0x494a38 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x494a38 | 34 |
| expr_69 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x494a38 | 35 |
| expr_71 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x494a38 | 36 |
| expr_73 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x494a38 | 37 |
| expr_75 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x494a38 | 38 |
| expr_77 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x494a38 | 39 |
| expr_79 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x494a40 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa72a88, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x494a48 | 41 |
| expr_83 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x494a48 | 42 |
| expr_85 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x494a48 | 43 |
| expr_87 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x494a48 | 44 |
| expr_89 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x494a48 | 45 |
| expr_91 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x494a48 | 46 |
| expr_93 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | load | 0x494a50 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x494a50 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x494a50 | 49 |
| expr_99 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000e4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x494a50 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c4, 8), (const, 0x6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x494a54 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_104 | StmtNode | store | 0x494a58 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x494a58 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005d, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x494a58 | 54 |
| expr_109 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x494a58 | 55 |
| expr_111 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x494a58 | 56 |
| expr_113 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x66, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x494a58 | 57 |
| expr_115 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x494a58 | 58 |
| expr_117 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x494a58 | 59 |
| expr_119 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x494a58 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x494a58 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000f4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x494a58 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d4, 8), (const, 0x6, 8) | — | — |
| stmt_126 | StmtNode | load | 0x494a68 | 63 |
| expr_127 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x494a68 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x494a68 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000d4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x494a68 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001e4, 8), (const, 0x6, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x494a6c | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xffffffef, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x494a70 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x494a74 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x494a74 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (unique, 0x49f00, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x494a78 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x494a78 | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000029f, 4), (unique, 0x100002a3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x494a78 | 73 |
| expr_147 | ExprNode | (unique, 0x1000029f, 4) (register, 0x4008, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x494a78 | 74 |
| expr_149 | ExprNode | (unique, 0x100002a3, 4) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x494a7c | 75 |
| expr_151 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000005e, 1), (unique, 0x49f00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x494a80 | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | store | 0x494a84 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74700, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x494a84 | 78 |
| expr_157 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x494a84 | 79 |
| expr_159 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x494a84 | 80 |
| expr_161 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x494a84 | 81 |
| expr_163 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x494a84 | 82 |
| expr_165 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x494a84 | 83 |
| expr_167 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xa9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x494a84 | 84 |
| expr_169 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xa9, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x494a88 | 85 |
| expr_171 | ExprNode | None (ram, 0x494c8c, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x494a8c | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x494a8c | 87 |
| expr_175 | ExprNode | None (ram, 0x494b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x494a8c | 88 |
| expr_177 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x494a90 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x494a94 | 90 |
| expr_181 | ExprNode | None (ram, 0x494c80, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x494a98 | 91 |
| expr_183 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x494a98 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x494a98 | 93 |
| expr_187 | ExprNode | (unique, 0x10000217, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x494a9c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x494aa0 | 95 |
| expr_191 | ExprNode | None (ram, 0x494c8c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x494ab4 | 96 |
| expr_193 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x494ab4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x494ab4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000a4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x494ab4 | 99 |
| expr_199 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001f4, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x494ab8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000007c, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x494ac8 | 101 |
| expr_203 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x494ac8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007c, 8), (unique, 0x51700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x494acc | 103 |
| expr_207 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_208 | StmtNode | store | 0x494acc | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x494acc | 105 |
| expr_211 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xe4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x494acc | 106 |
| expr_213 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xe4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x494acc | 107 |
| expr_215 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xe4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x494acc | 108 |
| expr_217 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xe4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x494acc | 109 |
| expr_219 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xe4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x494acc | 110 |
| expr_221 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xe4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x494acc | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_224 | StmtNode | load | 0x494ad0 | 112 |
| expr_225 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x494ad0 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_228 | StmtNode | load | 0x494ad4 | 114 |
| expr_229 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x494ad4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x494ad8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000084, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x494adc | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x494ae0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000084, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | store | 0x494ae0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x494ae0 | 120 |
| expr_241 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x494ae0 | 121 |
| expr_243 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf3, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x494ae0 | 122 |
| expr_245 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x494ae0 | 123 |
| expr_247 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xf3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x494ae0 | 124 |
| expr_249 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xf3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x494ae0 | 125 |
| expr_251 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xf3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x494ae0 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_254 | StmtNode | store | 0x494ae4 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0xffff, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x494ae4 | 128 |
| expr_257 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x494ae4 | 129 |
| expr_259 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x494ae4 | 130 |
| expr_261 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x494ae4 | 131 |
| expr_263 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xf6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x494ae4 | 132 |
| expr_265 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xf6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x494ae4 | 133 |
| expr_267 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xf6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x494ae4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000227, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x494ae8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xffff, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x494ae8 | 136 |
| expr_273 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x494ae8 | 137 |
| expr_275 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x494ae8 | 138 |
| expr_277 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xf9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x494ae8 | 139 |
| expr_279 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xf9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x494ae8 | 140 |
| expr_281 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xf9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x494ae8 | 141 |
| expr_283 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xf9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x494aec | 142 |
| expr_285 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x4e20, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x494aec | 143 |
| expr_287 | ExprNode | None (ram, 0x494b30, 1), (unique, 0x2800, 1) | — | — |
| stmt_288 | StmtNode | load | 0x494af8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x494af8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x494af8 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | load | 0x494afc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x494afc | 148 |
| expr_297 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x494b00 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x494b00 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x494b04 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x494b04 | 152 |
| expr_305 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x10c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x494b04 | 153 |
| expr_307 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x10c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x494b04 | 154 |
| expr_309 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x10c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x494b04 | 155 |
| expr_311 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x10c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x494b04 | 156 |
| expr_313 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x10c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x494b04 | 157 |
| expr_315 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x10c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x494b08 | 158 |
| expr_317 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x494b0c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x494b10 | 160 |
| expr_321 | ExprNode | None (ram, 0x494c8c, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x494b14 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x494b14 | 162 |
| expr_325 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x494b14 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_328 | StmtNode | load | 0x494b18 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x494b18 | 165 |
| expr_331 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x494b1c | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x494b1c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x494b20 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x494b20 | 169 |
| expr_339 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x125, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x494b20 | 170 |
| expr_341 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x125, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x494b20 | 171 |
| expr_343 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x125, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x494b20 | 172 |
| expr_345 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x125, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x494b20 | 173 |
| expr_347 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x125, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x494b20 | 174 |
| expr_349 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x125, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x494b24 | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x494b28 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x494b2c | 177 |
| expr_355 | ExprNode | None (ram, 0x494c8c, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | load | 0x494b30 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x494b30 | 179 |
| expr_359 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x494b30 | 180 |
| expr_361 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x494b30 | 181 |
| expr_363 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x494b30 | 182 |
| expr_365 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x494b30 | 183 |
| expr_367 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x494b30 | 184 |
| expr_369 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x494b30 | 185 |
| expr_371 | ExprNode | (unique, 0x1000028f, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x494b34 | 186 |
| expr_373 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x494b38 | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x494b38 | 188 |
| expr_377 | ExprNode | None (ram, 0x494c8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x494b50 | 189 |
| expr_379 | ExprNode | (unique, 0x79a00, 4) (register, 0x4098, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x494b58 | 190 |
| expr_381 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002cb, 4), (const, 0x2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x494b58 | 191 |
| expr_383 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x79a00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x494b5c | 192 |
| expr_385 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000065, 2), (const, 0xcccd, 2) | — | — |
| stmt_386 | StmtNode | load | 0x494b60 | 193 |
| expr_387 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x494b60 | 194 |
| expr_389 | ExprNode | (unique, 0x10000174, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x494b64 | 195 |
| expr_391 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x494b64 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x494b68 | 197 |
| expr_395 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x494b6c | 198 |
| expr_397 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000061, 2), (const, 0xcccd, 2) | — | — |
| stmt_398 | StmtNode | store | 0x494b70 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (unique, 0x4a500, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x494b70 | 200 |
| expr_401 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x157, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x494b70 | 201 |
| expr_403 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x157, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x494b70 | 202 |
| expr_405 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x157, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x494b70 | 203 |
| expr_407 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x157, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x494b70 | 204 |
| expr_409 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x157, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x494b70 | 205 |
| expr_411 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x157, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x494b70 | 206 |
| expr_413 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | store | 0x494b74 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74a00, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x494b74 | 208 |
| expr_417 | ExprNode | (unique, 0x10000061, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x494b74 | 209 |
| expr_419 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x15a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x494b74 | 210 |
| expr_421 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x15a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x494b74 | 211 |
| expr_423 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x15a, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x494b74 | 212 |
| expr_425 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x15a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x494b74 | 213 |
| expr_427 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x15a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x494b74 | 214 |
| expr_429 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x15a, 4) | — | — |
| stmt_430 | StmtNode | store | 0x494b78 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x74a00, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x494b78 | 216 |
| expr_433 | ExprNode | (unique, 0x10000065, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x494b78 | 217 |
| expr_435 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x15d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x494b78 | 218 |
| expr_437 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x15d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x494b78 | 219 |
| expr_439 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x15d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x494b78 | 220 |
| expr_441 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x15d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x494b78 | 221 |
| expr_443 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x15d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x494b78 | 222 |
| expr_445 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x15d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x494b78 | 223 |
| expr_447 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x494b7c | 224 |
| expr_449 | ExprNode | (unique, 0x1000008c, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_450 | StmtNode | load | 0x494b80 | 225 |
| expr_451 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x494b80 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x494b80 | 227 |
| expr_455 | ExprNode | (unique, 0x10000247, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x494b88 | 228 |
| expr_457 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x494b88 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008c, 8), (unique, 0x51700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x494b8c | 230 |
| expr_461 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_462 | StmtNode | store | 0x494b8c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x494b8c | 232 |
| expr_465 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x168, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x494b8c | 233 |
| expr_467 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x168, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x494b8c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x494a00 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x494a04 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 10 | 0x494a04 | (register, 0x4098, 8) = ptradd((unique, 0x1000009c, 8), (unique, 0x1000027f, 8), (const, 0x14, 8)) | (register, 0x4098, 8) | (unique, 0x1000009c, 8), (unique, 0x1000027f, 8), (const, 0x14, 8) | inferred |
| 11 | 0x494a04 | (unique, 0x1000027f, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000027f, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x494a04 | (unique, 0x10000287, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000287, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x494a0c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 14 | 0x494a0c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 15 | 0x494a0c | (unique, 0x100001a4, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x10000287, 8), (const, 0x14, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000104, 8), (unique, 0x10000287, 8), (const, 0x14, 8) | inferred |
| 16 | 0x494a0c | (register, 0x40b8, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (unique, 0x100001a4, 8), (const, 0x10, 8) | inferred |
| 17 | 0x494a10 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 18 | 0x494a14 | if ((register, 0x108, 1)) goto (ram, 0x494a60, 1) |  | (ram, 0x494a60, 1), (register, 0x108, 1) | inferred |
| 19 | 0x494a18 | (unique, 0x30900, 4) = int_right((unique, 0x100002a7, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100002a7, 4), (const, 0x4, 4) | inferred |
| 20 | 0x494a18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 21 | 0x494a18 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x494a18 | if ((unique, 0x30c00, 1)) goto (ram, 0x494a48, 1) |  | (ram, 0x494a48, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x494a18 | (unique, 0x100002a7, 4) = cast((register, 0x4008, 4)) | (unique, 0x100002a7, 4) | (register, 0x4008, 4) | inferred |
| 24 | 0x494a24 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x494a24 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 26 | 0x494a24 | (unique, 0x100001b4, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 27 | 0x494a24 | (register, 0x4040, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x6, 8)) | (register, 0x4040, 8) | (unique, 0x100001b4, 8), (const, 0x6, 8) | inferred |
| 28 | 0x494a28 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 1), (const, 0x0, 1) | inferred |
| 29 | 0x494a28 | if ((unique, 0x30c00, 1)) goto (ram, 0x494a48, 1) |  | (ram, 0x494a48, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x494a28 | (unique, 0x10000058, 1) = int_right((unique, 0x49f00, 1), (const, 0x4, 4)) | (unique, 0x10000058, 1) | (unique, 0x49f00, 1), (const, 0x4, 4) | inferred |
| 31 | 0x494a28 | (unique, 0x10000059, 1) = int_and((unique, 0x10000058, 1), (const, 0x1, 1)) | (unique, 0x10000059, 1) | (unique, 0x10000058, 1), (const, 0x1, 1) | inferred |
| 32 | 0x494a34 | (unique, 0x74700, 1) = int_or((unique, 0x49f00, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x10, 1) | inferred |
| 33 | 0x494a38 | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 34 | 0x494a38 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x4f, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x4f, 4) | inferred |
| 35 | 0x494a38 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x4f, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x4f, 4) | inferred |
| 36 | 0x494a38 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x4f, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x4f, 4) | inferred |
| 37 | 0x494a38 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x4f, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x4f, 4) | inferred |
| 38 | 0x494a38 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x4f, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x494a38 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x4f, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x4f, 4) | inferred |
| 40 | 0x494a40 | (unique, 0x22f00, 4) = (ram, 0xa72a88, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a88, 4), (const, 0x1, 4) | exact |
| 41 | 0x494a48 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 42 | 0x494a48 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 43 | 0x494a48 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 44 | 0x494a48 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 45 | 0x494a48 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 46 | 0x494a48 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4) | inferred |
| 47 | 0x494a50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x494a50 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 49 | 0x494a50 | (unique, 0x100001c4, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000e4, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 50 | 0x494a50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c4, 8), (const, 0x6, 8) | inferred |
| 51 | 0x494a54 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (unique, 0x1000005d, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x1000005d, 1) | inferred |
| 52 | 0x494a58 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 53 | 0x494a58 | (unique, 0x1000005d, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000005d, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 54 | 0x494a58 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x66, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x66, 4) | inferred |
| 55 | 0x494a58 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x66, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x66, 4) | inferred |
| 56 | 0x494a58 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x66, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x66, 4) | inferred |
| 57 | 0x494a58 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x66, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x66, 4) | inferred |
| 58 | 0x494a58 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x66, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x66, 4) | inferred |
| 59 | 0x494a58 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x66, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x66, 4) | inferred |
| 60 | 0x494a58 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 61 | 0x494a58 | (unique, 0x100001d4, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000f4, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 62 | 0x494a58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d4, 8), (const, 0x6, 8) | inferred |
| 63 | 0x494a68 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 64 | 0x494a68 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 65 | 0x494a68 | (unique, 0x100001e4, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 66 | 0x494a68 | (register, 0x40a0, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x6, 8)) | (register, 0x40a0, 8) | (unique, 0x100001e4, 8), (const, 0x6, 8) | inferred |
| 67 | 0x494a6c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xffffffef, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xffffffef, 4) | inferred |
| 68 | 0x494a70 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 69 | 0x494a74 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 70 | 0x494a74 | (register, 0x4040, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4040, 4) | (unique, 0x49f00, 1) | inferred |
| 71 | 0x494a78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x494a78 | (unique, 0x3b200, 4) = phi((unique, 0x1000029f, 4), (unique, 0x100002a3, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000029f, 4), (unique, 0x100002a3, 4) | inferred |
| 73 | 0x494a78 | (unique, 0x1000029f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000029f, 4) | (register, 0x4008, 4) | inferred |
| 74 | 0x494a78 | (unique, 0x100002a3, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100002a3, 4) | (unique, 0x24300, 4) | inferred |
| 75 | 0x494a7c | (unique, 0x74700, 1) = int_or((unique, 0x1000005e, 1), (unique, 0x49f00, 1)) | (unique, 0x74700, 1) | (unique, 0x1000005e, 1), (unique, 0x49f00, 1) | inferred |
| 76 | 0x494a80 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 77 | 0x494a84 | *((register, 0x40a0, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74700, 1) | exact |
| 78 | 0x494a84 | (unique, 0x1000005e, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x1000005e, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 79 | 0x494a84 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa9, 4) | inferred |
| 80 | 0x494a84 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa9, 4) | inferred |
| 81 | 0x494a84 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa9, 4) | inferred |
| 82 | 0x494a84 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xa9, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xa9, 4) | inferred |
| 83 | 0x494a84 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xa9, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xa9, 4) | inferred |
| 84 | 0x494a84 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xa9, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xa9, 4) | inferred |
| 85 | 0x494a88 | if ((register, 0x105, 1)) goto (ram, 0x494c8c, 1) |  | (ram, 0x494c8c, 1), (register, 0x105, 1) | inferred |
| 86 | 0x494a8c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 87 | 0x494a8c | if ((unique, 0x31500, 1)) goto (ram, 0x494b94, 1) |  | (ram, 0x494b94, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x494a8c | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 89 | 0x494a90 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 90 | 0x494a94 | if ((register, 0x108, 1)) goto (ram, 0x494c80, 1) |  | (ram, 0x494c80, 1), (register, 0x108, 1) | inferred |
| 91 | 0x494a98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 92 | 0x494a98 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 93 | 0x494a98 | (unique, 0x10000217, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 94 | 0x494a9c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 95 | 0x494aa0 | if ((register, 0x108, 1)) goto (ram, 0x494c8c, 1) |  | (ram, 0x494c8c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x494ab4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 97 | 0x494ab4 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 98 | 0x494ab4 | (unique, 0x100001f4, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000a4, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 99 | 0x494ab4 | (register, 0x40b0, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x2, 8)) | (register, 0x40b0, 8) | (unique, 0x100001f4, 8), (const, 0x2, 8) | inferred |
| 100 | 0x494ab8 | (unique, 0x1000007c, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000007c, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 101 | 0x494ac8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 102 | 0x494ac8 | (register, 0x4040, 8) = (unique, 0x1000007c, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000007c, 8), (unique, 0x51700, 8) | exact |
| 103 | 0x494acc | (unique, 0x100002bb, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 104 | 0x494acc | *((unique, 0xbe00, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | exact |
| 105 | 0x494acc | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xe4, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xe4, 4) | inferred |
| 106 | 0x494acc | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xe4, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xe4, 4) | inferred |
| 107 | 0x494acc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xe4, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xe4, 4) | inferred |
| 108 | 0x494acc | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xe4, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xe4, 4) | inferred |
| 109 | 0x494acc | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xe4, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xe4, 4) | inferred |
| 110 | 0x494acc | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xe4, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xe4, 4) | inferred |
| 111 | 0x494acc | (unique, 0xbe00, 8) = cast((unique, 0x100002bb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002bb, 8) | inferred |
| 112 | 0x494ad0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 113 | 0x494ad0 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 114 | 0x494ad4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 115 | 0x494ad4 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 116 | 0x494ad8 | (unique, 0x10000084, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000084, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 117 | 0x494adc | (register, 0x4048, 8) = int_mult((register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 118 | 0x494ae0 | (unique, 0x100002c3, 8) = (unique, 0x10000084, 8) + (register, 0x4048, 8) | (unique, 0x100002c3, 8) | (unique, 0x10000084, 8), (register, 0x4048, 8) | exact |
| 119 | 0x494ae0 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 120 | 0x494ae0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf3, 4) | inferred |
| 121 | 0x494ae0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf3, 4) | inferred |
| 122 | 0x494ae0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf3, 4) | inferred |
| 123 | 0x494ae0 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xf3, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xf3, 4) | inferred |
| 124 | 0x494ae0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xf3, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xf3, 4) | inferred |
| 125 | 0x494ae0 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xf3, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xf3, 4) | inferred |
| 126 | 0x494ae0 | (unique, 0xe300, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c3, 8) | inferred |
| 127 | 0x494ae4 | *((unique, 0x10000227, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0xffff, 2) | exact |
| 128 | 0x494ae4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf6, 4) | inferred |
| 129 | 0x494ae4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf6, 4) | inferred |
| 130 | 0x494ae4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf6, 4) | inferred |
| 131 | 0x494ae4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xf6, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xf6, 4) | inferred |
| 132 | 0x494ae4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xf6, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xf6, 4) | inferred |
| 133 | 0x494ae4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xf6, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xf6, 4) | inferred |
| 134 | 0x494ae4 | (unique, 0x10000227, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 135 | 0x494ae8 | *((register, 0x40b0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xffff, 2) | exact |
| 136 | 0x494ae8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf9, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf9, 4) | inferred |
| 137 | 0x494ae8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf9, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf9, 4) | inferred |
| 138 | 0x494ae8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf9, 4) | inferred |
| 139 | 0x494ae8 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xf9, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xf9, 4) | inferred |
| 140 | 0x494ae8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xf9, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xf9, 4) | inferred |
| 141 | 0x494ae8 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xf9, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xf9, 4) | inferred |
| 142 | 0x494aec | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x4e20, 4) | inferred |
| 143 | 0x494aec | if ((unique, 0x2800, 1)) goto (ram, 0x494b30, 1) |  | (ram, 0x494b30, 1), (unique, 0x2800, 1) | inferred |
| 144 | 0x494af8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x494af8 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 146 | 0x494af8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000114, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 147 | 0x494afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 148 | 0x494afc | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x494b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x494b00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x494b04 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 152 | 0x494b04 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x10c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x10c, 4) | inferred |
| 153 | 0x494b04 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x10c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x10c, 4) | inferred |
| 154 | 0x494b04 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x10c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x10c, 4) | inferred |
| 155 | 0x494b04 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x10c, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x10c, 4) | inferred |
| 156 | 0x494b04 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x10c, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x10c, 4) | inferred |
| 157 | 0x494b04 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x10c, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x10c, 4) | inferred |
| 158 | 0x494b08 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 159 | 0x494b0c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 160 | 0x494b10 | if ((register, 0x108, 1)) goto (ram, 0x494c8c, 1) |  | (ram, 0x494c8c, 1), (register, 0x108, 1) | inferred |
| 161 | 0x494b14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x494b14 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 163 | 0x494b14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 164 | 0x494b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 165 | 0x494b18 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x494b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x494b1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 168 | 0x494b20 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 169 | 0x494b20 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x125, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x125, 4) | inferred |
| 170 | 0x494b20 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x125, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x125, 4) | inferred |
| 171 | 0x494b20 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x125, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x125, 4) | inferred |
| 172 | 0x494b20 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x125, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x125, 4) | inferred |
| 173 | 0x494b20 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x125, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x125, 4) | inferred |
| 174 | 0x494b20 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x125, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x125, 4) | inferred |
| 175 | 0x494b24 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 176 | 0x494b28 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 177 | 0x494b2c | if ((register, 0x108, 1)) goto (ram, 0x494c8c, 1) |  | (ram, 0x494c8c, 1), (register, 0x108, 1) | inferred |
| 178 | 0x494b30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 179 | 0x494b30 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 180 | 0x494b30 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 181 | 0x494b30 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 182 | 0x494b30 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 183 | 0x494b30 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 184 | 0x494b30 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 185 | 0x494b30 | (unique, 0x1000028f, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x1000028f, 8) | (ram, 0xa729b8, 8) | inferred |
| 186 | 0x494b34 | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 187 | 0x494b38 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 188 | 0x494b38 | if ((unique, 0x31300, 1)) goto (ram, 0x494c8c, 1) |  | (ram, 0x494c8c, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x494b50 | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (ram, 0x9f2178, 4) | exact |
| 190 | 0x494b58 | (unique, 0x50c00, 4) = int_right((unique, 0x100002cb, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002cb, 4), (const, 0x2, 4) | inferred |
| 191 | 0x494b58 | (unique, 0x100002cb, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002cb, 4) | (unique, 0x79a00, 4) | inferred |
| 192 | 0x494b5c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000065, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000065, 2), (const, 0xcccd, 2) | inferred |
| 193 | 0x494b60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 194 | 0x494b60 | (unique, 0x10000174, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 195 | 0x494b64 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (ram, 0x9f2178, 4) | exact |
| 196 | 0x494b64 | (register, 0x4048, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 197 | 0x494b68 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 198 | 0x494b6c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000061, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000061, 2), (const, 0xcccd, 2) | inferred |
| 199 | 0x494b70 | *((unique, 0x1000023f, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (unique, 0x4a500, 2) | exact |
| 200 | 0x494b70 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x157, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x157, 4) | inferred |
| 201 | 0x494b70 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x157, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x157, 4) | inferred |
| 202 | 0x494b70 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x157, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x157, 4) | inferred |
| 203 | 0x494b70 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x157, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x157, 4) | inferred |
| 204 | 0x494b70 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x157, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x157, 4) | inferred |
| 205 | 0x494b70 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x157, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x157, 4) | inferred |
| 206 | 0x494b70 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 207 | 0x494b74 | *((register, 0x40b0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x74a00, 2) | exact |
| 208 | 0x494b74 | (unique, 0x10000061, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000061, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x494b74 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x15a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x15a, 4) | inferred |
| 210 | 0x494b74 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x15a, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x15a, 4) | inferred |
| 211 | 0x494b74 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x15a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x15a, 4) | inferred |
| 212 | 0x494b74 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x15a, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x15a, 4) | inferred |
| 213 | 0x494b74 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x15a, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x15a, 4) | inferred |
| 214 | 0x494b74 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x15a, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x15a, 4) | inferred |
| 215 | 0x494b78 | *((unique, 0x1000017c, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x74a00, 2) | exact |
| 216 | 0x494b78 | (unique, 0x10000065, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000065, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 217 | 0x494b78 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x15d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x15d, 4) | inferred |
| 218 | 0x494b78 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x15d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x15d, 4) | inferred |
| 219 | 0x494b78 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x15d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x15d, 4) | inferred |
| 220 | 0x494b78 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x15d, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x15d, 4) | inferred |
| 221 | 0x494b78 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x15d, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x15d, 4) | inferred |
| 222 | 0x494b78 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x15d, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x15d, 4) | inferred |
| 223 | 0x494b78 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 224 | 0x494b7c | (unique, 0x1000008c, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000008c, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 225 | 0x494b80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 226 | 0x494b80 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 227 | 0x494b80 | (unique, 0x10000247, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 228 | 0x494b88 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 229 | 0x494b88 | (register, 0x4040, 8) = (unique, 0x1000008c, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000008c, 8), (unique, 0x51700, 8) | exact |
| 230 | 0x494b8c | (unique, 0x100002cf, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002cf, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 231 | 0x494b8c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 232 | 0x494b8c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x168, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x168, 4) | inferred |
| 233 | 0x494b8c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x168, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x168, 4) | inferred |
| 234 | 0x494b8c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x168, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x168, 4) | inferred |
| 235 | 0x494b8c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x168, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x168, 4) | inferred |
| 236 | 0x494b8c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x168, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x168, 4) | inferred |
| 237 | 0x494b8c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x168, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x168, 4) | inferred |
| 238 | 0x494b8c | (unique, 0xbe00, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cf, 8) | inferred |
| 239 | 0x494b98 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x4e20, 4) | exact |
| 240 | 0x494b9c | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 241 | 0x494ba4 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x271, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x271, 4) | inferred |
| 242 | 0x494ba4 | if ((unique, 0x1d00, 1)) goto (ram, 0x494bb0, 1) |  | (ram, 0x494bb0, 1), (unique, 0x1d00, 1) | inferred |
| 243 | 0x494ba8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 244 | 0x494bac | branch((ram, 0x494c88, 1)) |  | (ram, 0x494c88, 1) | inferred |
| 245 | 0x494bb8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x4e20, 4) | inferred |
| 246 | 0x494bb8 | if ((unique, 0x2800, 1)) goto (ram, 0x494bec, 1) |  | (ram, 0x494bec, 1), (unique, 0x2800, 1) | inferred |
| 247 | 0x494bc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x494bc4 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 249 | 0x494bc4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000124, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000124, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 250 | 0x494bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 251 | 0x494bc8 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x494bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x494bcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 254 | 0x494bd0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 255 | 0x494bd0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1a6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1a6, 4) | inferred |
| 256 | 0x494bd0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1a6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1a6, 4) | inferred |
| 257 | 0x494bd0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1a6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1a6, 4) | inferred |
| 258 | 0x494bd0 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1a6, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1a6, 4) | inferred |
| 259 | 0x494bd0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1a6, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1a6, 4) | inferred |
| 260 | 0x494bd0 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1a6, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1a6, 4) | inferred |
| 261 | 0x494bd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 262 | 0x494bd8 | if ((register, 0x108, 1)) goto (ram, 0x494bec, 1) |  | (ram, 0x494bec, 1), (register, 0x108, 1) | inferred |
| 263 | 0x494be0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 264 | 0x494be8 | (ram, 0x4949e0, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 265 | 0x494be8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1bc, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1bc, 4) | inferred |
| 266 | 0x494be8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1bc, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1bc, 4) | inferred |
| 267 | 0x494be8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1bc, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1bc, 4) | inferred |
| 268 | 0x494be8 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1bc, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1bc, 4) | inferred |
| 269 | 0x494be8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1bc, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1bc, 4) | inferred |
| 270 | 0x494be8 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1bc, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1bc, 4) | inferred |
| 271 | 0x494bec | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 272 | 0x494bec | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 273 | 0x494bec | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 274 | 0x494bec | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 275 | 0x494bec | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 276 | 0x494bec | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 277 | 0x494bec | (unique, 0x10000297, 8) = copy((ram, 0xa729c8, 8)) | (unique, 0x10000297, 8) | (ram, 0xa729c8, 8) | inferred |
| 278 | 0x494c10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 279 | 0x494c10 | (unique, 0x1000018c, 8) = ptrsub((ram, 0xa729c8, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (ram, 0xa729c8, 8), (const, 0x0, 8) | inferred |
| 280 | 0x494c1c | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (ram, 0x9f2178, 4) | exact |
| 281 | 0x494c20 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 282 | 0x494c20 | (register, 0x4040, 4) = subpiece((ram, 0xa729c8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (ram, 0xa729c8, 8), (const, 0x0, 4) | inferred |
| 283 | 0x494c24 | (unique, 0x50c00, 4) = int_right((unique, 0x100002ab, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002ab, 4), (const, 0x2, 4) | inferred |
| 284 | 0x494c24 | (unique, 0x100002ab, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002ab, 4) | (unique, 0x79a00, 4) | inferred |
| 285 | 0x494c28 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 286 | 0x494c2c | (unique, 0x74a00, 2) = int_mult((unique, 0x1000006d, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000006d, 2), (const, 0xcccd, 2) | inferred |
| 287 | 0x494c30 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000069, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000069, 2), (const, 0xcccd, 2) | inferred |
| 288 | 0x494c34 | *((unique, 0x10000257, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (unique, 0x4a500, 2) | exact |
| 289 | 0x494c34 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e0, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e0, 4) | inferred |
| 290 | 0x494c34 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e0, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e0, 4) | inferred |
| 291 | 0x494c34 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1e0, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1e0, 4) | inferred |
| 292 | 0x494c34 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1e0, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1e0, 4) | inferred |
| 293 | 0x494c34 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1e0, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1e0, 4) | inferred |
| 294 | 0x494c34 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1e0, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1e0, 4) | inferred |
| 295 | 0x494c34 | (unique, 0x10000257, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 296 | 0x494c38 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 297 | 0x494c38 | (unique, 0x10000069, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000069, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 298 | 0x494c38 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e3, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e3, 4) | inferred |
| 299 | 0x494c38 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e3, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e3, 4) | inferred |
| 300 | 0x494c38 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1e3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1e3, 4) | inferred |
| 301 | 0x494c38 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1e3, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1e3, 4) | inferred |
| 302 | 0x494c38 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1e3, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1e3, 4) | inferred |
| 303 | 0x494c38 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1e3, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1e3, 4) | inferred |
| 304 | 0x494c38 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 305 | 0x494c38 | (unique, 0x10000204, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 306 | 0x494c38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000204, 8), (const, 0x2, 8) | inferred |
| 307 | 0x494c3c | *((unique, 0x1000019c, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x74a00, 2) | exact |
| 308 | 0x494c3c | (unique, 0x1000006d, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000006d, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 309 | 0x494c3c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e6, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e6, 4) | inferred |
| 310 | 0x494c3c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e6, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e6, 4) | inferred |
| 311 | 0x494c3c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1e6, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1e6, 4) | inferred |
| 312 | 0x494c3c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1e6, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1e6, 4) | inferred |
| 313 | 0x494c3c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1e6, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1e6, 4) | inferred |
| 314 | 0x494c3c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1e6, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1e6, 4) | inferred |
| 315 | 0x494c3c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 316 | 0x494c40 | (unique, 0x10000094, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000094, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 317 | 0x494c44 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 318 | 0x494c44 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 319 | 0x494c44 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 320 | 0x494c4c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 321 | 0x494c4c | (register, 0x4040, 8) = (unique, 0x10000094, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000094, 8), (unique, 0x51700, 8) | exact |
| 322 | 0x494c50 | (unique, 0x100002af, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002af, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 323 | 0x494c50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 324 | 0x494c50 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1f0, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1f0, 4) | inferred |
| 325 | 0x494c50 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1f0, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1f0, 4) | inferred |
| 326 | 0x494c50 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1f0, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1f0, 4) | inferred |
| 327 | 0x494c50 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x1f0, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x1f0, 4) | inferred |
| 328 | 0x494c50 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1f0, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1f0, 4) | inferred |
| 329 | 0x494c50 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1f0, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1f0, 4) | inferred |
| 330 | 0x494c50 | (unique, 0xbe00, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002af, 8) | inferred |
| 331 | 0x494c60 | (unique, 0x22f00, 4) = (ram, 0xa729d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa729d8, 4), (const, 0x1, 4) | exact |
| 332 | 0x494c68 | (unique, 0x30900, 4) = int_right((unique, 0x100002b7, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100002b7, 4), (const, 0x4, 4) | inferred |
| 333 | 0x494c68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 334 | 0x494c68 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 335 | 0x494c68 | if ((unique, 0x30c00, 1)) goto (ram, 0x494c80, 1) |  | (ram, 0x494c80, 1), (unique, 0x30c00, 1) | inferred |
| 336 | 0x494c68 | (unique, 0x100002b7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100002b7, 4) | (unique, 0x3b200, 4) | inferred |
| 337 | 0x494c78 | (unique, 0x22f00, 4) = (ram, 0xa72a88, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa72a88, 4), (const, 0x1, 4) | exact |
| 338 | 0x494c80 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 339 | 0x494c80 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 340 | 0x494c80 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 341 | 0x494c80 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 342 | 0x494c80 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 343 | 0x494c80 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 344 | 0x494c80 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x22f00, 4) | inferred |
| 345 | 0x494c84 | *((register, 0x40a0, 8)) = (unique, 0x1000005e, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x1000005e, 1) | exact |
| 346 | 0x494c84 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x16d, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x16d, 4) | inferred |
| 347 | 0x494c84 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x16d, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x16d, 4) | inferred |
| 348 | 0x494c84 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x16d, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x16d, 4) | inferred |
| 349 | 0x494c84 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x16d, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x16d, 4) | inferred |
| 350 | 0x494c84 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x16d, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x16d, 4) | inferred |
| 351 | 0x494c84 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x16d, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x16d, 4) | inferred |
| 352 | 0x494c88 | *((register, 0x40b8, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4040, 1) | exact |
| 353 | 0x494c88 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 354 | 0x494c88 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x170, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x170, 4) | inferred |
| 355 | 0x494c88 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 356 | 0x494c88 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x170, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x170, 4) | inferred |
| 357 | 0x494c88 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 358 | 0x494c88 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x170, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x170, 4) | inferred |
| 359 | 0x494c88 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 360 | 0x494c88 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x170, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x170, 4) | inferred |
| 361 | 0x494c88 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 362 | 0x494c88 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x170, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x170, 4) | inferred |
| 363 | 0x494c88 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 364 | 0x494c88 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x170, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x170, 4) | inferred |
| 365 | 0x494c88 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 366 | 0x494c8c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 367 | 0x494c8c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 368 | 0x494c8c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 369 | 0x494c8c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 370 | 0x494c8c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 371 | 0x494c8c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 372 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 373 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 374 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 375 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 376 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 377 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 378 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 379 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 380 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 381 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 382 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 383 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 384 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 385 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 386 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 387 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 388 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 389 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 390 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 391 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 392 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 394 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 395 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 396 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 397 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 398 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 399 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 400 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 401 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 402 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 403 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 404 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 405 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 406 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 407 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 408 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 409 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 410 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 411 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 412 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 413 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 414 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 415 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 416 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 417 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 418 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 419 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 420 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |
| 421 | 0x494c9c | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 422 | 0x494c9c | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 423 | 0x494c9c | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 424 | 0x494c9c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 425 | 0x494c9c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 426 | 0x494c9c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 427 | 0x494c9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4949e0\n0x494a14"]
    BB1["Block 1\n0x494a18\n0x494a18"]
    BB2["Block 2\n0x494a1c\n0x494a28"]
    BB3["Block 3\n0x494a2c\n0x494a44"]
    BB4["Block 4\n0x494a48\n0x494c9c"]
    BB5["Block 5\n0x494a60\n0x494a78"]
    BB6["Block 6\n0x494a78\n0x494a78"]
    BB7["Block 7\n0x494a78\n0x494a88"]
    BB8["Block 8\n0x494c8c\n0x494c9c"]
    BB9["Block 9\n0x494a8c\n0x494a8c"]
    BB10["Block 10\n0x494b94\n0x494ba4"]
    BB11["Block 11\n0x494bb0\n0x494bb8"]
    BB12["Block 12\n0x494bbc\n0x494bd8"]
    BB13["Block 13\n0x494bdc\n0x494be8"]
    BB14["Block 14\n0x494bec\n0x494c68"]
    BB15["Block 15\n0x494c6c\n0x494c7c"]
    BB16["Block 16\n0x494ba8\n0x494bac"]
    BB17["Block 17\n0x494a90\n0x494a94"]
    BB18["Block 18\n0x494a98\n0x494aa0"]
    BB19["Block 19\n0x494aa4\n0x494aec"]
    BB20["Block 20\n0x494af0\n0x494b10"]
    BB21["Block 21\n0x494c8c\n0x494c9c"]
    BB22["Block 22\n0x494b14\n0x494b2c"]
    BB23["Block 23\n0x494c8c\n0x494c9c"]
    BB24["Block 24\n0x494b30\n0x494b38"]
    BB25["Block 25\n0x494b3c\n0x494c9c"]
    BB26["Block 26\n0x494c8c\n0x494c9c"]
    BB27["Block 27\n0x494c8c\n0x494c9c"]
    BB28["Block 28\n0x494c80\n0x494c84"]
    BB29["Block 29\n0x494c88\n0x494c9c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB27
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB28
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4949e0 | 0x494a14 | 0 | 2 |
| 1 | 0x494a18 | 0x494a18 | 1 | 2 |
| 2 | 0x494a1c | 0x494a28 | 1 | 2 |
| 3 | 0x494a2c | 0x494a44 | 1 | 1 |
| 4 | 0x494a48 | 0x494c9c | 3 | 0 |
| 5 | 0x494a60 | 0x494a78 | 1 | 2 |
| 6 | 0x494a78 | 0x494a78 | 1 | 1 |
| 7 | 0x494a78 | 0x494a88 | 2 | 2 |
| 8 | 0x494c8c | 0x494c9c | 1 | 0 |
| 9 | 0x494a8c | 0x494a8c | 1 | 2 |
| 10 | 0x494b94 | 0x494ba4 | 1 | 2 |
| 11 | 0x494bb0 | 0x494bb8 | 1 | 2 |
| 12 | 0x494bbc | 0x494bd8 | 1 | 2 |
| 13 | 0x494bdc | 0x494be8 | 1 | 1 |
| 14 | 0x494bec | 0x494c68 | 3 | 2 |
| 15 | 0x494c6c | 0x494c7c | 1 | 1 |
| 16 | 0x494ba8 | 0x494bac | 1 | 1 |
| 17 | 0x494a90 | 0x494a94 | 1 | 2 |
| 18 | 0x494a98 | 0x494aa0 | 1 | 2 |
| 19 | 0x494aa4 | 0x494aec | 1 | 2 |
| 20 | 0x494af0 | 0x494b10 | 1 | 2 |
| 21 | 0x494c8c | 0x494c9c | 1 | 0 |
| 22 | 0x494b14 | 0x494b2c | 1 | 2 |
| 23 | 0x494c8c | 0x494c9c | 1 | 0 |
| 24 | 0x494b30 | 0x494b38 | 2 | 2 |
| 25 | 0x494b3c | 0x494c9c | 1 | 0 |
| 26 | 0x494c8c | 0x494c9c | 1 | 0 |
| 27 | 0x494c8c | 0x494c9c | 1 | 0 |
| 28 | 0x494c80 | 0x494c84 | 3 | 1 |
| 29 | 0x494c88 | 0x494c9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4949e0\n0x494a17"]
    BB1["Block 1\n0x494a18\n0x494a1b"]
    BB2["Block 2\n0x494a1c\n0x494a2b"]
    BB3["Block 3\n0x494a2c\n0x494a47"]
    BB4["Block 4\n0x494a48\n0x494a5f"]
    BB5["Block 5\n0x494a60\n0x494a8b"]
    BB6["Block 6\n0x494a8c\n0x494a8f"]
    BB7["Block 7\n0x494a90\n0x494a97"]
    BB8["Block 8\n0x494a98\n0x494aa3"]
    BB9["Block 9\n0x494aa4\n0x494aef"]
    BB10["Block 10\n0x494af0\n0x494b13"]
    BB11["Block 11\n0x494b14\n0x494b2f"]
    BB12["Block 12\n0x494b30\n0x494b3b"]
    BB13["Block 13\n0x494b3c\n0x494b93"]
    BB14["Block 14\n0x494b94\n0x494ba7"]
    BB15["Block 15\n0x494ba8\n0x494baf"]
    BB16["Block 16\n0x494bb0\n0x494bbb"]
    BB17["Block 17\n0x494bbc\n0x494bdb"]
    BB18["Block 18\n0x494bdc\n0x494beb"]
    BB19["Block 19\n0x494bec\n0x494c6b"]
    BB20["Block 20\n0x494c6c\n0x494c7f"]
    BB21["Block 21\n0x494c80\n0x494c87"]
    BB22["Block 22\n0x494c88\n0x494c8b"]
    BB23["Block 23\n0x494c8c\n0x494c9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL CALL"| BB0
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4949e0 | 0x494a17 | 14 |
| 1 | 0x494a18 | 0x494a1b | 1 |
| 2 | 0x494a1c | 0x494a2b | 4 |
| 3 | 0x494a2c | 0x494a47 | 7 |
| 4 | 0x494a48 | 0x494a5f | 6 |
| 5 | 0x494a60 | 0x494a8b | 11 |
| 6 | 0x494a8c | 0x494a8f | 1 |
| 7 | 0x494a90 | 0x494a97 | 2 |
| 8 | 0x494a98 | 0x494aa3 | 3 |
| 9 | 0x494aa4 | 0x494aef | 19 |
| 10 | 0x494af0 | 0x494b13 | 9 |
| 11 | 0x494b14 | 0x494b2f | 7 |
| 12 | 0x494b30 | 0x494b3b | 3 |
| 13 | 0x494b3c | 0x494b93 | 22 |
| 14 | 0x494b94 | 0x494ba7 | 5 |
| 15 | 0x494ba8 | 0x494baf | 2 |
| 16 | 0x494bb0 | 0x494bbb | 3 |
| 17 | 0x494bbc | 0x494bdb | 8 |
| 18 | 0x494bdc | 0x494beb | 4 |
| 19 | 0x494bec | 0x494c6b | 32 |
| 20 | 0x494c6c | 0x494c7f | 5 |
| 21 | 0x494c80 | 0x494c87 | 2 |
| 22 | 0x494c88 | 0x494c8b | 1 |
| 23 | 0x494c8c | 0x494c9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 10 | 16 |
| 9 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 22 |
| 19 | 24 |
| 24 | 25 |
| 7 | 27 |
| 9 | 28 |
| 9 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef int32 sdword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestModel["RequestModel"]
    RequestFilesInChannel_caller["RequestFilesInChannel"]
    RequestFilesInChannel_caller --> RequestModel
    StreamZoneModels_caller["StreamZoneModels"]
    StreamZoneModels_caller --> RequestModel
    StreamAmbulanceAndMedic_caller["StreamAmbulanceAndMedic"]
    StreamAmbulanceAndMedic_caller --> RequestModel
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> RequestModel
    GetNextFileOnCd_caller["GetNextFileOnCd"]
    GetNextFileOnCd_caller --> RequestModel
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> RequestModel
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> RequestModel
    ProcessEntitiesInSectorList_caller["ProcessEntitiesInSectorList"]
    ProcessEntitiesInSectorList_caller --> RequestModel
    StreamFireEngineAndFireman_caller["StreamFireEngineAndFireman"]
    StreamFireEngineAndFireman_caller --> RequestModel
    RemoveCurrentZonesModels_caller["RemoveCurrentZonesModels"]
    RemoveCurrentZonesModels_caller --> RequestModel
    StreamZoneModels_Gangs_caller["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs_caller --> RequestModel
    ProcessEntitiesInSectorList_caller["ProcessEntitiesInSectorList"]
    ProcessEntitiesInSectorList_caller --> RequestModel
    LoadInitialWeapons_caller["LoadInitialWeapons"]
    LoadInitialWeapons_caller --> RequestModel
    RequestPlayerSection_caller["RequestPlayerSection"]
    RequestPlayerSection_caller --> RequestModel
    StreamCopModels_caller["StreamCopModels"]
    StreamCopModels_caller --> RequestModel
    RequestBigBuildings_caller["RequestBigBuildings"]
    RequestBigBuildings_caller --> RequestModel
    StreamPedsIntoRandomSlots_caller["StreamPedsIntoRandomSlots"]
    StreamPedsIntoRandomSlots_caller --> RequestModel
    RequestVehicleUpgrade_caller["RequestVehicleUpgrade"]
    RequestVehicleUpgrade_caller --> RequestModel
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> RequestModel
    RequestFile_caller["RequestFile"]
    RequestFile_caller --> RequestModel
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> RequestModel
    LoadInitialPeds_caller["LoadInitialPeds"]
    LoadInitialPeds_caller --> RequestModel
    StreamPedsForInterior_caller["StreamPedsForInterior"]
    StreamPedsForInterior_caller --> RequestModel
    RequestModel_caller["RequestModel"]
    RequestModel_caller --> RequestModel
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> RequestModel
    StreamOneNewCar_caller["StreamOneNewCar"]
    StreamOneNewCar_caller --> RequestModel
    RequestAllModels_caller["RequestAllModels"]
    RequestAllModels_caller --> RequestModel
    LoadZoneVehicle_caller["LoadZoneVehicle"]
    LoadZoneVehicle_caller --> RequestModel
    RequestModel_caller["RequestModel"]
    RequestModel_caller --> RequestModel
    None_callee[""]
    RequestModel --->|"indirect"| None_callee
    None_callee[""]
    RequestModel --->|"indirect"| None_callee
    None_callee[""]
    RequestModel --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    RequestModel -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestFilesInChannel` | `CStreaming` | `0x496e70` |
| `StreamZoneModels` | `CStreaming` | `0x4938e4` |
| `StreamAmbulanceAndMedic` | `CStreaming` | `0x49991c` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |
| `GetNextFileOnCd` | `CStreaming` | `0x495d7c` |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x4946dc` |
| `StreamFireEngineAndFireman` | `CStreaming` | `0x499dd0` |
| `RemoveCurrentZonesModels` | `CStreaming` | `0x49ae2c` |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x494808` |
| `LoadInitialWeapons` | `CStreaming` | `0x499654` |
| `RequestPlayerSection` | `CStreaming` | `0x499494` |
| `StreamCopModels` | `CStreaming` | `0x497368` |
| `RequestBigBuildings` | `CStreaming` | `0x497270` |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x49bde8` |
| `RequestVehicleUpgrade` | `CStreaming` | `0x495044` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `RequestFile` | `CStreaming` | `0x499564` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |
| `LoadInitialPeds` | `CStreaming` | `0x499634` |
| `StreamPedsForInterior` | `CStreaming` | `0x49b948` |
| `RequestModel` | `CStreaming` | `0x4949e0` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `StreamOneNewCar` | `CStreaming` | `0x49b4b8` |
| `RequestAllModels` | `CStreaming` | `0x497b84` |
| `LoadZoneVehicle` | `CStreaming` | `0x49732c` |
| `RequestModel` | `CStreaming` | `0x322000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494b04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494b20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x494bd0` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x494be8` | No | No |  |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420b0` | — | — | DATA | No | Yes |
| `0x32200c` | CStreaming::RequestModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870a58` | — | — | INDIRECTION | No | Yes |
| `0x8b00b8` | — | — | DATA | No | Yes |
| `0x494470` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494be8` | CStreaming::RequestModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4954f8` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495aec` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492e38` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492e44` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492fd4` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492fe0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493170` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49317c` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493188` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4933d8` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493408` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4936f0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493814` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493828` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49383c` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493850` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493bbc` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493e1c` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493ee0` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4947e4` | CStreaming::ProcessEntitiesInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4949ac` | CStreaming::ProcessEntitiesInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495ef0` | CStreaming::GetNextFileOnCd | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495f50` | CStreaming::GetNextFileOnCd | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49763c` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a450` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a498` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a65c` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b634` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495058` | CStreaming::RequestVehicleUpgrade | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496ec8` | CStreaming::RequestFilesInChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49708c` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49714c` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497174` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49719c` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971c4` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971ec` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497300` | CStreaming::RequestBigBuildings | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497bf0` | CStreaming::RequestAllModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497c44` | CStreaming::RequestAllModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499470` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49954c` | CStreaming::RequestPlayerSection | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499644` | CStreaming::LoadInitialPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499664` | CStreaming::LoadInitialWeapons | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499670` | CStreaming::LoadInitialWeapons | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499d6c` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499d84` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a208` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a220` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49af34` | CStreaming::RemoveCurrentZonesModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba30` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba5c` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb14` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb94` | CStreaming::StreamPedsForInterior | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bfb0` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497660` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495088` | CStreaming::RequestVehicleUpgrade | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497360` | CStreaming::LoadZoneVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499630` | CStreaming::RequestFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499680` | CStreaming::LoadInitialWeapons | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RequestModel | CStreaming | WRITE | Yes | Yes |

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

