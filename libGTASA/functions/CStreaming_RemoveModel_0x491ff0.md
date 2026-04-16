# Function: `RemoveModel`

> **Qualified Name:** `CStreaming::RemoveModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491ff0` |
| **Signature** | `void RemoveModel(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 289 |
| **Body Range** | `0x491ff0` .. `0x492473` |

## Function Metadata

**Comment:**

streaming.cpp:1451
DWARF DIE: 483847
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491ff0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveCarModel @ 0x494f58 | CStreaming
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * CALLEE: RemoveCol @ 0x3213c0 | CColStore
 * CALLEE: RemoveIpl @ 0x32dd80 | CIplStore
 * CALLEE: UnLoadPathFindData @ 0x331050 | CPathFind
 * CALLEE: RemoveAnimBlock @ 0x31bc80 | CAnimManager
 * CALLEE: RemoveStreamedScriptFromMemory @ 0x32aca0 | CStreamedScripts
 * CALLEE: RpClumpGtaCancelStream @ 0x324f80 | (global)
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: long | long
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint8 * | uint8
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* streaming.cpp:1451
   DWARF DIE: 483847
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveModel(int32 index)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  CStreamingInfo *pCVar4;
  long lVar5;
  uint8 uVar6;
  CBaseModelInfo *pCVar7;
  uint8 *puVar8;
  
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
  puVar8 = &ms_aInfoForModel[index].m_status;
  uVar6 = *puVar8;
  if (uVar6 == '\0') {
    return;
  }
  if (uVar6 == '\x01') {
    if (index < 20000) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar7 = CModelInfo::ms_modelInfoPtrs[index];
      (*pCVar7->_vptr_CBaseModelInfo[9])(pCVar7);
      uVar3 = (*pCVar7->_vptr_CBaseModelInfo[5])(pCVar7);
      if ((uVar3 & 0xff) == 7) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 i@[???] */
        if (ms_pedsLoaded[0] == index) {
          ms_pedsLoaded[0] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[1] == index) {
          ms_pedsLoaded[1] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[2] == index) {
          ms_pedsLoaded[2] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[3] == index) {
          ms_pedsLoaded[3] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[4] == index) {
          ms_pedsLoaded[4] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[5] == index) {
          ms_pedsLoaded[5] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[6] == index) {
          ms_pedsLoaded[6] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
        if (ms_pedsLoaded[7] == index) {
          ms_pedsLoaded[7] = -1;
          ms_numPedsLoaded = ms_numPedsLoaded + -1;
        }
      }
      uVar3 = (*pCVar7->_vptr_CBaseModelInfo[5])(pCVar7);
      if ((uVar3 & 0xff) == 6) {
        RemoveCarModel(index);
      }
    }
    else if (index < 25000) {
      CTxdStore::RemoveTxd(index + -20000);
    }
    else if (index < 0x62a7) {
      CColStore::RemoveCol(index + -25000);
    }
    else if (index < 0x63a7) {
      CIplStore::RemoveIpl(index + -0x62a7);
    }
    else if (index < 0x63e7) {
      CPathFind::UnLoadPathFindData(&ThePaths,index + -0x63a7);
    }
    else if (index < 0x649b) {
      CAnimManager::RemoveAnimBlock(index + -0x63e7);
    }
    else if (0x6675 < index) {
      CStreamedScripts::RemoveStreamedScriptFromMemory
                (&CTheScripts::StreamedScripts,index + -0x6676);
    }
                    /* Begin: inline uint32 GetCdSize(CStreamingInfo * this) */
    uVar6 = *puVar8;
    ms_memoryUsed = ms_memoryUsed + ms_aInfoForModel[index].m_cdSize * -0x800;
  }
                    /* Begin: inline bool InList(CStreamingInfo * this) */
  pCVar4 = ms_aInfoForModel + index;
  sVar2 = pCVar4->m_nextIndex;
  if ((long)sVar2 == -1) {
    if (uVar6 == '\x03') {
      lVar5 = 0;
      do {
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
        if (*(int *)((long)ms_channel[0].currentLoading + lVar5) == index) {
          *(undefined4 *)((long)ms_channel[0].currentLoading + lVar5) = 0xffffffff;
        }
        if (*(int *)((long)ms_channel[1].currentLoading + lVar5) == index) {
          *(undefined4 *)((long)ms_channel[1].currentLoading + lVar5) = 0xffffffff;
        }
        lVar5 = lVar5 + 4;
      } while (lVar5 != 0x40);
      goto LAB_0049245c;
    }
  }
  else {
    if (uVar6 == '\x02') {
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
      ms_numModelsRequested = ms_numModelsRequested + -1;
      bVar1 = ms_aInfoForModel[index].m_flags;
      if ((bVar1 >> 4 & 1) != 0) {
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        ms_aInfoForModel[index].m_flags = bVar1 & 0xef;
        ms_numPriorityRequests = ms_numPriorityRequests + -1;
      }
    }
                    /* Begin: inline void RemoveFromList(CStreamingInfo * this) */
    CStreamingInfo::ms_pArrayBase[sVar2].m_prevIndex = ms_aInfoForModel[index].m_prevIndex;
    CStreamingInfo::ms_pArrayBase[ms_aInfoForModel[index].m_prevIndex].m_nextIndex =
         pCVar4->m_nextIndex;
    pCVar4->m_nextIndex = -1;
    ms_aInfoForModel[index].m_prevIndex = -1;
    uVar6 = *puVar8;
  }
  if (uVar6 == '\x04') {
    if (index < 20000) {
      RpClumpGtaCancelStream();
    }
    else if (index < 25000) {
      CTxdStore::RemoveTxd(index + -20000);
    }
    else if (index < 0x62a7) {
      CColStore::RemoveCol(index + -25000);
    }
    else if (index < 0x63a7) {
      CIplStore::RemoveIpl(index + -0x62a7);
    }
    else if (index - 0x63e7U < 0xb4) {
      CAnimManager::RemoveAnimBlock(index - 0x63e7U);
    }
    else if (0x6675 < index) {
      CStreamedScripts::RemoveStreamedScriptFromMemory
                (&CTheScripts::StreamedScripts,index + -0x6676);
    }
  }
LAB_0049245c:
  *puVar8 = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x492014` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x492018` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 2 | `0x492018` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x492018` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001a7, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x492018` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000029f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49201c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x49201c` | **CBRANCH** | `` | `(ram, 0x492460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x492020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 8 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x492024` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x492028` | **CBRANCH** | `` | `(ram, 0x4922b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x492034` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 17 | `0x492034` | **CBRANCH** | `` | `(ram, 0x4921e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x492040` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x492040` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x492040` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ff, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x492044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 22 | `0x492044` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49204c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x49204c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x492050` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x492050` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x492050` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x492050` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x492050` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x492050` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x492050` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x492050` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x492050` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x492050` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x492050` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x492050` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x492050` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x492050` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x492054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 40 | `0x492054` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49205c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x49205c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x492060` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x492060` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x492060` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x492060` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x492060` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x492060` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x492060` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x492060` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x492060` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x492060` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x492060` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x492060` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x492060` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x492060` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x492064` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 58 | `0x492068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 59 | `0x49206c` | **CBRANCH** | `` | `(ram, 0x4921b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x49207c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a14, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 61 | `0x492080` | **CBRANCH** | `` | `(ram, 0x4920a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x492090` | **COPY** | `(ram, 0xa72a14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x492098` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 64 | `0x4920a0` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4920a0` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4920a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a18, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 67 | `0x4920a8` | **CBRANCH** | `` | `(ram, 0x4920c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4920b8` | **COPY** | `(ram, 0xa72a18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 69 | `0x4920c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 70 | `0x4920c8` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4920c8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4920cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a1c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 73 | `0x4920d0` | **CBRANCH** | `` | `(ram, 0x4920f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4920e0` | **COPY** | `(ram, 0xa72a1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x4920e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x4920f0` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4920f0` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4920f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a20, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 79 | `0x4920f8` | **CBRANCH** | `` | `(ram, 0x492118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x492108` | **COPY** | `(ram, 0xa72a20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x492110` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x492118` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x492118` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x49211c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a24, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 85 | `0x492120` | **CBRANCH** | `` | `(ram, 0x492140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x492130` | **COPY** | `(ram, 0xa72a24, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 87 | `0x492138` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 88 | `0x492140` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x492140` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x492144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a28, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 91 | `0x492148` | **CBRANCH** | `` | `(ram, 0x492168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x492158` | **COPY** | `(ram, 0xa72a28, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 93 | `0x492160` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x492168` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x492168` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x49216c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a2c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 97 | `0x492170` | **CBRANCH** | `` | `(ram, 0x492190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x492180` | **COPY** | `(ram, 0xa72a2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 99 | `0x492188` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x492190` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x492190` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x492194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a30, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 103 | `0x492198` | **CBRANCH** | `` | `(ram, 0x4921b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4921a8` | **COPY** | `(ram, 0xa72a30, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 105 | `0x4921b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a7c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 106 | `0x4921b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 107 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4921b8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4921b8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4921c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x4921c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4921c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 120 | `0x4921c4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4921c4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4921c4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4921c4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4921c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 134 | `0x4921cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 135 | `0x4921d0` | **CBRANCH** | `` | `(ram, 0x492294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4921d8` | **CALL** | `` | `(ram, 0x494f58, 8), (register, 0x4000, 4)` | Direct function call |
| 137 | `0x4921d8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4921d8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4921d8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4921d8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4921dc` | **BRANCH** | `` | `(ram, 0x492294, 1)` | Unconditional jump to target address |
| 151 | `0x4921e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 152 | `0x4921e8` | **CBRANCH** | `` | `(ram, 0x4921fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4921f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| 154 | `0x4921f4` | **CALL** | `` | `(ram, 0x330c10, 8), (unique, 0x23d00, 4)` | Direct function call |
| 155 | `0x4921f4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4921f4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4921f4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4921f4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4921f8` | **BRANCH** | `` | `(ram, 0x492294, 1)` | Unconditional jump to target address |
| 169 | `0x492204` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x62a7, 4)` | Signed integer less-than (<) |
| 170 | `0x492204` | **CBRANCH** | `` | `(ram, 0x492218, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 171 | `0x49220c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff9e58, 4)` | Integer addition |
| 172 | `0x492210` | **CALL** | `` | `(ram, 0x3213c0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 173 | `0x492210` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x492210` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x492210` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x492210` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x492210` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x492210` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x492210` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x492210` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x492210` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x492210` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x492210` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x492210` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x492210` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x492214` | **BRANCH** | `` | `(ram, 0x492294, 1)` | Unconditional jump to target address |
| 187 | `0x492220` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x63a7, 4)` | Signed integer less-than (<) |
| 188 | `0x492220` | **CBRANCH** | `` | `(ram, 0x492234, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 189 | `0x492228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff9d59, 4)` | Integer addition |
| 190 | `0x49222c` | **CALL** | `` | `(ram, 0x32dd80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 191 | `0x49222c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x49222c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x49222c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x49222c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x492230` | **BRANCH** | `` | `(ram, 0x492294, 1)` | Unconditional jump to target address |
| 205 | `0x49223c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Signed integer less-than (<) |
| 206 | `0x49223c` | **CBRANCH** | `` | `(ram, 0x492258, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 207 | `0x49224c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff9c59, 4)` | Integer addition |
| 208 | `0x492250` | **CALL** | `` | `(ram, 0x331050, 8), (unique, 0x100001e7, 8), (unique, 0x23d00, 4)` | Direct function call |
| 209 | `0x492250` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x492250` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x492250` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x492250` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x492250` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x492250` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x492250` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x492250` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x492250` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x492250` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x492250` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x492250` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x492250` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x492250` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x492254` | **BRANCH** | `` | `(ram, 0x492294, 1)` | Unconditional jump to target address |
| 224 | `0x492260` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x649b, 4)` | Signed integer less-than (<) |
| 225 | `0x492260` | **CBRANCH** | `` | `(ram, 0x492274, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 226 | `0x492268` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff9c19, 4)` | Integer addition |
| 227 | `0x49226c` | **CALL** | `` | `(ram, 0x31bc80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 228 | `0x49226c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x49226c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x49226c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x49226c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x492270` | **BRANCH** | `` | `(ram, 0x492294, 1)` | Unconditional jump to target address |
| 242 | `0x49227c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6675, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 243 | `0x49227c` | **CBRANCH** | `` | `(ram, 0x492294, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x49228c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff998a, 4)` | Integer addition |
| 245 | `0x492290` | **CALL** | `` | `(ram, 0x32aca0, 8), (unique, 0x100001ef, 8), (unique, 0x23d00, 4)` | Direct function call |
| 246 | `0x492290` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x492290` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x492290` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x492290` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x492290` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x492290` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x492290` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x492290` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x492290` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x492290` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x492290` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x492290` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x492290` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x492290` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x492294` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x492294` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4922a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x4922a4` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4922a4` | **PTRADD** | `(unique, 0x100002af, 8)` | `(unique, 0x10000197, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4922a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002af, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4922ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 278 | `0x4922b0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(ram, 0xa729dc, 4), (unique, 0x100000f8, 4)` | Integer addition |
| 279 | `0x4922b0` | **INT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff800, 4)` | Integer multiplication |
| 280 | `0x4922b8` | **MULTIEQUAL** | `(unique, 0x100000fc, 1)` | `(unique, 0x49f00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4922b8` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4922bc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4922bc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000014f, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x4922c0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 297 | `0x4922c0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 298 | `0x4922c0` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4922c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 300 | `0x4922c8` | **CBRANCH** | `` | `(ram, 0x492368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x4922cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000fc, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 302 | `0x4922d0` | **CBRANCH** | `` | `(ram, 0x49231c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x4922e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa729d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 304 | `0x4922f4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 305 | `0x4922f4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4922f4` | **PTRADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000187, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4922f4` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100002bf, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4922f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 309 | `0x4922f8` | **CBRANCH** | `` | `(ram, 0x49231c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x4922f8` | **INT_RIGHT** | `(unique, 0x10000139, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x4922f8` | **INT_AND** | `(unique, 0x1000013a, 1)` | `(unique, 0x10000139, 1), (const, 0x1, 1)` | Bitwise AND |
| 312 | `0x492308` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0xef, 1)` | Bitwise AND |
| 313 | `0x49230c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 314 | `0x49230c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x49230c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(unique, 0x78c00, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x49230c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x49230c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x492314` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a88, 4), (const, 0xffffffff, 4)` | Integer addition |
| 328 | `0x49231c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (unique, 0x78c00, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x49231c` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x49232c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x49232c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x49232c` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000157, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x49232c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002cf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x49233c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 346 | `0x49233c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x49233c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x49233c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x49233c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x49233c` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x49233c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x492340` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 362 | `0x492340` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x492340` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x492340` | **PTRADD** | `(unique, 0x100002df, 8)` | `(unique, 0x10000167, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x492340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002df, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x492344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 367 | `0x492344` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x492354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 369 | `0x492354` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x492354` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x492354` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x492354` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x492354` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x492354` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x492354` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x492354` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x492354` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x492354` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x492354` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x492354` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x492354` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x492354` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9f2178, 8), (register, 0x4068, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x492354` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x492358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000357, 8), (const, 0xffff, 2)` | Store value to memory address |
| 385 | `0x492358` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x492358` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x492358` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x492358` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x492358` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x492358` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x492358` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x492358` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x492358` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x492358` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x492358` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x492358` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x492358` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x492358` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x49235c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 400 | `0x49235c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x49235c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x49235c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x49235c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x49235c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x49235c` | **PTRADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000177, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x49235c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ef, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x492360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 417 | `0x492364` | **BRANCH** | `` | `(ram, 0x4923b4, 1)` | Unconditional jump to target address |
| 418 | `0x492368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000fc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 419 | `0x49236c` | **CBRANCH** | `` | `(ram, 0x4923b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x492378` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 421 | `0x492380` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x492380` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x492380` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x492380` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x492380` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x492380` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x492380` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (register, 0x4040, 8)` | Integer addition |
| 439 | `0x492380` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 440 | `0x492380` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 441 | `0x492384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 442 | `0x492388` | **CBRANCH** | `` | `(ram, 0x492390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x49238c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 444 | `0x49238c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x49238c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x49238c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x49238c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x49238c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x49238c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x49238c` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (register, 0x4040, 8)` | Integer addition |
| 460 | `0x49238c` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 461 | `0x49238c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 462 | `0x492390` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x492390` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x492394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x492394` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x492394` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x100001c7, 8), (const, 0x1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x492394` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x492394` | **INT_ADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (register, 0x4040, 8)` | Integer addition |
| 480 | `0x492394` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 481 | `0x492394` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 482 | `0x492398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 483 | `0x49239c` | **CBRANCH** | `` | `(ram, 0x4923a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x4923a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 485 | `0x4923a0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4923a0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4923a0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4923a0` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4923a0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4923a0` | **PTRADD** | `(unique, 0x10000317, 8)` | `(unique, 0x100001d7, 8), (const, 0x1, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x4923a0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4923a0` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (register, 0x4040, 8)` | Integer addition |
| 502 | `0x4923a0` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 503 | `0x4923a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 504 | `0x4923a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 505 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4923a4` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4923a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 519 | `0x4923ac` | **CBRANCH** | `` | `(ram, 0x492380, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x4923b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 521 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4923b4` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4923b4` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (unique, 0x100000fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4923b8` | **CBRANCH** | `` | `(ram, 0x49245c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4923c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 537 | `0x4923c4` | **CBRANCH** | `` | `(ram, 0x4923d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4923c8` | **CALL** | `` | `(ram, 0x324f80, 8)` | Direct function call |
| 539 | `0x4923c8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4923c8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4923c8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4923c8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4923cc` | **BRANCH** | `` | `(ram, 0x49245c, 1)` | Unconditional jump to target address |
| 553 | `0x4923d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 554 | `0x4923d8` | **CBRANCH** | `` | `(ram, 0x4923ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 555 | `0x4923e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| 556 | `0x4923e4` | **CALL** | `` | `(ram, 0x330c10, 8), (unique, 0x23d00, 4)` | Direct function call |
| 557 | `0x4923e4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4923e4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4923e4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4923e4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4923e8` | **BRANCH** | `` | `(ram, 0x49245c, 1)` | Unconditional jump to target address |
| 571 | `0x4923f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x62a7, 4)` | Signed integer less-than (<) |
| 572 | `0x4923f4` | **CBRANCH** | `` | `(ram, 0x492408, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 573 | `0x4923fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff9e58, 4)` | Integer addition |
| 574 | `0x492400` | **CALL** | `` | `(ram, 0x3213c0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 575 | `0x492400` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x492400` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x492400` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x492400` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x492400` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x492400` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x492400` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x492400` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x492400` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x492400` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x492400` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x492400` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x492400` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x492404` | **BRANCH** | `` | `(ram, 0x49245c, 1)` | Unconditional jump to target address |
| 589 | `0x492410` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x63a7, 4)` | Signed integer less-than (<) |
| 590 | `0x492410` | **CBRANCH** | `` | `(ram, 0x492424, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 591 | `0x492418` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff9d59, 4)` | Integer addition |
| 592 | `0x49241c` | **CALL** | `` | `(ram, 0x32dd80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 593 | `0x49241c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x49241c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x49241c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x49241c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x492420` | **BRANCH** | `` | `(ram, 0x49245c, 1)` | Unconditional jump to target address |
| 607 | `0x492428` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 608 | `0x492430` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xb4, 4)` | Unsigned integer less-than (<) |
| 609 | `0x492430` | **CBRANCH** | `` | `(ram, 0x49243c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 610 | `0x492434` | **CALL** | `` | `(ram, 0x31bc80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 611 | `0x492434` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x492434` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x492434` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x492434` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x492434` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x492434` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x492434` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x492434` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x492434` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x492434` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x492434` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x492434` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x492434` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x492438` | **BRANCH** | `` | `(ram, 0x49245c, 1)` | Unconditional jump to target address |
| 625 | `0x492444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6675, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 626 | `0x492444` | **CBRANCH** | `` | `(ram, 0x49245c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 627 | `0x492454` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0xffff998a, 4)` | Integer addition |
| 628 | `0x492458` | **CALL** | `` | `(ram, 0x32aca0, 8), (unique, 0x100001f7, 8), (unique, 0x23d00, 4)` | Direct function call |
| 629 | `0x492458` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x492458` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x492458` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x492458` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x492458` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x492458` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x492458` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x492458` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x492458` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x492458` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x492458` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x492458` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x492458` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x492458` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x49245c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 644 | `0x49245c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x49245c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x49245c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x49245c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x49245c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x49245c` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x492460` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 671 | `0x492460` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 672 | `0x492460` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 673 | `0x492460` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 674 | `0x492460` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 675 | `0x492460` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 676 | `0x492460` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 677 | `0x492460` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 678 | `0x492460` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 679 | `0x492460` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 680 | `0x492460` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 681 | `0x492460` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 682 | `0x492460` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 683 | `0x492470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 684 | `0x492470` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 685 | `0x492470` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 686 | `0x492470` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 687 | `0x492470` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 688 | `0x492470` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 689 | `0x492470` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 690 | `0x492470` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 691 | `0x492470` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 692 | `0x492470` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 693 | `0x492470` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 694 | `0x492470` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 695 | `0x492470` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 696 | `0x492470` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 697 | `0x492470` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 698 | `0x492470` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 699 | `0x492470` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 700 | `0x492470` | **COPY** | `(ram, 0xa72a14, 4)` | `(ram, 0xa72a14, 4)` | Direct copy/assignment of a value |
| 701 | `0x492470` | **COPY** | `(ram, 0xa72a18, 4)` | `(ram, 0xa72a18, 4)` | Direct copy/assignment of a value |
| 702 | `0x492470` | **COPY** | `(ram, 0xa72a1c, 4)` | `(ram, 0xa72a1c, 4)` | Direct copy/assignment of a value |
| 703 | `0x492470` | **COPY** | `(ram, 0xa72a20, 4)` | `(ram, 0xa72a20, 4)` | Direct copy/assignment of a value |
| 704 | `0x492470` | **COPY** | `(ram, 0xa72a24, 4)` | `(ram, 0xa72a24, 4)` | Direct copy/assignment of a value |
| 705 | `0x492470` | **COPY** | `(ram, 0xa72a28, 4)` | `(ram, 0xa72a28, 4)` | Direct copy/assignment of a value |
| 706 | `0x492470` | **COPY** | `(ram, 0xa72a2c, 4)` | `(ram, 0xa72a2c, 4)` | Direct copy/assignment of a value |
| 707 | `0x492470` | **COPY** | `(ram, 0xa72a30, 4)` | `(ram, 0xa72a30, 4)` | Direct copy/assignment of a value |
| 708 | `0x492470` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 709 | `0x492470` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 710 | `0x492470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 376 | 377 | 1 |
| bVar1 | (unique, 0x49f00, 1) | ? | — | 415 | 2005 | 1590 |
| uVar6 | (unique, 0x49f00, 1) | ? | — | 38 | 1967 | 1929 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 479 | 2634 | 2155 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 365 | 1967 | 1602 |
| uVar6 | (unique, 0x100000fc, 1) | ? | — | 394 | 2634 | 2240 |
| uVar6 | (register, 0x4050, 1) | ? | — | 487 | 2634 | 2147 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 728 | 1536 | 808 |
| lVar5 | (register, 0x4040, 8) | ? | — | 728 | 2695 | 1967 |
| lVar5 | (register, 0x4040, 8) | ? | — | 677 | 1536 | 859 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 2662 | 2701 | 39 |
| uVar3 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 333 | 334 | 1 |
| index | (register, 0x4000, 4) | ? | — | 33 | 2739 | 2706 |
| puVar8 | (register, 0x40a8, 8) | ? | — | 38 | 2679 | 2641 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 76 | 2698 | 2622 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (unique, 0x100000fc, 1) | 0x4922b8 | INT_EQUAL@0x492368, INT_EQUAL@0x4922cc, MULTIEQUAL@0x4923b4 |
| uVar6 | (register, 0x4050, 1) | 0x4923b4 | INT_EQUAL@0x4923b4 |
| lVar5 | (register, 0x4040, 8) | 0x492380 | INT_ADD@0x492380, INT_ADD@0x49238c, INT_ADD@0x492394, INT_ADD@0x4923a0, INT_ADD@0x4923a4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 92

## Decompiler AST

Nodes: 1485 | Edges: 1484

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491ff0 | — |
| block_1 | BlockNode | B1 | 0x492460 | — |
| block_2 | BlockNode | B2 | 0x492020 | — |
| block_3 | BlockNode | B3 | 0x49202c | — |
| block_4 | BlockNode | B4 | 0x4921e0 | — |
| block_5 | BlockNode | B5 | 0x4921fc | — |
| block_6 | BlockNode | B6 | 0x492218 | — |
| block_7 | BlockNode | B7 | 0x492234 | — |
| block_8 | BlockNode | B8 | 0x492258 | — |
| block_9 | BlockNode | B9 | 0x492274 | — |
| block_10 | BlockNode | B10 | 0x492280 | — |
| block_11 | BlockNode | B11 | 0x492264 | — |
| block_12 | BlockNode | B12 | 0x492240 | — |
| block_13 | BlockNode | B13 | 0x492224 | — |
| block_14 | BlockNode | B14 | 0x492208 | — |
| block_15 | BlockNode | B15 | 0x4921ec | — |
| block_16 | BlockNode | B16 | 0x492038 | — |
| block_17 | BlockNode | B17 | 0x492070 | — |
| block_18 | BlockNode | B18 | 0x492084 | — |
| block_19 | BlockNode | B19 | 0x4920a0 | — |
| block_20 | BlockNode | B20 | 0x4920ac | — |
| block_21 | BlockNode | B21 | 0x4920c8 | — |
| block_22 | BlockNode | B22 | 0x4920d4 | — |
| block_23 | BlockNode | B23 | 0x4920f0 | — |
| block_24 | BlockNode | B24 | 0x4920fc | — |
| block_25 | BlockNode | B25 | 0x492118 | — |
| block_26 | BlockNode | B26 | 0x492124 | — |
| block_27 | BlockNode | B27 | 0x492140 | — |
| block_28 | BlockNode | B28 | 0x49214c | — |
| block_29 | BlockNode | B29 | 0x492168 | — |
| block_30 | BlockNode | B30 | 0x492174 | — |
| block_31 | BlockNode | B31 | 0x492190 | — |
| block_32 | BlockNode | B32 | 0x49219c | — |
| block_33 | BlockNode | B33 | 0x4921b8 | — |
| block_34 | BlockNode | B34 | 0x4921d4 | — |
| block_35 | BlockNode | B35 | 0x492294 | — |
| block_36 | BlockNode | B36 | 0x4922b8 | — |
| block_37 | BlockNode | B37 | 0x492368 | — |
| block_38 | BlockNode | B38 | 0x492370 | — |
| block_39 | BlockNode | B39 | 0x492380 | — |
| block_40 | BlockNode | B40 | 0x49238c | — |
| block_41 | BlockNode | B41 | 0x492390 | — |
| block_42 | BlockNode | B42 | 0x4923a0 | — |
| block_43 | BlockNode | B43 | 0x4923a4 | — |
| block_44 | BlockNode | B44 | 0x4922cc | — |
| block_45 | BlockNode | B45 | 0x4922d4 | — |
| block_46 | BlockNode | B46 | 0x4922fc | — |
| block_47 | BlockNode | B47 | 0x49231c | — |
| block_48 | BlockNode | B48 | 0x4923b4 | — |
| block_49 | BlockNode | B49 | 0x4923bc | — |
| block_50 | BlockNode | B50 | 0x4923d0 | — |
| block_51 | BlockNode | B51 | 0x4923ec | — |
| block_52 | BlockNode | B52 | 0x492408 | — |
| block_53 | BlockNode | B53 | 0x492424 | — |
| block_54 | BlockNode | B54 | 0x49243c | — |
| block_55 | BlockNode | B55 | 0x492448 | — |
| block_56 | BlockNode | B56 | 0x492434 | — |
| block_57 | BlockNode | B57 | 0x492414 | — |
| block_58 | BlockNode | B58 | 0x4923f8 | — |
| block_59 | BlockNode | B59 | 0x4923dc | — |
| block_60 | BlockNode | B60 | 0x4923c8 | — |
| block_61 | BlockNode | B61 | 0x49245c | — |
| stmt_0 | StmtNode | assignment | 0x492014 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x492018 | 1 |
| expr_3 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x492018 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a7, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x492018 | 3 |
| expr_7 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001a7, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x492018 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000029f, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49201c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x49201c | 6 |
| expr_13 | ExprNode | None (ram, 0x492460, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x492020 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x492024 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x492024 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x492024 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x492024 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x492024 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x492024 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x492024 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x492028 | 15 |
| expr_31 | ExprNode | None (ram, 0x4922b8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x492034 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x4e20, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x492034 | 17 |
| expr_35 | ExprNode | None (ram, 0x4921e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | load | 0x492040 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x492040 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ff, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x492040 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ff, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x492044 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x492044 | 22 |
| expr_45 | ExprNode | (unique, 0x1000032f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x49204c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49204c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x492050 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x492050 | 26 |
| expr_53 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x492050 | 27 |
| expr_55 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x492050 | 28 |
| expr_57 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x492050 | 29 |
| expr_59 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x492050 | 30 |
| expr_61 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x492050 | 31 |
| expr_63 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x492050 | 32 |
| expr_65 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x492050 | 33 |
| expr_67 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x492050 | 34 |
| expr_69 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x492050 | 35 |
| expr_71 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x492050 | 36 |
| expr_73 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x492050 | 37 |
| expr_75 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x492050 | 38 |
| expr_77 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | load | 0x492054 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x492054 | 40 |
| expr_81 | ExprNode | (unique, 0x10000337, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x49205c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49205c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x492060 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x492060 | 44 |
| expr_89 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x492060 | 45 |
| expr_91 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x492060 | 46 |
| expr_93 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x492060 | 47 |
| expr_95 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x492060 | 48 |
| expr_97 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x492060 | 49 |
| expr_99 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x492060 | 50 |
| expr_101 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x492060 | 51 |
| expr_103 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x492060 | 52 |
| expr_105 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x492060 | 53 |
| expr_107 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x492060 | 54 |
| expr_109 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x492060 | 55 |
| expr_111 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x492060 | 56 |
| expr_113 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x492064 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x492068 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x49206c | 59 |
| expr_119 | ExprNode | None (ram, 0x4921b8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x49207c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xa72a14, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x492080 | 61 |
| expr_123 | ExprNode | None (ram, 0x4920a0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x492090 | 62 |
| expr_125 | ExprNode | (ram, 0xa72a14, 4) (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x492098 | 63 |
| expr_127 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4920a0 | 64 |
| expr_129 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4920a0 | 65 |
| expr_131 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4920a4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (ram, 0xa72a18, 4), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4920a8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4920c8, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4920b8 | 68 |
| expr_137 | ExprNode | (ram, 0xa72a18, 4) (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4920c0 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4920c8 | 70 |
| expr_141 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4920c8 | 71 |
| expr_143 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4920cc | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (ram, 0xa72a1c, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4920d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4920f0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4920e0 | 74 |
| expr_149 | ExprNode | (ram, 0xa72a1c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4920e8 | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4920f0 | 76 |
| expr_153 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4920f0 | 77 |
| expr_155 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4920f4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (ram, 0xa72a20, 4), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4920f8 | 79 |
| expr_159 | ExprNode | None (ram, 0x492118, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x492108 | 80 |
| expr_161 | ExprNode | (ram, 0xa72a20, 4) (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x492110 | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x492118 | 82 |
| expr_165 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x492118 | 83 |
| expr_167 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49211c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (ram, 0xa72a24, 4), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x492120 | 85 |
| expr_171 | ExprNode | None (ram, 0x492140, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x492130 | 86 |
| expr_173 | ExprNode | (ram, 0xa72a24, 4) (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x492138 | 87 |
| expr_175 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x492140 | 88 |
| expr_177 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x492140 | 89 |
| expr_179 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x492144 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (ram, 0xa72a28, 4), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x492148 | 91 |
| expr_183 | ExprNode | None (ram, 0x492168, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x492158 | 92 |
| expr_185 | ExprNode | (ram, 0xa72a28, 4) (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x492160 | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x492168 | 94 |
| expr_189 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x492168 | 95 |
| expr_191 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49216c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (ram, 0xa72a2c, 4), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x492170 | 97 |
| expr_195 | ExprNode | None (ram, 0x492190, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x492180 | 98 |
| expr_197 | ExprNode | (ram, 0xa72a2c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x492188 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x492190 | 100 |
| expr_201 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x492190 | 101 |
| expr_203 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x492194 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (ram, 0xa72a30, 4), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x492198 | 103 |
| expr_207 | ExprNode | None (ram, 0x4921b8, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4921a8 | 104 |
| expr_209 | ExprNode | (ram, 0xa72a30, 4) (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4921b0 | 105 |
| expr_211 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4921b8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4921b8 | 107 |
| expr_215 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4921b8 | 108 |
| expr_217 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4921b8 | 109 |
| expr_219 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4921b8 | 110 |
| expr_221 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4921b8 | 111 |
| expr_223 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4921b8 | 112 |
| expr_225 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4921b8 | 113 |
| expr_227 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4921b8 | 114 |
| expr_229 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4921b8 | 115 |
| expr_231 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4921b8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000033f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4921c0 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4921c0 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x4921c4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4921c4 | 120 |
| expr_241 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x14d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4921c4 | 121 |
| expr_243 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x14d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4921c4 | 122 |
| expr_245 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x14d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4921c4 | 123 |
| expr_247 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x14d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4921c4 | 124 |
| expr_249 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x14d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4921c4 | 125 |
| expr_251 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x14d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4921c4 | 126 |
| expr_253 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x14d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4921c4 | 127 |
| expr_255 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x14d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4921c4 | 128 |
| expr_257 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x14d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4921c4 | 129 |
| expr_259 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x14d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4921c4 | 130 |
| expr_261 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x14d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4921c4 | 131 |
| expr_263 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x14d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4921c4 | 132 |
| expr_265 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x14d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4921c8 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4921cc | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4921d0 | 135 |
| expr_271 | ExprNode | None (ram, 0x492294, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | call | 0x4921d8 | 136 |
| expr_273 | ExprNode | None (ram, 0x494f58, 8), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4921d8 | 137 |
| expr_275 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x15e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4921d8 | 138 |
| expr_277 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x15e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4921d8 | 139 |
| expr_279 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x15e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4921d8 | 140 |
| expr_281 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x15e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4921d8 | 141 |
| expr_283 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x15e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4921d8 | 142 |
| expr_285 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x15e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4921d8 | 143 |
| expr_287 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x15e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4921d8 | 144 |
| expr_289 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x15e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4921d8 | 145 |
| expr_291 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x15e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4921d8 | 146 |
| expr_293 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x15e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4921d8 | 147 |
| expr_295 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x15e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4921d8 | 148 |
| expr_297 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x15e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4921d8 | 149 |
| expr_299 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x15e, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4921dc | 150 |
| expr_301 | ExprNode | None (ram, 0x492294, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4921e8 | 151 |
| expr_303 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x61a8, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x4921e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x4921fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4921f0 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0xffffb1e0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x4921f4 | 154 |
| expr_309 | ExprNode | None (ram, 0x330c10, 8), (unique, 0x23d00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4921f4 | 155 |
| expr_311 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x300, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4921f4 | 156 |
| expr_313 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x300, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4921f4 | 157 |
| expr_315 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x300, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4921f4 | 158 |
| expr_317 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x300, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4921f4 | 159 |
| expr_319 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x300, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4921f4 | 160 |
| expr_321 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x300, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4921f4 | 161 |
| expr_323 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x300, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4921f4 | 162 |
| expr_325 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4921f4 | 163 |
| expr_327 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x300, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4921f4 | 164 |
| expr_329 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x300, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4921f4 | 165 |
| expr_331 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x300, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4921f4 | 166 |
| expr_333 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x300, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4921f4 | 167 |
| expr_335 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x300, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x4921f8 | 168 |
| expr_337 | ExprNode | None (ram, 0x492294, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x492204 | 169 |
| expr_339 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x62a7, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x492204 | 170 |
| expr_341 | ExprNode | None (ram, 0x492218, 1), (unique, 0x2800, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x49220c | 171 |
| expr_343 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0xffff9e58, 4) | — | — |
| stmt_344 | StmtNode | call | 0x492210 | 172 |
| expr_345 | ExprNode | None (ram, 0x3213c0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x492210 | 173 |
| expr_347 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x319, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x492210 | 174 |
| expr_349 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x319, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x492210 | 175 |
| expr_351 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x319, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x492210 | 176 |
| expr_353 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x319, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x492210 | 177 |
| expr_355 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x319, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x492210 | 178 |
| expr_357 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x319, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x492210 | 179 |
| expr_359 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x319, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x492210 | 180 |
| expr_361 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x319, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x492210 | 181 |
| expr_363 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x319, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x492210 | 182 |
| expr_365 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x319, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x492210 | 183 |
| expr_367 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x319, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x492210 | 184 |
| expr_369 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x319, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x492210 | 185 |
| expr_371 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x319, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x492214 | 186 |
| expr_373 | ExprNode | None (ram, 0x492294, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x492220 | 187 |
| expr_375 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x63a7, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x492220 | 188 |
| expr_377 | ExprNode | None (ram, 0x492234, 1), (unique, 0x2800, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x492228 | 189 |
| expr_379 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0xffff9d59, 4) | — | — |
| stmt_380 | StmtNode | call | 0x49222c | 190 |
| expr_381 | ExprNode | None (ram, 0x32dd80, 8), (unique, 0x23d00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x49222c | 191 |
| expr_383 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x332, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x49222c | 192 |
| expr_385 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x332, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x49222c | 193 |
| expr_387 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x332, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x49222c | 194 |
| expr_389 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x332, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x49222c | 195 |
| expr_391 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x332, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x49222c | 196 |
| expr_393 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x332, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x49222c | 197 |
| expr_395 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x332, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x49222c | 198 |
| expr_397 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x332, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x49222c | 199 |
| expr_399 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x332, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x49222c | 200 |
| expr_401 | ExprNode | (ram, 0xa72a2c, 4) (ram, 0xa72a2c, 4), (const, 0x332, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x49222c | 201 |
| expr_403 | ExprNode | (ram, 0xa72a30, 4) (ram, 0xa72a30, 4), (const, 0x332, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x49222c | 202 |
| expr_405 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x332, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x49222c | 203 |
| expr_407 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x332, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x492230 | 204 |
| expr_409 | ExprNode | None (ram, 0x492294, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x49223c | 205 |
| expr_411 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x49223c | 206 |
| expr_413 | ExprNode | None (ram, 0x492258, 1), (unique, 0x2800, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x49224c | 207 |
| expr_415 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0xffff9c59, 4) | — | — |
| stmt_416 | StmtNode | call | 0x492250 | 208 |
| expr_417 | ExprNode | None (ram, 0x331050, 8), (unique, 0x100001e7, 8), (unique, 0x23d00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x492250 | 209 |
| expr_419 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x34e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x492250 | 210 |
| expr_421 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x34e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x492250 | 211 |
| expr_423 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x34e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x492250 | 212 |
| expr_425 | ExprNode | (ram, 0xa72a14, 4) (ram, 0xa72a14, 4), (const, 0x34e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x492250 | 213 |
| expr_427 | ExprNode | (ram, 0xa72a18, 4) (ram, 0xa72a18, 4), (const, 0x34e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x492250 | 214 |
| expr_429 | ExprNode | (ram, 0xa72a1c, 4) (ram, 0xa72a1c, 4), (const, 0x34e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x492250 | 215 |
| expr_431 | ExprNode | (ram, 0xa72a20, 4) (ram, 0xa72a20, 4), (const, 0x34e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x492250 | 216 |
| expr_433 | ExprNode | (ram, 0xa72a24, 4) (ram, 0xa72a24, 4), (const, 0x34e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x492250 | 217 |
| expr_435 | ExprNode | (ram, 0xa72a28, 4) (ram, 0xa72a28, 4), (const, 0x34e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x492250 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x492014 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x492018 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 2 | 0x492018 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x492018 | (unique, 0x1000029f, 8) = ptradd((unique, 0x100001a7, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100001a7, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x492018 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x1000029f, 8), (const, 0x10, 8) | inferred |
| 5 | 0x49201c | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 6 | 0x49201c | if ((unique, 0x31500, 1)) goto (ram, 0x492460, 1) |  | (ram, 0x492460, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x492020 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | inferred |
| 8 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x492024 | (register, 0x40b8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x492028 | if ((register, 0x108, 1)) goto (ram, 0x4922b8, 1) |  | (ram, 0x4922b8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x492034 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x4e20, 4) | inferred |
| 17 | 0x492034 | if ((unique, 0x2800, 1)) goto (ram, 0x4921e0, 1) |  | (ram, 0x4921e0, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x492040 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x492040 | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x492040 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ff, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ff, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x492044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 22 | 0x492044 | (unique, 0x1000032f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49204c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x49204c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 25 | 0x492050 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 26 | 0x492050 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x54, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x54, 4) | inferred |
| 27 | 0x492050 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x54, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x54, 4) | inferred |
| 28 | 0x492050 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x54, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x54, 4) | inferred |
| 29 | 0x492050 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x54, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x54, 4) | inferred |
| 30 | 0x492050 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x54, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x54, 4) | inferred |
| 31 | 0x492050 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x54, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x54, 4) | inferred |
| 32 | 0x492050 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x54, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x54, 4) | inferred |
| 33 | 0x492050 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x54, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x54, 4) | inferred |
| 34 | 0x492050 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x54, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x54, 4) | inferred |
| 35 | 0x492050 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x54, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x54, 4) | inferred |
| 36 | 0x492050 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x54, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x54, 4) | inferred |
| 37 | 0x492050 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x54, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x54, 4) | inferred |
| 38 | 0x492050 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x54, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x54, 4) | inferred |
| 39 | 0x492054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 40 | 0x492054 | (unique, 0x10000337, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x49205c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x49205c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 43 | 0x492060 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 44 | 0x492060 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x5c, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x5c, 4) | inferred |
| 45 | 0x492060 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x5c, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x5c, 4) | inferred |
| 46 | 0x492060 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x5c, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x5c, 4) | inferred |
| 47 | 0x492060 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x5c, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x5c, 4) | inferred |
| 48 | 0x492060 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x5c, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x492060 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x5c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x5c, 4) | inferred |
| 50 | 0x492060 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x5c, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x492060 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x5c, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x5c, 4) | inferred |
| 52 | 0x492060 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x5c, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x5c, 4) | inferred |
| 53 | 0x492060 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x5c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x5c, 4) | inferred |
| 54 | 0x492060 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x5c, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x5c, 4) | inferred |
| 55 | 0x492060 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x5c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x5c, 4) | inferred |
| 56 | 0x492060 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x5c, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x5c, 4) | inferred |
| 57 | 0x492064 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 58 | 0x492068 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 59 | 0x49206c | if ((register, 0x108, 1)) goto (ram, 0x4921b8, 1) |  | (ram, 0x4921b8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x49207c | (register, 0x108, 1) = int_equal((ram, 0xa72a14, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a14, 4), (register, 0x4000, 4) | inferred |
| 61 | 0x492080 | if ((register, 0x108, 1)) goto (ram, 0x4920a0, 1) |  | (ram, 0x4920a0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x492090 | (ram, 0xa72a14, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a14, 4) | (const, 0xffffffff, 4) | inferred |
| 63 | 0x492098 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 64 | 0x4920a0 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 65 | 0x4920a0 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 66 | 0x4920a4 | (register, 0x108, 1) = int_equal((ram, 0xa72a18, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a18, 4), (register, 0x4000, 4) | inferred |
| 67 | 0x4920a8 | if ((register, 0x108, 1)) goto (ram, 0x4920c8, 1) |  | (ram, 0x4920c8, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4920b8 | (ram, 0xa72a18, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a18, 4) | (const, 0xffffffff, 4) | inferred |
| 69 | 0x4920c0 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 70 | 0x4920c8 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 71 | 0x4920c8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 72 | 0x4920cc | (register, 0x108, 1) = int_equal((ram, 0xa72a1c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a1c, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x4920d0 | if ((register, 0x108, 1)) goto (ram, 0x4920f0, 1) |  | (ram, 0x4920f0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4920e0 | (ram, 0xa72a1c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a1c, 4) | (const, 0xffffffff, 4) | inferred |
| 75 | 0x4920e8 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 76 | 0x4920f0 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 77 | 0x4920f0 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 78 | 0x4920f4 | (register, 0x108, 1) = int_equal((ram, 0xa72a20, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a20, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x4920f8 | if ((register, 0x108, 1)) goto (ram, 0x492118, 1) |  | (ram, 0x492118, 1), (register, 0x108, 1) | inferred |
| 80 | 0x492108 | (ram, 0xa72a20, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a20, 4) | (const, 0xffffffff, 4) | inferred |
| 81 | 0x492110 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 82 | 0x492118 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 83 | 0x492118 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 84 | 0x49211c | (register, 0x108, 1) = int_equal((ram, 0xa72a24, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a24, 4), (register, 0x4000, 4) | inferred |
| 85 | 0x492120 | if ((register, 0x108, 1)) goto (ram, 0x492140, 1) |  | (ram, 0x492140, 1), (register, 0x108, 1) | inferred |
| 86 | 0x492130 | (ram, 0xa72a24, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a24, 4) | (const, 0xffffffff, 4) | inferred |
| 87 | 0x492138 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 88 | 0x492140 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 89 | 0x492140 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 90 | 0x492144 | (register, 0x108, 1) = int_equal((ram, 0xa72a28, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a28, 4), (register, 0x4000, 4) | inferred |
| 91 | 0x492148 | if ((register, 0x108, 1)) goto (ram, 0x492168, 1) |  | (ram, 0x492168, 1), (register, 0x108, 1) | inferred |
| 92 | 0x492158 | (ram, 0xa72a28, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a28, 4) | (const, 0xffffffff, 4) | inferred |
| 93 | 0x492160 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 94 | 0x492168 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 95 | 0x492168 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 96 | 0x49216c | (register, 0x108, 1) = int_equal((ram, 0xa72a2c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a2c, 4), (register, 0x4000, 4) | inferred |
| 97 | 0x492170 | if ((register, 0x108, 1)) goto (ram, 0x492190, 1) |  | (ram, 0x492190, 1), (register, 0x108, 1) | inferred |
| 98 | 0x492180 | (ram, 0xa72a2c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a2c, 4) | (const, 0xffffffff, 4) | inferred |
| 99 | 0x492188 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 100 | 0x492190 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 101 | 0x492190 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 102 | 0x492194 | (register, 0x108, 1) = int_equal((ram, 0xa72a30, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa72a30, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x492198 | if ((register, 0x108, 1)) goto (ram, 0x4921b8, 1) |  | (ram, 0x4921b8, 1), (register, 0x108, 1) | inferred |
| 104 | 0x4921a8 | (ram, 0xa72a30, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72a30, 4) | (const, 0xffffffff, 4) | inferred |
| 105 | 0x4921b0 | (unique, 0x78c00, 4) = (ram, 0xa72a7c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a7c, 4), (const, 0xffffffff, 4) | exact |
| 106 | 0x4921b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 107 | 0x4921b8 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 108 | 0x4921b8 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 109 | 0x4921b8 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 110 | 0x4921b8 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 111 | 0x4921b8 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 112 | 0x4921b8 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 113 | 0x4921b8 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 114 | 0x4921b8 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 115 | 0x4921b8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (unique, 0x78c00, 4) | inferred |
| 116 | 0x4921b8 | (unique, 0x1000033f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4921c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x4921c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 119 | 0x4921c4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 120 | 0x4921c4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x14d, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x14d, 4) | inferred |
| 121 | 0x4921c4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x14d, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x14d, 4) | inferred |
| 122 | 0x4921c4 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x14d, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x14d, 4) | inferred |
| 123 | 0x4921c4 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x14d, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x14d, 4) | inferred |
| 124 | 0x4921c4 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x14d, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x14d, 4) | inferred |
| 125 | 0x4921c4 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x14d, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x14d, 4) | inferred |
| 126 | 0x4921c4 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x14d, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x14d, 4) | inferred |
| 127 | 0x4921c4 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x14d, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x14d, 4) | inferred |
| 128 | 0x4921c4 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x14d, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x14d, 4) | inferred |
| 129 | 0x4921c4 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x14d, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x14d, 4) | inferred |
| 130 | 0x4921c4 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x14d, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x14d, 4) | inferred |
| 131 | 0x4921c4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x14d, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x14d, 4) | inferred |
| 132 | 0x4921c4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x14d, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x14d, 4) | inferred |
| 133 | 0x4921c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 134 | 0x4921cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 135 | 0x4921d0 | if ((register, 0x108, 1)) goto (ram, 0x492294, 1) |  | (ram, 0x492294, 1), (register, 0x108, 1) | inferred |
| 136 | 0x4921d8 | (ram, 0x494f58, 8)((register, 0x4000, 4)) |  | (ram, 0x494f58, 8), (register, 0x4000, 4) | inferred |
| 137 | 0x4921d8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x15e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x15e, 4) | inferred |
| 138 | 0x4921d8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x15e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x15e, 4) | inferred |
| 139 | 0x4921d8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x15e, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x15e, 4) | inferred |
| 140 | 0x4921d8 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x15e, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x15e, 4) | inferred |
| 141 | 0x4921d8 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x15e, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x15e, 4) | inferred |
| 142 | 0x4921d8 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x15e, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x15e, 4) | inferred |
| 143 | 0x4921d8 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x15e, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x15e, 4) | inferred |
| 144 | 0x4921d8 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x15e, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x15e, 4) | inferred |
| 145 | 0x4921d8 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x15e, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x15e, 4) | inferred |
| 146 | 0x4921d8 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x15e, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x15e, 4) | inferred |
| 147 | 0x4921d8 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x15e, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x15e, 4) | inferred |
| 148 | 0x4921d8 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x15e, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x15e, 4) | inferred |
| 149 | 0x4921d8 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x15e, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x15e, 4) | inferred |
| 150 | 0x4921dc | branch((ram, 0x492294, 1)) |  | (ram, 0x492294, 1) | inferred |
| 151 | 0x4921e8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x61a8, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x61a8, 4) | inferred |
| 152 | 0x4921e8 | if ((unique, 0x2800, 1)) goto (ram, 0x4921fc, 1) |  | (ram, 0x4921fc, 1), (unique, 0x2800, 1) | inferred |
| 153 | 0x4921f0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xffffb1e0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xffffb1e0, 4) | exact |
| 154 | 0x4921f4 | (ram, 0x330c10, 8)((unique, 0x23d00, 4)) |  | (ram, 0x330c10, 8), (unique, 0x23d00, 4) | inferred |
| 155 | 0x4921f4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x300, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x300, 4) | inferred |
| 156 | 0x4921f4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x300, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x300, 4) | inferred |
| 157 | 0x4921f4 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x300, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x300, 4) | inferred |
| 158 | 0x4921f4 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x300, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x300, 4) | inferred |
| 159 | 0x4921f4 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x300, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x300, 4) | inferred |
| 160 | 0x4921f4 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x300, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x300, 4) | inferred |
| 161 | 0x4921f4 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x300, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x300, 4) | inferred |
| 162 | 0x4921f4 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x300, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x300, 4) | inferred |
| 163 | 0x4921f4 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x300, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x300, 4) | inferred |
| 164 | 0x4921f4 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x300, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x300, 4) | inferred |
| 165 | 0x4921f4 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x300, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x300, 4) | inferred |
| 166 | 0x4921f4 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x300, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x300, 4) | inferred |
| 167 | 0x4921f4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x300, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x300, 4) | inferred |
| 168 | 0x4921f8 | branch((ram, 0x492294, 1)) |  | (ram, 0x492294, 1) | inferred |
| 169 | 0x492204 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x62a7, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x62a7, 4) | inferred |
| 170 | 0x492204 | if ((unique, 0x2800, 1)) goto (ram, 0x492218, 1) |  | (ram, 0x492218, 1), (unique, 0x2800, 1) | inferred |
| 171 | 0x49220c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xffff9e58, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xffff9e58, 4) | exact |
| 172 | 0x492210 | (ram, 0x3213c0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x3213c0, 8), (unique, 0x23d00, 4) | inferred |
| 173 | 0x492210 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x319, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x319, 4) | inferred |
| 174 | 0x492210 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x319, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x319, 4) | inferred |
| 175 | 0x492210 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x319, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x319, 4) | inferred |
| 176 | 0x492210 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x319, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x319, 4) | inferred |
| 177 | 0x492210 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x319, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x319, 4) | inferred |
| 178 | 0x492210 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x319, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x319, 4) | inferred |
| 179 | 0x492210 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x319, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x319, 4) | inferred |
| 180 | 0x492210 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x319, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x319, 4) | inferred |
| 181 | 0x492210 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x319, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x319, 4) | inferred |
| 182 | 0x492210 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x319, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x319, 4) | inferred |
| 183 | 0x492210 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x319, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x319, 4) | inferred |
| 184 | 0x492210 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x319, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x319, 4) | inferred |
| 185 | 0x492210 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x319, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x319, 4) | inferred |
| 186 | 0x492214 | branch((ram, 0x492294, 1)) |  | (ram, 0x492294, 1) | inferred |
| 187 | 0x492220 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x63a7, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x63a7, 4) | inferred |
| 188 | 0x492220 | if ((unique, 0x2800, 1)) goto (ram, 0x492234, 1) |  | (ram, 0x492234, 1), (unique, 0x2800, 1) | inferred |
| 189 | 0x492228 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xffff9d59, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xffff9d59, 4) | exact |
| 190 | 0x49222c | (ram, 0x32dd80, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32dd80, 8), (unique, 0x23d00, 4) | inferred |
| 191 | 0x49222c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x332, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x332, 4) | inferred |
| 192 | 0x49222c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x332, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x332, 4) | inferred |
| 193 | 0x49222c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x332, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x332, 4) | inferred |
| 194 | 0x49222c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x332, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x332, 4) | inferred |
| 195 | 0x49222c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x332, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x332, 4) | inferred |
| 196 | 0x49222c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x332, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x332, 4) | inferred |
| 197 | 0x49222c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x332, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x332, 4) | inferred |
| 198 | 0x49222c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x332, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x332, 4) | inferred |
| 199 | 0x49222c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x332, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x332, 4) | inferred |
| 200 | 0x49222c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x332, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x332, 4) | inferred |
| 201 | 0x49222c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x332, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x332, 4) | inferred |
| 202 | 0x49222c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x332, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x332, 4) | inferred |
| 203 | 0x49222c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x332, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x332, 4) | inferred |
| 204 | 0x492230 | branch((ram, 0x492294, 1)) |  | (ram, 0x492294, 1) | inferred |
| 205 | 0x49223c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x63e7, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x63e7, 4) | inferred |
| 206 | 0x49223c | if ((unique, 0x2800, 1)) goto (ram, 0x492258, 1) |  | (ram, 0x492258, 1), (unique, 0x2800, 1) | inferred |
| 207 | 0x49224c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xffff9c59, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xffff9c59, 4) | exact |
| 208 | 0x492250 | (ram, 0x331050, 8)((unique, 0x100001e7, 8), (unique, 0x23d00, 4)) |  | (ram, 0x331050, 8), (unique, 0x100001e7, 8), (unique, 0x23d00, 4) | inferred |
| 209 | 0x492250 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x34e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x34e, 4) | inferred |
| 210 | 0x492250 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x34e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x34e, 4) | inferred |
| 211 | 0x492250 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x34e, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x34e, 4) | inferred |
| 212 | 0x492250 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x34e, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x34e, 4) | inferred |
| 213 | 0x492250 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x34e, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x34e, 4) | inferred |
| 214 | 0x492250 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x34e, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x34e, 4) | inferred |
| 215 | 0x492250 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x34e, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x34e, 4) | inferred |
| 216 | 0x492250 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x34e, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x34e, 4) | inferred |
| 217 | 0x492250 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x34e, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x34e, 4) | inferred |
| 218 | 0x492250 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x34e, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x34e, 4) | inferred |
| 219 | 0x492250 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x34e, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x34e, 4) | inferred |
| 220 | 0x492250 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x34e, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x34e, 4) | inferred |
| 221 | 0x492250 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x34e, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x34e, 4) | inferred |
| 222 | 0x492250 | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 223 | 0x492254 | branch((ram, 0x492294, 1)) |  | (ram, 0x492294, 1) | inferred |
| 224 | 0x492260 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x649b, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x649b, 4) | inferred |
| 225 | 0x492260 | if ((unique, 0x2800, 1)) goto (ram, 0x492274, 1) |  | (ram, 0x492274, 1), (unique, 0x2800, 1) | inferred |
| 226 | 0x492268 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xffff9c19, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xffff9c19, 4) | exact |
| 227 | 0x49226c | (ram, 0x31bc80, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31bc80, 8), (unique, 0x23d00, 4) | inferred |
| 228 | 0x49226c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x367, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x367, 4) | inferred |
| 229 | 0x49226c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x367, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x367, 4) | inferred |
| 230 | 0x49226c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x367, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x367, 4) | inferred |
| 231 | 0x49226c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x367, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x367, 4) | inferred |
| 232 | 0x49226c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x367, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x367, 4) | inferred |
| 233 | 0x49226c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x367, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x367, 4) | inferred |
| 234 | 0x49226c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x367, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x367, 4) | inferred |
| 235 | 0x49226c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x367, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x367, 4) | inferred |
| 236 | 0x49226c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x367, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x367, 4) | inferred |
| 237 | 0x49226c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x367, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x367, 4) | inferred |
| 238 | 0x49226c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x367, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x367, 4) | inferred |
| 239 | 0x49226c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x367, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x367, 4) | inferred |
| 240 | 0x49226c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x367, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x367, 4) | inferred |
| 241 | 0x492270 | branch((ram, 0x492294, 1)) |  | (ram, 0x492294, 1) | inferred |
| 242 | 0x49227c | (unique, 0x2400, 1) = int_sless((const, 0x6675, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x6675, 4), (register, 0x4000, 4) | inferred |
| 243 | 0x49227c | if ((unique, 0x2400, 1)) goto (ram, 0x492294, 1) |  | (ram, 0x492294, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x49228c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0xffff998a, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0xffff998a, 4) | exact |
| 245 | 0x492290 | (ram, 0x32aca0, 8)((unique, 0x100001ef, 8), (unique, 0x23d00, 4)) |  | (ram, 0x32aca0, 8), (unique, 0x100001ef, 8), (unique, 0x23d00, 4) | inferred |
| 246 | 0x492290 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x381, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x381, 4) | inferred |
| 247 | 0x492290 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x381, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x381, 4) | inferred |
| 248 | 0x492290 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x381, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x381, 4) | inferred |
| 249 | 0x492290 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x381, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x381, 4) | inferred |
| 250 | 0x492290 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x381, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x381, 4) | inferred |
| 251 | 0x492290 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x381, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x381, 4) | inferred |
| 252 | 0x492290 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x381, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x381, 4) | inferred |
| 253 | 0x492290 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x381, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x381, 4) | inferred |
| 254 | 0x492290 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x381, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x381, 4) | inferred |
| 255 | 0x492290 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x381, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x381, 4) | inferred |
| 256 | 0x492290 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x381, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x381, 4) | inferred |
| 257 | 0x492290 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x381, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x381, 4) | inferred |
| 258 | 0x492290 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x381, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x381, 4) | inferred |
| 259 | 0x492290 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 260 | 0x492294 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 261 | 0x492294 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 262 | 0x492294 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0... | inferred |
| 263 | 0x492294 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0... | inferred |
| 264 | 0x492294 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0... | inferred |
| 265 | 0x492294 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0... | inferred |
| 266 | 0x492294 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0... | inferred |
| 267 | 0x492294 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0... | inferred |
| 268 | 0x492294 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0... | inferred |
| 269 | 0x492294 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0... | inferred |
| 270 | 0x492294 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0... | inferred |
| 271 | 0x492294 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 272 | 0x492294 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0... | inferred |
| 273 | 0x4922a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x4922a4 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 275 | 0x4922a4 | (unique, 0x100002af, 8) = ptradd((unique, 0x10000197, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000197, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 276 | 0x4922a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002af, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002af, 8), (const, 0xc, 8) | inferred |
| 277 | 0x4922ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 278 | 0x4922b0 | (unique, 0x79a00, 4) = (ram, 0xa729dc, 4) + (unique, 0x100000f8, 4) | (unique, 0x79a00, 4) | (ram, 0xa729dc, 4), (unique, 0x100000f8, 4) | exact |
| 279 | 0x4922b0 | (unique, 0x100000f8, 4) = int_mult((unique, 0x48f00, 4), (const, 0xfffff800, 4)) | (unique, 0x100000f8, 4) | (unique, 0x48f00, 4), (const, 0xfffff800, 4) | inferred |
| 280 | 0x4922b8 | (unique, 0x100000fc, 1) = phi((unique, 0x49f00, 1), (unique, 0x4a100, 1)) | (unique, 0x100000fc, 1) | (unique, 0x49f00, 1), (unique, 0x4a100, 1) | inferred |
| 281 | 0x4922b8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 282 | 0x4922b8 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 283 | 0x4922b8 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (unique, 0x79a00, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (unique, 0x79a00, 4) | inferred |
| 284 | 0x4922b8 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 285 | 0x4922b8 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 286 | 0x4922b8 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 287 | 0x4922b8 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 288 | 0x4922b8 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 289 | 0x4922b8 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 290 | 0x4922b8 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 291 | 0x4922b8 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 292 | 0x4922b8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 293 | 0x4922b8 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 294 | 0x4922bc | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 295 | 0x4922bc | (register, 0x4040, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x1000014f, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 296 | 0x4922c0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 297 | 0x4922c0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 298 | 0x4922c0 | (unique, 0x10000347, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4922c4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 300 | 0x4922c8 | if ((register, 0x108, 1)) goto (ram, 0x492368, 1) |  | (ram, 0x492368, 1), (register, 0x108, 1) | inferred |
| 301 | 0x4922cc | (register, 0x108, 1) = int_equal((unique, 0x100000fc, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x100000fc, 1), (const, 0x2, 1) | inferred |
| 302 | 0x4922d0 | if ((register, 0x108, 1)) goto (ram, 0x49231c, 1) |  | (ram, 0x49231c, 1), (register, 0x108, 1) | inferred |
| 303 | 0x4922e4 | (unique, 0x78c00, 4) = (ram, 0xa729d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa729d8, 4), (const, 0xffffffff, 4) | exact |
| 304 | 0x4922f4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 305 | 0x4922f4 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 306 | 0x4922f4 | (unique, 0x100002bf, 8) = ptradd((unique, 0x10000187, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000187, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 307 | 0x4922f4 | (register, 0x4050, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x6, 8)) | (register, 0x4050, 8) | (unique, 0x100002bf, 8), (const, 0x6, 8) | inferred |
| 308 | 0x4922f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000013a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013a, 1), (const, 0x0, 1) | inferred |
| 309 | 0x4922f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x49231c, 1) |  | (ram, 0x49231c, 1), (unique, 0x30c00, 1) | inferred |
| 310 | 0x4922f8 | (unique, 0x10000139, 1) = int_right((unique, 0x49f00, 1), (const, 0x4, 4)) | (unique, 0x10000139, 1) | (unique, 0x49f00, 1), (const, 0x4, 4) | inferred |
| 311 | 0x4922f8 | (unique, 0x1000013a, 1) = int_and((unique, 0x10000139, 1), (const, 0x1, 1)) | (unique, 0x1000013a, 1) | (unique, 0x10000139, 1), (const, 0x1, 1) | inferred |
| 312 | 0x492308 | (unique, 0x74700, 1) = int_and((unique, 0x49f00, 1), (const, 0xef, 1)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0xef, 1) | inferred |
| 313 | 0x49230c | *((register, 0x4050, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | exact |
| 314 | 0x49230c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1ae, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1ae, 4) | inferred |
| 315 | 0x49230c | (ram, 0xa729d8, 4) = indirect((unique, 0x78c00, 4), (const, 0x1ae, 4)) | (ram, 0xa729d8, 4) | (unique, 0x78c00, 4), (const, 0x1ae, 4) | inferred |
| 316 | 0x49230c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1ae, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1ae, 4) | inferred |
| 317 | 0x49230c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x1ae, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x1ae, 4) | inferred |
| 318 | 0x49230c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x1ae, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x1ae, 4) | inferred |
| 319 | 0x49230c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x1ae, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x1ae, 4) | inferred |
| 320 | 0x49230c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x1ae, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x1ae, 4) | inferred |
| 321 | 0x49230c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x1ae, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x1ae, 4) | inferred |
| 322 | 0x49230c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x1ae, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x1ae, 4) | inferred |
| 323 | 0x49230c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x1ae, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x1ae, 4) | inferred |
| 324 | 0x49230c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x1ae, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x1ae, 4) | inferred |
| 325 | 0x49230c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1ae, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1ae, 4) | inferred |
| 326 | 0x49230c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1ae, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1ae, 4) | inferred |
| 327 | 0x492314 | (unique, 0x78c00, 4) = (ram, 0xa72a88, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa72a88, 4), (const, 0xffffffff, 4) | exact |
| 328 | 0x49231c | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 329 | 0x49231c | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (unique, 0x78c00, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (unique, 0x78c00, 4), (ram, 0xa729d8, 4) | inferred |
| 330 | 0x49231c | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 331 | 0x49231c | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 332 | 0x49231c | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 333 | 0x49231c | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 334 | 0x49231c | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 335 | 0x49231c | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 336 | 0x49231c | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 337 | 0x49231c | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 338 | 0x49231c | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 339 | 0x49231c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 340 | 0x49231c | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x78c00, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (unique, 0x78c00, 4) | inferred |
| 341 | 0x49232c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 342 | 0x49232c | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 343 | 0x49232c | (unique, 0x100002cf, 8) = ptradd((unique, 0x10000157, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000157, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 344 | 0x49232c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002cf, 8), (const, 0x2, 8) | inferred |
| 345 | 0x49233c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 346 | 0x49233c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1c5, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1c5, 4) | inferred |
| 347 | 0x49233c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1c5, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1c5, 4) | inferred |
| 348 | 0x49233c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1c5, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1c5, 4) | inferred |
| 349 | 0x49233c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x1c5, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x1c5, 4) | inferred |
| 350 | 0x49233c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x1c5, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x1c5, 4) | inferred |
| 351 | 0x49233c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x1c5, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x1c5, 4) | inferred |
| 352 | 0x49233c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x1c5, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x1c5, 4) | inferred |
| 353 | 0x49233c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x1c5, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x1c5, 4) | inferred |
| 354 | 0x49233c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x1c5, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x1c5, 4) | inferred |
| 355 | 0x49233c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x1c5, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x1c5, 4) | inferred |
| 356 | 0x49233c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x1c5, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x1c5, 4) | inferred |
| 357 | 0x49233c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1c5, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1c5, 4) | inferred |
| 358 | 0x49233c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1c5, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1c5, 4) | inferred |
| 359 | 0x49233c | (unique, 0x1000023f, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000023f, 8) | (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 360 | 0x49233c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023f, 8), (const, 0x2, 8) | inferred |
| 361 | 0x492340 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 362 | 0x492340 | (register, 0x4068, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4068, 8) | (unique, 0x4c100, 2) | inferred |
| 363 | 0x492340 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 364 | 0x492340 | (unique, 0x100002df, 8) = ptradd((unique, 0x10000167, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000167, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 365 | 0x492340 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002df, 8), (const, 0x2, 8) | inferred |
| 366 | 0x492344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 367 | 0x492344 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 368 | 0x492354 | *((unique, 0x1000025f, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x4a500, 2) | exact |
| 369 | 0x492354 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1d7, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1d7, 4) | inferred |
| 370 | 0x492354 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1d7, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1d7, 4) | inferred |
| 371 | 0x492354 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1d7, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1d7, 4) | inferred |
| 372 | 0x492354 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x1d7, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x1d7, 4) | inferred |
| 373 | 0x492354 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x1d7, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x1d7, 4) | inferred |
| 374 | 0x492354 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x1d7, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x1d7, 4) | inferred |
| 375 | 0x492354 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x1d7, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x1d7, 4) | inferred |
| 376 | 0x492354 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x1d7, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x1d7, 4) | inferred |
| 377 | 0x492354 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x1d7, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x1d7, 4) | inferred |
| 378 | 0x492354 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x1d7, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x1d7, 4) | inferred |
| 379 | 0x492354 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x1d7, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x1d7, 4) | inferred |
| 380 | 0x492354 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1d7, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1d7, 4) | inferred |
| 381 | 0x492354 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1d7, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1d7, 4) | inferred |
| 382 | 0x492354 | (unique, 0xe300, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (ram, 0x9f2178, 8), (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 383 | 0x492354 | (unique, 0x1000025f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 384 | 0x492358 | *((unique, 0x10000357, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000357, 8), (const, 0xffff, 2) | exact |
| 385 | 0x492358 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1da, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1da, 4) | inferred |
| 386 | 0x492358 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1da, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1da, 4) | inferred |
| 387 | 0x492358 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1da, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1da, 4) | inferred |
| 388 | 0x492358 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x1da, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x1da, 4) | inferred |
| 389 | 0x492358 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x1da, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x1da, 4) | inferred |
| 390 | 0x492358 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x1da, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x1da, 4) | inferred |
| 391 | 0x492358 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x1da, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x1da, 4) | inferred |
| 392 | 0x492358 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x1da, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x1da, 4) | inferred |
| 393 | 0x492358 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x1da, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x1da, 4) | inferred |
| 394 | 0x492358 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x1da, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x1da, 4) | inferred |
| 395 | 0x492358 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x1da, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x1da, 4) | inferred |
| 396 | 0x492358 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1da, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1da, 4) | inferred |
| 397 | 0x492358 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1da, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1da, 4) | inferred |
| 398 | 0x492358 | (unique, 0x10000357, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 399 | 0x49235c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 400 | 0x49235c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1dd, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1dd, 4) | inferred |
| 401 | 0x49235c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1dd, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1dd, 4) | inferred |
| 402 | 0x49235c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x1dd, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x1dd, 4) | inferred |
| 403 | 0x49235c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x1dd, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x1dd, 4) | inferred |
| 404 | 0x49235c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x1dd, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x1dd, 4) | inferred |
| 405 | 0x49235c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x1dd, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x1dd, 4) | inferred |
| 406 | 0x49235c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x1dd, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x1dd, 4) | inferred |
| 407 | 0x49235c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x1dd, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x1dd, 4) | inferred |
| 408 | 0x49235c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x1dd, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x1dd, 4) | inferred |
| 409 | 0x49235c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x1dd, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x1dd, 4) | inferred |
| 410 | 0x49235c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x1dd, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x1dd, 4) | inferred |
| 411 | 0x49235c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1dd, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1dd, 4) | inferred |
| 412 | 0x49235c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1dd, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1dd, 4) | inferred |
| 413 | 0x49235c | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 414 | 0x49235c | (unique, 0x100002ef, 8) = ptradd((unique, 0x10000177, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000177, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 415 | 0x49235c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ef, 8), (const, 0x2, 8) | inferred |
| 416 | 0x492360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 417 | 0x492364 | branch((ram, 0x4923b4, 1)) |  | (ram, 0x4923b4, 1) | inferred |
| 418 | 0x492368 | (register, 0x108, 1) = int_equal((unique, 0x100000fc, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x100000fc, 1), (const, 0x3, 1) | inferred |
| 419 | 0x49236c | if ((register, 0x108, 1)) goto (ram, 0x4923b4, 1) |  | (ram, 0x4923b4, 1), (register, 0x108, 1) | inferred |
| 420 | 0x492378 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 421 | 0x492380 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x492380 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 423 | 0x492380 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 424 | 0x492380 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 425 | 0x492380 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 426 | 0x492380 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 427 | 0x492380 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 428 | 0x492380 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 429 | 0x492380 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 430 | 0x492380 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 431 | 0x492380 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 432 | 0x492380 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 433 | 0x492380 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 434 | 0x492380 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 435 | 0x492380 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 436 | 0x492380 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 437 | 0x492380 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 438 | 0x492380 | (unique, 0x10000380, 8) = (unique, 0x10000378, 8) + (register, 0x4040, 8) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (register, 0x4040, 8) | exact |
| 439 | 0x492380 | (unique, 0x10000378, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0x10000378, 8) | (unique, 0x1000026f, 8) | inferred |
| 440 | 0x492380 | (unique, 0xe300, 8) = cast((unique, 0x10000380, 8)) | (unique, 0xe300, 8) | (unique, 0x10000380, 8) | inferred |
| 441 | 0x492384 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 442 | 0x492388 | if ((register, 0x108, 1)) goto (ram, 0x492390, 1) |  | (ram, 0x492390, 1), (register, 0x108, 1) | inferred |
| 443 | 0x49238c | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 444 | 0x49238c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2bd, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2bd, 4) | inferred |
| 445 | 0x49238c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2bd, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2bd, 4) | inferred |
| 446 | 0x49238c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2bd, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2bd, 4) | inferred |
| 447 | 0x49238c | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x2bd, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x2bd, 4) | inferred |
| 448 | 0x49238c | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x2bd, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x2bd, 4) | inferred |
| 449 | 0x49238c | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x2bd, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x2bd, 4) | inferred |
| 450 | 0x49238c | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x2bd, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x2bd, 4) | inferred |
| 451 | 0x49238c | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x2bd, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x2bd, 4) | inferred |
| 452 | 0x49238c | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x2bd, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x2bd, 4) | inferred |
| 453 | 0x49238c | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x2bd, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x2bd, 4) | inferred |
| 454 | 0x49238c | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x2bd, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x2bd, 4) | inferred |
| 455 | 0x49238c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x2bd, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x2bd, 4) | inferred |
| 456 | 0x49238c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2bd, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2bd, 4) | inferred |
| 457 | 0x49238c | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 458 | 0x49238c | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 459 | 0x49238c | (unique, 0x10000390, 8) = (unique, 0x10000388, 8) + (register, 0x4040, 8) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (register, 0x4040, 8) | exact |
| 460 | 0x49238c | (unique, 0x10000388, 8) = cast((unique, 0x1000027f, 8)) | (unique, 0x10000388, 8) | (unique, 0x1000027f, 8) | inferred |
| 461 | 0x49238c | (unique, 0xe300, 8) = cast((unique, 0x10000390, 8)) | (unique, 0xe300, 8) | (unique, 0x10000390, 8) | inferred |
| 462 | 0x492390 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 463 | 0x492390 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 464 | 0x492390 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 465 | 0x492390 | (ram, 0xa72a14, 4) = phi((ram, 0xa72a14, 4), (ram, 0xa72a14, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (ram, 0xa72a14, 4) | inferred |
| 466 | 0x492390 | (ram, 0xa72a18, 4) = phi((ram, 0xa72a18, 4), (ram, 0xa72a18, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (ram, 0xa72a18, 4) | inferred |
| 467 | 0x492390 | (ram, 0xa72a1c, 4) = phi((ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (ram, 0xa72a1c, 4) | inferred |
| 468 | 0x492390 | (ram, 0xa72a20, 4) = phi((ram, 0xa72a20, 4), (ram, 0xa72a20, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (ram, 0xa72a20, 4) | inferred |
| 469 | 0x492390 | (ram, 0xa72a24, 4) = phi((ram, 0xa72a24, 4), (ram, 0xa72a24, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (ram, 0xa72a24, 4) | inferred |
| 470 | 0x492390 | (ram, 0xa72a28, 4) = phi((ram, 0xa72a28, 4), (ram, 0xa72a28, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (ram, 0xa72a28, 4) | inferred |
| 471 | 0x492390 | (ram, 0xa72a2c, 4) = phi((ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (ram, 0xa72a2c, 4) | inferred |
| 472 | 0x492390 | (ram, 0xa72a30, 4) = phi((ram, 0xa72a30, 4), (ram, 0xa72a30, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (ram, 0xa72a30, 4) | inferred |
| 473 | 0x492390 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 474 | 0x492390 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 475 | 0x492394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x492394 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 477 | 0x492394 | (unique, 0x100002ff, 8) = ptradd((unique, 0x100001c7, 8), (const, 0x1, 8), (const, 0x98, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100001c7, 8), (const, 0x1, 8), (const, 0x98, 8) | inferred |
| 478 | 0x492394 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 479 | 0x492394 | (unique, 0x100003a0, 8) = (unique, 0x10000398, 8) + (register, 0x4040, 8) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (register, 0x4040, 8) | exact |
| 480 | 0x492394 | (unique, 0x10000398, 8) = cast((unique, 0x10000307, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000307, 8) | inferred |
| 481 | 0x492394 | (unique, 0xc000, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8) | inferred |
| 482 | 0x492398 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 483 | 0x49239c | if ((register, 0x108, 1)) goto (ram, 0x4923a4, 1) |  | (ram, 0x4923a4, 1), (register, 0x108, 1) | inferred |
| 484 | 0x4923a0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 485 | 0x4923a0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2d4, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2d4, 4) | inferred |
| 486 | 0x4923a0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2d4, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2d4, 4) | inferred |
| 487 | 0x4923a0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x2d4, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x2d4, 4) | inferred |
| 488 | 0x4923a0 | (ram, 0xa72a14, 4) = indirect((ram, 0xa72a14, 4), (const, 0x2d4, 4)) | (ram, 0xa72a14, 4) | (ram, 0xa72a14, 4), (const, 0x2d4, 4) | inferred |
| 489 | 0x4923a0 | (ram, 0xa72a18, 4) = indirect((ram, 0xa72a18, 4), (const, 0x2d4, 4)) | (ram, 0xa72a18, 4) | (ram, 0xa72a18, 4), (const, 0x2d4, 4) | inferred |
| 490 | 0x4923a0 | (ram, 0xa72a1c, 4) = indirect((ram, 0xa72a1c, 4), (const, 0x2d4, 4)) | (ram, 0xa72a1c, 4) | (ram, 0xa72a1c, 4), (const, 0x2d4, 4) | inferred |
| 491 | 0x4923a0 | (ram, 0xa72a20, 4) = indirect((ram, 0xa72a20, 4), (const, 0x2d4, 4)) | (ram, 0xa72a20, 4) | (ram, 0xa72a20, 4), (const, 0x2d4, 4) | inferred |
| 492 | 0x4923a0 | (ram, 0xa72a24, 4) = indirect((ram, 0xa72a24, 4), (const, 0x2d4, 4)) | (ram, 0xa72a24, 4) | (ram, 0xa72a24, 4), (const, 0x2d4, 4) | inferred |
| 493 | 0x4923a0 | (ram, 0xa72a28, 4) = indirect((ram, 0xa72a28, 4), (const, 0x2d4, 4)) | (ram, 0xa72a28, 4) | (ram, 0xa72a28, 4), (const, 0x2d4, 4) | inferred |
| 494 | 0x4923a0 | (ram, 0xa72a2c, 4) = indirect((ram, 0xa72a2c, 4), (const, 0x2d4, 4)) | (ram, 0xa72a2c, 4) | (ram, 0xa72a2c, 4), (const, 0x2d4, 4) | inferred |
| 495 | 0x4923a0 | (ram, 0xa72a30, 4) = indirect((ram, 0xa72a30, 4), (const, 0x2d4, 4)) | (ram, 0xa72a30, 4) | (ram, 0xa72a30, 4), (const, 0x2d4, 4) | inferred |
| 496 | 0x4923a0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x2d4, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x2d4, 4) | inferred |
| 497 | 0x4923a0 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2d4, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2d4, 4) | inferred |
| 498 | 0x4923a0 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 499 | 0x4923a0 | (unique, 0x10000317, 8) = ptradd((unique, 0x100001d7, 8), (const, 0x1, 8), (const, 0x98, 8)) | (unique, 0x10000317, 8) | (unique, 0x100001d7, 8), (const, 0x1, 8), (const, 0x98, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x491ff0\n0x49201c"]
    BB1["Block 1\n0x492460\n0x492470"]
    BB2["Block 2\n0x492020\n0x492028"]
    BB3["Block 3\n0x49202c\n0x492034"]
    BB4["Block 4\n0x4921e0\n0x4921e8"]
    BB5["Block 5\n0x4921fc\n0x492204"]
    BB6["Block 6\n0x492218\n0x492220"]
    BB7["Block 7\n0x492234\n0x49223c"]
    BB8["Block 8\n0x492258\n0x492260"]
    BB9["Block 9\n0x492274\n0x49227c"]
    BB10["Block 10\n0x492280\n0x492290"]
    BB11["Block 11\n0x492264\n0x492270"]
    BB12["Block 12\n0x492240\n0x492254"]
    BB13["Block 13\n0x492224\n0x492230"]
    BB14["Block 14\n0x492208\n0x492214"]
    BB15["Block 15\n0x4921ec\n0x4921f8"]
    BB16["Block 16\n0x492038\n0x49206c"]
    BB17["Block 17\n0x492070\n0x492080"]
    BB18["Block 18\n0x492084\n0x49209c"]
    BB19["Block 19\n0x4920a0\n0x4920a8"]
    BB20["Block 20\n0x4920ac\n0x4920c4"]
    BB21["Block 21\n0x4920c8\n0x4920d0"]
    BB22["Block 22\n0x4920d4\n0x4920ec"]
    BB23["Block 23\n0x4920f0\n0x4920f8"]
    BB24["Block 24\n0x4920fc\n0x492114"]
    BB25["Block 25\n0x492118\n0x492120"]
    BB26["Block 26\n0x492124\n0x49213c"]
    BB27["Block 27\n0x492140\n0x492148"]
    BB28["Block 28\n0x49214c\n0x492164"]
    BB29["Block 29\n0x492168\n0x492170"]
    BB30["Block 30\n0x492174\n0x49218c"]
    BB31["Block 31\n0x492190\n0x492198"]
    BB32["Block 32\n0x49219c\n0x4921b4"]
    BB33["Block 33\n0x4921b8\n0x4921d0"]
    BB34["Block 34\n0x4921d4\n0x4921dc"]
    BB35["Block 35\n0x492294\n0x4922b4"]
    BB36["Block 36\n0x4922b8\n0x4922c8"]
    BB37["Block 37\n0x492368\n0x49236c"]
    BB38["Block 38\n0x492370\n0x49237c"]
    BB39["Block 39\n0x492380\n0x492388"]
    BB40["Block 40\n0x49238c\n0x49238c"]
    BB41["Block 41\n0x492390\n0x49239c"]
    BB42["Block 42\n0x4923a0\n0x4923a0"]
    BB43["Block 43\n0x4923a4\n0x4923ac"]
    BB44["Block 44\n0x4922cc\n0x4922d0"]
    BB45["Block 45\n0x4922d4\n0x4922f8"]
    BB46["Block 46\n0x4922fc\n0x492318"]
    BB47["Block 47\n0x49231c\n0x492364"]
    BB48["Block 48\n0x4923b4\n0x4923b8"]
    BB49["Block 49\n0x4923bc\n0x4923c4"]
    BB50["Block 50\n0x4923d0\n0x4923d8"]
    BB51["Block 51\n0x4923ec\n0x4923f4"]
    BB52["Block 52\n0x492408\n0x492410"]
    BB53["Block 53\n0x492424\n0x492430"]
    BB54["Block 54\n0x49243c\n0x492444"]
    BB55["Block 55\n0x492448\n0x492458"]
    BB56["Block 56\n0x492434\n0x492438"]
    BB57["Block 57\n0x492414\n0x492420"]
    BB58["Block 58\n0x4923f8\n0x492404"]
    BB59["Block 59\n0x4923dc\n0x4923e8"]
    BB60["Block 60\n0x4923c8\n0x4923cc"]
    BB61["Block 61\n0x49245c\n0x492470"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB35
    BB11 -->|"fallthrough"| BB35
    BB12 -->|"fallthrough"| BB35
    BB13 -->|"fallthrough"| BB35
    BB14 -->|"fallthrough"| BB35
    BB15 -->|"fallthrough"| BB35
    BB16 -->|"branch false"| BB33
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB61
    BB43 -->|"branch true"| BB39
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB61
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB60
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB59
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB58
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB57
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"fallthrough"| BB61
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491ff0 | 0x49201c | 0 | 2 |
| 1 | 0x492460 | 0x492470 | 1 | 0 |
| 2 | 0x492020 | 0x492028 | 1 | 2 |
| 3 | 0x49202c | 0x492034 | 1 | 2 |
| 4 | 0x4921e0 | 0x4921e8 | 1 | 2 |
| 5 | 0x4921fc | 0x492204 | 1 | 2 |
| 6 | 0x492218 | 0x492220 | 1 | 2 |
| 7 | 0x492234 | 0x49223c | 1 | 2 |
| 8 | 0x492258 | 0x492260 | 1 | 2 |
| 9 | 0x492274 | 0x49227c | 1 | 2 |
| 10 | 0x492280 | 0x492290 | 1 | 1 |
| 11 | 0x492264 | 0x492270 | 1 | 1 |
| 12 | 0x492240 | 0x492254 | 1 | 1 |
| 13 | 0x492224 | 0x492230 | 1 | 1 |
| 14 | 0x492208 | 0x492214 | 1 | 1 |
| 15 | 0x4921ec | 0x4921f8 | 1 | 1 |
| 16 | 0x492038 | 0x49206c | 1 | 2 |
| 17 | 0x492070 | 0x492080 | 1 | 2 |
| 18 | 0x492084 | 0x49209c | 1 | 1 |
| 19 | 0x4920a0 | 0x4920a8 | 2 | 2 |
| 20 | 0x4920ac | 0x4920c4 | 1 | 1 |
| 21 | 0x4920c8 | 0x4920d0 | 2 | 2 |
| 22 | 0x4920d4 | 0x4920ec | 1 | 1 |
| 23 | 0x4920f0 | 0x4920f8 | 2 | 2 |
| 24 | 0x4920fc | 0x492114 | 1 | 1 |
| 25 | 0x492118 | 0x492120 | 2 | 2 |
| 26 | 0x492124 | 0x49213c | 1 | 1 |
| 27 | 0x492140 | 0x492148 | 2 | 2 |
| 28 | 0x49214c | 0x492164 | 1 | 1 |
| 29 | 0x492168 | 0x492170 | 2 | 2 |
| 30 | 0x492174 | 0x49218c | 1 | 1 |
| 31 | 0x492190 | 0x492198 | 2 | 2 |
| 32 | 0x49219c | 0x4921b4 | 1 | 1 |
| 33 | 0x4921b8 | 0x4921d0 | 3 | 2 |
| 34 | 0x4921d4 | 0x4921dc | 1 | 1 |
| 35 | 0x492294 | 0x4922b4 | 9 | 1 |
| 36 | 0x4922b8 | 0x4922c8 | 2 | 2 |
| 37 | 0x492368 | 0x49236c | 1 | 2 |
| 38 | 0x492370 | 0x49237c | 1 | 1 |
| 39 | 0x492380 | 0x492388 | 2 | 2 |
| 40 | 0x49238c | 0x49238c | 1 | 1 |
| 41 | 0x492390 | 0x49239c | 2 | 2 |
| 42 | 0x4923a0 | 0x4923a0 | 1 | 1 |
| 43 | 0x4923a4 | 0x4923ac | 2 | 2 |
| 44 | 0x4922cc | 0x4922d0 | 1 | 2 |
| 45 | 0x4922d4 | 0x4922f8 | 1 | 2 |
| 46 | 0x4922fc | 0x492318 | 1 | 1 |
| 47 | 0x49231c | 0x492364 | 3 | 1 |
| 48 | 0x4923b4 | 0x4923b8 | 2 | 2 |
| 49 | 0x4923bc | 0x4923c4 | 1 | 2 |
| 50 | 0x4923d0 | 0x4923d8 | 1 | 2 |
| 51 | 0x4923ec | 0x4923f4 | 1 | 2 |
| 52 | 0x492408 | 0x492410 | 1 | 2 |
| 53 | 0x492424 | 0x492430 | 1 | 2 |
| 54 | 0x49243c | 0x492444 | 1 | 2 |
| 55 | 0x492448 | 0x492458 | 1 | 1 |
| 56 | 0x492434 | 0x492438 | 1 | 1 |
| 57 | 0x492414 | 0x492420 | 1 | 1 |
| 58 | 0x4923f8 | 0x492404 | 1 | 1 |
| 59 | 0x4923dc | 0x4923e8 | 1 | 1 |
| 60 | 0x4923c8 | 0x4923cc | 1 | 1 |
| 61 | 0x49245c | 0x492470 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x491ff0\n0x49201f"]
    BB1["Block 1\n0x492020\n0x49202b"]
    BB2["Block 2\n0x49202c\n0x492037"]
    BB3["Block 3\n0x492038\n0x49206f"]
    BB4["Block 4\n0x492070\n0x492083"]
    BB5["Block 5\n0x492084\n0x49209f"]
    BB6["Block 6\n0x4920a0\n0x4920ab"]
    BB7["Block 7\n0x4920ac\n0x4920c7"]
    BB8["Block 8\n0x4920c8\n0x4920d3"]
    BB9["Block 9\n0x4920d4\n0x4920ef"]
    BB10["Block 10\n0x4920f0\n0x4920fb"]
    BB11["Block 11\n0x4920fc\n0x492117"]
    BB12["Block 12\n0x492118\n0x492123"]
    BB13["Block 13\n0x492124\n0x49213f"]
    BB14["Block 14\n0x492140\n0x49214b"]
    BB15["Block 15\n0x49214c\n0x492167"]
    BB16["Block 16\n0x492168\n0x492173"]
    BB17["Block 17\n0x492174\n0x49218f"]
    BB18["Block 18\n0x492190\n0x49219b"]
    BB19["Block 19\n0x49219c\n0x4921b7"]
    BB20["Block 20\n0x4921b8\n0x4921d3"]
    BB21["Block 21\n0x4921d4\n0x4921df"]
    BB22["Block 22\n0x4921e0\n0x4921eb"]
    BB23["Block 23\n0x4921ec\n0x4921fb"]
    BB24["Block 24\n0x4921fc\n0x492207"]
    BB25["Block 25\n0x492208\n0x492217"]
    BB26["Block 26\n0x492218\n0x492223"]
    BB27["Block 27\n0x492224\n0x492233"]
    BB28["Block 28\n0x492234\n0x49223f"]
    BB29["Block 29\n0x492240\n0x492257"]
    BB30["Block 30\n0x492258\n0x492263"]
    BB31["Block 31\n0x492264\n0x492273"]
    BB32["Block 32\n0x492274\n0x49227f"]
    BB33["Block 33\n0x492280\n0x492293"]
    BB34["Block 34\n0x492294\n0x4922b7"]
    BB35["Block 35\n0x4922b8\n0x4922cb"]
    BB36["Block 36\n0x4922cc\n0x4922d3"]
    BB37["Block 37\n0x4922d4\n0x4922fb"]
    BB38["Block 38\n0x4922fc\n0x49231b"]
    BB39["Block 39\n0x49231c\n0x492367"]
    BB40["Block 40\n0x492368\n0x49236f"]
    BB41["Block 41\n0x492370\n0x49237f"]
    BB42["Block 42\n0x492380\n0x49238b"]
    BB43["Block 43\n0x49238c\n0x49238f"]
    BB44["Block 44\n0x492390\n0x49239f"]
    BB45["Block 45\n0x4923a0\n0x4923a3"]
    BB46["Block 46\n0x4923a4\n0x4923af"]
    BB47["Block 47\n0x4923b0\n0x4923b3"]
    BB48["Block 48\n0x4923b4\n0x4923bb"]
    BB49["Block 49\n0x4923bc\n0x4923c7"]
    BB50["Block 50\n0x4923c8\n0x4923cf"]
    BB51["Block 51\n0x4923d0\n0x4923db"]
    BB52["Block 52\n0x4923dc\n0x4923eb"]
    BB53["Block 53\n0x4923ec\n0x4923f7"]
    BB54["Block 54\n0x4923f8\n0x492407"]
    BB55["Block 55\n0x492408\n0x492413"]
    BB56["Block 56\n0x492414\n0x492423"]
    BB57["Block 57\n0x492424\n0x492433"]
    BB58["Block 58\n0x492434\n0x49243b"]
    BB59["Block 59\n0x49243c\n0x492447"]
    BB60["Block 60\n0x492448\n0x49245b"]
    BB61["Block 61\n0x49245c\n0x49245f"]
    BB62["Block 62\n0x492460\n0x492473"]
    BB0 -->|"CONDITIONAL JUMP"| BB62
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB34
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB34
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB34
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB34
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB48
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB42
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB61
    BB48 -->|"CONDITIONAL JUMP"| BB61
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB61
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB61
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491ff0 | 0x49201f | 12 |
| 1 | 0x492020 | 0x49202b | 3 |
| 2 | 0x49202c | 0x492037 | 3 |
| 3 | 0x492038 | 0x49206f | 14 |
| 4 | 0x492070 | 0x492083 | 5 |
| 5 | 0x492084 | 0x49209f | 7 |
| 6 | 0x4920a0 | 0x4920ab | 3 |
| 7 | 0x4920ac | 0x4920c7 | 7 |
| 8 | 0x4920c8 | 0x4920d3 | 3 |
| 9 | 0x4920d4 | 0x4920ef | 7 |
| 10 | 0x4920f0 | 0x4920fb | 3 |
| 11 | 0x4920fc | 0x492117 | 7 |
| 12 | 0x492118 | 0x492123 | 3 |
| 13 | 0x492124 | 0x49213f | 7 |
| 14 | 0x492140 | 0x49214b | 3 |
| 15 | 0x49214c | 0x492167 | 7 |
| 16 | 0x492168 | 0x492173 | 3 |
| 17 | 0x492174 | 0x49218f | 7 |
| 18 | 0x492190 | 0x49219b | 3 |
| 19 | 0x49219c | 0x4921b7 | 7 |
| 20 | 0x4921b8 | 0x4921d3 | 7 |
| 21 | 0x4921d4 | 0x4921df | 3 |
| 22 | 0x4921e0 | 0x4921eb | 3 |
| 23 | 0x4921ec | 0x4921fb | 4 |
| 24 | 0x4921fc | 0x492207 | 3 |
| 25 | 0x492208 | 0x492217 | 4 |
| 26 | 0x492218 | 0x492223 | 3 |
| 27 | 0x492224 | 0x492233 | 4 |
| 28 | 0x492234 | 0x49223f | 3 |
| 29 | 0x492240 | 0x492257 | 6 |
| 30 | 0x492258 | 0x492263 | 3 |
| 31 | 0x492264 | 0x492273 | 4 |
| 32 | 0x492274 | 0x49227f | 3 |
| 33 | 0x492280 | 0x492293 | 5 |
| 34 | 0x492294 | 0x4922b7 | 9 |
| 35 | 0x4922b8 | 0x4922cb | 5 |
| 36 | 0x4922cc | 0x4922d3 | 2 |
| 37 | 0x4922d4 | 0x4922fb | 10 |
| 38 | 0x4922fc | 0x49231b | 8 |
| 39 | 0x49231c | 0x492367 | 19 |
| 40 | 0x492368 | 0x49236f | 2 |
| 41 | 0x492370 | 0x49237f | 4 |
| 42 | 0x492380 | 0x49238b | 3 |
| 43 | 0x49238c | 0x49238f | 1 |
| 44 | 0x492390 | 0x49239f | 4 |
| 45 | 0x4923a0 | 0x4923a3 | 1 |
| 46 | 0x4923a4 | 0x4923af | 3 |
| 47 | 0x4923b0 | 0x4923b3 | 1 |
| 48 | 0x4923b4 | 0x4923bb | 2 |
| 49 | 0x4923bc | 0x4923c7 | 3 |
| 50 | 0x4923c8 | 0x4923cf | 2 |
| 51 | 0x4923d0 | 0x4923db | 3 |
| 52 | 0x4923dc | 0x4923eb | 4 |
| 53 | 0x4923ec | 0x4923f7 | 3 |
| 54 | 0x4923f8 | 0x492407 | 4 |
| 55 | 0x492408 | 0x492413 | 3 |
| 56 | 0x492414 | 0x492423 | 4 |
| 57 | 0x492424 | 0x492433 | 4 |
| 58 | 0x492434 | 0x49243b | 2 |
| 59 | 0x49243c | 0x492447 | 3 |
| 60 | 0x492448 | 0x49245b | 5 |
| 61 | 0x49245c | 0x49245f | 1 |
| 62 | 0x492460 | 0x492473 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 7 | 12 |
| 6 | 13 |
| 5 | 14 |
| 4 | 15 |
| 3 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 16 | 33 |
| 33 | 34 |
| 3 | 35 |
| 2 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 36 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 36 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 52 | 57 |
| 51 | 58 |
| 50 | 59 |
| 49 | 60 |
| 36 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x494f58, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x3213c0, 8) |
| call_arg | callee: (ram, 0x32dd80, 8) |
| call_arg | callee: (ram, 0x331050, 8) |
| call_arg | callee: (ram, 0x31bc80, 8) |
| call_arg | callee: (ram, 0x32aca0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000025f, 8) |
| global_write | addr: (unique, 0x10000357, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324f80, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x3213c0, 8) |
| call_arg | callee: (ram, 0x32dd80, 8) |
| call_arg | callee: (ram, 0x31bc80, 8) |
| call_arg | callee: (ram, 0x32aca0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveModel["RemoveModel"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> RemoveModel
    RequestFilesInChannel_caller["RequestFilesInChannel"]
    RequestFilesInChannel_caller --> RemoveModel
    SetSpecialCharIsDeletable_caller["SetSpecialCharIsDeletable"]
    SetSpecialCharIsDeletable_caller --> RemoveModel
    SetMissionDoesntRequireSpecialChar_caller["SetMissionDoesntRequireSpecialChar"]
    SetMissionDoesntRequireSpecialChar_caller --> RemoveModel
    StreamZoneModels_caller["StreamZoneModels"]
    StreamZoneModels_caller --> RemoveModel
    StreamAmbulanceAndMedic_caller["StreamAmbulanceAndMedic"]
    StreamAmbulanceAndMedic_caller --> RemoveModel
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> RemoveModel
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> RemoveModel
    DeleteRwObjectsBehindCameraInSectorList_caller["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCameraInSectorList_caller --> RemoveModel
    RequestModelStream_caller["RequestModelStream"]
    RequestModelStream_caller --> RemoveModel
    SetModelIsDeletable_caller["SetModelIsDeletable"]
    SetModelIsDeletable_caller --> RemoveModel
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> RemoveModel
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> RemoveModel
    DeleteRwObjectsNotInFrustumInSectorList_caller["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsNotInFrustumInSectorList_caller --> RemoveModel
    RemoveInappropriatePedModels_caller["RemoveInappropriatePedModels"]
    RemoveInappropriatePedModels_caller --> RemoveModel
    ReInit_caller["ReInit"]
    ReInit_caller --> RemoveModel
    RemoveDodgyPedsFromRandomSlots_caller["RemoveDodgyPedsFromRandomSlots"]
    RemoveDodgyPedsFromRandomSlots_caller --> RemoveModel
    StreamFireEngineAndFireman_caller["StreamFireEngineAndFireman"]
    StreamFireEngineAndFireman_caller --> RemoveModel
    RemoveCurrentZonesModels_caller["RemoveCurrentZonesModels"]
    RemoveCurrentZonesModels_caller --> RemoveModel
    StreamZoneModels_Gangs_caller["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs_caller --> RemoveModel
    RemoveLoadedZoneModel_caller["RemoveLoadedZoneModel"]
    RemoveLoadedZoneModel_caller --> RemoveModel
    RequestPlayerSection_caller["RequestPlayerSection"]
    RequestPlayerSection_caller --> RemoveModel
    StreamCopModels_caller["StreamCopModels"]
    StreamCopModels_caller --> RemoveModel
    ClearSlots_caller["ClearSlots"]
    ClearSlots_caller --> RemoveModel
    PurgeRequestList_caller["PurgeRequestList"]
    PurgeRequestList_caller --> RemoveModel
    SetMissionDoesntRequireModel_caller["SetMissionDoesntRequireModel"]
    SetMissionDoesntRequireModel_caller --> RemoveModel
    StreamPedsIntoRandomSlots_caller["StreamPedsIntoRandomSlots"]
    StreamPedsIntoRandomSlots_caller --> RemoveModel
    RemoveBigBuildings_caller["RemoveBigBuildings"]
    RemoveBigBuildings_caller --> RemoveModel
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> RemoveModel
    RequestFile_caller["RequestFile"]
    RequestFile_caller --> RemoveModel
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> RemoveModel
    RemoveLoadedVehicle_caller["RemoveLoadedVehicle"]
    RemoveLoadedVehicle_caller --> RemoveModel
    RemoveAllUnusedModels_caller["RemoveAllUnusedModels"]
    RemoveAllUnusedModels_caller --> RemoveModel
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> RemoveModel
    PossiblyStreamCarOutAfterCreation_caller["PossiblyStreamCarOutAfterCreation"]
    PossiblyStreamCarOutAfterCreation_caller --> RemoveModel
    DeleteLeastUsedEntityRwObject_caller["DeleteLeastUsedEntityRwObject"]
    DeleteLeastUsedEntityRwObject_caller --> RemoveModel
    FlushRequestList_caller["FlushRequestList"]
    FlushRequestList_caller --> RemoveModel
    Update_caller["Update"]
    Update_caller --> RemoveModel
    None_callee[""]
    RemoveModel --->|"indirect"| None_callee
    None_callee[""]
    RemoveModel --->|"indirect"| None_callee
    None_callee[""]
    RemoveModel --->|"indirect"| None_callee
    RemoveCarModel_callee["RemoveCarModel"]
    RemoveModel -->|"call"| RemoveCarModel_callee
    RemoveTxd_callee["RemoveTxd"]
    RemoveModel -->|"call"| RemoveTxd_callee
    RemoveCol_callee["RemoveCol"]
    RemoveModel -->|"call"| RemoveCol_callee
    RemoveIpl_callee["RemoveIpl"]
    RemoveModel -->|"call"| RemoveIpl_callee
    UnLoadPathFindData_callee["UnLoadPathFindData"]
    RemoveModel -->|"call"| UnLoadPathFindData_callee
    RemoveAnimBlock_callee["RemoveAnimBlock"]
    RemoveModel -->|"call"| RemoveAnimBlock_callee
    RemoveStreamedScriptFromMemory_callee["RemoveStreamedScriptFromMemory"]
    RemoveModel -->|"call"| RemoveStreamedScriptFromMemory_callee
    RpClumpGtaCancelStream_callee["RpClumpGtaCancelStream"]
    RemoveModel -->|"call"| RpClumpGtaCancelStream_callee
    RemoveTxd_callee["RemoveTxd"]
    RemoveModel -->|"call"| RemoveTxd_callee
    RemoveCol_callee["RemoveCol"]
    RemoveModel -->|"call"| RemoveCol_callee
    RemoveIpl_callee["RemoveIpl"]
    RemoveModel -->|"call"| RemoveIpl_callee
    RemoveAnimBlock_callee["RemoveAnimBlock"]
    RemoveModel -->|"call"| RemoveAnimBlock_callee
    RemoveStreamedScriptFromMemory_callee["RemoveStreamedScriptFromMemory"]
    RemoveModel -->|"call"| RemoveStreamedScriptFromMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` |
| `RequestFilesInChannel` | `CStreaming` | `0x496e70` |
| `SetSpecialCharIsDeletable` | `CStreaming` | `0x49b2cc` |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x49b390` |
| `StreamZoneModels` | `CStreaming` | `0x4938e4` |
| `StreamAmbulanceAndMedic` | `CStreaming` | `0x49991c` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` |
| `RequestModelStream` | `CStreaming` | `0x4963d0` |
| `SetModelIsDeletable` | `CStreaming` | `0x499090` |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` |
| `RemoveInappropriatePedModels` | `CStreaming` | `0x49b074` |
| `ReInit` | `CStreaming` | `0x4916dc` |
| `RemoveDodgyPedsFromRandomSlots` | `CStreaming` | `0x49bff0` |
| `StreamFireEngineAndFireman` | `CStreaming` | `0x499dd0` |
| `RemoveCurrentZonesModels` | `CStreaming` | `0x49ae2c` |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` |
| `RemoveLoadedZoneModel` | `CStreaming` | `0x497f2c` |
| `RequestPlayerSection` | `CStreaming` | `0x499494` |
| `StreamCopModels` | `CStreaming` | `0x497368` |
| `ClearSlots` | `CStreaming` | `0x49b81c` |
| `PurgeRequestList` | `CStreaming` | `0x4940e8` |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x491ed0` |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x49bde8` |
| `RemoveBigBuildings` | `CStreaming` | `0x4978f0` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `RequestFile` | `CStreaming` | `0x499564` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` |
| `RemoveAllUnusedModels` | `CStreaming` | `0x491d90` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `PossiblyStreamCarOutAfterCreation` | `CStreaming` | `0x49b6c4` |
| `DeleteLeastUsedEntityRwObject` | `CStreaming` | `0x49825c` |
| `FlushRequestList` | `CStreaming` | `0x491ba0` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x492050` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x492060` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4921c4` | Yes | No |  |
| `RemoveCarModel` | `CStreaming` | `0x494f58` | `0x4921d8` | No | No |  |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x4921f4` | No | Yes | RemoveTxd |
| `RemoveCol` | `CColStore` | `0x3213c0` | `0x492210` | No | Yes | RemoveCol |
| `RemoveIpl` | `CIplStore` | `0x32dd80` | `0x49222c` | No | Yes | RemoveIpl |
| `UnLoadPathFindData` | `CPathFind` | `0x331050` | `0x492250` | No | Yes | UnLoadPathFindData |
| `RemoveAnimBlock` | `CAnimManager` | `0x31bc80` | `0x49226c` | No | Yes | RemoveAnimBlock |
| `RemoveStreamedScriptFromMemory` | `CStreamedScripts` | `0x32aca0` | `0x492290` | No | Yes | RemoveStreamedScriptFromMemory |
| `RpClumpGtaCancelStream` | `—` | `0x324f80` | `0x4923c8` | No | Yes | RpClumpGtaCancelStream |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x4923e4` | No | Yes | RemoveTxd |
| `RemoveCol` | `CColStore` | `0x3213c0` | `0x492400` | No | Yes | RemoveCol |
| `RemoveIpl` | `CIplStore` | `0x32dd80` | `0x49241c` | No | Yes | RemoveIpl |
| `RemoveAnimBlock` | `CAnimManager` | `0x31bc80` | `0x492434` | No | Yes | RemoveAnimBlock |
| `RemoveStreamedScriptFromMemory` | `CStreamedScripts` | `0x32aca0` | `0x492458` | No | Yes | RemoveStreamedScriptFromMemory |

## Reference Graph

**Incoming:** 98 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f108` | — | — | DATA | No | Yes |
| `0x31c0bc` | CStreaming::RemoveModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709d0` | — | — | INDIRECTION | No | Yes |
| `0x8afdc8` | — | — | DATA | No | Yes |
| `0x491798` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4918a8` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4918d0` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491924` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491948` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491964` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491980` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49199c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919b8` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919d4` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4919f0` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a0c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a28` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a44` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a60` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a7c` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491a98` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ab4` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ad0` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491aec` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b08` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b24` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b40` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491b60` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ea8` | CStreaming::RemoveAllUnusedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495d04` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49445c` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4954e4` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4956b4` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495ad8` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d94` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49824c` | CStreaming::RemoveLoadedZoneModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4984e4` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498f44` | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499048` | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491c48` | CStreaming::FlushRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491fc8` | CStreaming::SetMissionDoesntRequireModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492840` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492f00` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492fb8` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49309c` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493154` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493244` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4932f0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4933b8` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493570` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493628` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49378c` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493878` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493888` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493898` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4938a8` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493b54` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493d14` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493fd0` | CStreaming::StreamZoneModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496454` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497578` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497624` | CStreaming::StreamCopModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a57c` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a928` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49419c` | CStreaming::PurgeRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496ebc` | CStreaming::RequestFilesInChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496ff4` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497980` | CStreaming::RemoveBigBuildings | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4993b0` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4993c4` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4993d4` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4994dc` | CStreaming::RequestPlayerSection | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499600` | CStreaming::RequestFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4999e8` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499a8c` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499b34` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499be0` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499c90` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499d44` | CStreaming::StreamAmbulanceAndMedic | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499e9c` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499f40` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499fe8` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a08c` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a134` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a1e0` | CStreaming::StreamFireEngineAndFireman | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49af0c` | CStreaming::RemoveCurrentZonesModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b014` | CStreaming::RemoveCurrentZonesModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b17c` | CStreaming::RemoveInappropriatePedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b264` | CStreaming::RemoveInappropriatePedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b48c` | CStreaming::SetMissionDoesntRequireSpecialChar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b90c` | CStreaming::ClearSlots | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49be48` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bf90` | CStreaming::StreamPedsIntoRandomSlots | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c100` | CStreaming::RemoveDodgyPedsFromRandomSlots | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499148` | CStreaming::SetModelIsDeletable | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b388` | CStreaming::SetSpecialCharIsDeletable | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b7b4` | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RemoveModel | CStreaming | WRITE | Yes | Yes |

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

