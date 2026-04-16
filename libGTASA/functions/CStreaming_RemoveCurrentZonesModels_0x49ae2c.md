# Function: `RemoveCurrentZonesModels`

> **Qualified Name:** `CStreaming::RemoveCurrentZonesModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ae2c` |
| **Signature** | `void RemoveCurrentZonesModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x49ae2c` .. `0x49b073` |

## Function Metadata

**Comment:**

streaming.cpp:5873
DWARF DIE: 48eeef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49ae2c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveCurrentZonesModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 */

/* streaming.cpp:5873
   DWARF DIE: 48eeef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveCurrentZonesModels(void)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  int index;
  short sVar4;
  CStreamingInfo *pCVar5;
  uint uVar6;
  CStreamingInfo *pCVar7;
  long lVar8;
  long lVar9;
  
                    /* Unresolved local var: int32 i@[???] */
  lVar8 = 0;
  do {
    index = *(int *)((long)ms_pedsLoaded + lVar8);
    if (-1 < index) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
      pCVar7 = ms_aInfoForModel + index;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
      bVar2 = ms_aInfoForModel[index].m_flags;
      uVar6 = bVar2 & 0xfd;
      ms_aInfoForModel[index].m_flags = (uint8)uVar6;
      pCVar5 = ms_pStartLoadedList;
      if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if (ms_aInfoForModel[index].m_status == '\x01') {
          if (pCVar7->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
            sVar4 = (short)((uint)((int)pCVar7 - (int)CStreamingInfo::ms_pArrayBase) >> 2) * -0x3333
            ;
            uVar6 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
            pCVar7->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
            ms_aInfoForModel[index].m_prevIndex = (short)(uVar6 >> 2) * -0x3333;
            pCVar5->m_nextIndex = sVar4;
            *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                (int)CStreamingInfo::ms_pArrayBase) +
                       (long)pCVar7->m_nextIndex * 0x14 + 2) = sVar4;
          }
        }
        else if ((uVar6 >> 3 & 1) == 0) {
          RemoveModel(index);
        }
      }
      *(undefined4 *)((long)ms_pedsLoaded + lVar8) = 0xffffffff;
    }
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0x20);
  ms_numPedsLoaded = 0;
  RequestModel(7,2);
  lVar8 = 0;
  do {
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???]
                       Begin: inline bool GetPedGroupPedIsEmpty(Int32 PedGroup, Int32
                       PedWithinGroup, Int32 WorldZone) */
      uVar3 = *(ushort *)
               ((long)CPopulation::m_PedGroups[CPopulation::m_TranslationArray[lVar8 + 0x12][0]] +
               lVar9);
      uVar6 = (uint)uVar3;
      if (uVar6 != 2000) {
                    /* Begin: inline void SetModelIsDeletable(int32 index) */
        pCVar7 = ms_aInfoForModel + uVar6;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar2 = ms_aInfoForModel[uVar6].m_flags;
        uVar1 = bVar2 & 0xfd;
        ms_aInfoForModel[uVar6].m_flags = (uint8)uVar1;
        pCVar5 = ms_pStartLoadedList;
        if ((bVar2 >> 2 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[uVar3].m_status == '\x01') {
            if (pCVar7->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              sVar4 = (short)((uint)((int)pCVar7 - (int)CStreamingInfo::ms_pArrayBase) >> 2) *
                      -0x3333;
              uVar6 = (int)ms_pStartLoadedList - (int)CStreamingInfo::ms_pArrayBase;
              pCVar7->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              ms_aInfoForModel[uVar3].m_prevIndex = (short)(uVar6 >> 2) * -0x3333;
              pCVar5->m_nextIndex = sVar4;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar7->m_nextIndex * 0x14 + 2) = sVar4;
            }
          }
          else if ((uVar1 >> 3 & 1) == 0) {
            RemoveModel((uint)uVar3);
          }
        }
      }
      lVar9 = lVar9 + 2;
    } while (lVar9 != 10);
    lVar8 = lVar8 + 1;
  } while (lVar8 != 10);
  ms_currentZoneType = -1;
  ms_loadedGangs = 0;
  ms_loadedGangCars = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49ae64` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x49ae78` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (register, 0x40a0, 8)` | Integer addition |
| 2 | `0x49ae78` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x49ae78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x49ae78` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x49ae78` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49ae78` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x49ae78` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x49ae78` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x49ae78` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x49ae78` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x49ae78` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 18 | `0x49ae78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 19 | `0x49ae7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 20 | `0x49ae7c` | **CBRANCH** | `` | `(ram, 0x49af14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x49ae80` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49ae80` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x49ae84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x49ae84` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49ae84` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000bf, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x49ae84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cf, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49ae88` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 28 | `0x49ae88` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x49ae8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x49ae8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x49ae8c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49ae8c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x49ae8c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x49ae8c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x49ae8c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49ae8c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49ae8c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49ae8c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49ae8c` | **PTRADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x49ae8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001df, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49ae8c` | **COPY** | `(unique, 0x100002af, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 42 | `0x49ae90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x49ae90` | **CBRANCH** | `` | `(ram, 0x49af10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x49ae90` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x49ae90` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x49ae98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x49ae98` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49ae98` | **PTRADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x100000ff, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x49ae98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49ae9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 51 | `0x49aea0` | **CBRANCH** | `` | `(ram, 0x49af08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x49aea4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 53 | `0x49aea4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49aea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 55 | `0x49aeac` | **CBRANCH** | `` | `(ram, 0x49af10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x49aec4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 57 | `0x49aec4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x49aecc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002cf, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x49aecc` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 60 | `0x49aed0` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005b, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 61 | `0x49aed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 62 | `0x49aed4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x49aed8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 64 | `0x49aed8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x49aedc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x49aee0` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000057, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 67 | `0x49aee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 68 | `0x49aee4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x49aee4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x49aee4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x49aee4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49aee4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x49aee4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x49aee4` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49aee4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x49aee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 77 | `0x49aee8` | **SUBPIECE** | `(unique, 0x10000057, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x49aee8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x49aee8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x49aee8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x49aee8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x49aee8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x49aee8` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x49aee8` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x49aee8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x49aee8` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000009f, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x49aee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ff, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x49aeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 89 | `0x49aeec` | **SUBPIECE** | `(unique, 0x1000005b, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x49aeec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x49aeec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x49aeec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x49aeec` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x49aeec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x49aeec` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x49aeec` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x49aeec` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x49aef0` | **PIECE** | `(unique, 0x1000006f, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 99 | `0x49aef4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8)` | Load value from memory address |
| 100 | `0x49aef4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x49aef4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x49aefc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 103 | `0x49aefc` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006f, 8), (unique, 0x51700, 8)` | Integer addition |
| 104 | `0x49af00` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 105 | `0x49af00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 106 | `0x49af00` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49af00` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x49af00` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x49af00` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x49af00` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x49af00` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x49af00` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x49af00` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 114 | `0x49af04` | **BRANCH** | `` | `(ram, 0x49af10, 1)` | Unconditional jump to target address |
| 115 | `0x49af08` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x49af08` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 117 | `0x49af08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x49af08` | **CBRANCH** | `` | `(ram, 0x49af10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x49af0c` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x4d100, 4)` | Direct function call |
| 120 | `0x49af0c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x49af0c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x49af0c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x49af0c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x49af0c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x49af0c` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x49af0c` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x49af10` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (register, 0x40a0, 8)` | Integer addition |
| 128 | `0x49af10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 129 | `0x49af10` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x49af10` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x49af10` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x49af10` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x49af10` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x49af10` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x49af10` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x49af10` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x49af10` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x49af10` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x49af10` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x49af10` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x49af10` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x49af10` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x49af10` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xa72a14, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x49af10` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 145 | `0x49af10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 146 | `0x49af14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 147 | `0x49af14` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x49af14` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x49af14` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x49af14` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x49af14` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x49af14` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x49af14` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x49af18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 155 | `0x49af1c` | **CBRANCH** | `` | `(ram, 0x49ae78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x49af30` | **COPY** | `(ram, 0xa72a7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x49af34` | **CALL** | `` | `(ram, 0x4949e0, 8), (const, 0x7, 4), (const, 0x2, 4)` | Direct function call |
| 158 | `0x49af34` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x49af34` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x49af34` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x49af34` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x49af34` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x49af34` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x49af34` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x49af44` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x49af58` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x49af58` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x49af58` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x49af58` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x49af58` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x49af58` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x49af58` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x49af58` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x49af64` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x49af6c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x49af6c` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(register, 0x40b0, 8), (const, 0x12, 8)` | Integer addition |
| 177 | `0x49af6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (unique, 0x1000020f, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x49af70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000277, 8)` | Load value from memory address |
| 179 | `0x49af70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x49af70` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x49af70` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x49af70` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x49af70` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x49af70` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x49af70` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x49af70` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x49af70` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x49af70` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x49af78` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x49af7c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 191 | `0x49af7c` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x49af7c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x49af7c` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (register, 0x40b8, 8)` | Integer addition |
| 194 | `0x49af7c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x49af7c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 196 | `0x49af7c` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 197 | `0x49af7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 198 | `0x49af80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7d0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x49af80` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x49af84` | **CBRANCH** | `` | `(ram, 0x49b018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x49af88` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x49af88` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000097, 8), (unique, 0x10000297, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x49af88` | **INT_ZEXT** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x49af88` | **INT_ZEXT** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x49af88` | **INT_ZEXT** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x49af8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x49af8c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x49af8c` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x100000df, 8), (unique, 0x1000029f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x49af8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x49af90` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfd, 4)` | Bitwise AND |
| 211 | `0x49af90` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x49af94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 213 | `0x49af94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x49af94` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x49af94` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x49af94` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x49af94` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x49af94` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x49af94` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x49af94` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x49af94` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x49af94` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000ef, 8), (unique, 0x100002a7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x49af94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022f, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x49af94` | **COPY** | `(unique, 0x100002b7, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 225 | `0x49af98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 226 | `0x49af98` | **CBRANCH** | `` | `(ram, 0x49b018, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x49af98` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 228 | `0x49af98` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 229 | `0x49afa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x49afa0` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x49afa0` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000010f, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x49afa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x49afa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 234 | `0x49afa8` | **CBRANCH** | `` | `(ram, 0x49b010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x49afac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 236 | `0x49afac` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x49afb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 238 | `0x49afb4` | **CBRANCH** | `` | `(ram, 0x49b018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x49afcc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 240 | `0x49afcc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x49afd4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002fb, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x49afd4` | **CAST** | `(unique, 0x100002fb, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 243 | `0x49afd8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000063, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 244 | `0x49afdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 245 | `0x49afdc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x49afe0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (ram, 0x9f2178, 4)` | Integer subtraction |
| 247 | `0x49afe0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(ram, 0xa729b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x49afe4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x49afe8` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x1000005f, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 250 | `0x49afec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000287, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 251 | `0x49afec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x49afec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x49afec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x49afec` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x49afec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x49afec` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x49afec` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x49afec` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x49aff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 260 | `0x49aff0` | **SUBPIECE** | `(unique, 0x1000005f, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x49aff0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x49aff0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x49aff0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x49aff0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x49aff0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x49aff0` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x49aff0` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x49aff0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x49aff0` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x100000af, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x49aff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x49aff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 272 | `0x49aff4` | **SUBPIECE** | `(unique, 0x10000063, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x49aff4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x49aff4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x49aff4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x49aff4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x49aff4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x49aff4` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x49aff4` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x49aff4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x49aff8` | **PIECE** | `(unique, 0x10000077, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 282 | `0x49affc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 283 | `0x49affc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x49affc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x49b004` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 286 | `0x49b004` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000077, 8), (unique, 0x51700, 8)` | Integer addition |
| 287 | `0x49b008` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 288 | `0x49b008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 289 | `0x49b008` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x49b008` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x49b008` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x49b008` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x49b008` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x49b008` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x49b008` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x49b008` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 297 | `0x49b00c` | **BRANCH** | `` | `(ram, 0x49b018, 1)` | Unconditional jump to target address |
| 298 | `0x49b010` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 299 | `0x49b010` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 300 | `0x49b010` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 301 | `0x49b010` | **CBRANCH** | `` | `(ram, 0x49b018, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x49b014` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 303 | `0x49b014` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 304 | `0x49b014` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x49b014` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x49b014` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x49b014` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x49b014` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x49b014` | **INDIRECT** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x49b014` | **INDIRECT** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x49b018` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 312 | `0x49b018` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x49b018` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x49b018` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x49b018` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x49b018` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x49b018` | **MULTIEQUAL** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x49b018` | **MULTIEQUAL** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x49b01c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 320 | `0x49b020` | **CBRANCH** | `` | `(ram, 0x49af70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x49b024` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 322 | `0x49b028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 323 | `0x49b02c` | **CBRANCH** | `` | `(ram, 0x49af58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x49b060` | **COPY** | `(ram, 0xa72a10, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 325 | `0x49b064` | **COPY** | `(ram, 0xa72a80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 326 | `0x49b068` | **COPY** | `(ram, 0xa72a82, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 327 | `0x49b070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 328 | `0x49b070` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 329 | `0x49b070` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 330 | `0x49b070` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 331 | `0x49b070` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 332 | `0x49b070` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 333 | `0x49b070` | **COPY** | `(ram, 0xa72a80, 2)` | `(ram, 0xa72a80, 2)` | Direct copy/assignment of a value |
| 334 | `0x49b070` | **COPY** | `(ram, 0xa72a82, 2)` | `(ram, 0xa72a82, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 236 | 1286 | 1050 |
| index | (unique, 0x4d100, 4) | ? | — | 64 | 1284 | 1220 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 256 | 629 | 373 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 74 | 901 | 827 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 254 | 920 | 666 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 172 | 882 | 710 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 365 | 883 | 518 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 63 | 882 | 819 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 53 | 882 | 829 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 365 | 1263 | 898 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 204 | 883 | 679 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 346 | 884 | 538 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 346 | 1247 | 901 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 217 | 884 | 667 |
| uVar6 | (unique, 0x24900, 4) | ? | — | 76 | 628 | 552 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 137 | 139 | 2 |
| uVar6 | (unique, 0x79a00, 4) | ? | — | 317 | 319 | 2 |
| uVar6 | (register, 0x4000, 4) | ? | — | 243 | 1289 | 1046 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 780 | 1275 | 495 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 781 | 1279 | 498 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 132 | 161 | 29 |
| sVar4 | (unique, 0x74a00, 2) | ? | — | 312 | 341 | 29 |
| pCVar5 | (unique, 0x100002af, 8) | ? | — | 1242 | 1290 | 48 |
| pCVar5 | (unique, 0x100002b7, 8) | ? | — | 1254 | 1291 | 37 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40a0, 8) | 0x49ae78 | INT_ADD@0x49ae78, INT_ADD@0x49af10, INT_ADD@0x49af14 |
| lVar8 | (register, 0x40b0, 8) | 0x49af58 | INT_ADD@0x49af6c, INT_ADD@0x49b024 |
| lVar9 | (register, 0x40b8, 8) | 0x49af70 | INT_ADD@0x49af7c, INT_ADD@0x49b018 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 79

## Decompiler AST

Nodes: 693 | Edges: 692

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49ae2c | — |
| block_1 | BlockNode | B1 | 0x49ae78 | — |
| block_2 | BlockNode | B2 | 0x49ae80 | — |
| block_3 | BlockNode | B3 | 0x49ae94 | — |
| block_4 | BlockNode | B4 | 0x49af08 | — |
| block_5 | BlockNode | B5 | 0x49af0c | — |
| block_6 | BlockNode | B6 | 0x49aea4 | — |
| block_7 | BlockNode | B7 | 0x49aeb0 | — |
| block_8 | BlockNode | B8 | 0x49af10 | — |
| block_9 | BlockNode | B9 | 0x49af14 | — |
| block_10 | BlockNode | B10 | 0x49af20 | — |
| block_11 | BlockNode | B11 | 0x49af58 | — |
| block_12 | BlockNode | B12 | 0x49af70 | — |
| block_13 | BlockNode | B13 | 0x49af88 | — |
| block_14 | BlockNode | B14 | 0x49af9c | — |
| block_15 | BlockNode | B15 | 0x49b010 | — |
| block_16 | BlockNode | B16 | 0x49b014 | — |
| block_17 | BlockNode | B17 | 0x49afac | — |
| block_18 | BlockNode | B18 | 0x49afb8 | — |
| block_19 | BlockNode | B19 | 0x49b018 | — |
| block_20 | BlockNode | B20 | 0x49b024 | — |
| block_21 | BlockNode | B21 | 0x49b030 | — |
| stmt_0 | StmtNode | assignment | 0x49ae64 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49ae78 | 1 |
| expr_3 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x49ae78 | 2 |
| expr_5 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49ae78 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49ae78 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49ae78 | 5 |
| expr_11 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49ae78 | 6 |
| expr_13 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49ae78 | 7 |
| expr_15 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49ae78 | 8 |
| expr_17 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49ae78 | 9 |
| expr_19 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x49ae78 | 10 |
| expr_21 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x49ae78 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49ae78 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49ae78 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49ae78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49ae78 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49ae78 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x49ae78 | 17 |
| expr_35 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49ae78 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49ae7c | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x4d100, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x49ae7c | 20 |
| expr_41 | ExprNode | None (ram, 0x49af14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x49ae80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49ae80 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008f, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_46 | StmtNode | load | 0x49ae84 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49ae84 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49ae84 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000bf, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x49ae84 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cf, 8), (const, 0x6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49ae88 | 27 |
| expr_55 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49ae88 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | store | 0x49ae8c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x49ae8c | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49ae8c | 31 |
| expr_63 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49ae8c | 32 |
| expr_65 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49ae8c | 33 |
| expr_67 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49ae8c | 34 |
| expr_69 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49ae8c | 35 |
| expr_71 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49ae8c | 36 |
| expr_73 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49ae8c | 37 |
| expr_75 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49ae8c | 38 |
| expr_77 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49ae8c | 39 |
| expr_79 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000cf, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x49ae8c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001df, 8), (const, 0x6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49ae8c | 41 |
| expr_83 | ExprNode | (unique, 0x100002af, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49ae90 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x49ae90 | 43 |
| expr_87 | ExprNode | None (ram, 0x49af10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x49ae90 | 44 |
| expr_89 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49ae90 | 45 |
| expr_91 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | load | 0x49ae98 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49ae98 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49ae98 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100000ff, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x49ae98 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ef, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49ae9c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x49aea0 | 51 |
| expr_103 | ExprNode | None (ram, 0x49af08, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x49aea4 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49aea4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x49aea8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x49aeac | 55 |
| expr_111 | ExprNode | None (ram, 0x49af10, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x49aec4 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49aec4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49aecc | 58 |
| expr_117 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100002cf, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49aecc | 59 |
| expr_119 | ExprNode | (unique, 0x100002cf, 4) (unique, 0x79a00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49aed0 | 60 |
| expr_121 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000005b, 2), (const, 0xcccd, 2) | — | — |
| stmt_122 | StmtNode | load | 0x49aed4 | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49aed4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000157, 8) (ram, 0xa729b8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49aed8 | 63 |
| expr_127 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49aed8 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 4) (ram, 0xa729b8, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49aedc | 65 |
| expr_131 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49aee0 | 66 |
| expr_133 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000057, 2), (const, 0xcccd, 2) | — | — |
| stmt_134 | StmtNode | store | 0x49aee4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x49aee4 | 68 |
| expr_137 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x91, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49aee4 | 69 |
| expr_139 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x91, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49aee4 | 70 |
| expr_141 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x91, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49aee4 | 71 |
| expr_143 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x91, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49aee4 | 72 |
| expr_145 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49aee4 | 73 |
| expr_147 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x91, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49aee4 | 74 |
| expr_149 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x91, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49aee4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x49aee8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x49aee8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000057, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49aee8 | 78 |
| expr_157 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x94, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49aee8 | 79 |
| expr_159 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x94, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49aee8 | 80 |
| expr_161 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x94, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x49aee8 | 81 |
| expr_163 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x94, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49aee8 | 82 |
| expr_165 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x94, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x49aee8 | 83 |
| expr_167 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x94, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49aee8 | 84 |
| expr_169 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x94, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49aee8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49aee8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000009f, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x49aee8 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ff, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | store | 0x49aeec | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x74a00, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x49aeec | 89 |
| expr_179 | ExprNode | (unique, 0x1000005b, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49aeec | 90 |
| expr_181 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x97, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49aeec | 91 |
| expr_183 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x97, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x49aeec | 92 |
| expr_185 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x97, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49aeec | 93 |
| expr_187 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49aeec | 94 |
| expr_189 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x97, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x49aeec | 95 |
| expr_191 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x97, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49aeec | 96 |
| expr_193 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x97, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49aeec | 97 |
| expr_195 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49aef0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000006f, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_198 | StmtNode | load | 0x49aef4 | 99 |
| expr_199 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000026f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x49aef4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x49aef4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x49aefc | 102 |
| expr_205 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x49aefc | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006f, 8), (unique, 0x51700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x49af00 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | store | 0x49af00 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x49af00 | 106 |
| expr_213 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49af00 | 107 |
| expr_215 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49af00 | 108 |
| expr_217 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49af00 | 109 |
| expr_219 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0xa1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x49af00 | 110 |
| expr_221 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x49af00 | 111 |
| expr_223 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0xa1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49af00 | 112 |
| expr_225 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0xa1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x49af00 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x49af04 | 114 |
| expr_229 | ExprNode | None (ram, 0x49af10, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x49af08 | 115 |
| expr_231 | ExprNode | (unique, 0x30900, 4) (unique, 0x24900, 4), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x49af08 | 116 |
| expr_233 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x49af08 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x49af08 | 118 |
| expr_237 | ExprNode | None (ram, 0x49af10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | call | 0x49af0c | 119 |
| expr_239 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49af0c | 120 |
| expr_241 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x1c5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49af0c | 121 |
| expr_243 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x1c5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x49af0c | 122 |
| expr_245 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1c5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x49af0c | 123 |
| expr_247 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x1c5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49af0c | 124 |
| expr_249 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x1c5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x49af0c | 125 |
| expr_251 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x1c5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49af0c | 126 |
| expr_253 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x1c5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49af10 | 127 |
| expr_255 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (register, 0x40a0, 8) | — | — |
| stmt_256 | StmtNode | store | 0x49af10 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x49af10 | 129 |
| expr_259 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xa8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x49af10 | 130 |
| expr_261 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x49af10 | 131 |
| expr_263 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xa8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x49af10 | 132 |
| expr_265 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)... | — | — |
| stmt_266 | StmtNode | assignment | 0x49af10 | 133 |
| expr_267 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x49af10 | 134 |
| expr_269 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x49af10 | 135 |
| expr_271 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0xa8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x49af10 | 136 |
| expr_273 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x49af10 | 137 |
| expr_275 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xa8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x49af10 | 138 |
| expr_277 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_278 | StmtNode | assignment | 0x49af10 | 139 |
| expr_279 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0xa8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x49af10 | 140 |
| expr_281 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)... | — | — |
| stmt_282 | StmtNode | assignment | 0x49af10 | 141 |
| expr_283 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0xa8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x49af10 | 142 |
| expr_285 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2)... | — | — |
| stmt_286 | StmtNode | assignment | 0x49af10 | 143 |
| expr_287 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xa72a14, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x49af10 | 144 |
| expr_289 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000127, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x49af10 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x49af14 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x49af14 | 147 |
| expr_295 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49af14 | 148 |
| expr_297 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x49af14 | 149 |
| expr_299 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x49af14 | 150 |
| expr_301 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49af14 | 151 |
| expr_303 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x49af14 | 152 |
| expr_305 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x49af14 | 153 |
| expr_307 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x49af18 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x49af1c | 155 |
| expr_311 | ExprNode | None (ram, 0x49ae78, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x49af30 | 156 |
| expr_313 | ExprNode | (ram, 0xa72a7c, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | call | 0x49af34 | 157 |
| expr_315 | ExprNode | None (ram, 0x4949e0, 8), (const, 0x7, 4), (const, 0x2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x49af34 | 158 |
| expr_317 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xc7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x49af34 | 159 |
| expr_319 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xc7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x49af34 | 160 |
| expr_321 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xc7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x49af34 | 161 |
| expr_323 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0xc7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x49af34 | 162 |
| expr_325 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xc7, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x49af34 | 163 |
| expr_327 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0xc7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x49af34 | 164 |
| expr_329 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0xc7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x49af44 | 165 |
| expr_331 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x49af58 | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x49af58 | 167 |
| expr_335 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x49af58 | 168 |
| expr_337 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x49af58 | 169 |
| expr_339 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x49af58 | 170 |
| expr_341 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x49af58 | 171 |
| expr_343 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x49af58 | 172 |
| expr_345 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x49af58 | 173 |
| expr_347 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x49af64 | 174 |
| expr_349 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x49af6c | 175 |
| expr_351 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x49af6c | 176 |
| expr_353 | ExprNode | (unique, 0x1000020f, 8) (register, 0x40b0, 8), (const, 0x12, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x49af6c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (unique, 0x1000020f, 8), (const... | — | — |
| stmt_356 | StmtNode | load | 0x49af70 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000277, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x49af70 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x49af70 | 180 |
| expr_361 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x49af70 | 181 |
| expr_363 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x49af70 | 182 |
| expr_365 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x49af70 | 183 |
| expr_367 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x49af70 | 184 |
| expr_369 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x49af70 | 185 |
| expr_371 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x49af70 | 186 |
| expr_373 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x49af70 | 187 |
| expr_375 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x49af70 | 188 |
| expr_377 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x49af78 | 189 |
| expr_379 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x49af7c | 190 |
| expr_381 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x49af7c | 191 |
| expr_383 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000012f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x49af7c | 192 |
| expr_385 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x49af7c | 193 |
| expr_387 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (register, 0x40b8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x49af7c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (unique, 0x4a900, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x49af7c | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (unique, 0x4a900, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x49af7c | 196 |
| expr_393 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000187, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x49af7c | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x49af80 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x7d0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49af80 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (unique, 0x4a900, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x49af84 | 200 |
| expr_401 | ExprNode | None (ram, 0x49b018, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x49af88 | 201 |
| expr_403 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x49af88 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x10000097, 8), (unique, 0x10000297, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x49af88 | 203 |
| expr_407 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x49af88 | 204 |
| expr_409 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x49af88 | 205 |
| expr_411 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 4) | — | — |
| stmt_412 | StmtNode | load | 0x49af8c | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x49af8c | 207 |
| expr_415 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x49af8c | 208 |
| expr_417 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100000df, 8), (unique, 0x1000029f, 8), (co... | — | — |
| stmt_418 | StmtNode | assignment | 0x49af8c | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021f, 8), (const, 0x6, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x49af90 | 210 |
| expr_421 | ExprNode | (unique, 0x24900, 4) (register, 0x4050, 4), (const, 0xfd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x49af90 | 211 |
| expr_423 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | store | 0x49af94 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x49af94 | 213 |
| expr_427 | ExprNode | (unique, 0x74700, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x49af94 | 214 |
| expr_429 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x104, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x49af94 | 215 |
| expr_431 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x104, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x49af94 | 216 |
| expr_433 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x104, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49af94 | 217 |
| expr_435 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x104, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x49af94 | 218 |
| expr_437 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x104, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49af94 | 219 |
| expr_439 | ExprNode | (ram, 0xa72a80, 2) (ram, 0xa72a80, 2), (const, 0x104, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x49af94 | 220 |
| expr_441 | ExprNode | (ram, 0xa72a82, 2) (ram, 0xa72a82, 2), (const, 0x104, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x49af94 | 221 |
| expr_443 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x49af94 | 222 |
| expr_445 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000ef, 8), (unique, 0x100002a7, 8), (co... | — | — |
| stmt_446 | StmtNode | assignment | 0x49af94 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022f, 8), (const, 0x6, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x49af94 | 224 |
| expr_449 | ExprNode | (unique, 0x100002b7, 8) (ram, 0xa729b8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x49af98 | 225 |
| expr_451 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x49af98 | 226 |
| expr_453 | ExprNode | None (ram, 0x49b018, 1), (unique, 0x30c00, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x49af98 | 227 |
| expr_455 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x49af98 | 228 |
| expr_457 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | load | 0x49afa0 | 229 |
| expr_459 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x49afa0 | 230 |
| expr_461 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x49afa0 | 231 |
| expr_463 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000010f, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_464 | StmtNode | assignment | 0x49afa0 | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023f, 8), (const, 0x10, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x49afa4 | 233 |
| expr_467 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_468 | StmtNode | branch | 0x49afa8 | 234 |
| expr_469 | ExprNode | None (ram, 0x49b010, 1), (register, 0x108, 1) | — | — |
| stmt_470 | StmtNode | load | 0x49afac | 235 |
| expr_471 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x49afac | 236 |
| expr_473 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x49afb0 | 237 |
| expr_475 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_476 | StmtNode | branch | 0x49afb4 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49ae64 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x49ae78 | (unique, 0x100002c7, 8) = (unique, 0x100002bf, 8) + (register, 0x40a0, 8) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (register, 0x40a0, 8) | exact |
| 2 | 0x49ae78 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x49ae78 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x49ae78 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 5 | 0x49ae78 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 6 | 0x49ae78 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 7 | 0x49ae78 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 8 | 0x49ae78 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 9 | 0x49ae78 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 10 | 0x49ae78 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 11 | 0x49ae78 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 12 | 0x49ae78 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 13 | 0x49ae78 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x49ae78 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 15 | 0x49ae78 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 16 | 0x49ae78 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 17 | 0x49ae78 | (unique, 0x100002bf, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000011f, 8) | inferred |
| 18 | 0x49ae78 | (unique, 0xe300, 8) = cast((unique, 0x100002c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c7, 8) | inferred |
| 19 | 0x49ae7c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x4d100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x4d100, 4) | inferred |
| 20 | 0x49ae7c | if ((unique, 0x30c00, 1)) goto (ram, 0x49af14, 1) |  | (ram, 0x49af14, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x49ae80 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 22 | 0x49ae80 | (register, 0x4040, 8) = ptradd((unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000008f, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x49ae84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x49ae84 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 25 | 0x49ae84 | (unique, 0x100001cf, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000bf, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 26 | 0x49ae84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cf, 8), (const, 0x6, 8) | inferred |
| 27 | 0x49ae88 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 28 | 0x49ae88 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x49ae8c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x49ae8c | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 31 | 0x49ae8c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x50, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x50, 4) | inferred |
| 32 | 0x49ae8c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x50, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x50, 4) | inferred |
| 33 | 0x49ae8c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x50, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x50, 4) | inferred |
| 34 | 0x49ae8c | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x50, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x50, 4) | inferred |
| 35 | 0x49ae8c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x50, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x50, 4) | inferred |
| 36 | 0x49ae8c | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x50, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x50, 4) | inferred |
| 37 | 0x49ae8c | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x50, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x50, 4) | inferred |
| 38 | 0x49ae8c | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 39 | 0x49ae8c | (unique, 0x100001df, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 40 | 0x49ae8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001df, 8), (const, 0x6, 8) | inferred |
| 41 | 0x49ae8c | (unique, 0x100002af, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x100002af, 8) | (ram, 0xa729b8, 8) | inferred |
| 42 | 0x49ae90 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 43 | 0x49ae90 | if ((unique, 0x30c00, 1)) goto (ram, 0x49af10, 1) |  | (ram, 0x49af10, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x49ae90 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 45 | 0x49ae90 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 46 | 0x49ae98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x49ae98 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 48 | 0x49ae98 | (unique, 0x100001ef, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100000ff, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x49ae98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ef, 8), (const, 0x10, 8) | inferred |
| 50 | 0x49ae9c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 51 | 0x49aea0 | if ((register, 0x108, 1)) goto (ram, 0x49af08, 1) |  | (ram, 0x49af08, 1), (register, 0x108, 1) | inferred |
| 52 | 0x49aea4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 53 | 0x49aea4 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x49aea8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 55 | 0x49aeac | if ((register, 0x108, 1)) goto (ram, 0x49af10, 1) |  | (ram, 0x49af10, 1), (register, 0x108, 1) | inferred |
| 56 | 0x49aec4 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 57 | 0x49aec4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 58 | 0x49aecc | (unique, 0x50c00, 4) = int_right((unique, 0x100002cf, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002cf, 4), (const, 0x2, 4) | inferred |
| 59 | 0x49aecc | (unique, 0x100002cf, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002cf, 4) | (unique, 0x79a00, 4) | inferred |
| 60 | 0x49aed0 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000005b, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005b, 2), (const, 0xcccd, 2) | inferred |
| 61 | 0x49aed4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 62 | 0x49aed4 | (unique, 0x10000157, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x49aed8 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 64 | 0x49aed8 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 65 | 0x49aedc | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 66 | 0x49aee0 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000057, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000057, 2), (const, 0xcccd, 2) | inferred |
| 67 | 0x49aee4 | *((unique, 0x10000267, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x4a500, 2) | exact |
| 68 | 0x49aee4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x91, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x91, 4) | inferred |
| 69 | 0x49aee4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x91, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x91, 4) | inferred |
| 70 | 0x49aee4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x91, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x91, 4) | inferred |
| 71 | 0x49aee4 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x91, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x91, 4) | inferred |
| 72 | 0x49aee4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x91, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x91, 4) | inferred |
| 73 | 0x49aee4 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x91, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x91, 4) | inferred |
| 74 | 0x49aee4 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x91, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x91, 4) | inferred |
| 75 | 0x49aee4 | (unique, 0x10000267, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x49aee8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 77 | 0x49aee8 | (unique, 0x10000057, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000057, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x49aee8 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x94, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x94, 4) | inferred |
| 79 | 0x49aee8 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x94, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x94, 4) | inferred |
| 80 | 0x49aee8 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x94, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x94, 4) | inferred |
| 81 | 0x49aee8 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x94, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x94, 4) | inferred |
| 82 | 0x49aee8 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x94, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x94, 4) | inferred |
| 83 | 0x49aee8 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x94, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x94, 4) | inferred |
| 84 | 0x49aee8 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x94, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x94, 4) | inferred |
| 85 | 0x49aee8 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 86 | 0x49aee8 | (unique, 0x100001ff, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000009f, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 87 | 0x49aee8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ff, 8), (const, 0x2, 8) | inferred |
| 88 | 0x49aeec | *((unique, 0x10000167, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x74a00, 2) | exact |
| 89 | 0x49aeec | (unique, 0x1000005b, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000005b, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x49aeec | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x97, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x97, 4) | inferred |
| 91 | 0x49aeec | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x97, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x97, 4) | inferred |
| 92 | 0x49aeec | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x97, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x97, 4) | inferred |
| 93 | 0x49aeec | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x97, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x97, 4) | inferred |
| 94 | 0x49aeec | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x97, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x97, 4) | inferred |
| 95 | 0x49aeec | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x97, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x97, 4) | inferred |
| 96 | 0x49aeec | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x97, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x97, 4) | inferred |
| 97 | 0x49aeec | (unique, 0x10000167, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 98 | 0x49aef0 | (unique, 0x1000006f, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000006f, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 99 | 0x49aef4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000026f, 8) | exact |
| 100 | 0x49aef4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 101 | 0x49aef4 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x49aefc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 103 | 0x49aefc | (register, 0x4040, 8) = (unique, 0x1000006f, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x1000006f, 8), (unique, 0x51700, 8) | exact |
| 104 | 0x49af00 | (unique, 0x100002d3, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002d3, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 105 | 0x49af00 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 106 | 0x49af00 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa1, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa1, 4) | inferred |
| 107 | 0x49af00 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa1, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa1, 4) | inferred |
| 108 | 0x49af00 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa1, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa1, 4) | inferred |
| 109 | 0x49af00 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0xa1, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0xa1, 4) | inferred |
| 110 | 0x49af00 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa1, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa1, 4) | inferred |
| 111 | 0x49af00 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0xa1, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0xa1, 4) | inferred |
| 112 | 0x49af00 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0xa1, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0xa1, 4) | inferred |
| 113 | 0x49af00 | (unique, 0xbe00, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d3, 8) | inferred |
| 114 | 0x49af04 | branch((ram, 0x49af10, 1)) |  | (ram, 0x49af10, 1) | inferred |
| 115 | 0x49af08 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 116 | 0x49af08 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 117 | 0x49af08 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 118 | 0x49af08 | if ((unique, 0x30c00, 1)) goto (ram, 0x49af10, 1) |  | (ram, 0x49af10, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x49af0c | (ram, 0x491ff0, 8)((unique, 0x4d100, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x4d100, 4) | inferred |
| 120 | 0x49af0c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1c5, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1c5, 4) | inferred |
| 121 | 0x49af0c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1c5, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1c5, 4) | inferred |
| 122 | 0x49af0c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1c5, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1c5, 4) | inferred |
| 123 | 0x49af0c | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x1c5, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x1c5, 4) | inferred |
| 124 | 0x49af0c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1c5, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1c5, 4) | inferred |
| 125 | 0x49af0c | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x1c5, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x1c5, 4) | inferred |
| 126 | 0x49af0c | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x1c5, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x1c5, 4) | inferred |
| 127 | 0x49af10 | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (register, 0x40a0, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (register, 0x40a0, 8) | exact |
| 128 | 0x49af10 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 129 | 0x49af10 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xa8, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xa8, 4) | inferred |
| 130 | 0x49af10 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 131 | 0x49af10 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xa8, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xa8, 4) | inferred |
| 132 | 0x49af10 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 133 | 0x49af10 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xa8, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xa8, 4) | inferred |
| 134 | 0x49af10 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 135 | 0x49af10 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0xa8, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0xa8, 4) | inferred |
| 136 | 0x49af10 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0... | inferred |
| 137 | 0x49af10 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xa8, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xa8, 4) | inferred |
| 138 | 0x49af10 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 139 | 0x49af10 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0xa8, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0xa8, 4) | inferred |
| 140 | 0x49af10 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0... | inferred |
| 141 | 0x49af10 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0xa8, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0xa8, 4) | inferred |
| 142 | 0x49af10 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0... | inferred |
| 143 | 0x49af10 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xa72a14, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xa72a14, 8) | inferred |
| 144 | 0x49af10 | (unique, 0x100002db, 8) = cast((unique, 0x10000127, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000127, 8) | inferred |
| 145 | 0x49af10 | (unique, 0xe300, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e3, 8) | inferred |
| 146 | 0x49af14 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 147 | 0x49af14 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 148 | 0x49af14 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 149 | 0x49af14 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 150 | 0x49af14 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 151 | 0x49af14 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 152 | 0x49af14 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 153 | 0x49af14 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 154 | 0x49af18 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 155 | 0x49af1c | if ((register, 0x108, 1)) goto (ram, 0x49ae78, 1) |  | (ram, 0x49ae78, 1), (register, 0x108, 1) | inferred |
| 156 | 0x49af30 | (ram, 0xa72a7c, 4) = copy((const, 0x0, 4)) | (ram, 0xa72a7c, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x49af34 | (ram, 0x4949e0, 8)((const, 0x7, 4), (const, 0x2, 4)) |  | (ram, 0x4949e0, 8), (const, 0x7, 4), (const, 0x2, 4) | inferred |
| 158 | 0x49af34 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xc7, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xc7, 4) | inferred |
| 159 | 0x49af34 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xc7, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xc7, 4) | inferred |
| 160 | 0x49af34 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xc7, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xc7, 4) | inferred |
| 161 | 0x49af34 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0xc7, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0xc7, 4) | inferred |
| 162 | 0x49af34 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xc7, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xc7, 4) | inferred |
| 163 | 0x49af34 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0xc7, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0xc7, 4) | inferred |
| 164 | 0x49af34 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0xc7, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0xc7, 4) | inferred |
| 165 | 0x49af44 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x49af58 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x49af58 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 168 | 0x49af58 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 169 | 0x49af58 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 170 | 0x49af58 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 171 | 0x49af58 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 172 | 0x49af58 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 173 | 0x49af58 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 174 | 0x49af64 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x49af6c | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 176 | 0x49af6c | (unique, 0x1000020f, 8) = (register, 0x40b0, 8) + (const, 0x12, 8) | (unique, 0x1000020f, 8) | (register, 0x40b0, 8), (const, 0x12, 8) | exact |
| 177 | 0x49af6c | (unique, 0x23700, 8) = ptradd((unique, 0x1000007f, 8), (unique, 0x1000020f, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (unique, 0x1000020f, 8), (const, 0xc, 8) | inferred |
| 178 | 0x49af70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000277, 8) | exact |
| 179 | 0x49af70 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 180 | 0x49af70 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 181 | 0x49af70 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 182 | 0x49af70 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 183 | 0x49af70 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 184 | 0x49af70 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 185 | 0x49af70 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 186 | 0x49af70 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2) | inferred |
| 187 | 0x49af70 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2) | inferred |
| 188 | 0x49af70 | (unique, 0x10000277, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 189 | 0x49af78 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 190 | 0x49af7c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 191 | 0x49af7c | (unique, 0x1000017f, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x2a, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000012f, 8), (register, 0x4040, 8), (const, 0x2a, 8) | inferred |
| 192 | 0x49af7c | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 193 | 0x49af7c | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (register, 0x40b8, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (register, 0x40b8, 8) | exact |
| 194 | 0x49af7c | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 195 | 0x49af7c | (register, 0x4000, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 8) | (unique, 0x4a900, 2) | inferred |
| 196 | 0x49af7c | (unique, 0x100002eb, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000187, 8) | inferred |
| 197 | 0x49af7c | (unique, 0xe300, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f3, 8) | inferred |
| 198 | 0x49af80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x7d0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7d0, 4) | inferred |
| 199 | 0x49af80 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 200 | 0x49af84 | if ((register, 0x108, 1)) goto (ram, 0x49b018, 1) |  | (ram, 0x49b018, 1), (register, 0x108, 1) | inferred |
| 201 | 0x49af88 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 202 | 0x49af88 | (register, 0x4040, 8) = ptradd((unique, 0x10000097, 8), (unique, 0x10000297, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000097, 8), (unique, 0x10000297, 8), (const, 0x14, 8) | inferred |
| 203 | 0x49af88 | (unique, 0x10000297, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000297, 8) | (register, 0x4000, 4) | inferred |
| 204 | 0x49af88 | (unique, 0x1000029f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000029f, 8) | (register, 0x4000, 4) | inferred |
| 205 | 0x49af88 | (unique, 0x100002a7, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002a7, 8) | (register, 0x4000, 4) | inferred |
| 206 | 0x49af8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x49af8c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 208 | 0x49af8c | (unique, 0x1000021f, 8) = ptradd((unique, 0x100000df, 8), (unique, 0x1000029f, 8), (const, 0x14, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100000df, 8), (unique, 0x1000029f, 8), (const, 0x14, 8) | inferred |
| 209 | 0x49af8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021f, 8), (const, 0x6, 8) | inferred |
| 210 | 0x49af90 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfd, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfd, 4) | inferred |
| 211 | 0x49af90 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 212 | 0x49af94 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 213 | 0x49af94 | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 214 | 0x49af94 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x104, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x104, 4) | inferred |
| 215 | 0x49af94 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x104, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x104, 4) | inferred |
| 216 | 0x49af94 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x104, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x104, 4) | inferred |
| 217 | 0x49af94 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x104, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x104, 4) | inferred |
| 218 | 0x49af94 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x104, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x104, 4) | inferred |
| 219 | 0x49af94 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x104, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x104, 4) | inferred |
| 220 | 0x49af94 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x104, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x104, 4) | inferred |
| 221 | 0x49af94 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 222 | 0x49af94 | (unique, 0x1000022f, 8) = ptradd((unique, 0x100000ef, 8), (unique, 0x100002a7, 8), (const, 0x14, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000ef, 8), (unique, 0x100002a7, 8), (const, 0x14, 8) | inferred |
| 223 | 0x49af94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022f, 8), (const, 0x6, 8) | inferred |
| 224 | 0x49af94 | (unique, 0x100002b7, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x100002b7, 8) | (ram, 0xa729b8, 8) | inferred |
| 225 | 0x49af98 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 226 | 0x49af98 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b018, 1) |  | (ram, 0x49b018, 1), (unique, 0x30c00, 1) | inferred |
| 227 | 0x49af98 | (unique, 0x10000035, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 228 | 0x49af98 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 229 | 0x49afa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x49afa0 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 231 | 0x49afa0 | (unique, 0x1000023f, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000010f, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 232 | 0x49afa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023f, 8), (const, 0x10, 8) | inferred |
| 233 | 0x49afa4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 234 | 0x49afa8 | if ((register, 0x108, 1)) goto (ram, 0x49b010, 1) |  | (ram, 0x49b010, 1), (register, 0x108, 1) | inferred |
| 235 | 0x49afac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 236 | 0x49afac | (unique, 0x1000027f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x49afb0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 238 | 0x49afb4 | if ((register, 0x108, 1)) goto (ram, 0x49b018, 1) |  | (ram, 0x49b018, 1), (register, 0x108, 1) | inferred |
| 239 | 0x49afcc | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (ram, 0x9f2178, 4) | exact |
| 240 | 0x49afcc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 241 | 0x49afd4 | (unique, 0x50c00, 4) = int_right((unique, 0x100002fb, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002fb, 4), (const, 0x2, 4) | inferred |
| 242 | 0x49afd4 | (unique, 0x100002fb, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002fb, 4) | (unique, 0x79a00, 4) | inferred |
| 243 | 0x49afd8 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000063, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000063, 2), (const, 0xcccd, 2) | inferred |
| 244 | 0x49afdc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 245 | 0x49afdc | (unique, 0x100001b7, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x49afe0 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (ram, 0x9f2178, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (ram, 0x9f2178, 4) | exact |
| 247 | 0x49afe0 | (register, 0x4050, 4) = subpiece((ram, 0xa729b8, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (ram, 0xa729b8, 8), (const, 0x0, 4) | inferred |
| 248 | 0x49afe4 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x2, 4) | inferred |
| 249 | 0x49afe8 | (unique, 0x74a00, 2) = int_mult((unique, 0x1000005f, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000005f, 2), (const, 0xcccd, 2) | inferred |
| 250 | 0x49afec | *((unique, 0x10000287, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000287, 8), (unique, 0x4a500, 2) | exact |
| 251 | 0x49afec | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x145, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x145, 4) | inferred |
| 252 | 0x49afec | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x145, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x145, 4) | inferred |
| 253 | 0x49afec | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x145, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x145, 4) | inferred |
| 254 | 0x49afec | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x145, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x145, 4) | inferred |
| 255 | 0x49afec | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x145, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x145, 4) | inferred |
| 256 | 0x49afec | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x145, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x145, 4) | inferred |
| 257 | 0x49afec | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x145, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x145, 4) | inferred |
| 258 | 0x49afec | (unique, 0x10000287, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x49aff0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 260 | 0x49aff0 | (unique, 0x1000005f, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000005f, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x49aff0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x148, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x148, 4) | inferred |
| 262 | 0x49aff0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x148, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x148, 4) | inferred |
| 263 | 0x49aff0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x148, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x148, 4) | inferred |
| 264 | 0x49aff0 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x148, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x148, 4) | inferred |
| 265 | 0x49aff0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x148, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x148, 4) | inferred |
| 266 | 0x49aff0 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x148, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x148, 4) | inferred |
| 267 | 0x49aff0 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x148, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x148, 4) | inferred |
| 268 | 0x49aff0 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 269 | 0x49aff0 | (unique, 0x1000024f, 8) = ptradd((unique, 0x100000af, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100000af, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 270 | 0x49aff0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024f, 8), (const, 0x2, 8) | inferred |
| 271 | 0x49aff4 | *((unique, 0x100001c7, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x74a00, 2) | exact |
| 272 | 0x49aff4 | (unique, 0x10000063, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000063, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x49aff4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x14b, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x14b, 4) | inferred |
| 274 | 0x49aff4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x14b, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x14b, 4) | inferred |
| 275 | 0x49aff4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x14b, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x14b, 4) | inferred |
| 276 | 0x49aff4 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x14b, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x14b, 4) | inferred |
| 277 | 0x49aff4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x14b, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x14b, 4) | inferred |
| 278 | 0x49aff4 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x14b, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x14b, 4) | inferred |
| 279 | 0x49aff4 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x14b, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x14b, 4) | inferred |
| 280 | 0x49aff4 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 281 | 0x49aff8 | (unique, 0x10000077, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000077, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 282 | 0x49affc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 283 | 0x49affc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 284 | 0x49affc | (unique, 0x1000028f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x49b004 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 286 | 0x49b004 | (register, 0x4040, 8) = (unique, 0x10000077, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000077, 8), (unique, 0x51700, 8) | exact |
| 287 | 0x49b008 | (unique, 0x100002ff, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 288 | 0x49b008 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 289 | 0x49b008 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x155, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x155, 4) | inferred |
| 290 | 0x49b008 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x155, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x155, 4) | inferred |
| 291 | 0x49b008 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x155, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x155, 4) | inferred |
| 292 | 0x49b008 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x155, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x155, 4) | inferred |
| 293 | 0x49b008 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x155, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x155, 4) | inferred |
| 294 | 0x49b008 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x155, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x155, 4) | inferred |
| 295 | 0x49b008 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x155, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x155, 4) | inferred |
| 296 | 0x49b008 | (unique, 0xbe00, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ff, 8) | inferred |
| 297 | 0x49b00c | branch((ram, 0x49b018, 1)) |  | (ram, 0x49b018, 1) | inferred |
| 298 | 0x49b010 | (unique, 0x30900, 4) = int_right((unique, 0x24900, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x24900, 4), (const, 0x3, 4) | inferred |
| 299 | 0x49b010 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 300 | 0x49b010 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 301 | 0x49b010 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b018, 1) |  | (ram, 0x49b018, 1), (unique, 0x30c00, 1) | inferred |
| 302 | 0x49b014 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 303 | 0x49b014 | (register, 0x4000, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4000, 4) | (unique, 0x4a900, 2) | inferred |
| 304 | 0x49b014 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1be, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1be, 4) | inferred |
| 305 | 0x49b014 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1be, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1be, 4) | inferred |
| 306 | 0x49b014 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1be, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1be, 4) | inferred |
| 307 | 0x49b014 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x1be, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x1be, 4) | inferred |
| 308 | 0x49b014 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1be, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1be, 4) | inferred |
| 309 | 0x49b014 | (ram, 0xa72a80, 2) = indirect((ram, 0xa72a80, 2), (const, 0x1be, 4)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (const, 0x1be, 4) | inferred |
| 310 | 0x49b014 | (ram, 0xa72a82, 2) = indirect((ram, 0xa72a82, 2), (const, 0x1be, 4)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (const, 0x1be, 4) | inferred |
| 311 | 0x49b018 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 312 | 0x49b018 | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0... | inferred |
| 313 | 0x49b018 | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0... | inferred |
| 314 | 0x49b018 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 315 | 0x49b018 | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0... | inferred |
| 316 | 0x49b018 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 317 | 0x49b018 | (ram, 0xa72a80, 2) = phi((ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0xa72a80, 2), (ram, 0... | inferred |
| 318 | 0x49b018 | (ram, 0xa72a82, 2) = phi((ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0xa72a82, 2), (ram, 0... | inferred |
| 319 | 0x49b01c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 320 | 0x49b020 | if ((register, 0x108, 1)) goto (ram, 0x49af70, 1) |  | (ram, 0x49af70, 1), (register, 0x108, 1) | inferred |
| 321 | 0x49b024 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 322 | 0x49b028 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa, 8) | inferred |
| 323 | 0x49b02c | if ((register, 0x108, 1)) goto (ram, 0x49af58, 1) |  | (ram, 0x49af58, 1), (register, 0x108, 1) | inferred |
| 324 | 0x49b060 | (ram, 0xa72a10, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a10, 4) | (const, 0xffffffff, 4) | inferred |
| 325 | 0x49b064 | (ram, 0xa72a80, 2) = copy((const, 0x0, 2)) | (ram, 0xa72a80, 2) | (const, 0x0, 2) | inferred |
| 326 | 0x49b068 | (ram, 0xa72a82, 2) = copy((const, 0x0, 2)) | (ram, 0xa72a82, 2) | (const, 0x0, 2) | inferred |
| 327 | 0x49b070 | return  |  | (const, 0x0, 8) | inferred |
| 328 | 0x49b070 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 329 | 0x49b070 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |
| 330 | 0x49b070 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 331 | 0x49b070 | (ram, 0xa72a10, 4) = copy((ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4) | inferred |
| 332 | 0x49b070 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 333 | 0x49b070 | (ram, 0xa72a80, 2) = copy((ram, 0xa72a80, 2)) | (ram, 0xa72a80, 2) | (ram, 0xa72a80, 2) | inferred |
| 334 | 0x49b070 | (ram, 0xa72a82, 2) = copy((ram, 0xa72a82, 2)) | (ram, 0xa72a82, 2) | (ram, 0xa72a82, 2) | inferred |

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
    BB0["Block 0\n0x49ae2c\n0x49ae74"]
    BB1["Block 1\n0x49ae78\n0x49ae7c"]
    BB2["Block 2\n0x49ae80\n0x49ae90"]
    BB3["Block 3\n0x49ae94\n0x49aea0"]
    BB4["Block 4\n0x49af08\n0x49af08"]
    BB5["Block 5\n0x49af0c\n0x49af0c"]
    BB6["Block 6\n0x49aea4\n0x49aeac"]
    BB7["Block 7\n0x49aeb0\n0x49af04"]
    BB8["Block 8\n0x49af10\n0x49af10"]
    BB9["Block 9\n0x49af14\n0x49af1c"]
    BB10["Block 10\n0x49af20\n0x49af54"]
    BB11["Block 11\n0x49af58\n0x49af6c"]
    BB12["Block 12\n0x49af70\n0x49af84"]
    BB13["Block 13\n0x49af88\n0x49af98"]
    BB14["Block 14\n0x49af9c\n0x49afa8"]
    BB15["Block 15\n0x49b010\n0x49b010"]
    BB16["Block 16\n0x49b014\n0x49b014"]
    BB17["Block 17\n0x49afac\n0x49afb4"]
    BB18["Block 18\n0x49afb8\n0x49b00c"]
    BB19["Block 19\n0x49b018\n0x49b020"]
    BB20["Block 20\n0x49b024\n0x49b02c"]
    BB21["Block 21\n0x49b030\n0x49b070"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB12
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ae2c | 0x49ae74 | 0 | 1 |
| 1 | 0x49ae78 | 0x49ae7c | 2 | 2 |
| 2 | 0x49ae80 | 0x49ae90 | 1 | 2 |
| 3 | 0x49ae94 | 0x49aea0 | 1 | 2 |
| 4 | 0x49af08 | 0x49af08 | 1 | 2 |
| 5 | 0x49af0c | 0x49af0c | 1 | 1 |
| 6 | 0x49aea4 | 0x49aeac | 1 | 2 |
| 7 | 0x49aeb0 | 0x49af04 | 1 | 1 |
| 8 | 0x49af10 | 0x49af10 | 5 | 1 |
| 9 | 0x49af14 | 0x49af1c | 2 | 2 |
| 10 | 0x49af20 | 0x49af54 | 1 | 1 |
| 11 | 0x49af58 | 0x49af6c | 2 | 1 |
| 12 | 0x49af70 | 0x49af84 | 2 | 2 |
| 13 | 0x49af88 | 0x49af98 | 1 | 2 |
| 14 | 0x49af9c | 0x49afa8 | 1 | 2 |
| 15 | 0x49b010 | 0x49b010 | 1 | 2 |
| 16 | 0x49b014 | 0x49b014 | 1 | 1 |
| 17 | 0x49afac | 0x49afb4 | 1 | 2 |
| 18 | 0x49afb8 | 0x49b00c | 1 | 1 |
| 19 | 0x49b018 | 0x49b020 | 6 | 2 |
| 20 | 0x49b024 | 0x49b02c | 1 | 2 |
| 21 | 0x49b030 | 0x49b070 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x49ae2c\n0x49ae77"]
    BB1["Block 1\n0x49ae78\n0x49ae7f"]
    BB2["Block 2\n0x49ae80\n0x49ae93"]
    BB3["Block 3\n0x49ae94\n0x49aea3"]
    BB4["Block 4\n0x49aea4\n0x49aeaf"]
    BB5["Block 5\n0x49aeb0\n0x49af07"]
    BB6["Block 6\n0x49af08\n0x49af0b"]
    BB7["Block 7\n0x49af0c\n0x49af0f"]
    BB8["Block 8\n0x49af10\n0x49af13"]
    BB9["Block 9\n0x49af14\n0x49af1f"]
    BB10["Block 10\n0x49af20\n0x49af57"]
    BB11["Block 11\n0x49af58\n0x49af6f"]
    BB12["Block 12\n0x49af70\n0x49af87"]
    BB13["Block 13\n0x49af88\n0x49af9b"]
    BB14["Block 14\n0x49af9c\n0x49afab"]
    BB15["Block 15\n0x49afac\n0x49afb7"]
    BB16["Block 16\n0x49afb8\n0x49b00f"]
    BB17["Block 17\n0x49b010\n0x49b013"]
    BB18["Block 18\n0x49b014\n0x49b017"]
    BB19["Block 19\n0x49b018\n0x49b023"]
    BB20["Block 20\n0x49b024\n0x49b02f"]
    BB21["Block 21\n0x49b030\n0x49b073"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49ae2c | 0x49ae77 | 19 |
| 1 | 0x49ae78 | 0x49ae7f | 2 |
| 2 | 0x49ae80 | 0x49ae93 | 5 |
| 3 | 0x49ae94 | 0x49aea3 | 4 |
| 4 | 0x49aea4 | 0x49aeaf | 3 |
| 5 | 0x49aeb0 | 0x49af07 | 22 |
| 6 | 0x49af08 | 0x49af0b | 1 |
| 7 | 0x49af0c | 0x49af0f | 1 |
| 8 | 0x49af10 | 0x49af13 | 1 |
| 9 | 0x49af14 | 0x49af1f | 3 |
| 10 | 0x49af20 | 0x49af57 | 14 |
| 11 | 0x49af58 | 0x49af6f | 6 |
| 12 | 0x49af70 | 0x49af87 | 6 |
| 13 | 0x49af88 | 0x49af9b | 5 |
| 14 | 0x49af9c | 0x49afab | 4 |
| 15 | 0x49afac | 0x49afb7 | 3 |
| 16 | 0x49afb8 | 0x49b00f | 22 |
| 17 | 0x49b010 | 0x49b013 | 1 |
| 18 | 0x49b014 | 0x49b017 | 1 |
| 19 | 0x49b018 | 0x49b023 | 3 |
| 20 | 0x49b024 | 0x49b02f | 3 |
| 21 | 0x49b030 | 0x49b073 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 12 | 19 |
| 19 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000267, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000287, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCurrentZonesModels["RemoveCurrentZonesModels"]
    RemoveCurrentZonesModels_caller["RemoveCurrentZonesModels"]
    RemoveCurrentZonesModels_caller --> RemoveCurrentZonesModels
    RemoveModel_callee["RemoveModel"]
    RemoveCurrentZonesModels -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    RemoveCurrentZonesModels -->|"call"| RequestModel_callee
    RemoveModel_callee["RemoveModel"]
    RemoveCurrentZonesModels -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCurrentZonesModels` | `CStreaming` | `0x31b520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49af0c` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x49af34` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49b014` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb40` | — | — | DATA | No | Yes |
| `0x31b52c` | CStreaming::RemoveCurrentZonesModels | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c88` | — | — | INDIRECTION | No | Yes |
| `0x8b0a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::RemoveCurrentZonesModels | CStreaming | WRITE | Yes | Yes |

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

