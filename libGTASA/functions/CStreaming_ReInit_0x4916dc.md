# Function: `ReInit`

> **Qualified Name:** `CStreaming::ReInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4916dc` |
| **Signature** | `void ReInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 305 |
| **Body Range** | `0x4916dc` .. `0x491b9f` |

## Function Metadata

**Comment:**

streaming.cpp:537
DWARF DIE: 47e155
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4916dc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ReInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReInitialise @ 0x3270a0 | CStreamedScripts
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: FlushChannels @ 0x496d1c | CStreaming
 * CALLEE: DeleteAllRwObjects @ 0x491c70 | CStreaming
 * CALLEE: RemoveAllUnusedModels @ 0x491d90 | CStreaming
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int | int
 */

/* streaming.cpp:537
   DWARF DIE: 47e155
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::ReInit(void)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  uint32 uVar4;
  CStreamingInfo *pCVar5;
  int index;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  CBaseModelInfo *pCVar10;
  CStreamingInfo *pCVar11;
  
  CStreamedScripts::ReInitialise(&CTheScripts::StreamedScripts);
                    /* Begin: inline void FlushRequestList(void)
                       Unresolved local var: CStreamingInfo * pRequest@[???]
                       Unresolved local var: CStreamingInfo * pNextRequest@[???] */
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
  if ((long)ms_pStartRequestedList->m_nextIndex == -1) {
    pCVar5 = (CStreamingInfo *)0x0;
  }
  else {
    pCVar5 = (CStreamingInfo *)
             (CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase) +
             (long)ms_pStartRequestedList->m_nextIndex * 0x14);
  }
  if (pCVar5 != ms_pEndRequestedList) {
    do {
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
      if ((long)pCVar5->m_nextIndex == -1) {
        pCVar11 = (CStreamingInfo *)0x0;
      }
      else {
        pCVar11 = (CStreamingInfo *)
                  (CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,(int)CStreamingInfo::ms_pArrayBase)
                  + (long)pCVar5->m_nextIndex * 0x14);
      }
      RemoveModel((int)((ulong)&pCVar5[-0x7f4e1].m_status >> 2) * -0x33333333);
      pCVar5 = pCVar11;
    } while (pCVar11 != ms_pEndRequestedList);
  }
  FlushChannels();
  DeleteAllRwObjects();
  RemoveAllUnusedModels();
  uVar8 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
    if ((ms_aInfoForModel[uVar8].m_flags >> 2 & 1) != 0) {
      uVar6 = uVar8 & 0xffffffff;
      while( true ) {
        index = (int)uVar6;
        pCVar11 = ms_aInfoForModel + index;
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
        bVar2 = ms_aInfoForModel[index].m_flags;
        uVar1 = bVar2 & 0xfb;
        ms_aInfoForModel[index].m_flags = (uint8)uVar1;
        pCVar5 = ms_pStartLoadedList;
        iVar7 = (int)CStreamingInfo::ms_pArrayBase;
        if ((bVar2 >> 1 & 1) == 0) {
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if (ms_aInfoForModel[index].m_status == '\x01') {
            if (pCVar11->m_nextIndex == -1) {
                    /* Begin: inline void AddToList(CStreamingInfo * this, CStreamingInfo *
                       pListHead) */
              pCVar11->m_nextIndex = ms_pStartLoadedList->m_nextIndex;
              sVar3 = (short)((uint)((int)pCVar11 - iVar7) >> 2) * -0x3333;
              ms_aInfoForModel[index].m_prevIndex =
                   (short)((uint)((int)pCVar5 - iVar7) >> 2) * -0x3333;
              pCVar5->m_nextIndex = sVar3;
              *(short *)(CONCAT44(CStreamingInfo::ms_pArrayBase._4_4_,
                                  (int)CStreamingInfo::ms_pArrayBase) +
                         (long)pCVar11->m_nextIndex * 0x14 + 2) = sVar3;
            }
          }
          else if ((uVar1 >> 3 & 1) == 0) {
            RemoveModel(index);
          }
        }
        if (19999 < index) break;
                    /* Begin: inline void SetMissionDoesntRequireModel(int32 index)
                       Begin: lexical_block_1_1_0
                       Unresolved local var: int32 txdIndex@[???] */
        uVar6 = (ulong)((int)CModelInfo::ms_modelInfoPtrs[index]->m_txdIndex + 20000);
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 0x66cc);
  iVar7 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: inline void RemoveScript(int32 index) */
    RemoveModel(iVar7 + 0x6676);
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x52);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
  ms_disableStreaming = false;
  ms_currentZoneType = -1;
  m_bBoatsNeeded = false;
  gGenerateCopsOnBikes = false;
  gDisableCopsOnBikes = false;
  gTimeBeforeChangeVehicles = 0;
  RemoveModel(0x122);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x122];
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x123);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x123];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x124);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x124];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x125);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x125];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x126);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x126];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x127);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x127];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x128);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x128];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x129);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x129];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x12a);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x12a];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(299);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[299];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 i@[???] */
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x180);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x180];
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x181);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x181];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x182);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x182];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x183);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x183];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x184);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x184];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x185);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x185];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x186);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x186];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x187);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x187];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x188);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x188];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  RemoveModel(0x189);
  pCVar10 = CModelInfo::ms_modelInfoPtrs[0x189];
  uVar4 = CKeyGen::GetUppercaseKey("");
  pCVar10->m_hashKey = uVar4;
  pCVar10->m_modelName[0] = '\0';
  lVar9 = 300;
  do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
    RemoveModel((int32)lVar9);
    pCVar10 = CModelInfo::ms_modelInfoPtrs[lVar9];
                    /* Begin: inline void SetModelName(CBaseModelInfo * this, char * pName) */
    uVar4 = CKeyGen::GetUppercaseKey("");
    lVar9 = lVar9 + 1;
    pCVar10->m_hashKey = uVar4;
    pCVar10->m_modelName[0] = '\0';
  } while (lVar9 != 0x140);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491700` | **CALL** | `` | `(ram, 0x3270a0, 8), (unique, 0x1000032b, 8)` | Direct function call |
| 1 | `0x491700` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x491700` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x491700` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x491700` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x491700` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x491700` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x491700` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x491700` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x491700` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x491700` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x491700` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x491700` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x491700` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x491700` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x491700` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x491700` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x491700` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x491700` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x491700` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x491700` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x491700` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x491700` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x491700` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x491700` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x491700` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x491700` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x491700` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x491700` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x491700` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x491700` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x491700` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x491700` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x491710` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 34 | `0x491710` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x491710` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(ram, 0xa729c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x491714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 37 | `0x491718` | **CBRANCH** | `` | `(ram, 0x491738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x491728` | **PIECE** | `(unique, 0x10000213, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 39 | `0x491730` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 40 | `0x491730` | **INT_ADD** | `(unique, 0x10000711, 8)` | `(unique, 0x10000213, 8), (unique, 0x51700, 8)` | Integer addition |
| 41 | `0x491730` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 42 | `0x491734` | **BRANCH** | `` | `(ram, 0x49173c, 1)` | Unconditional jump to target address |
| 43 | `0x491738` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x49173c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x491748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (ram, 0xa729d0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x49174c` | **CBRANCH** | `` | `(ram, 0x4917ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49176c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 48 | `0x49176c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x49176c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000709, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x49176c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x49176c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x49176c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (ram, 0xc67000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (ram, 0xc67008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (ram, 0xc67010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (ram, 0xc67018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (ram, 0xc67020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (ram, 0xc67028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (ram, 0xc67030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (ram, 0xc67038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (ram, 0xc672e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (ram, 0xc672e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (ram, 0xc672f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (ram, 0xc672f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (ram, 0xc67300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (ram, 0xc67308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (ram, 0xc67310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (ram, 0xc67318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (ram, 0xc67320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x49176c` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (ram, 0xc67328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x49176c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x491770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 83 | `0x491774` | **CBRANCH** | `` | `(ram, 0x491788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x491778` | **PIECE** | `(unique, 0x1000021b, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 85 | `0x491780` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Integer multiplication |
| 86 | `0x491780` | **INT_ADD** | `(unique, 0x10000719, 8)` | `(unique, 0x1000021b, 8), (unique, 0x51700, 8)` | Integer addition |
| 87 | `0x491780` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 88 | `0x491784` | **BRANCH** | `` | `(ram, 0x49178c, 1)` | Unconditional jump to target address |
| 89 | `0x491788` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x49178c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x49178c` | **PTRADD** | `(unique, 0x10000353, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x49178c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000353, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x491790` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000721, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 94 | `0x491790` | **CAST** | `(unique, 0x10000721, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x491794` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 96 | `0x491794` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x491798` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x55e00, 4)` | Direct function call |
| 98 | `0x491798` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x491798` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x491798` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x491798` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x491798` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x491798` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x491798` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x491798` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x491798` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x491798` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x491798` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x491798` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x491798` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x491798` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x491798` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x491798` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x491798` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x491798` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x491798` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x491798` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x491798` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x491798` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x491798` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x491798` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x491798` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x491798` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x491798` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x491798` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x491798` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x491798` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x491798` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4917a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (ram, 0xa729d0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x4917a8` | **CBRANCH** | `` | `(ram, 0x49176c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4917a8` | **COPY** | `(unique, 0x10000709, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 132 | `0x4917ac` | **CALL** | `` | `(ram, 0x496d1c, 8)` | Direct function call |
| 133 | `0x4917ac` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4917ac` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4917ac` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4917ac` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4917ac` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4917ac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4917ac` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4917ac` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4917ac` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4917ac` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4917ac` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4917ac` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4917ac` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (ram, 0xc67000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (ram, 0xc67008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (ram, 0xc67010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (ram, 0xc67018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (ram, 0xc67020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (ram, 0xc67028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (ram, 0xc67030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (ram, 0xc67038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4917ac` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (ram, 0xc672e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4917ac` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (ram, 0xc672e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4917ac` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (ram, 0xc672f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4917ac` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (ram, 0xc672f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (ram, 0xc67300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (ram, 0xc67308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (ram, 0xc67310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (ram, 0xc67318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (ram, 0xc67320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4917ac` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4917ac` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (ram, 0xc67328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4917b0` | **CALL** | `` | `(ram, 0x491c70, 8)` | Direct function call |
| 196 | `0x4917b0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4917b0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4917b0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4917b0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4917b0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4917b0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4917b0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4917b0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4917b0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4917b0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4917b0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4917b0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4917b0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4917b0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4917b0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4917b0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4917b0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4917b0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4917b4` | **CALL** | `` | `(ram, 0x491d90, 8)` | Direct function call |
| 228 | `0x4917b4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4917b4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4917b4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4917b4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4917b4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4917b4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4917b4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4917b4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4917b4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4917b4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4917b4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4917b4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4917b4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4917b4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4917b4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4917b4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4917b4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4917b4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4917d4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 260 | `0x4917ec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (ram, 0xc67000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (ram, 0xc67008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (ram, 0xc67010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (ram, 0xc67018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (ram, 0xc67020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (ram, 0xc67028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (ram, 0xc67030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (ram, 0xc67038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (ram, 0xc672e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (ram, 0xc672e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (ram, 0xc672f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (ram, 0xc672f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (ram, 0xc67300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (ram, 0xc67308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (ram, 0xc67310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (ram, 0xc67318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (ram, 0xc67320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4917ec` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (ram, 0xc67328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4917f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x4917f0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4917f0` | **PTRADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x100002eb, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x4917f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f3, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4917f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000204, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 297 | `0x4917f4` | **CBRANCH** | `` | `(ram, 0x4918b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x4917f4` | **INT_RIGHT** | `(unique, 0x10000203, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 299 | `0x4917f4` | **INT_AND** | `(unique, 0x10000204, 1)` | `(unique, 0x10000203, 1), (const, 0x1, 1)` | Bitwise AND |
| 300 | `0x4917f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 301 | `0x4917fc` | **BRANCH** | `` | `(ram, 0x49180c, 1)` | Unconditional jump to target address |
| 302 | `0x491800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x491800` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x491800` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000333, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x491804` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 306 | `0x491804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x491808` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x4e20, 4)` | Integer addition |
| 308 | `0x491808` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x491808` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 310 | `0x49180c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x49180c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (unique, 0x10000544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (unique, 0x10000545, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (unique, 0x10000546, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x49180c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (unique, 0x1000054a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x49180c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (unique, 0x1000054e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x49180c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (unique, 0x10000552, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (unique, 0x10000553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (unique, 0x1000055b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (unique, 0x10000563, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (unique, 0x1000056b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (unique, 0x1000056f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (unique, 0x10000570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (unique, 0x10000578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (unique, 0x10000580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (unique, 0x10000588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (unique, 0x10000590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (unique, 0x10000598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (unique, 0x100005a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (unique, 0x100005a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (unique, 0x100005b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (unique, 0x100005b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (unique, 0x100005c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (unique, 0x100005c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (unique, 0x100005d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (unique, 0x100005d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (unique, 0x100005e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (unique, 0x100005e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (unique, 0x100005f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (unique, 0x100005f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (unique, 0x10000600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x49180c` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (unique, 0x10000608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x49180c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x49180c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100002d3, 8), (unique, 0x10000645, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x49180c` | **INT_SEXT** | `(unique, 0x10000645, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x49180c` | **INT_SEXT** | `(unique, 0x1000064d, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x49180c` | **INT_SEXT** | `(unique, 0x10000655, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 348 | `0x491810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x491810` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x491810` | **PTRADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100002fb, 8), (unique, 0x1000064d, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x491810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000503, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x491814` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 353 | `0x491814` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x491814` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x491818` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4050, 4), (const, 0xfb, 4)` | Bitwise AND |
| 356 | `0x491818` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x49181c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 358 | `0x49181c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x49181c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x49181c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x49181c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x49181c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x49181c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x49181c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x49181c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x49181c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x49181c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x49181c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x49181c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x49181c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x49181c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x49181c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x49181c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x49181c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x49181c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x49181c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x49181c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x49181c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x49181c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x49181c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x49181c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x49181c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x49181c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x49181c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x49181c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x49181c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x49181c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x49181c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x49181c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x49181c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x49181c` | **PTRADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000030b, 8), (unique, 0x10000655, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x49181c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000513, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x49181c` | **COPY** | `(unique, 0x1000065d, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 394 | `0x49181c` | **COPY** | `(unique, 0x10000661, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 395 | `0x491820` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 396 | `0x491820` | **CBRANCH** | `` | `(ram, 0x4918ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 397 | `0x491820` | **INT_RIGHT** | `(unique, 0x100001d1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 398 | `0x491820` | **INT_AND** | `(unique, 0x100001d2, 1)` | `(unique, 0x100001d1, 1), (const, 0x1, 1)` | Bitwise AND |
| 399 | `0x491828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 400 | `0x491828` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x491828` | **PTRADD** | `(unique, 0x10000523, 8)` | `(unique, 0x1000031b, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x491828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000523, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x49182c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 404 | `0x491830` | **CBRANCH** | `` | `(ram, 0x4918a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x491834` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000619, 8)` | Load value from memory address |
| 406 | `0x491834` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x491838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 408 | `0x49183c` | **CBRANCH** | `` | `(ram, 0x4918ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x491858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 410 | `0x491858` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(ram, 0xa729b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x49185c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 412 | `0x49185c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x49185c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x49185c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x49185c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x49185c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x49185c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x49185c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x49185c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x49185c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x49185c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x49185c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x49185c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x49185c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x49185c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x49185c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x49185c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x49185c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x49185c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x49185c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x49185c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49185c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49185c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x49185c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49185c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x49185c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x49185c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x49185c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x49185c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x49185c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x49185c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x49185c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x49185c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x491860` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (unique, 0x1000065d, 4)` | Integer subtraction |
| 445 | `0x491860` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x491864` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (unique, 0x1000065d, 4)` | Integer subtraction |
| 447 | `0x491864` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000661, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x491868` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000729, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 449 | `0x491868` | **CAST** | `(unique, 0x10000729, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 450 | `0x49186c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000072d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x49186c` | **CAST** | `(unique, 0x1000072d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 452 | `0x491870` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000209, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 453 | `0x491874` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000205, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 454 | `0x491878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 455 | `0x491878` | **SUBPIECE** | `(unique, 0x10000205, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x491878` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x491878` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x491878` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x491878` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x491878` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x491878` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x491878` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x491878` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x491878` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x491878` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x491878` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x491878` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x491878` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x491878` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x491878` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x491878` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x491878` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x491878` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x491878` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x491878` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x491878` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x491878` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x491878` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x491878` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x491878` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x491878` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x491878` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x491878` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x491878` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x491878` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x491878` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x491878` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x491878` | **PTRADD** | `(unique, 0x10000533, 8)` | `(unique, 0x100002db, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x491878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000533, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x49187c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 491 | `0x49187c` | **SUBPIECE** | `(unique, 0x10000209, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 492 | `0x49187c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x49187c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x49187c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x49187c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x49187c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x49187c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x49187c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x49187c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x49187c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x49187c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x49187c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x49187c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x49187c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x49187c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x49187c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x49187c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x49187c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x49187c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x49187c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x49187c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x49187c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x49187c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x49187c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x49187c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x49187c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x49187c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x49187c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x49187c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x49187c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x49187c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x49187c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x49187c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x491880` | **PIECE** | `(unique, 0x10000223, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 525 | `0x491884` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 526 | `0x491884` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 527 | `0x491884` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x49188c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 529 | `0x49188c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000223, 8), (unique, 0x51700, 8)` | Integer addition |
| 530 | `0x491890` | **INT_ADD** | `(unique, 0x10000731, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 531 | `0x491890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 532 | `0x491890` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x491890` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x491890` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x491890` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x491890` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x491890` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x491890` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x491890` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x491890` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x491890` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x491890` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x491890` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x491890` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x491890` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x491890` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x491890` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x491890` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x491890` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x491890` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x491890` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x491890` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x491890` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x491890` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x491890` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x491890` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x491890` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x491890` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x491890` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x491890` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x491890` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x491890` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x491890` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000731, 8)` | Type cast without changing bit representation |
| 564 | `0x4918a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x24900, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 565 | `0x4918a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 566 | `0x4918a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 567 | `0x4918a0` | **CBRANCH** | `` | `(ram, 0x4918ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 568 | `0x4918a8` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4048, 4)` | Direct function call |
| 569 | `0x4918a8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4918a8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4918a8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4918a8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4918a8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4918a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4918a8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4918a8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4918a8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4918a8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4918a8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4918a8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4918a8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4918a8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4918a8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4918a8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4918a8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4918a8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4918b0` | **INT_SLESS** | `(unique, 0x10000543, 1)` | `(const, 0x4e1f, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 601 | `0x4918b0` | **CBRANCH** | `` | `(ram, 0x491800, 1), (unique, 0x10000543, 1)` | Conditional branch based on boolean condition |
| 602 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000544, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa72e28, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000545, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000546, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa72e30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x1000054a, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9f2178, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x1000054e, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9f217c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000552, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000553, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x1000055b, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000563, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x1000056b, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa72a10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x1000056f, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000570, 8)` | `(ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000578, 8)` | `(ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000580, 8)` | `(ram, 0xc67000, 8), (ram, 0xc67000, 8), (ram, 0xc67000, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000588, 8)` | `(ram, 0xc67008, 8), (ram, 0xc67008, 8), (ram, 0xc67008, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000590, 8)` | `(ram, 0xc67010, 8), (ram, 0xc67010, 8), (ram, 0xc67010, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000598, 8)` | `(ram, 0xc67018, 8), (ram, 0xc67018, 8), (ram, 0xc67018, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005a0, 8)` | `(ram, 0xc67020, 8), (ram, 0xc67020, 8), (ram, 0xc67020, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005a8, 8)` | `(ram, 0xc67028, 8), (ram, 0xc67028, 8), (ram, 0xc67028, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005b0, 8)` | `(ram, 0xc67030, 8), (ram, 0xc67030, 8), (ram, 0xc67030, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005b8, 8)` | `(ram, 0xc67038, 8), (ram, 0xc67038, 8), (ram, 0xc67038, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005c0, 8)` | `(ram, 0xc672e0, 8), (ram, 0xc672e0, 8), (ram, 0xc672e0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005c8, 8)` | `(ram, 0xc672e8, 8), (ram, 0xc672e8, 8), (ram, 0xc672e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005d0, 8)` | `(ram, 0xc672f0, 8), (ram, 0xc672f0, 8), (ram, 0xc672f0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005d8, 8)` | `(ram, 0xc672f8, 8), (ram, 0xc672f8, 8), (ram, 0xc672f8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005e0, 8)` | `(ram, 0xc67300, 8), (ram, 0xc67300, 8), (ram, 0xc67300, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005e8, 8)` | `(ram, 0xc67308, 8), (ram, 0xc67308, 8), (ram, 0xc67308, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005f0, 8)` | `(ram, 0xc67310, 8), (ram, 0xc67310, 8), (ram, 0xc67310, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x100005f8, 8)` | `(ram, 0xc67318, 8), (ram, 0xc67318, 8), (ram, 0xc67318, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000600, 8)` | `(ram, 0xc67320, 8), (ram, 0xc67320, 8), (ram, 0xc67320, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4918b0` | **MULTIEQUAL** | `(unique, 0x10000608, 8)` | `(ram, 0xc67328, 8), (ram, 0xc67328, 8), (ram, 0xc67328, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4918b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 634 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (unique, 0x10000544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (unique, 0x10000545, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (unique, 0x10000546, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (unique, 0x1000054a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (unique, 0x1000054e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (unique, 0x10000552, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (unique, 0x10000553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (unique, 0x1000055b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (unique, 0x10000563, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (unique, 0x1000056b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (unique, 0x1000056f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (unique, 0x10000570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (unique, 0x10000578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (unique, 0x10000580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (unique, 0x10000588, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (unique, 0x10000590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (unique, 0x10000598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (unique, 0x100005a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (unique, 0x100005a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (unique, 0x100005b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (unique, 0x100005b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (unique, 0x100005c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (unique, 0x100005c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (unique, 0x100005d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (unique, 0x100005d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (unique, 0x100005e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (unique, 0x100005e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (unique, 0x100005f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (unique, 0x100005f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (unique, 0x10000600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4918b4` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (unique, 0x10000608, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4918bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x66cc, 8)` | Integer inequality comparison (!=) |
| 666 | `0x4918c0` | **CBRANCH** | `` | `(ram, 0x4917ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 667 | `0x4918c4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 668 | `0x4918cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x6676, 4)` | Integer addition |
| 669 | `0x4918cc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (ram, 0xc67000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (ram, 0xc67008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (ram, 0xc67010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (ram, 0xc67018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (ram, 0xc67020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (ram, 0xc67028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (ram, 0xc67030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (ram, 0xc67038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (ram, 0xc672e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (ram, 0xc672e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (ram, 0xc672f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (ram, 0xc672f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (ram, 0xc67300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (ram, 0xc67308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (ram, 0xc67310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (ram, 0xc67318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (ram, 0xc67320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4918cc` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (ram, 0xc67328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4918d0` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 702 | `0x4918d0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4918d0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4918d0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4918d0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4918d0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4918d0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4918d0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4918d0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4918d0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4918d0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4918d0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4918d0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4918d0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4918d0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4918d0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4918d0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4918d0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4918d0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4918d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 734 | `0x4918d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x52, 4)` | Integer inequality comparison (!=) |
| 735 | `0x4918dc` | **CBRANCH** | `` | `(ram, 0x4918cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 736 | `0x49190c` | **COPY** | `(ram, 0x9f2180, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 737 | `0x491910` | **COPY** | `(ram, 0xa72a10, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 738 | `0x491914` | **COPY** | `(ram, 0xa72d6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 739 | `0x491918` | **COPY** | `(ram, 0xa72e28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 740 | `0x49191c` | **COPY** | `(ram, 0xa72e2c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 741 | `0x491920` | **COPY** | `(ram, 0xa72e30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 742 | `0x491924` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x122, 4)` | Direct function call |
| 743 | `0x491924` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x491924` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x491924` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x491924` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x491924` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x491924` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x491924` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x491924` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x491924` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x491924` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x491924` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x491924` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x491924` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x491924` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x491924` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x491924` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x491924` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x491924` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x491924` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x491924` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x491924` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x491924` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x491924` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x491924` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x491924` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x491924` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x491924` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x491924` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x491924` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x491924` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x491924` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x491924` | **COPY** | `(unique, 0x10000669, 8)` | `(ram, 0xc66ff0, 8)` | Direct copy/assignment of a value |
| 775 | `0x491938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000022b, 8)` | Direct function call |
| 776 | `0x491938` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x491938` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x491938` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x491938` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x491938` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x491938` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x491938` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x491938` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x491938` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x491938` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x491938` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x491938` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x491938` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x491938` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x491938` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x491938` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x491938` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x491938` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x491938` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x491938` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x491938` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x491938` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x491938` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x491938` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x491938` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x491938` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x491938` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x491938` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x491938` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x491938` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x491938` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x491938` | **COPY** | `(unique, 0x1000022b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 808 | `0x49193c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 809 | `0x49193c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x49193c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x49193c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x49193c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x49193c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x49193c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x49193c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x49193c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x49193c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x49193c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x49193c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x49193c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x49193c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x49193c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x49193c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x49193c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x49193c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x49193c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x49193c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x49193c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x49193c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x49193c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x49193c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x49193c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x49193c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x49193c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x49193c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x49193c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x49193c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x49193c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x49193c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x49193c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000669, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x491944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 842 | `0x491944` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x491944` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x491944` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x491944` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x491944` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x491944` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x491944` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x491944` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x491944` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x491944` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x491944` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x491944` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x491944` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x491944` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x491944` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x491944` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x491944` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x491944` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x491944` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x491944` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x491944` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x491944` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x491944` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x491944` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x491944` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x491944` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x491944` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x491944` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x491944` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x491944` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x491944` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x491944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000669, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x491948` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x123, 4)` | Direct function call |
| 875 | `0x491948` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x491948` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x491948` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x491948` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x491948` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x491948` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x491948` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x491948` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x491948` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x491948` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x491948` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x491948` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x491948` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x491948` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x491948` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x491948` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x491948` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x491948` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x491948` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x491948` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x491948` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x491948` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x491948` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x491948` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x491948` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x491948` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x491948` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x491948` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x491948` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x491948` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x491948` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x491948` | **COPY** | `(unique, 0x10000671, 8)` | `(ram, 0xc66ff8, 8)` | Direct copy/assignment of a value |
| 907 | `0x491954` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000233, 8)` | Direct function call |
| 908 | `0x491954` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x491954` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x491954` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x491954` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x491954` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x491954` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x491954` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x491954` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x491954` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x491954` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x491954` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x491954` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x491954` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x491954` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x491954` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x491954` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x491954` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x491954` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x491954` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x491954` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x491954` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x491954` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x491954` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x491954` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x491954` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x491954` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x491954` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x491954` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x491954` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x491954` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x491954` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x491954` | **COPY** | `(unique, 0x10000233, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 940 | `0x491958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 941 | `0x491958` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x491958` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x491958` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x491958` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x491958` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x491958` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x491958` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x491958` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x491958` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x491958` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x491958` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x491958` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x491958` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x491958` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x491958` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x491958` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x491958` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x491958` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x491958` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x491958` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x491958` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x491958` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x491958` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x491958` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x491958` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x491958` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x491958` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x491958` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x491958` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x491958` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x491958` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x491958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x491960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 974 | `0x491960` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x491960` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x491960` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x491960` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x491960` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x491960` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x491960` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x491960` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x491960` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x491960` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x491960` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x491960` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x491960` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x491960` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x491960` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x491960` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x491960` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x491960` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x491960` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x491960` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x491960` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x491960` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x491960` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x491960` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x491960` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x491960` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x491960` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x491960` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x491960` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x491960` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x491960` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x491960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000671, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x491964` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x124, 4)` | Direct function call |
| 1007 | `0x491964` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x491964` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x491964` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x491964` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x491964` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x491964` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x491964` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x491964` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x491964` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x491964` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x491964` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x491964` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x491964` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x491964` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x491964` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x491964` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x491964` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x491964` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x491964` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x491964` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x491964` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x491964` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x491964` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x491964` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x491964` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x491964` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x491964` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x491964` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x491964` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x491964` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x491964` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x491964` | **COPY** | `(unique, 0x10000679, 8)` | `(ram, 0xc67000, 8)` | Direct copy/assignment of a value |
| 1039 | `0x491970` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000023b, 8)` | Direct function call |
| 1040 | `0x491970` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x491970` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x491970` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x491970` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x491970` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x491970` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x491970` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x491970` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x491970` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x491970` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x491970` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x491970` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x491970` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x491970` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x491970` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x491970` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x491970` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x491970` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x491970` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x491970` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x491970` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x491970` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x491970` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x491970` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x491970` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x491970` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x491970` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x491970` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x491970` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x491970` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x491970` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x491970` | **COPY** | `(unique, 0x1000023b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1072 | `0x491974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1073 | `0x491974` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x491974` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x491974` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x491974` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x491974` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x491974` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x491974` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x491974` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x491974` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x491974` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x491974` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x491974` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x491974` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x491974` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x491974` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x491974` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x491974` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x491974` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x491974` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x491974` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x491974` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x491974` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x491974` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x491974` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x491974` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x491974` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x491974` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x491974` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x491974` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x491974` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x491974` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x491974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000679, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x49197c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1106 | `0x49197c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x49197c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x49197c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x49197c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x49197c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x49197c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x49197c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x49197c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x49197c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x49197c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x49197c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x49197c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x49197c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x49197c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x49197c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x49197c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x49197c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x49197c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x49197c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x49197c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x49197c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x49197c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x49197c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x49197c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x49197c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x49197c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x49197c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x49197c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x49197c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x49197c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x49197c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x49197c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000679, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x491980` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x125, 4)` | Direct function call |
| 1139 | `0x491980` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x491980` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x491980` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x491980` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x491980` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x491980` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x491980` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x491980` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x491980` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x491980` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x491980` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x491980` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x491980` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x491980` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x491980` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x491980` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x491980` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x491980` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x491980` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x491980` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x491980` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x491980` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x491980` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x491980` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x491980` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x491980` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x491980` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x491980` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x491980` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x491980` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x491980` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x491980` | **COPY** | `(unique, 0x10000681, 8)` | `(ram, 0xc67008, 8)` | Direct copy/assignment of a value |
| 1171 | `0x49198c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000243, 8)` | Direct function call |
| 1172 | `0x49198c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x49198c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x49198c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x49198c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x49198c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x49198c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x49198c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x49198c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x49198c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x49198c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x49198c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x49198c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x49198c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x49198c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x49198c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x49198c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x49198c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x49198c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x49198c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x49198c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x49198c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x49198c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x49198c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x49198c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x49198c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x49198c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x49198c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x49198c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x49198c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x49198c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x49198c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x49198c` | **COPY** | `(unique, 0x10000243, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1204 | `0x491990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1205 | `0x491990` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x491990` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x491990` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x491990` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x491990` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x491990` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x491990` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x491990` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x491990` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x491990` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x491990` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x491990` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x491990` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x491990` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x491990` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x491990` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x491990` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x491990` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x491990` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x491990` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x491990` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x491990` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x491990` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x491990` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x491990` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x491990` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x491990` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x491990` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x491990` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x491990` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x491990` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x491990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000681, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x491998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1238 | `0x491998` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x491998` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x491998` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x491998` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x491998` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x491998` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x491998` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x491998` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x491998` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x491998` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x491998` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x491998` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x491998` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x491998` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x491998` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x491998` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x491998` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x491998` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x491998` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x491998` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x491998` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x491998` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x491998` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x491998` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x491998` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x491998` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x491998` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x491998` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x491998` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x491998` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x491998` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x491998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000681, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x49199c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x126, 4)` | Direct function call |
| 1271 | `0x49199c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x49199c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x49199c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x49199c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x49199c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x49199c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x49199c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x49199c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x49199c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x49199c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x49199c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x49199c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x49199c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x49199c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x49199c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x49199c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x49199c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x49199c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x49199c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x49199c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x49199c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x49199c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x49199c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x49199c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x49199c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x49199c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x49199c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x49199c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x49199c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x49199c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x49199c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x49199c` | **COPY** | `(unique, 0x10000689, 8)` | `(ram, 0xc67010, 8)` | Direct copy/assignment of a value |
| 1303 | `0x4919a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000024b, 8)` | Direct function call |
| 1304 | `0x4919a8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4919a8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4919a8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4919a8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4919a8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4919a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4919a8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4919a8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4919a8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4919a8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4919a8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4919a8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4919a8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4919a8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4919a8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4919a8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4919a8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4919a8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4919a8` | **COPY** | `(unique, 0x1000024b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1336 | `0x4919ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1337 | `0x4919ac` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4919ac` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4919ac` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4919ac` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4919ac` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4919ac` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4919ac` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4919ac` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4919ac` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4919ac` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4919ac` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4919ac` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4919ac` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4919ac` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4919ac` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4919ac` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4919ac` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4919ac` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4919ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000689, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x4919b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1370 | `0x4919b4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4919b4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4919b4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4919b4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4919b4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4919b4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4919b4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4919b4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4919b4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4919b4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4919b4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4919b4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4919b4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4919b4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4919b4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4919b4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4919b4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4919b4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4919b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000689, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x4919b8` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x127, 4)` | Direct function call |
| 1403 | `0x4919b8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4919b8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4919b8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4919b8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4919b8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4919b8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4919b8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4919b8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4919b8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4919b8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4919b8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4919b8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4919b8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4919b8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4919b8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4919b8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4919b8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4919b8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4919b8` | **COPY** | `(unique, 0x10000691, 8)` | `(ram, 0xc67018, 8)` | Direct copy/assignment of a value |
| 1435 | `0x4919c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000253, 8)` | Direct function call |
| 1436 | `0x4919c4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4919c4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4919c4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4919c4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4919c4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4919c4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4919c4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4919c4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4919c4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4919c4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4919c4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4919c4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4919c4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4919c4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4919c4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4919c4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4919c4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4919c4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4919c4` | **COPY** | `(unique, 0x10000253, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1468 | `0x4919c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1469 | `0x4919c8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4919c8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4919c8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4919c8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4919c8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4919c8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4919c8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4919c8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4919c8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4919c8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4919c8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4919c8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4919c8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4919c8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4919c8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4919c8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4919c8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4919c8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4919c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000691, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x4919d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1502 | `0x4919d0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4919d0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4919d0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4919d0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4919d0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4919d0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4919d0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4919d0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4919d0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4919d0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4919d0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4919d0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4919d0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4919d0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4919d0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4919d0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4919d0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4919d0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4919d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000691, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x4919d4` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x128, 4)` | Direct function call |
| 1535 | `0x4919d4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4919d4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4919d4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4919d4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4919d4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4919d4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4919d4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4919d4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4919d4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4919d4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4919d4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4919d4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4919d4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4919d4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4919d4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4919d4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4919d4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4919d4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4919d4` | **COPY** | `(unique, 0x10000699, 8)` | `(ram, 0xc67020, 8)` | Direct copy/assignment of a value |
| 1567 | `0x4919e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000025b, 8)` | Direct function call |
| 1568 | `0x4919e0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4919e0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4919e0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4919e0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4919e0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4919e0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4919e0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4919e0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4919e0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4919e0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4919e0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4919e0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4919e0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4919e0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4919e0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4919e0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4919e0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4919e0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4919e0` | **COPY** | `(unique, 0x1000025b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1600 | `0x4919e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1601 | `0x4919e4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4919e4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4919e4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4919e4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4919e4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4919e4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4919e4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4919e4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4919e4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4919e4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4919e4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4919e4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4919e4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4919e4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4919e4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4919e4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4919e4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4919e4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4919e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000699, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x4919ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1634 | `0x4919ec` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4919ec` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4919ec` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4919ec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4919ec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4919ec` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4919ec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4919ec` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4919ec` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4919ec` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4919ec` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4919ec` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4919ec` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4919ec` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4919ec` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4919ec` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4919ec` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4919ec` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4919ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000699, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x4919f0` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x129, 4)` | Direct function call |
| 1667 | `0x4919f0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4919f0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4919f0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4919f0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4919f0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4919f0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4919f0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4919f0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4919f0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4919f0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4919f0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4919f0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4919f0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4919f0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4919f0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4919f0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4919f0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4919f0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4919f0` | **COPY** | `(unique, 0x100006a1, 8)` | `(ram, 0xc67028, 8)` | Direct copy/assignment of a value |
| 1699 | `0x4919fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000263, 8)` | Direct function call |
| 1700 | `0x4919fc` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4919fc` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4919fc` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4919fc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4919fc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4919fc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4919fc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4919fc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4919fc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4919fc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4919fc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4919fc` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4919fc` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4919fc` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4919fc` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4919fc` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4919fc` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4919fc` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4919fc` | **COPY** | `(unique, 0x10000263, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1732 | `0x491a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1733 | `0x491a00` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x491a00` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x491a00` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x491a00` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x491a00` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x491a00` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x491a00` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x491a00` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x491a00` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x491a00` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x491a00` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x491a00` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x491a00` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x491a00` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x491a00` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x491a00` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x491a00` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x491a00` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x491a00` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x491a00` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x491a00` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x491a00` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x491a00` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x491a00` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x491a00` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x491a00` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x491a00` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x491a00` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x491a00` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x491a00` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x491a00` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x491a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x491a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1766 | `0x491a08` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x491a08` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x491a08` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x491a08` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x491a08` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x491a08` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x491a08` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x491a08` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x491a08` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x491a08` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x491a08` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x491a08` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x491a08` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x491a08` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x491a08` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x491a08` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x491a08` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x491a08` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x491a08` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x491a08` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x491a08` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x491a08` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x491a08` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x491a08` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x491a08` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x491a08` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x491a08` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x491a08` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x491a08` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x491a08` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x491a08` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x491a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x491a0c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x12a, 4)` | Direct function call |
| 1799 | `0x491a0c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x491a0c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x491a0c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x491a0c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x491a0c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x491a0c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x491a0c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x491a0c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x491a0c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x491a0c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x491a0c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x491a0c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x491a0c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x491a0c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x491a0c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x491a0c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x491a0c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x491a0c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x491a0c` | **COPY** | `(unique, 0x100006a9, 8)` | `(ram, 0xc67030, 8)` | Direct copy/assignment of a value |
| 1831 | `0x491a18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000026b, 8)` | Direct function call |
| 1832 | `0x491a18` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x491a18` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x491a18` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x491a18` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x491a18` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x491a18` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x491a18` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x491a18` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x491a18` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x491a18` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x491a18` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x491a18` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x491a18` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x491a18` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x491a18` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x491a18` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x491a18` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x491a18` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x491a18` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x491a18` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x491a18` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x491a18` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x491a18` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x491a18` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x491a18` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x491a18` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x491a18` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x491a18` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x491a18` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x491a18` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x491a18` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x491a18` | **COPY** | `(unique, 0x1000026b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1864 | `0x491a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1865 | `0x491a1c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x491a1c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x491a1c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x491a1c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x491a1c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x491a1c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x491a1c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x491a1c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x491a1c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x491a1c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x491a1c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x491a1c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x491a1c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x491a1c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x491a1c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x491a1c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x491a1c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x491a1c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x491a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x491a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1898 | `0x491a24` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x491a24` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x491a24` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x491a24` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x491a24` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x491a24` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x491a24` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x491a24` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x491a24` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x491a24` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x491a24` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x491a24` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x491a24` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x491a24` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x491a24` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x491a24` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x491a24` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x491a24` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x491a24` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x491a24` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x491a24` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x491a24` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x491a24` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x491a24` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x491a24` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x491a24` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x491a24` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x491a24` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x491a24` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x491a24` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x491a24` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x491a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x491a28` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x12b, 4)` | Direct function call |
| 1931 | `0x491a28` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x491a28` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x491a28` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x491a28` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x491a28` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x491a28` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x491a28` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x491a28` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x491a28` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x491a28` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x491a28` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x491a28` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x491a28` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x491a28` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x491a28` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x491a28` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x491a28` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x491a28` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x491a28` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x491a28` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x491a28` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x491a28` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x491a28` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x491a28` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x491a28` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x491a28` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x491a28` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x491a28` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x491a28` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x491a28` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x491a28` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x491a28` | **COPY** | `(unique, 0x100006b1, 8)` | `(ram, 0xc67038, 8)` | Direct copy/assignment of a value |
| 1963 | `0x491a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000273, 8)` | Direct function call |
| 1964 | `0x491a34` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x491a34` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x491a34` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x491a34` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x491a34` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x491a34` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x491a34` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x491a34` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x491a34` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x491a34` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x491a34` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x491a34` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x491a34` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x491a34` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x491a34` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x491a34` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x491a34` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x491a34` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x491a34` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x491a34` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x491a34` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x491a34` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x491a34` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x491a34` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x491a34` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x491a34` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x491a34` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x491a34` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x491a34` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x491a34` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x491a34` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x491a34` | **COPY** | `(unique, 0x10000273, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1996 | `0x491a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1997 | `0x491a38` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x491a38` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x491a38` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x491a38` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x491a38` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x491a38` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x491a38` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x491a38` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x491a38` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x491a38` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x491a38` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x491a38` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x491a38` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x491a38` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x491a38` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x491a38` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x491a38` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x491a38` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x491a38` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x491a38` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x491a38` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x491a38` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x491a38` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x491a38` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x491a38` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x491a38` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x491a38` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x491a38` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x491a38` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x491a38` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x491a38` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x491a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x491a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2030 | `0x491a40` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x491a40` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x491a40` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x491a40` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x491a40` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x491a40` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x491a40` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x491a40` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x491a40` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x491a40` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x491a40` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x491a40` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x491a40` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x491a40` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x491a40` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x491a40` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x491a40` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x491a40` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x491a40` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x491a40` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x491a40` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x491a40` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x491a40` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x491a40` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x491a40` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x491a40` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x491a40` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x491a40` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x491a40` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x491a40` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x491a40` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x491a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x491a44` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x180, 4)` | Direct function call |
| 2063 | `0x491a44` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x491a44` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x491a44` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x491a44` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x491a44` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x491a44` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x491a44` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x491a44` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x491a44` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x491a44` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x491a44` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x491a44` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x491a44` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x491a44` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x491a44` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x491a44` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x491a44` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x491a44` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x491a44` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x491a44` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x491a44` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x491a44` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x491a44` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x491a44` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x491a44` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x491a44` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x491a44` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x491a44` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x491a44` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x491a44` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x491a44` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x491a44` | **COPY** | `(unique, 0x100006b9, 8)` | `(ram, 0xc672e0, 8)` | Direct copy/assignment of a value |
| 2095 | `0x491a50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000027b, 8)` | Direct function call |
| 2096 | `0x491a50` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x491a50` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x491a50` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x491a50` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x491a50` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x491a50` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x491a50` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x491a50` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x491a50` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x491a50` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x491a50` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x491a50` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x491a50` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x491a50` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x491a50` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x491a50` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x491a50` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x491a50` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x491a50` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x491a50` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x491a50` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x491a50` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x491a50` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x491a50` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x491a50` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x491a50` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x491a50` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x491a50` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x491a50` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x491a50` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x491a50` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x491a50` | **COPY** | `(unique, 0x1000027b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2128 | `0x491a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2129 | `0x491a54` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x491a54` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x491a54` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x491a54` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x491a54` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x491a54` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x491a54` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x491a54` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x491a54` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x491a54` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x491a54` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x491a54` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x491a54` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x491a54` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x491a54` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x491a54` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x491a54` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x491a54` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x491a54` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x491a54` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x491a54` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x491a54` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x491a54` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x491a54` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x491a54` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x491a54` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x491a54` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x491a54` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x491a54` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x491a54` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x491a54` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x491a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x491a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2162 | `0x491a5c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x491a5c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x491a5c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x491a5c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x491a5c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x491a5c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x491a5c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x491a5c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x491a5c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x491a5c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x491a5c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x491a5c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x491a5c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x491a5c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x491a5c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x491a5c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x491a5c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x491a5c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x491a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x491a60` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x181, 4)` | Direct function call |
| 2195 | `0x491a60` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x491a60` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x491a60` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x491a60` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x491a60` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x491a60` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x491a60` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x491a60` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x491a60` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x491a60` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x491a60` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x491a60` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x491a60` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x491a60` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x491a60` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x491a60` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x491a60` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x491a60` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x491a60` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x491a60` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x491a60` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x491a60` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x491a60` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x491a60` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x491a60` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x491a60` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x491a60` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x491a60` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x491a60` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x491a60` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x491a60` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x491a60` | **COPY** | `(unique, 0x100006c1, 8)` | `(ram, 0xc672e8, 8)` | Direct copy/assignment of a value |
| 2227 | `0x491a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000283, 8)` | Direct function call |
| 2228 | `0x491a6c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x491a6c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x491a6c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x491a6c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x491a6c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x491a6c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x491a6c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x491a6c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x491a6c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x491a6c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x491a6c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x491a6c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x491a6c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x491a6c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x491a6c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x491a6c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x491a6c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x491a6c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x491a6c` | **COPY** | `(unique, 0x10000283, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2260 | `0x491a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2261 | `0x491a70` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x491a70` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x491a70` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x491a70` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x491a70` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x491a70` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x491a70` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x491a70` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x491a70` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x491a70` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x491a70` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x491a70` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x491a70` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x491a70` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x491a70` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x491a70` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x491a70` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x491a70` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x491a70` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x491a70` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x491a70` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x491a70` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x491a70` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x491a70` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x491a70` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x491a70` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x491a70` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x491a70` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x491a70` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x491a70` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x491a70` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x491a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x491a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2294 | `0x491a78` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x491a78` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x491a78` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x491a78` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x491a78` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x491a78` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x491a78` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x491a78` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x491a78` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x491a78` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x491a78` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x491a78` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x491a78` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x491a78` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x491a78` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x491a78` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x491a78` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x491a78` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x491a78` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x491a78` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x491a78` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x491a78` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x491a78` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x491a78` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x491a78` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x491a78` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x491a78` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x491a78` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x491a78` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x491a78` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x491a78` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x491a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x491a7c` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x182, 4)` | Direct function call |
| 2327 | `0x491a7c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x491a7c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x491a7c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x491a7c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x491a7c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x491a7c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x491a7c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x491a7c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x491a7c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x491a7c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x491a7c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x491a7c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x491a7c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x491a7c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x491a7c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x491a7c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x491a7c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x491a7c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x491a7c` | **COPY** | `(unique, 0x100006c9, 8)` | `(ram, 0xc672f0, 8)` | Direct copy/assignment of a value |
| 2359 | `0x491a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000028b, 8)` | Direct function call |
| 2360 | `0x491a88` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x491a88` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x491a88` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x491a88` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x491a88` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x491a88` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x491a88` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x491a88` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x491a88` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x491a88` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x491a88` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x491a88` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x491a88` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x491a88` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x491a88` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x491a88` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x491a88` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x491a88` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x491a88` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x491a88` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x491a88` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x491a88` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x491a88` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x491a88` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x491a88` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x491a88` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x491a88` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x491a88` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x491a88` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x491a88` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x491a88` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x491a88` | **COPY** | `(unique, 0x1000028b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2392 | `0x491a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2393 | `0x491a8c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x491a8c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x491a8c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x491a8c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x491a8c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x491a8c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x491a8c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x491a8c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x491a8c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x491a8c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x491a8c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x491a8c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x491a8c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x491a8c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x491a8c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x491a8c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x491a8c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x491a8c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x491a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x491a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2426 | `0x491a94` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x491a94` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x491a94` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x491a94` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x491a94` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x491a94` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x491a94` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x491a94` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x491a94` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x491a94` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x491a94` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x491a94` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x491a94` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x491a94` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x491a94` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x491a94` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x491a94` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x491a94` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x491a94` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x491a94` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x491a94` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x491a94` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x491a94` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x491a94` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x491a94` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x491a94` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x491a94` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x491a94` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x491a94` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x491a94` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x491a94` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x491a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x491a98` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x183, 4)` | Direct function call |
| 2459 | `0x491a98` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x491a98` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x491a98` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x491a98` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x491a98` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x491a98` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x491a98` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x491a98` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x491a98` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x491a98` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x491a98` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x491a98` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x491a98` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x491a98` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x491a98` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x491a98` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x491a98` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x491a98` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x491a98` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x491a98` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x491a98` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x491a98` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x491a98` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x491a98` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x491a98` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x491a98` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x491a98` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x491a98` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x491a98` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x491a98` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x491a98` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x491a98` | **COPY** | `(unique, 0x100006d1, 8)` | `(ram, 0xc672f8, 8)` | Direct copy/assignment of a value |
| 2491 | `0x491aa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000293, 8)` | Direct function call |
| 2492 | `0x491aa4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x491aa4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x491aa4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x491aa4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x491aa4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x491aa4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x491aa4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x491aa4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x491aa4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x491aa4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x491aa4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x491aa4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x491aa4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x491aa4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x491aa4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x491aa4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x491aa4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x491aa4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x491aa4` | **COPY** | `(unique, 0x10000293, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2524 | `0x491aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2525 | `0x491aa8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x491aa8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x491aa8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x491aa8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x491aa8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x491aa8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x491aa8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x491aa8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x491aa8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x491aa8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x491aa8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x491aa8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x491aa8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x491aa8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x491aa8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x491aa8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x491aa8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x491aa8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x491aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x491ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2558 | `0x491ab0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x491ab0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x491ab0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x491ab0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x491ab0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x491ab0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x491ab0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x491ab0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x491ab0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x491ab0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x491ab0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x491ab0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x491ab0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x491ab0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x491ab0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x491ab0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x491ab0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x491ab0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x491ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x491ab4` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x184, 4)` | Direct function call |
| 2591 | `0x491ab4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x491ab4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x491ab4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x491ab4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x491ab4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x491ab4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x491ab4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x491ab4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x491ab4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x491ab4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x491ab4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x491ab4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x491ab4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x491ab4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x491ab4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x491ab4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x491ab4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x491ab4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x491ab4` | **COPY** | `(unique, 0x100006d9, 8)` | `(ram, 0xc67300, 8)` | Direct copy/assignment of a value |
| 2623 | `0x491ac0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000029b, 8)` | Direct function call |
| 2624 | `0x491ac0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x491ac0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x491ac0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x491ac0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x491ac0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x491ac0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x491ac0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x491ac0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x491ac0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x491ac0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x491ac0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x491ac0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x491ac0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x491ac0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x491ac0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x491ac0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x491ac0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x491ac0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x491ac0` | **COPY** | `(unique, 0x1000029b, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2656 | `0x491ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2657 | `0x491ac4` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x491ac4` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x491ac4` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x491ac4` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x491ac4` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x491ac4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x491ac4` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x491ac4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x491ac4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x491ac4` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x491ac4` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x491ac4` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x491ac4` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x491ac4` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x491ac4` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x491ac4` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x491ac4` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x491ac4` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x491ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x491acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2690 | `0x491acc` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x491acc` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x491acc` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x491acc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x491acc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x491acc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x491acc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x491acc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x491acc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x491acc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x491acc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x491acc` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x491acc` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x491acc` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x491acc` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x491acc` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x491acc` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x491acc` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x491acc` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x491acc` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x491acc` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x491acc` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x491acc` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x491acc` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x491acc` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x491acc` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x491acc` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x491acc` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x491acc` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x491acc` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x491acc` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x491acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x491ad0` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x185, 4)` | Direct function call |
| 2723 | `0x491ad0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x491ad0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x491ad0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x491ad0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x491ad0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x491ad0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x491ad0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x491ad0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x491ad0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x491ad0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x491ad0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x491ad0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x491ad0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x491ad0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x491ad0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x491ad0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x491ad0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x491ad0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x491ad0` | **COPY** | `(unique, 0x100006e1, 8)` | `(ram, 0xc67308, 8)` | Direct copy/assignment of a value |
| 2755 | `0x491adc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100002a3, 8)` | Direct function call |
| 2756 | `0x491adc` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x491adc` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x491adc` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x491adc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x491adc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x491adc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x491adc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x491adc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x491adc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x491adc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x491adc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x491adc` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x491adc` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x491adc` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x491adc` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x491adc` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x491adc` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x491adc` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x491adc` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x491adc` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x491adc` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x491adc` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x491adc` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x491adc` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x491adc` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x491adc` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x491adc` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x491adc` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x491adc` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x491adc` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x491adc` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x491adc` | **COPY** | `(unique, 0x100002a3, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2788 | `0x491ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2789 | `0x491ae0` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x491ae0` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x491ae0` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x491ae0` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x491ae0` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x491ae0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x491ae0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x491ae0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x491ae0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x491ae0` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x491ae0` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x491ae0` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x491ae0` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x491ae0` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x491ae0` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x491ae0` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x491ae0` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x491ae0` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x491ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x491ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2822 | `0x491ae8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x491ae8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x491ae8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x491ae8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x491ae8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x491ae8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x491ae8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x491ae8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x491ae8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x491ae8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x491ae8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x491ae8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x491ae8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x491ae8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x491ae8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x491ae8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x491ae8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x491ae8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x491ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x491aec` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x186, 4)` | Direct function call |
| 2855 | `0x491aec` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x491aec` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x491aec` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x491aec` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x491aec` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x491aec` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x491aec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x491aec` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x491aec` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x491aec` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x491aec` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x491aec` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x491aec` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x491aec` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x491aec` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x491aec` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x491aec` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x491aec` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x491aec` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x491aec` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x491aec` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x491aec` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x491aec` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x491aec` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x491aec` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x491aec` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x491aec` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x491aec` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x491aec` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x491aec` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x491aec` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x491aec` | **COPY** | `(unique, 0x100006e9, 8)` | `(ram, 0xc67310, 8)` | Direct copy/assignment of a value |
| 2887 | `0x491af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100002ab, 8)` | Direct function call |
| 2888 | `0x491af8` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x491af8` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x491af8` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x491af8` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x491af8` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x491af8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x491af8` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x491af8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x491af8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x491af8` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x491af8` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x491af8` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x491af8` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x491af8` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x491af8` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x491af8` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x491af8` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x491af8` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x491af8` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x491af8` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x491af8` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x491af8` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x491af8` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x491af8` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x491af8` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x491af8` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x491af8` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x491af8` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x491af8` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x491af8` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x491af8` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x491af8` | **COPY** | `(unique, 0x100002ab, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2920 | `0x491afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2921 | `0x491afc` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x491afc` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x491afc` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x491afc` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x491afc` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x491afc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x491afc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x491afc` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x491afc` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x491afc` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x491afc` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x491afc` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x491afc` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x491afc` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x491afc` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x491afc` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x491afc` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x491afc` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x491afc` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x491afc` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x491afc` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x491afc` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x491afc` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x491afc` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x491afc` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x491afc` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x491afc` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x491afc` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x491afc` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x491afc` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x491afc` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x491afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2953 | `0x491b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2954 | `0x491b04` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x491b04` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x491b04` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x491b04` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x491b04` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x491b04` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x491b04` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x491b04` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x491b04` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x491b04` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x491b04` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x491b04` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x491b04` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x491b04` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x491b04` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x491b04` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x491b04` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x491b04` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x491b04` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x491b04` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x491b04` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x491b04` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x491b04` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x491b04` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x491b04` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x491b04` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x491b04` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x491b04` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x491b04` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x491b04` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x491b04` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x491b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x491b08` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x187, 4)` | Direct function call |
| 2987 | `0x491b08` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x491b08` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x491b08` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x491b08` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x491b08` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x491b08` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x491b08` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x491b08` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x491b08` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x491b08` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x491b08` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x491b08` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x491b08` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x491b08` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x491b08` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x491b08` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x491b08` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x491b08` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x491b08` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x491b08` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x491b08` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x491b08` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x491b08` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x491b08` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x491b08` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x491b08` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x491b08` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x491b08` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x491b08` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x491b08` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x491b08` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x491b08` | **COPY** | `(unique, 0x100006f1, 8)` | `(ram, 0xc67318, 8)` | Direct copy/assignment of a value |
| 3019 | `0x491b14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100002b3, 8)` | Direct function call |
| 3020 | `0x491b14` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x491b14` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x491b14` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x491b14` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x491b14` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x491b14` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x491b14` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x491b14` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x491b14` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x491b14` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x491b14` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x491b14` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x491b14` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x491b14` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x491b14` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x491b14` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x491b14` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x491b14` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x491b14` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x491b14` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x491b14` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x491b14` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x491b14` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x491b14` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x491b14` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x491b14` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x491b14` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x491b14` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x491b14` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x491b14` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x491b14` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x491b14` | **COPY** | `(unique, 0x100002b3, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3052 | `0x491b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3053 | `0x491b18` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x491b18` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x491b18` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x491b18` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x491b18` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x491b18` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x491b18` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x491b18` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x491b18` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x491b18` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x491b18` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x491b18` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x491b18` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x491b18` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x491b18` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x491b18` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x491b18` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x491b18` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x491b18` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x491b18` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x491b18` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x491b18` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x491b18` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x491b18` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x491b18` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x491b18` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x491b18` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x491b18` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x491b18` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x491b18` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x491b18` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x491b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x491b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3086 | `0x491b20` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x491b20` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x491b20` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x491b20` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x491b20` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x491b20` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x491b20` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x491b20` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x491b20` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x491b20` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x491b20` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x491b20` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x491b20` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x491b20` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x491b20` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x491b20` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x491b20` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x491b20` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x491b20` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x491b20` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x491b20` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x491b20` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x491b20` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x491b20` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x491b20` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x491b20` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x491b20` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x491b20` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x491b20` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x491b20` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x491b20` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x491b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x491b24` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x188, 4)` | Direct function call |
| 3119 | `0x491b24` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x491b24` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x491b24` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x491b24` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x491b24` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x491b24` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x491b24` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x491b24` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x491b24` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x491b24` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x491b24` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x491b24` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x491b24` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x491b24` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x491b24` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x491b24` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x491b24` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x491b24` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x491b24` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x491b24` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x491b24` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x491b24` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x491b24` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x491b24` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x491b24` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x491b24` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x491b24` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x491b24` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x491b24` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x491b24` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x491b24` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x491b24` | **COPY** | `(unique, 0x100006f9, 8)` | `(ram, 0xc67320, 8)` | Direct copy/assignment of a value |
| 3151 | `0x491b30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100002bb, 8)` | Direct function call |
| 3152 | `0x491b30` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x491b30` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x491b30` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x491b30` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x491b30` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x491b30` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x491b30` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x491b30` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x491b30` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x491b30` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x491b30` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x491b30` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x491b30` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x491b30` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x491b30` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x491b30` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x491b30` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x491b30` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x491b30` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x491b30` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x491b30` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x491b30` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x491b30` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x491b30` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x491b30` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x491b30` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x491b30` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x491b30` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x491b30` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x491b30` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x491b30` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x491b30` | **COPY** | `(unique, 0x100002bb, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3184 | `0x491b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3185 | `0x491b34` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x491b34` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x491b34` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x491b34` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x491b34` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x491b34` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x491b34` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x491b34` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x491b34` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x491b34` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x491b34` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x491b34` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x491b34` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x491b34` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x491b34` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x491b34` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x491b34` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x491b34` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x491b34` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x491b34` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x491b34` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x491b34` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x491b34` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x491b34` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x491b34` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x491b34` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x491b34` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x491b34` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x491b34` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x491b34` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x491b34` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x491b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3217 | `0x491b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3218 | `0x491b3c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x491b3c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x491b3c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x491b3c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x491b3c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x491b3c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x491b3c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x491b3c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x491b3c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x491b3c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x491b3c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x491b3c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x491b3c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x491b3c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x491b3c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x491b3c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x491b3c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x491b3c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x491b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3250 | `0x491b40` | **CALL** | `` | `(ram, 0x491ff0, 8), (const, 0x189, 4)` | Direct function call |
| 3251 | `0x491b40` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x491b40` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x491b40` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x491b40` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x491b40` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x491b40` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x491b40` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x491b40` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x491b40` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x491b40` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x491b40` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x491b40` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x491b40` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x491b40` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x491b40` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x491b40` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x491b40` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x491b40` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x491b40` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x491b40` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x491b40` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x491b40` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x491b40` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x491b40` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x491b40` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x491b40` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x491b40` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x491b40` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x491b40` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x491b40` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x491b40` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x491b40` | **COPY** | `(unique, 0x10000701, 8)` | `(ram, 0xc67328, 8)` | Direct copy/assignment of a value |
| 3283 | `0x491b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100002c3, 8)` | Direct function call |
| 3284 | `0x491b4c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x491b4c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x491b4c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x491b4c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x491b4c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x491b4c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x491b4c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x491b4c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x491b4c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x491b4c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x491b4c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x491b4c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x491b4c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x491b4c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x491b4c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x491b4c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x491b4c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x491b4c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x491b4c` | **COPY** | `(unique, 0x100002c3, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3316 | `0x491b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3317 | `0x491b50` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x491b50` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x491b50` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x491b50` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x491b50` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x491b50` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x491b50` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x491b50` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x491b50` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x491b50` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x491b50` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x491b50` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x491b50` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x491b50` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x491b50` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x491b50` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x491b50` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x491b50` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x491b50` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x491b50` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x491b50` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x491b50` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x491b50` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x491b50` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x491b50` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x491b50` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x491b50` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x491b50` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x491b50` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x491b50` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x491b50` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x491b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000701, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x491b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3350 | `0x491b54` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x491b54` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x491b54` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x491b54` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x491b54` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x491b54` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x491b54` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x491b54` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x491b54` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x491b54` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x491b54` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x491b54` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x491b54` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x491b54` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x491b54` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x491b54` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x491b54` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x491b54` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x491b54` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x491b54` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x491b54` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x491b54` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x491b54` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x491b54` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x491b54` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x491b54` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x491b54` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x491b54` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x491b54` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x491b54` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x491b54` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x491b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000701, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x491b58` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 3383 | `0x491b5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (ram, 0xa72e28, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (ram, 0xa72e30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (ram, 0x9f2178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (ram, 0x9f217c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (ram, 0xa72a10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (ram, 0xc67000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (ram, 0xc67008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (ram, 0xc67010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (ram, 0xc67018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (ram, 0xc67020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (ram, 0xc67028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (ram, 0xc67030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (ram, 0xc67038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (ram, 0xc672e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (ram, 0xc672e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (ram, 0xc672f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (ram, 0xc672f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (ram, 0xc67300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (ram, 0xc67308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (ram, 0xc67310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (ram, 0xc67318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (ram, 0xc67320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x491b5c` | **MULTIEQUAL** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (ram, 0xc67328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x491b60` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x100001f3, 4)` | Direct function call |
| 3416 | `0x491b60` | **SUBPIECE** | `(unique, 0x100001f3, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3417 | `0x491b60` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x491b60` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x491b60` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x491b60` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x491b60` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x491b60` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x491b60` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x491b60` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x491b60` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x491b60` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x491b60` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x491b60` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x491b60` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x491b60` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x491b60` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x491b60` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x491b60` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x491b60` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x491b60` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x491b60` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x491b60` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x491b60` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x491b60` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x491b60` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x491b60` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x491b60` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x491b60` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x491b60` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x491b60` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x491b60` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x491b60` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x491b64` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3449 | `0x491b64` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3450 | `0x491b64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033b, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3451 | `0x491b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x100002cb, 8)` | Direct function call |
| 3452 | `0x491b6c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x491b6c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x491b6c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x491b6c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x491b6c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x491b6c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x491b6c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x491b6c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x491b6c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x491b6c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x491b6c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x491b6c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x491b6c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x491b6c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x491b6c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x491b6c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x491b6c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x491b6c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x491b6c` | **COPY** | `(unique, 0x100002cb, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3484 | `0x491b70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 3485 | `0x491b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x140, 8)` | Integer inequality comparison (!=) |
| 3486 | `0x491b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 3487 | `0x491b78` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x491b78` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x491b78` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x491b78` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x491b78` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x491b78` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x491b78` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x491b78` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x491b78` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x491b78` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x491b78` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x491b78` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x491b78` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x491b78` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x491b78` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x491b78` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x491b78` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x491b78` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x491b78` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x491b78` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x491b78` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x491b78` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x491b78` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x491b78` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x491b78` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x491b78` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x491b78` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x491b78` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x491b78` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x491b78` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x491b78` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x491b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x491b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3520 | `0x491b7c` | **INDIRECT** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x491b7c` | **INDIRECT** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x491b7c` | **INDIRECT** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x491b7c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x491b7c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x491b7c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x491b7c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x491b7c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x491b7c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x491b7c` | **INDIRECT** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x491b7c` | **INDIRECT** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x491b7c` | **INDIRECT** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x491b7c` | **INDIRECT** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x491b7c` | **INDIRECT** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x491b7c` | **INDIRECT** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x491b7c` | **INDIRECT** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x491b7c` | **INDIRECT** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x491b7c` | **INDIRECT** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x491b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3552 | `0x491b80` | **CBRANCH** | `` | `(ram, 0x491b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3553 | `0x491b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3554 | `0x491b9c` | **COPY** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1)` | Direct copy/assignment of a value |
| 3555 | `0x491b9c` | **COPY** | `(ram, 0xa72e2c, 1)` | `(ram, 0xa72e2c, 1)` | Direct copy/assignment of a value |
| 3556 | `0x491b9c` | **COPY** | `(ram, 0xa72e30, 4)` | `(ram, 0xa72e30, 4)` | Direct copy/assignment of a value |
| 3557 | `0x491b9c` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 3558 | `0x491b9c` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |
| 3559 | `0x491b9c` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 3560 | `0x491b9c` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 3561 | `0x491b9c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 3562 | `0x491b9c` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 3563 | `0x491b9c` | **COPY** | `(ram, 0xa72a10, 4)` | `(ram, 0xa72a10, 4)` | Direct copy/assignment of a value |
| 3564 | `0x491b9c` | **COPY** | `(ram, 0xa72d6c, 1)` | `(ram, 0xa72d6c, 1)` | Direct copy/assignment of a value |
| 3565 | `0x491b9c` | **COPY** | `(ram, 0xc66ff0, 8)` | `(ram, 0xc66ff0, 8)` | Direct copy/assignment of a value |
| 3566 | `0x491b9c` | **COPY** | `(ram, 0xc66ff8, 8)` | `(ram, 0xc66ff8, 8)` | Direct copy/assignment of a value |
| 3567 | `0x491b9c` | **COPY** | `(ram, 0xc67000, 8)` | `(ram, 0xc67000, 8)` | Direct copy/assignment of a value |
| 3568 | `0x491b9c` | **COPY** | `(ram, 0xc67008, 8)` | `(ram, 0xc67008, 8)` | Direct copy/assignment of a value |
| 3569 | `0x491b9c` | **COPY** | `(ram, 0xc67010, 8)` | `(ram, 0xc67010, 8)` | Direct copy/assignment of a value |
| 3570 | `0x491b9c` | **COPY** | `(ram, 0xc67018, 8)` | `(ram, 0xc67018, 8)` | Direct copy/assignment of a value |
| 3571 | `0x491b9c` | **COPY** | `(ram, 0xc67020, 8)` | `(ram, 0xc67020, 8)` | Direct copy/assignment of a value |
| 3572 | `0x491b9c` | **COPY** | `(ram, 0xc67028, 8)` | `(ram, 0xc67028, 8)` | Direct copy/assignment of a value |
| 3573 | `0x491b9c` | **COPY** | `(ram, 0xc67030, 8)` | `(ram, 0xc67030, 8)` | Direct copy/assignment of a value |
| 3574 | `0x491b9c` | **COPY** | `(ram, 0xc67038, 8)` | `(ram, 0xc67038, 8)` | Direct copy/assignment of a value |
| 3575 | `0x491b9c` | **COPY** | `(ram, 0xc672e0, 8)` | `(ram, 0xc672e0, 8)` | Direct copy/assignment of a value |
| 3576 | `0x491b9c` | **COPY** | `(ram, 0xc672e8, 8)` | `(ram, 0xc672e8, 8)` | Direct copy/assignment of a value |
| 3577 | `0x491b9c` | **COPY** | `(ram, 0xc672f0, 8)` | `(ram, 0xc672f0, 8)` | Direct copy/assignment of a value |
| 3578 | `0x491b9c` | **COPY** | `(ram, 0xc672f8, 8)` | `(ram, 0xc672f8, 8)` | Direct copy/assignment of a value |
| 3579 | `0x491b9c` | **COPY** | `(ram, 0xc67300, 8)` | `(ram, 0xc67300, 8)` | Direct copy/assignment of a value |
| 3580 | `0x491b9c` | **COPY** | `(ram, 0xc67308, 8)` | `(ram, 0xc67308, 8)` | Direct copy/assignment of a value |
| 3581 | `0x491b9c` | **COPY** | `(ram, 0xc67310, 8)` | `(ram, 0xc67310, 8)` | Direct copy/assignment of a value |
| 3582 | `0x491b9c` | **COPY** | `(ram, 0xc67318, 8)` | `(ram, 0xc67318, 8)` | Direct copy/assignment of a value |
| 3583 | `0x491b9c` | **COPY** | `(ram, 0xc67320, 8)` | `(ram, 0xc67320, 8)` | Direct copy/assignment of a value |
| 3584 | `0x491b9c` | **COPY** | `(ram, 0xc67328, 8)` | `(ram, 0xc67328, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar3 | (unique, 0x74a00, 2) | ? | — | 251 | 270 | 19 |
| uVar4 | (register, 0x4000, 4) | ? | — | 383 | 385 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 397 | 399 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 411 | 413 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 425 | 427 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 439 | 441 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 453 | 455 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 467 | 469 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 481 | 483 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 495 | 497 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 509 | 511 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 525 | 527 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 539 | 541 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 553 | 555 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 567 | 569 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 581 | 583 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 595 | 597 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 609 | 611 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 623 | 625 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 637 | 639 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 651 | 653 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 669 | 688 | 19 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 185 | 1076 | 891 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 182 | 2313 | 2131 |
| pCVar10 | (unique, 0x10000669, 8) | ? | — | 6440 | 6542 | 102 |
| pCVar10 | (unique, 0x10000671, 8) | ? | — | 6442 | 6543 | 101 |
| pCVar10 | (unique, 0x10000679, 8) | ? | — | 6444 | 6544 | 100 |
| pCVar10 | (unique, 0x10000681, 8) | ? | — | 6446 | 6545 | 99 |
| pCVar10 | (unique, 0x10000689, 8) | ? | — | 6448 | 6546 | 98 |
| pCVar10 | (unique, 0x10000691, 8) | ? | — | 6450 | 6547 | 97 |
| pCVar10 | (unique, 0x10000699, 8) | ? | — | 6452 | 6548 | 96 |
| pCVar10 | (unique, 0x100006a1, 8) | ? | — | 6454 | 6549 | 95 |
| pCVar10 | (unique, 0x100006a9, 8) | ? | — | 6456 | 6550 | 94 |
| pCVar10 | (unique, 0x100006b1, 8) | ? | — | 6458 | 6551 | 93 |
| pCVar10 | (unique, 0x100006b9, 8) | ? | — | 6460 | 6552 | 92 |
| pCVar10 | (unique, 0x100006c1, 8) | ? | — | 6462 | 6553 | 91 |
| pCVar10 | (unique, 0x100006c9, 8) | ? | — | 6464 | 6554 | 90 |
| pCVar10 | (unique, 0x100006d1, 8) | ? | — | 6466 | 6555 | 89 |
| pCVar10 | (unique, 0x100006d9, 8) | ? | — | 6468 | 6556 | 88 |
| pCVar10 | (unique, 0x100006e1, 8) | ? | — | 6470 | 6557 | 87 |
| pCVar10 | (unique, 0x100006e9, 8) | ? | — | 6472 | 6558 | 86 |
| pCVar10 | (unique, 0x100006f1, 8) | ? | — | 6474 | 6559 | 85 |
| pCVar10 | (unique, 0x100006f9, 8) | ? | — | 6476 | 6560 | 84 |
| pCVar10 | (unique, 0x10000701, 8) | ? | — | 6478 | 6561 | 83 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 666 | 6529 | 5863 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1813 | 6527 | 4714 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 133 | 6562 | 6429 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 2290 | 6564 | 4274 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 769 | 2290 | 1521 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 287 | 2275 | 1988 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 175 | 6481 | 6306 |
| uVar8 | (register, 0x40a0, 8) | ? | — | 157 | 2275 | 2118 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 673 | 2274 | 1601 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 673 | 6480 | 5807 |
| lVar9 | (register, 0x40a0, 8) | ? | — | 658 | 2274 | 1616 |
| uVar6 | (register, 0x4048, 8) | ? | — | 1876 | 1938 | 62 |
| uVar6 | (register, 0x4048, 8) | ? | — | 175 | 1938 | 1763 |
| uVar6 | (register, 0x4048, 8) | ? | — | 748 | 1938 | 1190 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 318 | 2335 | 2017 |
| iVar7 | (unique, 0x1000065d, 4) | ? | — | 243 | 6540 | 6297 |
| iVar7 | (register, 0x4098, 4) | ? | — | 309 | 2335 | 2026 |
| iVar7 | (register, 0x4098, 4) | ? | — | 2334 | 2335 | 1 |
| pCVar5 | (unique, 0x10000661, 8) | ? | — | 1882 | 6541 | 4659 |
| pCVar5 | (unique, 0x10000709, 8) | ? | — | 1874 | 6562 | 4688 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1874 | 6429 | 4555 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 85 | 1875 | 1790 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1875 | 6563 | 4688 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 770 | 1875 | 1105 |
| index | (register, 0x4048, 4) | ? | — | 759 | 6539 | 5780 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (register, 0x40c0, 8) | 0x49178c | INT_NOTEQUAL@0x4917a0, COPY@0x4917a8 |
| uVar8 | (register, 0x40a0, 8) | 0x4917ec | PTRADD@0x4917f0, INT_AND@0x4917f8, INT_ADD@0x4918b4 |
| lVar9 | (register, 0x40a0, 8) | 0x491b5c | SUBPIECE@0x491b60, PTRADD@0x491b64, INT_ADD@0x491b70 |
| uVar6 | (register, 0x4048, 8) | 0x49180c | SUBPIECE@0x49180c |
| iVar7 | (register, 0x4098, 4) | 0x4918cc | INT_ADD@0x4918cc, INT_ADD@0x4918d4 |
| pCVar5 | (register, 0x4040, 8) | 0x49176c | PTRSUB@0x49176c, PTRADD@0x49178c |
| pCVar5 | (register, 0x4040, 8) | 0x49173c | INT_NOTEQUAL@0x491748, MULTIEQUAL@0x49176c |

### SSA Def-Use Graph

Nodes: 69 | Edges: 185

## Decompiler AST

Nodes: 7196 | Edges: 7195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4916dc | — |
| block_1 | BlockNode | B1 | 0x491738 | — |
| block_2 | BlockNode | B2 | 0x49171c | — |
| block_3 | BlockNode | B3 | 0x49173c | — |
| block_4 | BlockNode | B4 | 0x49176c | — |
| block_5 | BlockNode | B5 | 0x491788 | — |
| block_6 | BlockNode | B6 | 0x491778 | — |
| block_7 | BlockNode | B7 | 0x49178c | — |
| block_8 | BlockNode | B8 | 0x4917ac | — |
| block_9 | BlockNode | B9 | 0x4917ec | — |
| block_10 | BlockNode | B10 | 0x4917f8 | — |
| block_11 | BlockNode | B11 | 0x49180c | — |
| block_12 | BlockNode | B12 | 0x491824 | — |
| block_13 | BlockNode | B13 | 0x4918a0 | — |
| block_14 | BlockNode | B14 | 0x4918a4 | — |
| block_15 | BlockNode | B15 | 0x491834 | — |
| block_16 | BlockNode | B16 | 0x491840 | — |
| block_17 | BlockNode | B17 | 0x4918b0 | — |
| block_18 | BlockNode | B18 | 0x4918b4 | — |
| block_19 | BlockNode | B19 | 0x4918c4 | — |
| block_20 | BlockNode | B20 | 0x4918cc | — |
| block_21 | BlockNode | B21 | 0x4918e0 | — |
| block_22 | BlockNode | B22 | 0x491b5c | — |
| block_23 | BlockNode | B23 | 0x491b84 | — |
| block_24 | BlockNode | B24 | 0x491800 | — |
| stmt_0 | StmtNode | call | 0x491700 | 0 |
| expr_1 | ExprNode | None (ram, 0x3270a0, 8), (unique, 0x1000032b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x491700 | 1 |
| expr_3 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x2f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x491700 | 2 |
| expr_5 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x2f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x491700 | 3 |
| expr_7 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x491700 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x491700 | 5 |
| expr_11 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x491700 | 6 |
| expr_13 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x491700 | 7 |
| expr_15 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x491700 | 8 |
| expr_17 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x491700 | 9 |
| expr_19 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x491700 | 10 |
| expr_21 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x491700 | 11 |
| expr_23 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x491700 | 12 |
| expr_25 | ExprNode | (ram, 0xc66ff0, 8) (ram, 0xc66ff0, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x491700 | 13 |
| expr_27 | ExprNode | (ram, 0xc66ff8, 8) (ram, 0xc66ff8, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x491700 | 14 |
| expr_29 | ExprNode | (ram, 0xc67000, 8) (ram, 0xc67000, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x491700 | 15 |
| expr_31 | ExprNode | (ram, 0xc67008, 8) (ram, 0xc67008, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x491700 | 16 |
| expr_33 | ExprNode | (ram, 0xc67010, 8) (ram, 0xc67010, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x491700 | 17 |
| expr_35 | ExprNode | (ram, 0xc67018, 8) (ram, 0xc67018, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x491700 | 18 |
| expr_37 | ExprNode | (ram, 0xc67020, 8) (ram, 0xc67020, 8), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x491700 | 19 |
| expr_39 | ExprNode | (ram, 0xc67028, 8) (ram, 0xc67028, 8), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x491700 | 20 |
| expr_41 | ExprNode | (ram, 0xc67030, 8) (ram, 0xc67030, 8), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x491700 | 21 |
| expr_43 | ExprNode | (ram, 0xc67038, 8) (ram, 0xc67038, 8), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x491700 | 22 |
| expr_45 | ExprNode | (ram, 0xc672e0, 8) (ram, 0xc672e0, 8), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x491700 | 23 |
| expr_47 | ExprNode | (ram, 0xc672e8, 8) (ram, 0xc672e8, 8), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x491700 | 24 |
| expr_49 | ExprNode | (ram, 0xc672f0, 8) (ram, 0xc672f0, 8), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x491700 | 25 |
| expr_51 | ExprNode | (ram, 0xc672f8, 8) (ram, 0xc672f8, 8), (const, 0x2f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x491700 | 26 |
| expr_53 | ExprNode | (ram, 0xc67300, 8) (ram, 0xc67300, 8), (const, 0x2f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x491700 | 27 |
| expr_55 | ExprNode | (ram, 0xc67308, 8) (ram, 0xc67308, 8), (const, 0x2f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x491700 | 28 |
| expr_57 | ExprNode | (ram, 0xc67310, 8) (ram, 0xc67310, 8), (const, 0x2f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x491700 | 29 |
| expr_59 | ExprNode | (ram, 0xc67318, 8) (ram, 0xc67318, 8), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x491700 | 30 |
| expr_61 | ExprNode | (ram, 0xc67320, 8) (ram, 0xc67320, 8), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x491700 | 31 |
| expr_63 | ExprNode | (ram, 0xc67328, 8) (ram, 0xc67328, 8), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x491700 | 32 |
| expr_65 | ExprNode | (unique, 0x1000032b, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x491710 | 33 |
| expr_67 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x491710 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x491710 | 35 |
| expr_71 | ExprNode | (unique, 0x10000343, 8) (ram, 0xa729c8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x491714 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x491718 | 37 |
| expr_75 | ExprNode | None (ram, 0x491738, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x491728 | 38 |
| expr_77 | ExprNode | (unique, 0x10000213, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x491730 | 39 |
| expr_79 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x491730 | 40 |
| expr_81 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000213, 8), (unique, 0x51700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x491730 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x10000711, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x491734 | 42 |
| expr_85 | ExprNode | None (ram, 0x49173c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x491738 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49173c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x491748 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x49174c | 46 |
| expr_93 | ExprNode | None (ram, 0x4917ac, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x49176c | 47 |
| expr_95 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49176c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x49176c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000709, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x49176c | 50 |
| expr_101 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x49176c | 51 |
| expr_103 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x49176c | 52 |
| expr_105 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49176c | 53 |
| expr_107 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49176c | 54 |
| expr_109 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49176c | 55 |
| expr_111 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x49176c | 56 |
| expr_113 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49176c | 57 |
| expr_115 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x49176c | 58 |
| expr_117 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49176c | 59 |
| expr_119 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49176c | 60 |
| expr_121 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x49176c | 61 |
| expr_123 | ExprNode | (ram, 0xc66ff0, 8) (ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x49176c | 62 |
| expr_125 | ExprNode | (ram, 0xc66ff8, 8) (ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49176c | 63 |
| expr_127 | ExprNode | (ram, 0xc67000, 8) (ram, 0xc67000, 8), (ram, 0xc67000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x49176c | 64 |
| expr_129 | ExprNode | (ram, 0xc67008, 8) (ram, 0xc67008, 8), (ram, 0xc67008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49176c | 65 |
| expr_131 | ExprNode | (ram, 0xc67010, 8) (ram, 0xc67010, 8), (ram, 0xc67010, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49176c | 66 |
| expr_133 | ExprNode | (ram, 0xc67018, 8) (ram, 0xc67018, 8), (ram, 0xc67018, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x49176c | 67 |
| expr_135 | ExprNode | (ram, 0xc67020, 8) (ram, 0xc67020, 8), (ram, 0xc67020, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49176c | 68 |
| expr_137 | ExprNode | (ram, 0xc67028, 8) (ram, 0xc67028, 8), (ram, 0xc67028, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49176c | 69 |
| expr_139 | ExprNode | (ram, 0xc67030, 8) (ram, 0xc67030, 8), (ram, 0xc67030, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x49176c | 70 |
| expr_141 | ExprNode | (ram, 0xc67038, 8) (ram, 0xc67038, 8), (ram, 0xc67038, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x49176c | 71 |
| expr_143 | ExprNode | (ram, 0xc672e0, 8) (ram, 0xc672e0, 8), (ram, 0xc672e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x49176c | 72 |
| expr_145 | ExprNode | (ram, 0xc672e8, 8) (ram, 0xc672e8, 8), (ram, 0xc672e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49176c | 73 |
| expr_147 | ExprNode | (ram, 0xc672f0, 8) (ram, 0xc672f0, 8), (ram, 0xc672f0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49176c | 74 |
| expr_149 | ExprNode | (ram, 0xc672f8, 8) (ram, 0xc672f8, 8), (ram, 0xc672f8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49176c | 75 |
| expr_151 | ExprNode | (ram, 0xc67300, 8) (ram, 0xc67300, 8), (ram, 0xc67300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x49176c | 76 |
| expr_153 | ExprNode | (ram, 0xc67308, 8) (ram, 0xc67308, 8), (ram, 0xc67308, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49176c | 77 |
| expr_155 | ExprNode | (ram, 0xc67310, 8) (ram, 0xc67310, 8), (ram, 0xc67310, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x49176c | 78 |
| expr_157 | ExprNode | (ram, 0xc67318, 8) (ram, 0xc67318, 8), (ram, 0xc67318, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x49176c | 79 |
| expr_159 | ExprNode | (ram, 0xc67320, 8) (ram, 0xc67320, 8), (ram, 0xc67320, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x49176c | 80 |
| expr_161 | ExprNode | (ram, 0xc67328, 8) (ram, 0xc67328, 8), (ram, 0xc67328, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49176c | 81 |
| expr_163 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x491770 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x491774 | 83 |
| expr_167 | ExprNode | None (ram, 0x491788, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x491778 | 84 |
| expr_169 | ExprNode | (unique, 0x1000021b, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x491780 | 85 |
| expr_171 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x491780 | 86 |
| expr_173 | ExprNode | (unique, 0x10000719, 8) (unique, 0x1000021b, 8), (unique, 0x51700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x491780 | 87 |
| expr_175 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000719, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x491784 | 88 |
| expr_177 | ExprNode | None (ram, 0x49178c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x491788 | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x49178c | 90 |
| expr_181 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x49178c | 91 |
| expr_183 | ExprNode | (unique, 0x10000353, 8) (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_184 | StmtNode | assignment | 0x49178c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x10000353, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x491790 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x10000721, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x491790 | 94 |
| expr_189 | ExprNode | (unique, 0x10000721, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x491794 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x491794 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | call | 0x491798 | 97 |
| expr_195 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x491798 | 98 |
| expr_197 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x7e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x491798 | 99 |
| expr_199 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x7e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x491798 | 100 |
| expr_201 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x7e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x491798 | 101 |
| expr_203 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x7e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x491798 | 102 |
| expr_205 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x7e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x491798 | 103 |
| expr_207 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x7e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x491798 | 104 |
| expr_209 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x7e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x491798 | 105 |
| expr_211 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x7e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x491798 | 106 |
| expr_213 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x7e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x491798 | 107 |
| expr_215 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x7e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x491798 | 108 |
| expr_217 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x7e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x491798 | 109 |
| expr_219 | ExprNode | (ram, 0xc66ff0, 8) (ram, 0xc66ff0, 8), (const, 0x7e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x491798 | 110 |
| expr_221 | ExprNode | (ram, 0xc66ff8, 8) (ram, 0xc66ff8, 8), (const, 0x7e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x491798 | 111 |
| expr_223 | ExprNode | (ram, 0xc67000, 8) (ram, 0xc67000, 8), (const, 0x7e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x491798 | 112 |
| expr_225 | ExprNode | (ram, 0xc67008, 8) (ram, 0xc67008, 8), (const, 0x7e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x491798 | 113 |
| expr_227 | ExprNode | (ram, 0xc67010, 8) (ram, 0xc67010, 8), (const, 0x7e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x491798 | 114 |
| expr_229 | ExprNode | (ram, 0xc67018, 8) (ram, 0xc67018, 8), (const, 0x7e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x491798 | 115 |
| expr_231 | ExprNode | (ram, 0xc67020, 8) (ram, 0xc67020, 8), (const, 0x7e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x491798 | 116 |
| expr_233 | ExprNode | (ram, 0xc67028, 8) (ram, 0xc67028, 8), (const, 0x7e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x491798 | 117 |
| expr_235 | ExprNode | (ram, 0xc67030, 8) (ram, 0xc67030, 8), (const, 0x7e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x491798 | 118 |
| expr_237 | ExprNode | (ram, 0xc67038, 8) (ram, 0xc67038, 8), (const, 0x7e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x491798 | 119 |
| expr_239 | ExprNode | (ram, 0xc672e0, 8) (ram, 0xc672e0, 8), (const, 0x7e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x491798 | 120 |
| expr_241 | ExprNode | (ram, 0xc672e8, 8) (ram, 0xc672e8, 8), (const, 0x7e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x491798 | 121 |
| expr_243 | ExprNode | (ram, 0xc672f0, 8) (ram, 0xc672f0, 8), (const, 0x7e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x491798 | 122 |
| expr_245 | ExprNode | (ram, 0xc672f8, 8) (ram, 0xc672f8, 8), (const, 0x7e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x491798 | 123 |
| expr_247 | ExprNode | (ram, 0xc67300, 8) (ram, 0xc67300, 8), (const, 0x7e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x491798 | 124 |
| expr_249 | ExprNode | (ram, 0xc67308, 8) (ram, 0xc67308, 8), (const, 0x7e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x491798 | 125 |
| expr_251 | ExprNode | (ram, 0xc67310, 8) (ram, 0xc67310, 8), (const, 0x7e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x491798 | 126 |
| expr_253 | ExprNode | (ram, 0xc67318, 8) (ram, 0xc67318, 8), (const, 0x7e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x491798 | 127 |
| expr_255 | ExprNode | (ram, 0xc67320, 8) (ram, 0xc67320, 8), (const, 0x7e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x491798 | 128 |
| expr_257 | ExprNode | (ram, 0xc67328, 8) (ram, 0xc67328, 8), (const, 0x7e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4917a0 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x4917a8 | 130 |
| expr_261 | ExprNode | None (ram, 0x49176c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4917a8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000709, 8) (register, 0x40c0, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4917ac | 132 |
| expr_265 | ExprNode | None (ram, 0x496d1c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4917ac | 133 |
| expr_267 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x8e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4917ac | 134 |
| expr_269 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4917ac | 135 |
| expr_271 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x8e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4917ac | 136 |
| expr_273 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4917ac | 137 |
| expr_275 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x8e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4917ac | 138 |
| expr_277 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4917ac | 139 |
| expr_279 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x8e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4917ac | 140 |
| expr_281 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4917ac | 141 |
| expr_283 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x8e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4917ac | 142 |
| expr_285 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4917ac | 143 |
| expr_287 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x8e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4917ac | 144 |
| expr_289 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4917ac | 145 |
| expr_291 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x8e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4917ac | 146 |
| expr_293 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4917ac | 147 |
| expr_295 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x8e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4917ac | 148 |
| expr_297 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4917ac | 149 |
| expr_299 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x8e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4917ac | 150 |
| expr_301 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4917ac | 151 |
| expr_303 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x8e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4917ac | 152 |
| expr_305 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4917ac | 153 |
| expr_307 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x8e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4917ac | 154 |
| expr_309 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4917ac | 155 |
| expr_311 | ExprNode | (ram, 0xc66ff0, 8) (ram, 0xc66ff0, 8), (const, 0x8e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4917ac | 156 |
| expr_313 | ExprNode | (ram, 0xc66ff0, 8) (ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4917ac | 157 |
| expr_315 | ExprNode | (ram, 0xc66ff8, 8) (ram, 0xc66ff8, 8), (const, 0x8e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4917ac | 158 |
| expr_317 | ExprNode | (ram, 0xc66ff8, 8) (ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4917ac | 159 |
| expr_319 | ExprNode | (ram, 0xc67000, 8) (ram, 0xc67000, 8), (const, 0x8e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4917ac | 160 |
| expr_321 | ExprNode | (ram, 0xc67000, 8) (ram, 0xc67000, 8), (ram, 0xc67000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4917ac | 161 |
| expr_323 | ExprNode | (ram, 0xc67008, 8) (ram, 0xc67008, 8), (const, 0x8e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4917ac | 162 |
| expr_325 | ExprNode | (ram, 0xc67008, 8) (ram, 0xc67008, 8), (ram, 0xc67008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4917ac | 163 |
| expr_327 | ExprNode | (ram, 0xc67010, 8) (ram, 0xc67010, 8), (const, 0x8e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4917ac | 164 |
| expr_329 | ExprNode | (ram, 0xc67010, 8) (ram, 0xc67010, 8), (ram, 0xc67010, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4917ac | 165 |
| expr_331 | ExprNode | (ram, 0xc67018, 8) (ram, 0xc67018, 8), (const, 0x8e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4917ac | 166 |
| expr_333 | ExprNode | (ram, 0xc67018, 8) (ram, 0xc67018, 8), (ram, 0xc67018, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4917ac | 167 |
| expr_335 | ExprNode | (ram, 0xc67020, 8) (ram, 0xc67020, 8), (const, 0x8e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4917ac | 168 |
| expr_337 | ExprNode | (ram, 0xc67020, 8) (ram, 0xc67020, 8), (ram, 0xc67020, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4917ac | 169 |
| expr_339 | ExprNode | (ram, 0xc67028, 8) (ram, 0xc67028, 8), (const, 0x8e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4917ac | 170 |
| expr_341 | ExprNode | (ram, 0xc67028, 8) (ram, 0xc67028, 8), (ram, 0xc67028, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4917ac | 171 |
| expr_343 | ExprNode | (ram, 0xc67030, 8) (ram, 0xc67030, 8), (const, 0x8e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4917ac | 172 |
| expr_345 | ExprNode | (ram, 0xc67030, 8) (ram, 0xc67030, 8), (ram, 0xc67030, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4917ac | 173 |
| expr_347 | ExprNode | (ram, 0xc67038, 8) (ram, 0xc67038, 8), (const, 0x8e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4917ac | 174 |
| expr_349 | ExprNode | (ram, 0xc67038, 8) (ram, 0xc67038, 8), (ram, 0xc67038, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4917ac | 175 |
| expr_351 | ExprNode | (ram, 0xc672e0, 8) (ram, 0xc672e0, 8), (const, 0x8e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4917ac | 176 |
| expr_353 | ExprNode | (ram, 0xc672e0, 8) (ram, 0xc672e0, 8), (ram, 0xc672e0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4917ac | 177 |
| expr_355 | ExprNode | (ram, 0xc672e8, 8) (ram, 0xc672e8, 8), (const, 0x8e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4917ac | 178 |
| expr_357 | ExprNode | (ram, 0xc672e8, 8) (ram, 0xc672e8, 8), (ram, 0xc672e8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4917ac | 179 |
| expr_359 | ExprNode | (ram, 0xc672f0, 8) (ram, 0xc672f0, 8), (const, 0x8e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4917ac | 180 |
| expr_361 | ExprNode | (ram, 0xc672f0, 8) (ram, 0xc672f0, 8), (ram, 0xc672f0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4917ac | 181 |
| expr_363 | ExprNode | (ram, 0xc672f8, 8) (ram, 0xc672f8, 8), (const, 0x8e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4917ac | 182 |
| expr_365 | ExprNode | (ram, 0xc672f8, 8) (ram, 0xc672f8, 8), (ram, 0xc672f8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4917ac | 183 |
| expr_367 | ExprNode | (ram, 0xc67300, 8) (ram, 0xc67300, 8), (const, 0x8e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4917ac | 184 |
| expr_369 | ExprNode | (ram, 0xc67300, 8) (ram, 0xc67300, 8), (ram, 0xc67300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4917ac | 185 |
| expr_371 | ExprNode | (ram, 0xc67308, 8) (ram, 0xc67308, 8), (const, 0x8e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4917ac | 186 |
| expr_373 | ExprNode | (ram, 0xc67308, 8) (ram, 0xc67308, 8), (ram, 0xc67308, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4917ac | 187 |
| expr_375 | ExprNode | (ram, 0xc67310, 8) (ram, 0xc67310, 8), (const, 0x8e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4917ac | 188 |
| expr_377 | ExprNode | (ram, 0xc67310, 8) (ram, 0xc67310, 8), (ram, 0xc67310, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4917ac | 189 |
| expr_379 | ExprNode | (ram, 0xc67318, 8) (ram, 0xc67318, 8), (const, 0x8e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4917ac | 190 |
| expr_381 | ExprNode | (ram, 0xc67318, 8) (ram, 0xc67318, 8), (ram, 0xc67318, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4917ac | 191 |
| expr_383 | ExprNode | (ram, 0xc67320, 8) (ram, 0xc67320, 8), (const, 0x8e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4917ac | 192 |
| expr_385 | ExprNode | (ram, 0xc67320, 8) (ram, 0xc67320, 8), (ram, 0xc67320, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4917ac | 193 |
| expr_387 | ExprNode | (ram, 0xc67328, 8) (ram, 0xc67328, 8), (const, 0x8e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4917ac | 194 |
| expr_389 | ExprNode | (ram, 0xc67328, 8) (ram, 0xc67328, 8), (ram, 0xc67328, 8) | — | — |
| stmt_390 | StmtNode | call | 0x4917b0 | 195 |
| expr_391 | ExprNode | None (ram, 0x491c70, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4917b0 | 196 |
| expr_393 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x90, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4917b0 | 197 |
| expr_395 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x90, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4917b0 | 198 |
| expr_397 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x90, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4917b0 | 199 |
| expr_399 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x90, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4917b0 | 200 |
| expr_401 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x90, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4917b0 | 201 |
| expr_403 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4917b0 | 202 |
| expr_405 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4917b0 | 203 |
| expr_407 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4917b0 | 204 |
| expr_409 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x90, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4917b0 | 205 |
| expr_411 | ExprNode | (ram, 0xa72a10, 4) (ram, 0xa72a10, 4), (const, 0x90, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4917b0 | 206 |
| expr_413 | ExprNode | (ram, 0xa72d6c, 1) (ram, 0xa72d6c, 1), (const, 0x90, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4917b0 | 207 |
| expr_415 | ExprNode | (ram, 0xc66ff0, 8) (ram, 0xc66ff0, 8), (const, 0x90, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4917b0 | 208 |
| expr_417 | ExprNode | (ram, 0xc66ff8, 8) (ram, 0xc66ff8, 8), (const, 0x90, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4917b0 | 209 |
| expr_419 | ExprNode | (ram, 0xc67000, 8) (ram, 0xc67000, 8), (const, 0x90, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4917b0 | 210 |
| expr_421 | ExprNode | (ram, 0xc67008, 8) (ram, 0xc67008, 8), (const, 0x90, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4917b0 | 211 |
| expr_423 | ExprNode | (ram, 0xc67010, 8) (ram, 0xc67010, 8), (const, 0x90, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4917b0 | 212 |
| expr_425 | ExprNode | (ram, 0xc67018, 8) (ram, 0xc67018, 8), (const, 0x90, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4917b0 | 213 |
| expr_427 | ExprNode | (ram, 0xc67020, 8) (ram, 0xc67020, 8), (const, 0x90, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4917b0 | 214 |
| expr_429 | ExprNode | (ram, 0xc67028, 8) (ram, 0xc67028, 8), (const, 0x90, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4917b0 | 215 |
| expr_431 | ExprNode | (ram, 0xc67030, 8) (ram, 0xc67030, 8), (const, 0x90, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4917b0 | 216 |
| expr_433 | ExprNode | (ram, 0xc67038, 8) (ram, 0xc67038, 8), (const, 0x90, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4917b0 | 217 |
| expr_435 | ExprNode | (ram, 0xc672e0, 8) (ram, 0xc672e0, 8), (const, 0x90, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4917b0 | 218 |
| expr_437 | ExprNode | (ram, 0xc672e8, 8) (ram, 0xc672e8, 8), (const, 0x90, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4917b0 | 219 |
| expr_439 | ExprNode | (ram, 0xc672f0, 8) (ram, 0xc672f0, 8), (const, 0x90, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4917b0 | 220 |
| expr_441 | ExprNode | (ram, 0xc672f8, 8) (ram, 0xc672f8, 8), (const, 0x90, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4917b0 | 221 |
| expr_443 | ExprNode | (ram, 0xc67300, 8) (ram, 0xc67300, 8), (const, 0x90, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4917b0 | 222 |
| expr_445 | ExprNode | (ram, 0xc67308, 8) (ram, 0xc67308, 8), (const, 0x90, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4917b0 | 223 |
| expr_447 | ExprNode | (ram, 0xc67310, 8) (ram, 0xc67310, 8), (const, 0x90, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4917b0 | 224 |
| expr_449 | ExprNode | (ram, 0xc67318, 8) (ram, 0xc67318, 8), (const, 0x90, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4917b0 | 225 |
| expr_451 | ExprNode | (ram, 0xc67320, 8) (ram, 0xc67320, 8), (const, 0x90, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4917b0 | 226 |
| expr_453 | ExprNode | (ram, 0xc67328, 8) (ram, 0xc67328, 8), (const, 0x90, 4) | — | — |
| stmt_454 | StmtNode | call | 0x4917b4 | 227 |
| expr_455 | ExprNode | None (ram, 0x491d90, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4917b4 | 228 |
| expr_457 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1), (const, 0x92, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4917b4 | 229 |
| expr_459 | ExprNode | (ram, 0xa72e2c, 1) (ram, 0xa72e2c, 1), (const, 0x92, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4917b4 | 230 |
| expr_461 | ExprNode | (ram, 0xa72e30, 4) (ram, 0xa72e30, 4), (const, 0x92, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4917b4 | 231 |
| expr_463 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x92, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4917b4 | 232 |
| expr_465 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x92, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4917b4 | 233 |
| expr_467 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x92, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4917b4 | 234 |
| expr_469 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x92, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4917b4 | 235 |
| expr_471 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x92, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4917b4 | 236 |
| expr_473 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x92, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491700 | (ram, 0x3270a0, 8)((unique, 0x1000032b, 8)) |  | (ram, 0x3270a0, 8), (unique, 0x1000032b, 8) | inferred |
| 1 | 0x491700 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x2f, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x2f, 4) | inferred |
| 2 | 0x491700 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x2f, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x2f, 4) | inferred |
| 3 | 0x491700 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x2f, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x2f, 4) | inferred |
| 4 | 0x491700 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2f, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2f, 4) | inferred |
| 5 | 0x491700 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2f, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2f, 4) | inferred |
| 6 | 0x491700 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x2f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x491700 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x2f, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x2f, 4) | inferred |
| 8 | 0x491700 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x2f, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x491700 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x2f, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x491700 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x2f, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x2f, 4) | inferred |
| 11 | 0x491700 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x2f, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x2f, 4) | inferred |
| 12 | 0x491700 | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0x2f, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x491700 | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0x2f, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x491700 | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0x2f, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x491700 | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0x2f, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x491700 | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0x2f, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x491700 | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0x2f, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x491700 | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0x2f, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0x2f, 4) | inferred |
| 19 | 0x491700 | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0x2f, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0x2f, 4) | inferred |
| 20 | 0x491700 | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0x2f, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0x2f, 4) | inferred |
| 21 | 0x491700 | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0x2f, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0x2f, 4) | inferred |
| 22 | 0x491700 | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0x2f, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0x2f, 4) | inferred |
| 23 | 0x491700 | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0x2f, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0x2f, 4) | inferred |
| 24 | 0x491700 | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0x2f, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0x2f, 4) | inferred |
| 25 | 0x491700 | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0x2f, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0x2f, 4) | inferred |
| 26 | 0x491700 | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0x2f, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0x2f, 4) | inferred |
| 27 | 0x491700 | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0x2f, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0x2f, 4) | inferred |
| 28 | 0x491700 | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0x2f, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0x2f, 4) | inferred |
| 29 | 0x491700 | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0x2f, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0x2f, 4) | inferred |
| 30 | 0x491700 | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0x2f, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0x2f, 4) | inferred |
| 31 | 0x491700 | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0x2f, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0x2f, 4) | inferred |
| 32 | 0x491700 | (unique, 0x1000032b, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000032b, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 33 | 0x491710 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 34 | 0x491710 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 35 | 0x491710 | (unique, 0x10000343, 8) = ptrsub((ram, 0xa729c8, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (ram, 0xa729c8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x491714 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 37 | 0x491718 | if ((register, 0x108, 1)) goto (ram, 0x491738, 1) |  | (ram, 0x491738, 1), (register, 0x108, 1) | inferred |
| 38 | 0x491728 | (unique, 0x10000213, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000213, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 39 | 0x491730 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 40 | 0x491730 | (unique, 0x10000711, 8) = (unique, 0x10000213, 8) + (unique, 0x51700, 8) | (unique, 0x10000711, 8) | (unique, 0x10000213, 8), (unique, 0x51700, 8) | exact |
| 41 | 0x491730 | (register, 0x4040, 8) = cast((unique, 0x10000711, 8)) | (register, 0x4040, 8) | (unique, 0x10000711, 8) | inferred |
| 42 | 0x491734 | branch((ram, 0x49173c, 1)) |  | (ram, 0x49173c, 1) | inferred |
| 43 | 0x491738 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x49173c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x491748 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (ram, 0xa729d0, 8) | inferred |
| 46 | 0x49174c | if ((register, 0x108, 1)) goto (ram, 0x4917ac, 1) |  | (ram, 0x4917ac, 1), (register, 0x108, 1) | inferred |
| 47 | 0x49176c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 48 | 0x49176c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 49 | 0x49176c | (register, 0x4040, 8) = phi((unique, 0x10000709, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000709, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x49176c | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 51 | 0x49176c | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 52 | 0x49176c | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | inferred |
| 53 | 0x49176c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 54 | 0x49176c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 55 | 0x49176c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 56 | 0x49176c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 57 | 0x49176c | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 58 | 0x49176c | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 59 | 0x49176c | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 60 | 0x49176c | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 61 | 0x49176c | (ram, 0xc66ff0, 8) = phi((ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8) | inferred |
| 62 | 0x49176c | (ram, 0xc66ff8, 8) = phi((ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8) | inferred |
| 63 | 0x49176c | (ram, 0xc67000, 8) = phi((ram, 0xc67000, 8), (ram, 0xc67000, 8)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (ram, 0xc67000, 8) | inferred |
| 64 | 0x49176c | (ram, 0xc67008, 8) = phi((ram, 0xc67008, 8), (ram, 0xc67008, 8)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (ram, 0xc67008, 8) | inferred |
| 65 | 0x49176c | (ram, 0xc67010, 8) = phi((ram, 0xc67010, 8), (ram, 0xc67010, 8)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (ram, 0xc67010, 8) | inferred |
| 66 | 0x49176c | (ram, 0xc67018, 8) = phi((ram, 0xc67018, 8), (ram, 0xc67018, 8)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (ram, 0xc67018, 8) | inferred |
| 67 | 0x49176c | (ram, 0xc67020, 8) = phi((ram, 0xc67020, 8), (ram, 0xc67020, 8)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (ram, 0xc67020, 8) | inferred |
| 68 | 0x49176c | (ram, 0xc67028, 8) = phi((ram, 0xc67028, 8), (ram, 0xc67028, 8)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (ram, 0xc67028, 8) | inferred |
| 69 | 0x49176c | (ram, 0xc67030, 8) = phi((ram, 0xc67030, 8), (ram, 0xc67030, 8)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (ram, 0xc67030, 8) | inferred |
| 70 | 0x49176c | (ram, 0xc67038, 8) = phi((ram, 0xc67038, 8), (ram, 0xc67038, 8)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (ram, 0xc67038, 8) | inferred |
| 71 | 0x49176c | (ram, 0xc672e0, 8) = phi((ram, 0xc672e0, 8), (ram, 0xc672e0, 8)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (ram, 0xc672e0, 8) | inferred |
| 72 | 0x49176c | (ram, 0xc672e8, 8) = phi((ram, 0xc672e8, 8), (ram, 0xc672e8, 8)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (ram, 0xc672e8, 8) | inferred |
| 73 | 0x49176c | (ram, 0xc672f0, 8) = phi((ram, 0xc672f0, 8), (ram, 0xc672f0, 8)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (ram, 0xc672f0, 8) | inferred |
| 74 | 0x49176c | (ram, 0xc672f8, 8) = phi((ram, 0xc672f8, 8), (ram, 0xc672f8, 8)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (ram, 0xc672f8, 8) | inferred |
| 75 | 0x49176c | (ram, 0xc67300, 8) = phi((ram, 0xc67300, 8), (ram, 0xc67300, 8)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (ram, 0xc67300, 8) | inferred |
| 76 | 0x49176c | (ram, 0xc67308, 8) = phi((ram, 0xc67308, 8), (ram, 0xc67308, 8)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (ram, 0xc67308, 8) | inferred |
| 77 | 0x49176c | (ram, 0xc67310, 8) = phi((ram, 0xc67310, 8), (ram, 0xc67310, 8)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (ram, 0xc67310, 8) | inferred |
| 78 | 0x49176c | (ram, 0xc67318, 8) = phi((ram, 0xc67318, 8), (ram, 0xc67318, 8)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (ram, 0xc67318, 8) | inferred |
| 79 | 0x49176c | (ram, 0xc67320, 8) = phi((ram, 0xc67320, 8), (ram, 0xc67320, 8)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (ram, 0xc67320, 8) | inferred |
| 80 | 0x49176c | (ram, 0xc67328, 8) = phi((ram, 0xc67328, 8), (ram, 0xc67328, 8)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (ram, 0xc67328, 8) | inferred |
| 81 | 0x49176c | (unique, 0x1000034b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x491770 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 83 | 0x491774 | if ((register, 0x108, 1)) goto (ram, 0x491788, 1) |  | (ram, 0x491788, 1), (register, 0x108, 1) | inferred |
| 84 | 0x491778 | (unique, 0x1000021b, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x1000021b, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 85 | 0x491780 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 86 | 0x491780 | (unique, 0x10000719, 8) = (unique, 0x1000021b, 8) + (unique, 0x51700, 8) | (unique, 0x10000719, 8) | (unique, 0x1000021b, 8), (unique, 0x51700, 8) | exact |
| 87 | 0x491780 | (register, 0x40c0, 8) = cast((unique, 0x10000719, 8)) | (register, 0x40c0, 8) | (unique, 0x10000719, 8) | inferred |
| 88 | 0x491784 | branch((ram, 0x49178c, 1)) |  | (ram, 0x49178c, 1) | inferred |
| 89 | 0x491788 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x49178c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 91 | 0x49178c | (unique, 0x10000353, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x10000353, 8) | (register, 0x4040, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 92 | 0x49178c | (register, 0x4040, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000353, 8), (const, 0x10, 8) | inferred |
| 93 | 0x491790 | (register, 0x4040, 8) = int_right((unique, 0x10000721, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000721, 8), (const, 0x2, 8) | inferred |
| 94 | 0x491790 | (unique, 0x10000721, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000721, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x491794 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0xcccccccd, 4) | inferred |
| 96 | 0x491794 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 97 | 0x491798 | (ram, 0x491ff0, 8)((unique, 0x55e00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x55e00, 4) | inferred |
| 98 | 0x491798 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x7e, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x7e, 4) | inferred |
| 99 | 0x491798 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x7e, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x7e, 4) | inferred |
| 100 | 0x491798 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x7e, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x7e, 4) | inferred |
| 101 | 0x491798 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x7e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x7e, 4) | inferred |
| 102 | 0x491798 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x7e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x7e, 4) | inferred |
| 103 | 0x491798 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x7e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x7e, 4) | inferred |
| 104 | 0x491798 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x7e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x7e, 4) | inferred |
| 105 | 0x491798 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x7e, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x7e, 4) | inferred |
| 106 | 0x491798 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x7e, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x7e, 4) | inferred |
| 107 | 0x491798 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x7e, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x7e, 4) | inferred |
| 108 | 0x491798 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x7e, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x7e, 4) | inferred |
| 109 | 0x491798 | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0x7e, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0x7e, 4) | inferred |
| 110 | 0x491798 | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0x7e, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0x7e, 4) | inferred |
| 111 | 0x491798 | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0x7e, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0x7e, 4) | inferred |
| 112 | 0x491798 | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0x7e, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0x7e, 4) | inferred |
| 113 | 0x491798 | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0x7e, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0x7e, 4) | inferred |
| 114 | 0x491798 | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0x7e, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0x7e, 4) | inferred |
| 115 | 0x491798 | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0x7e, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0x7e, 4) | inferred |
| 116 | 0x491798 | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0x7e, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0x7e, 4) | inferred |
| 117 | 0x491798 | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0x7e, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0x7e, 4) | inferred |
| 118 | 0x491798 | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0x7e, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0x7e, 4) | inferred |
| 119 | 0x491798 | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0x7e, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0x7e, 4) | inferred |
| 120 | 0x491798 | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0x7e, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0x7e, 4) | inferred |
| 121 | 0x491798 | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0x7e, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0x7e, 4) | inferred |
| 122 | 0x491798 | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0x7e, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0x7e, 4) | inferred |
| 123 | 0x491798 | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0x7e, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0x7e, 4) | inferred |
| 124 | 0x491798 | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0x7e, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0x7e, 4) | inferred |
| 125 | 0x491798 | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0x7e, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0x7e, 4) | inferred |
| 126 | 0x491798 | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0x7e, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0x7e, 4) | inferred |
| 127 | 0x491798 | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0x7e, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0x7e, 4) | inferred |
| 128 | 0x491798 | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0x7e, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0x7e, 4) | inferred |
| 129 | 0x4917a0 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (ram, 0xa729d0, 8) | inferred |
| 130 | 0x4917a8 | if ((register, 0x108, 1)) goto (ram, 0x49176c, 1) |  | (ram, 0x49176c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x4917a8 | (unique, 0x10000709, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000709, 8) | (register, 0x40c0, 8) | inferred |
| 132 | 0x4917ac | (ram, 0x496d1c, 8)() |  | (ram, 0x496d1c, 8) | inferred |
| 133 | 0x4917ac | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x8e, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x8e, 4) | inferred |
| 134 | 0x4917ac | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 135 | 0x4917ac | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x8e, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x8e, 4) | inferred |
| 136 | 0x4917ac | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 137 | 0x4917ac | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x8e, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x8e, 4) | inferred |
| 138 | 0x4917ac | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | inferred |
| 139 | 0x4917ac | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x8e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x8e, 4) | inferred |
| 140 | 0x4917ac | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 141 | 0x4917ac | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x8e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x8e, 4) | inferred |
| 142 | 0x4917ac | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 143 | 0x4917ac | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x8e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x8e, 4) | inferred |
| 144 | 0x4917ac | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 145 | 0x4917ac | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x8e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x8e, 4) | inferred |
| 146 | 0x4917ac | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 147 | 0x4917ac | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x8e, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x8e, 4) | inferred |
| 148 | 0x4917ac | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 149 | 0x4917ac | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x8e, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x8e, 4) | inferred |
| 150 | 0x4917ac | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 151 | 0x4917ac | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x8e, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x8e, 4) | inferred |
| 152 | 0x4917ac | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 153 | 0x4917ac | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x8e, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x8e, 4) | inferred |
| 154 | 0x4917ac | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 155 | 0x4917ac | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0x8e, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0x8e, 4) | inferred |
| 156 | 0x4917ac | (ram, 0xc66ff0, 8) = phi((ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8) | inferred |
| 157 | 0x4917ac | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0x8e, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0x8e, 4) | inferred |
| 158 | 0x4917ac | (ram, 0xc66ff8, 8) = phi((ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8) | inferred |
| 159 | 0x4917ac | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0x8e, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0x8e, 4) | inferred |
| 160 | 0x4917ac | (ram, 0xc67000, 8) = phi((ram, 0xc67000, 8), (ram, 0xc67000, 8)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (ram, 0xc67000, 8) | inferred |
| 161 | 0x4917ac | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0x8e, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0x8e, 4) | inferred |
| 162 | 0x4917ac | (ram, 0xc67008, 8) = phi((ram, 0xc67008, 8), (ram, 0xc67008, 8)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (ram, 0xc67008, 8) | inferred |
| 163 | 0x4917ac | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0x8e, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0x8e, 4) | inferred |
| 164 | 0x4917ac | (ram, 0xc67010, 8) = phi((ram, 0xc67010, 8), (ram, 0xc67010, 8)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (ram, 0xc67010, 8) | inferred |
| 165 | 0x4917ac | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0x8e, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0x8e, 4) | inferred |
| 166 | 0x4917ac | (ram, 0xc67018, 8) = phi((ram, 0xc67018, 8), (ram, 0xc67018, 8)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (ram, 0xc67018, 8) | inferred |
| 167 | 0x4917ac | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0x8e, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0x8e, 4) | inferred |
| 168 | 0x4917ac | (ram, 0xc67020, 8) = phi((ram, 0xc67020, 8), (ram, 0xc67020, 8)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (ram, 0xc67020, 8) | inferred |
| 169 | 0x4917ac | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0x8e, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0x8e, 4) | inferred |
| 170 | 0x4917ac | (ram, 0xc67028, 8) = phi((ram, 0xc67028, 8), (ram, 0xc67028, 8)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (ram, 0xc67028, 8) | inferred |
| 171 | 0x4917ac | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0x8e, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0x8e, 4) | inferred |
| 172 | 0x4917ac | (ram, 0xc67030, 8) = phi((ram, 0xc67030, 8), (ram, 0xc67030, 8)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (ram, 0xc67030, 8) | inferred |
| 173 | 0x4917ac | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0x8e, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0x8e, 4) | inferred |
| 174 | 0x4917ac | (ram, 0xc67038, 8) = phi((ram, 0xc67038, 8), (ram, 0xc67038, 8)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (ram, 0xc67038, 8) | inferred |
| 175 | 0x4917ac | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0x8e, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0x8e, 4) | inferred |
| 176 | 0x4917ac | (ram, 0xc672e0, 8) = phi((ram, 0xc672e0, 8), (ram, 0xc672e0, 8)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (ram, 0xc672e0, 8) | inferred |
| 177 | 0x4917ac | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0x8e, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0x8e, 4) | inferred |
| 178 | 0x4917ac | (ram, 0xc672e8, 8) = phi((ram, 0xc672e8, 8), (ram, 0xc672e8, 8)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (ram, 0xc672e8, 8) | inferred |
| 179 | 0x4917ac | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0x8e, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0x8e, 4) | inferred |
| 180 | 0x4917ac | (ram, 0xc672f0, 8) = phi((ram, 0xc672f0, 8), (ram, 0xc672f0, 8)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (ram, 0xc672f0, 8) | inferred |
| 181 | 0x4917ac | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0x8e, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0x8e, 4) | inferred |
| 182 | 0x4917ac | (ram, 0xc672f8, 8) = phi((ram, 0xc672f8, 8), (ram, 0xc672f8, 8)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (ram, 0xc672f8, 8) | inferred |
| 183 | 0x4917ac | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0x8e, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0x8e, 4) | inferred |
| 184 | 0x4917ac | (ram, 0xc67300, 8) = phi((ram, 0xc67300, 8), (ram, 0xc67300, 8)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (ram, 0xc67300, 8) | inferred |
| 185 | 0x4917ac | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0x8e, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0x8e, 4) | inferred |
| 186 | 0x4917ac | (ram, 0xc67308, 8) = phi((ram, 0xc67308, 8), (ram, 0xc67308, 8)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (ram, 0xc67308, 8) | inferred |
| 187 | 0x4917ac | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0x8e, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0x8e, 4) | inferred |
| 188 | 0x4917ac | (ram, 0xc67310, 8) = phi((ram, 0xc67310, 8), (ram, 0xc67310, 8)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (ram, 0xc67310, 8) | inferred |
| 189 | 0x4917ac | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0x8e, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0x8e, 4) | inferred |
| 190 | 0x4917ac | (ram, 0xc67318, 8) = phi((ram, 0xc67318, 8), (ram, 0xc67318, 8)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (ram, 0xc67318, 8) | inferred |
| 191 | 0x4917ac | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0x8e, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0x8e, 4) | inferred |
| 192 | 0x4917ac | (ram, 0xc67320, 8) = phi((ram, 0xc67320, 8), (ram, 0xc67320, 8)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (ram, 0xc67320, 8) | inferred |
| 193 | 0x4917ac | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0x8e, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0x8e, 4) | inferred |
| 194 | 0x4917ac | (ram, 0xc67328, 8) = phi((ram, 0xc67328, 8), (ram, 0xc67328, 8)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (ram, 0xc67328, 8) | inferred |
| 195 | 0x4917b0 | (ram, 0x491c70, 8)() |  | (ram, 0x491c70, 8) | inferred |
| 196 | 0x4917b0 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x90, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x90, 4) | inferred |
| 197 | 0x4917b0 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x90, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x90, 4) | inferred |
| 198 | 0x4917b0 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x90, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x90, 4) | inferred |
| 199 | 0x4917b0 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x90, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x90, 4) | inferred |
| 200 | 0x4917b0 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x90, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x90, 4) | inferred |
| 201 | 0x4917b0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x90, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x90, 4) | inferred |
| 202 | 0x4917b0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x90, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x90, 4) | inferred |
| 203 | 0x4917b0 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x90, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x90, 4) | inferred |
| 204 | 0x4917b0 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x90, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x90, 4) | inferred |
| 205 | 0x4917b0 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x90, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x90, 4) | inferred |
| 206 | 0x4917b0 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x90, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x90, 4) | inferred |
| 207 | 0x4917b0 | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0x90, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0x90, 4) | inferred |
| 208 | 0x4917b0 | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0x90, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0x90, 4) | inferred |
| 209 | 0x4917b0 | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0x90, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0x90, 4) | inferred |
| 210 | 0x4917b0 | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0x90, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0x90, 4) | inferred |
| 211 | 0x4917b0 | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0x90, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0x90, 4) | inferred |
| 212 | 0x4917b0 | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0x90, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0x90, 4) | inferred |
| 213 | 0x4917b0 | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0x90, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0x90, 4) | inferred |
| 214 | 0x4917b0 | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0x90, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0x90, 4) | inferred |
| 215 | 0x4917b0 | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0x90, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0x90, 4) | inferred |
| 216 | 0x4917b0 | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0x90, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0x90, 4) | inferred |
| 217 | 0x4917b0 | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0x90, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0x90, 4) | inferred |
| 218 | 0x4917b0 | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0x90, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0x90, 4) | inferred |
| 219 | 0x4917b0 | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0x90, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0x90, 4) | inferred |
| 220 | 0x4917b0 | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0x90, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0x90, 4) | inferred |
| 221 | 0x4917b0 | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0x90, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0x90, 4) | inferred |
| 222 | 0x4917b0 | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0x90, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0x90, 4) | inferred |
| 223 | 0x4917b0 | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0x90, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0x90, 4) | inferred |
| 224 | 0x4917b0 | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0x90, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0x90, 4) | inferred |
| 225 | 0x4917b0 | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0x90, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0x90, 4) | inferred |
| 226 | 0x4917b0 | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0x90, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0x90, 4) | inferred |
| 227 | 0x4917b4 | (ram, 0x491d90, 8)() |  | (ram, 0x491d90, 8) | inferred |
| 228 | 0x4917b4 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x92, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x92, 4) | inferred |
| 229 | 0x4917b4 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x92, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x92, 4) | inferred |
| 230 | 0x4917b4 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x92, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x92, 4) | inferred |
| 231 | 0x4917b4 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x92, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x92, 4) | inferred |
| 232 | 0x4917b4 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x92, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x92, 4) | inferred |
| 233 | 0x4917b4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x92, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x92, 4) | inferred |
| 234 | 0x4917b4 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x92, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x92, 4) | inferred |
| 235 | 0x4917b4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x92, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x92, 4) | inferred |
| 236 | 0x4917b4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x92, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x92, 4) | inferred |
| 237 | 0x4917b4 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x92, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x92, 4) | inferred |
| 238 | 0x4917b4 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x92, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x92, 4) | inferred |
| 239 | 0x4917b4 | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0x92, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0x92, 4) | inferred |
| 240 | 0x4917b4 | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0x92, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0x92, 4) | inferred |
| 241 | 0x4917b4 | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0x92, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0x92, 4) | inferred |
| 242 | 0x4917b4 | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0x92, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0x92, 4) | inferred |
| 243 | 0x4917b4 | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0x92, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0x92, 4) | inferred |
| 244 | 0x4917b4 | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0x92, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0x92, 4) | inferred |
| 245 | 0x4917b4 | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0x92, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0x92, 4) | inferred |
| 246 | 0x4917b4 | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0x92, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0x92, 4) | inferred |
| 247 | 0x4917b4 | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0x92, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0x92, 4) | inferred |
| 248 | 0x4917b4 | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0x92, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0x92, 4) | inferred |
| 249 | 0x4917b4 | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0x92, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0x92, 4) | inferred |
| 250 | 0x4917b4 | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0x92, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0x92, 4) | inferred |
| 251 | 0x4917b4 | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0x92, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0x92, 4) | inferred |
| 252 | 0x4917b4 | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0x92, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0x92, 4) | inferred |
| 253 | 0x4917b4 | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0x92, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0x92, 4) | inferred |
| 254 | 0x4917b4 | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0x92, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0x92, 4) | inferred |
| 255 | 0x4917b4 | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0x92, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0x92, 4) | inferred |
| 256 | 0x4917b4 | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0x92, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0x92, 4) | inferred |
| 257 | 0x4917b4 | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0x92, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0x92, 4) | inferred |
| 258 | 0x4917b4 | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0x92, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0x92, 4) | inferred |
| 259 | 0x4917d4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 260 | 0x4917ec | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 261 | 0x4917ec | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (ram, 0xa72e28, 1) | inferred |
| 262 | 0x4917ec | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (ram, 0xa72e2c, 1) | inferred |
| 263 | 0x4917ec | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (ram, 0xa72e30, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (ram, 0xa72e30, 4) | inferred |
| 264 | 0x4917ec | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (ram, 0x9f2178, 4) | inferred |
| 265 | 0x4917ec | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (ram, 0x9f217c, 4) | inferred |
| 266 | 0x4917ec | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 267 | 0x4917ec | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 268 | 0x4917ec | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 269 | 0x4917ec | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 270 | 0x4917ec | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (ram, 0xa72a10, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (ram, 0xa72a10, 4) | inferred |
| 271 | 0x4917ec | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (ram, 0xa72d6c, 1) | inferred |
| 272 | 0x4917ec | (ram, 0xc66ff0, 8) = phi((ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (ram, 0xc66ff0, 8) | inferred |
| 273 | 0x4917ec | (ram, 0xc66ff8, 8) = phi((ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (ram, 0xc66ff8, 8) | inferred |
| 274 | 0x4917ec | (ram, 0xc67000, 8) = phi((ram, 0xc67000, 8), (ram, 0xc67000, 8)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (ram, 0xc67000, 8) | inferred |
| 275 | 0x4917ec | (ram, 0xc67008, 8) = phi((ram, 0xc67008, 8), (ram, 0xc67008, 8)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (ram, 0xc67008, 8) | inferred |
| 276 | 0x4917ec | (ram, 0xc67010, 8) = phi((ram, 0xc67010, 8), (ram, 0xc67010, 8)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (ram, 0xc67010, 8) | inferred |
| 277 | 0x4917ec | (ram, 0xc67018, 8) = phi((ram, 0xc67018, 8), (ram, 0xc67018, 8)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (ram, 0xc67018, 8) | inferred |
| 278 | 0x4917ec | (ram, 0xc67020, 8) = phi((ram, 0xc67020, 8), (ram, 0xc67020, 8)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (ram, 0xc67020, 8) | inferred |
| 279 | 0x4917ec | (ram, 0xc67028, 8) = phi((ram, 0xc67028, 8), (ram, 0xc67028, 8)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (ram, 0xc67028, 8) | inferred |
| 280 | 0x4917ec | (ram, 0xc67030, 8) = phi((ram, 0xc67030, 8), (ram, 0xc67030, 8)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (ram, 0xc67030, 8) | inferred |
| 281 | 0x4917ec | (ram, 0xc67038, 8) = phi((ram, 0xc67038, 8), (ram, 0xc67038, 8)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (ram, 0xc67038, 8) | inferred |
| 282 | 0x4917ec | (ram, 0xc672e0, 8) = phi((ram, 0xc672e0, 8), (ram, 0xc672e0, 8)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (ram, 0xc672e0, 8) | inferred |
| 283 | 0x4917ec | (ram, 0xc672e8, 8) = phi((ram, 0xc672e8, 8), (ram, 0xc672e8, 8)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (ram, 0xc672e8, 8) | inferred |
| 284 | 0x4917ec | (ram, 0xc672f0, 8) = phi((ram, 0xc672f0, 8), (ram, 0xc672f0, 8)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (ram, 0xc672f0, 8) | inferred |
| 285 | 0x4917ec | (ram, 0xc672f8, 8) = phi((ram, 0xc672f8, 8), (ram, 0xc672f8, 8)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (ram, 0xc672f8, 8) | inferred |
| 286 | 0x4917ec | (ram, 0xc67300, 8) = phi((ram, 0xc67300, 8), (ram, 0xc67300, 8)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (ram, 0xc67300, 8) | inferred |
| 287 | 0x4917ec | (ram, 0xc67308, 8) = phi((ram, 0xc67308, 8), (ram, 0xc67308, 8)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (ram, 0xc67308, 8) | inferred |
| 288 | 0x4917ec | (ram, 0xc67310, 8) = phi((ram, 0xc67310, 8), (ram, 0xc67310, 8)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (ram, 0xc67310, 8) | inferred |
| 289 | 0x4917ec | (ram, 0xc67318, 8) = phi((ram, 0xc67318, 8), (ram, 0xc67318, 8)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (ram, 0xc67318, 8) | inferred |
| 290 | 0x4917ec | (ram, 0xc67320, 8) = phi((ram, 0xc67320, 8), (ram, 0xc67320, 8)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (ram, 0xc67320, 8) | inferred |
| 291 | 0x4917ec | (ram, 0xc67328, 8) = phi((ram, 0xc67328, 8), (ram, 0xc67328, 8)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (ram, 0xc67328, 8) | inferred |
| 292 | 0x4917f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x4917f0 | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 294 | 0x4917f0 | (unique, 0x100004f3, 8) = ptradd((unique, 0x100002eb, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100002eb, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 295 | 0x4917f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f3, 8), (const, 0x6, 8) | inferred |
| 296 | 0x4917f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000204, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000204, 1), (const, 0x0, 1) | inferred |
| 297 | 0x4917f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4918b4, 1) |  | (ram, 0x4918b4, 1), (unique, 0x30c00, 1) | inferred |
| 298 | 0x4917f4 | (unique, 0x10000203, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000203, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 299 | 0x4917f4 | (unique, 0x10000204, 1) = int_and((unique, 0x10000203, 1), (const, 0x1, 1)) | (unique, 0x10000204, 1) | (unique, 0x10000203, 1), (const, 0x1, 1) | inferred |
| 300 | 0x4917f8 | (register, 0x4048, 8) = int_and((register, 0x40a0, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40a0, 8), (const, 0xffffffff, 8) | inferred |
| 301 | 0x4917fc | branch((ram, 0x49180c, 1)) |  | (ram, 0x49180c, 1) | inferred |
| 302 | 0x491800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x491800 | (unique, 0x10000333, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000333, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 304 | 0x491800 | (unique, 0xe300, 8) = ptradd((unique, 0x10000333, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000333, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 305 | 0x491804 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 306 | 0x491804 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 307 | 0x491808 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x4e20, 4) | exact |
| 308 | 0x491808 | (register, 0x4048, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 309 | 0x491808 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 310 | 0x49180c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 311 | 0x49180c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 312 | 0x49180c | (ram, 0xa72e28, 1) = phi((ram, 0xa72e28, 1), (unique, 0x10000544, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (unique, 0x10000544, 1) | inferred |
| 313 | 0x49180c | (ram, 0xa72e2c, 1) = phi((ram, 0xa72e2c, 1), (unique, 0x10000545, 1)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (unique, 0x10000545, 1) | inferred |
| 314 | 0x49180c | (ram, 0xa72e30, 4) = phi((ram, 0xa72e30, 4), (unique, 0x10000546, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (unique, 0x10000546, 4) | inferred |
| 315 | 0x49180c | (ram, 0x9f2178, 4) = phi((ram, 0x9f2178, 4), (unique, 0x1000054a, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (unique, 0x1000054a, 4) | inferred |
| 316 | 0x49180c | (ram, 0x9f217c, 4) = phi((ram, 0x9f217c, 4), (unique, 0x1000054e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (unique, 0x1000054e, 4) | inferred |
| 317 | 0x49180c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (unique, 0x10000552, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (unique, 0x10000552, 1) | inferred |
| 318 | 0x49180c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (unique, 0x10000553, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (unique, 0x10000553, 8) | inferred |
| 319 | 0x49180c | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (unique, 0x1000055b, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (unique, 0x1000055b, 8) | inferred |
| 320 | 0x49180c | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (unique, 0x10000563, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (unique, 0x10000563, 8) | inferred |
| 321 | 0x49180c | (ram, 0xa72a10, 4) = phi((ram, 0xa72a10, 4), (unique, 0x1000056b, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (unique, 0x1000056b, 4) | inferred |
| 322 | 0x49180c | (ram, 0xa72d6c, 1) = phi((ram, 0xa72d6c, 1), (unique, 0x1000056f, 1)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (unique, 0x1000056f, 1) | inferred |
| 323 | 0x49180c | (ram, 0xc66ff0, 8) = phi((ram, 0xc66ff0, 8), (unique, 0x10000570, 8)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (unique, 0x10000570, 8) | inferred |
| 324 | 0x49180c | (ram, 0xc66ff8, 8) = phi((ram, 0xc66ff8, 8), (unique, 0x10000578, 8)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (unique, 0x10000578, 8) | inferred |
| 325 | 0x49180c | (ram, 0xc67000, 8) = phi((ram, 0xc67000, 8), (unique, 0x10000580, 8)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (unique, 0x10000580, 8) | inferred |
| 326 | 0x49180c | (ram, 0xc67008, 8) = phi((ram, 0xc67008, 8), (unique, 0x10000588, 8)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (unique, 0x10000588, 8) | inferred |
| 327 | 0x49180c | (ram, 0xc67010, 8) = phi((ram, 0xc67010, 8), (unique, 0x10000590, 8)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (unique, 0x10000590, 8) | inferred |
| 328 | 0x49180c | (ram, 0xc67018, 8) = phi((ram, 0xc67018, 8), (unique, 0x10000598, 8)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (unique, 0x10000598, 8) | inferred |
| 329 | 0x49180c | (ram, 0xc67020, 8) = phi((ram, 0xc67020, 8), (unique, 0x100005a0, 8)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (unique, 0x100005a0, 8) | inferred |
| 330 | 0x49180c | (ram, 0xc67028, 8) = phi((ram, 0xc67028, 8), (unique, 0x100005a8, 8)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (unique, 0x100005a8, 8) | inferred |
| 331 | 0x49180c | (ram, 0xc67030, 8) = phi((ram, 0xc67030, 8), (unique, 0x100005b0, 8)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (unique, 0x100005b0, 8) | inferred |
| 332 | 0x49180c | (ram, 0xc67038, 8) = phi((ram, 0xc67038, 8), (unique, 0x100005b8, 8)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (unique, 0x100005b8, 8) | inferred |
| 333 | 0x49180c | (ram, 0xc672e0, 8) = phi((ram, 0xc672e0, 8), (unique, 0x100005c0, 8)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (unique, 0x100005c0, 8) | inferred |
| 334 | 0x49180c | (ram, 0xc672e8, 8) = phi((ram, 0xc672e8, 8), (unique, 0x100005c8, 8)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (unique, 0x100005c8, 8) | inferred |
| 335 | 0x49180c | (ram, 0xc672f0, 8) = phi((ram, 0xc672f0, 8), (unique, 0x100005d0, 8)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (unique, 0x100005d0, 8) | inferred |
| 336 | 0x49180c | (ram, 0xc672f8, 8) = phi((ram, 0xc672f8, 8), (unique, 0x100005d8, 8)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (unique, 0x100005d8, 8) | inferred |
| 337 | 0x49180c | (ram, 0xc67300, 8) = phi((ram, 0xc67300, 8), (unique, 0x100005e0, 8)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (unique, 0x100005e0, 8) | inferred |
| 338 | 0x49180c | (ram, 0xc67308, 8) = phi((ram, 0xc67308, 8), (unique, 0x100005e8, 8)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (unique, 0x100005e8, 8) | inferred |
| 339 | 0x49180c | (ram, 0xc67310, 8) = phi((ram, 0xc67310, 8), (unique, 0x100005f0, 8)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (unique, 0x100005f0, 8) | inferred |
| 340 | 0x49180c | (ram, 0xc67318, 8) = phi((ram, 0xc67318, 8), (unique, 0x100005f8, 8)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (unique, 0x100005f8, 8) | inferred |
| 341 | 0x49180c | (ram, 0xc67320, 8) = phi((ram, 0xc67320, 8), (unique, 0x10000600, 8)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (unique, 0x10000600, 8) | inferred |
| 342 | 0x49180c | (ram, 0xc67328, 8) = phi((ram, 0xc67328, 8), (unique, 0x10000608, 8)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (unique, 0x10000608, 8) | inferred |
| 343 | 0x49180c | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 344 | 0x49180c | (register, 0x4040, 8) = ptradd((unique, 0x100002d3, 8), (unique, 0x10000645, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x100002d3, 8), (unique, 0x10000645, 8), (const, 0x14, 8) | inferred |
| 345 | 0x49180c | (unique, 0x10000645, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000645, 8) | (register, 0x4048, 4) | inferred |
| 346 | 0x49180c | (unique, 0x1000064d, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x1000064d, 8) | (register, 0x4048, 4) | inferred |
| 347 | 0x49180c | (unique, 0x10000655, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x10000655, 8) | (register, 0x4048, 4) | inferred |
| 348 | 0x491810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x491810 | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 350 | 0x491810 | (unique, 0x10000503, 8) = ptradd((unique, 0x100002fb, 8), (unique, 0x1000064d, 8), (const, 0x14, 8)) | (unique, 0x10000503, 8) | (unique, 0x100002fb, 8), (unique, 0x1000064d, 8), (const, 0x14, 8) | inferred |
| 351 | 0x491810 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000503, 8), (const, 0x6, 8) | inferred |
| 352 | 0x491814 | (register, 0x4098, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4098, 8) | (register, 0x4048, 4) | inferred |
| 353 | 0x491814 | (register, 0x4098, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4098, 8) | (register, 0x4048, 4) | inferred |
| 354 | 0x491814 | (register, 0x4098, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4098, 8) | (register, 0x4048, 4) | inferred |
| 355 | 0x491818 | (unique, 0x24900, 4) = int_and((register, 0x4050, 4), (const, 0xfb, 4)) | (unique, 0x24900, 4) | (register, 0x4050, 4), (const, 0xfb, 4) | inferred |
| 356 | 0x491818 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 357 | 0x49181c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 358 | 0x49181c | (unique, 0x74700, 1) = subpiece((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 359 | 0x49181c | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0xbd, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0xbd, 4) | inferred |
| 360 | 0x49181c | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0xbd, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0xbd, 4) | inferred |
| 361 | 0x49181c | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0xbd, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0xbd, 4) | inferred |
| 362 | 0x49181c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xbd, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xbd, 4) | inferred |
| 363 | 0x49181c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xbd, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xbd, 4) | inferred |
| 364 | 0x49181c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xbd, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xbd, 4) | inferred |
| 365 | 0x49181c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xbd, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xbd, 4) | inferred |
| 366 | 0x49181c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xbd, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xbd, 4) | inferred |
| 367 | 0x49181c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xbd, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xbd, 4) | inferred |
| 368 | 0x49181c | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0xbd, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0xbd, 4) | inferred |
| 369 | 0x49181c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xbd, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xbd, 4) | inferred |
| 370 | 0x49181c | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0xbd, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0xbd, 4) | inferred |
| 371 | 0x49181c | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0xbd, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0xbd, 4) | inferred |
| 372 | 0x49181c | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0xbd, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0xbd, 4) | inferred |
| 373 | 0x49181c | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0xbd, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0xbd, 4) | inferred |
| 374 | 0x49181c | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0xbd, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0xbd, 4) | inferred |
| 375 | 0x49181c | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0xbd, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0xbd, 4) | inferred |
| 376 | 0x49181c | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0xbd, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0xbd, 4) | inferred |
| 377 | 0x49181c | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0xbd, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0xbd, 4) | inferred |
| 378 | 0x49181c | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0xbd, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0xbd, 4) | inferred |
| 379 | 0x49181c | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0xbd, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0xbd, 4) | inferred |
| 380 | 0x49181c | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0xbd, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0xbd, 4) | inferred |
| 381 | 0x49181c | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0xbd, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0xbd, 4) | inferred |
| 382 | 0x49181c | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0xbd, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0xbd, 4) | inferred |
| 383 | 0x49181c | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0xbd, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0xbd, 4) | inferred |
| 384 | 0x49181c | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0xbd, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0xbd, 4) | inferred |
| 385 | 0x49181c | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0xbd, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0xbd, 4) | inferred |
| 386 | 0x49181c | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0xbd, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0xbd, 4) | inferred |
| 387 | 0x49181c | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0xbd, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0xbd, 4) | inferred |
| 388 | 0x49181c | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0xbd, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0xbd, 4) | inferred |
| 389 | 0x49181c | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0xbd, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0xbd, 4) | inferred |
| 390 | 0x49181c | (unique, 0x1000030b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000030b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 391 | 0x49181c | (unique, 0x10000513, 8) = ptradd((unique, 0x1000030b, 8), (unique, 0x10000655, 8), (const, 0x14, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000030b, 8), (unique, 0x10000655, 8), (const, 0x14, 8) | inferred |
| 392 | 0x49181c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000513, 8), (const, 0x6, 8) | inferred |
| 393 | 0x49181c | (unique, 0x1000065d, 4) = copy((ram, 0x9f2178, 4)) | (unique, 0x1000065d, 4) | (ram, 0x9f2178, 4) | inferred |
| 394 | 0x49181c | (unique, 0x10000661, 8) = copy((ram, 0xa729b8, 8)) | (unique, 0x10000661, 8) | (ram, 0xa729b8, 8) | inferred |
| 395 | 0x491820 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001d2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001d2, 1), (const, 0x0, 1) | inferred |
| 396 | 0x491820 | if ((unique, 0x30c00, 1)) goto (ram, 0x4918ac, 1) |  | (ram, 0x4918ac, 1), (unique, 0x30c00, 1) | inferred |
| 397 | 0x491820 | (unique, 0x100001d1, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100001d1, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 398 | 0x491820 | (unique, 0x100001d2, 1) = int_and((unique, 0x100001d1, 1), (const, 0x1, 1)) | (unique, 0x100001d2, 1) | (unique, 0x100001d1, 1), (const, 0x1, 1) | inferred |
| 399 | 0x491828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 400 | 0x491828 | (unique, 0x1000031b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000031b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 401 | 0x491828 | (unique, 0x10000523, 8) = ptradd((unique, 0x1000031b, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000031b, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 402 | 0x491828 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000523, 8), (const, 0x10, 8) | inferred |
| 403 | 0x49182c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 404 | 0x491830 | if ((register, 0x108, 1)) goto (ram, 0x4918a0, 1) |  | (ram, 0x4918a0, 1), (register, 0x108, 1) | inferred |
| 405 | 0x491834 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000619, 8) | exact |
| 406 | 0x491834 | (unique, 0x10000619, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x491838 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 408 | 0x49183c | if ((register, 0x108, 1)) goto (ram, 0x4918ac, 1) |  | (ram, 0x4918ac, 1), (register, 0x108, 1) | inferred |
| 409 | 0x491858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 410 | 0x491858 | (unique, 0x10000393, 8) = ptrsub((ram, 0xa729b8, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (ram, 0xa729b8, 8), (const, 0x0, 8) | inferred |
| 411 | 0x49185c | *((unique, 0x10000621, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x4a500, 2) | exact |
| 412 | 0x49185c | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0xf2, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0xf2, 4) | inferred |
| 413 | 0x49185c | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0xf2, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0xf2, 4) | inferred |
| 414 | 0x49185c | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0xf2, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0xf2, 4) | inferred |
| 415 | 0x49185c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf2, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf2, 4) | inferred |
| 416 | 0x49185c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf2, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf2, 4) | inferred |
| 417 | 0x49185c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xf2, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xf2, 4) | inferred |
| 418 | 0x49185c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xf2, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xf2, 4) | inferred |
| 419 | 0x49185c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xf2, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xf2, 4) | inferred |
| 420 | 0x49185c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xf2, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xf2, 4) | inferred |
| 421 | 0x49185c | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0xf2, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0xf2, 4) | inferred |
| 422 | 0x49185c | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0xf2, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0xf2, 4) | inferred |
| 423 | 0x49185c | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0xf2, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0xf2, 4) | inferred |
| 424 | 0x49185c | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0xf2, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0xf2, 4) | inferred |
| 425 | 0x49185c | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0xf2, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0xf2, 4) | inferred |
| 426 | 0x49185c | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0xf2, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0xf2, 4) | inferred |
| 427 | 0x49185c | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0xf2, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0xf2, 4) | inferred |
| 428 | 0x49185c | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0xf2, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0xf2, 4) | inferred |
| 429 | 0x49185c | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0xf2, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0xf2, 4) | inferred |
| 430 | 0x49185c | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0xf2, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0xf2, 4) | inferred |
| 431 | 0x49185c | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0xf2, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0xf2, 4) | inferred |
| 432 | 0x49185c | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0xf2, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0xf2, 4) | inferred |
| 433 | 0x49185c | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0xf2, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0xf2, 4) | inferred |
| 434 | 0x49185c | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0xf2, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0xf2, 4) | inferred |
| 435 | 0x49185c | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0xf2, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0xf2, 4) | inferred |
| 436 | 0x49185c | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0xf2, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0xf2, 4) | inferred |
| 437 | 0x49185c | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0xf2, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0xf2, 4) | inferred |
| 438 | 0x49185c | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0xf2, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0xf2, 4) | inferred |
| 439 | 0x49185c | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0xf2, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0xf2, 4) | inferred |
| 440 | 0x49185c | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0xf2, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0xf2, 4) | inferred |
| 441 | 0x49185c | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0xf2, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0xf2, 4) | inferred |
| 442 | 0x49185c | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0xf2, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0xf2, 4) | inferred |
| 443 | 0x49185c | (unique, 0x10000621, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 444 | 0x491860 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (unique, 0x1000065d, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (unique, 0x1000065d, 4) | exact |
| 445 | 0x491860 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 446 | 0x491864 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (unique, 0x1000065d, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (unique, 0x1000065d, 4) | exact |
| 447 | 0x491864 | (register, 0x4048, 4) = subpiece((unique, 0x10000661, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000661, 8), (const, 0x0, 4) | inferred |
| 448 | 0x491868 | (unique, 0x50c00, 4) = int_right((unique, 0x10000729, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000729, 4), (const, 0x2, 4) | inferred |
| 449 | 0x491868 | (unique, 0x10000729, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000729, 4) | (unique, 0x79a00, 4) | inferred |
| 450 | 0x49186c | (unique, 0x50c00, 4) = int_right((unique, 0x1000072d, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000072d, 4), (const, 0x2, 4) | inferred |
| 451 | 0x49186c | (unique, 0x1000072d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000072d, 4) | (unique, 0x79a00, 4) | inferred |
| 452 | 0x491870 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000209, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000209, 2), (const, 0xcccd, 2) | inferred |
| 453 | 0x491874 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000205, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000205, 2), (const, 0xcccd, 2) | inferred |
| 454 | 0x491878 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 455 | 0x491878 | (unique, 0x10000205, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000205, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 456 | 0x491878 | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x101, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x101, 4) | inferred |
| 457 | 0x491878 | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x101, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x101, 4) | inferred |
| 458 | 0x491878 | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x101, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x101, 4) | inferred |
| 459 | 0x491878 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x101, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x101, 4) | inferred |
| 460 | 0x491878 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x101, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x101, 4) | inferred |
| 461 | 0x491878 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x101, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x101, 4) | inferred |
| 462 | 0x491878 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x101, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x101, 4) | inferred |
| 463 | 0x491878 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x101, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x101, 4) | inferred |
| 464 | 0x491878 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x101, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x101, 4) | inferred |
| 465 | 0x491878 | (ram, 0xa72a10, 4) = indirect((ram, 0xa72a10, 4), (const, 0x101, 4)) | (ram, 0xa72a10, 4) | (ram, 0xa72a10, 4), (const, 0x101, 4) | inferred |
| 466 | 0x491878 | (ram, 0xa72d6c, 1) = indirect((ram, 0xa72d6c, 1), (const, 0x101, 4)) | (ram, 0xa72d6c, 1) | (ram, 0xa72d6c, 1), (const, 0x101, 4) | inferred |
| 467 | 0x491878 | (ram, 0xc66ff0, 8) = indirect((ram, 0xc66ff0, 8), (const, 0x101, 4)) | (ram, 0xc66ff0, 8) | (ram, 0xc66ff0, 8), (const, 0x101, 4) | inferred |
| 468 | 0x491878 | (ram, 0xc66ff8, 8) = indirect((ram, 0xc66ff8, 8), (const, 0x101, 4)) | (ram, 0xc66ff8, 8) | (ram, 0xc66ff8, 8), (const, 0x101, 4) | inferred |
| 469 | 0x491878 | (ram, 0xc67000, 8) = indirect((ram, 0xc67000, 8), (const, 0x101, 4)) | (ram, 0xc67000, 8) | (ram, 0xc67000, 8), (const, 0x101, 4) | inferred |
| 470 | 0x491878 | (ram, 0xc67008, 8) = indirect((ram, 0xc67008, 8), (const, 0x101, 4)) | (ram, 0xc67008, 8) | (ram, 0xc67008, 8), (const, 0x101, 4) | inferred |
| 471 | 0x491878 | (ram, 0xc67010, 8) = indirect((ram, 0xc67010, 8), (const, 0x101, 4)) | (ram, 0xc67010, 8) | (ram, 0xc67010, 8), (const, 0x101, 4) | inferred |
| 472 | 0x491878 | (ram, 0xc67018, 8) = indirect((ram, 0xc67018, 8), (const, 0x101, 4)) | (ram, 0xc67018, 8) | (ram, 0xc67018, 8), (const, 0x101, 4) | inferred |
| 473 | 0x491878 | (ram, 0xc67020, 8) = indirect((ram, 0xc67020, 8), (const, 0x101, 4)) | (ram, 0xc67020, 8) | (ram, 0xc67020, 8), (const, 0x101, 4) | inferred |
| 474 | 0x491878 | (ram, 0xc67028, 8) = indirect((ram, 0xc67028, 8), (const, 0x101, 4)) | (ram, 0xc67028, 8) | (ram, 0xc67028, 8), (const, 0x101, 4) | inferred |
| 475 | 0x491878 | (ram, 0xc67030, 8) = indirect((ram, 0xc67030, 8), (const, 0x101, 4)) | (ram, 0xc67030, 8) | (ram, 0xc67030, 8), (const, 0x101, 4) | inferred |
| 476 | 0x491878 | (ram, 0xc67038, 8) = indirect((ram, 0xc67038, 8), (const, 0x101, 4)) | (ram, 0xc67038, 8) | (ram, 0xc67038, 8), (const, 0x101, 4) | inferred |
| 477 | 0x491878 | (ram, 0xc672e0, 8) = indirect((ram, 0xc672e0, 8), (const, 0x101, 4)) | (ram, 0xc672e0, 8) | (ram, 0xc672e0, 8), (const, 0x101, 4) | inferred |
| 478 | 0x491878 | (ram, 0xc672e8, 8) = indirect((ram, 0xc672e8, 8), (const, 0x101, 4)) | (ram, 0xc672e8, 8) | (ram, 0xc672e8, 8), (const, 0x101, 4) | inferred |
| 479 | 0x491878 | (ram, 0xc672f0, 8) = indirect((ram, 0xc672f0, 8), (const, 0x101, 4)) | (ram, 0xc672f0, 8) | (ram, 0xc672f0, 8), (const, 0x101, 4) | inferred |
| 480 | 0x491878 | (ram, 0xc672f8, 8) = indirect((ram, 0xc672f8, 8), (const, 0x101, 4)) | (ram, 0xc672f8, 8) | (ram, 0xc672f8, 8), (const, 0x101, 4) | inferred |
| 481 | 0x491878 | (ram, 0xc67300, 8) = indirect((ram, 0xc67300, 8), (const, 0x101, 4)) | (ram, 0xc67300, 8) | (ram, 0xc67300, 8), (const, 0x101, 4) | inferred |
| 482 | 0x491878 | (ram, 0xc67308, 8) = indirect((ram, 0xc67308, 8), (const, 0x101, 4)) | (ram, 0xc67308, 8) | (ram, 0xc67308, 8), (const, 0x101, 4) | inferred |
| 483 | 0x491878 | (ram, 0xc67310, 8) = indirect((ram, 0xc67310, 8), (const, 0x101, 4)) | (ram, 0xc67310, 8) | (ram, 0xc67310, 8), (const, 0x101, 4) | inferred |
| 484 | 0x491878 | (ram, 0xc67318, 8) = indirect((ram, 0xc67318, 8), (const, 0x101, 4)) | (ram, 0xc67318, 8) | (ram, 0xc67318, 8), (const, 0x101, 4) | inferred |
| 485 | 0x491878 | (ram, 0xc67320, 8) = indirect((ram, 0xc67320, 8), (const, 0x101, 4)) | (ram, 0xc67320, 8) | (ram, 0xc67320, 8), (const, 0x101, 4) | inferred |
| 486 | 0x491878 | (ram, 0xc67328, 8) = indirect((ram, 0xc67328, 8), (const, 0x101, 4)) | (ram, 0xc67328, 8) | (ram, 0xc67328, 8), (const, 0x101, 4) | inferred |
| 487 | 0x491878 | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 488 | 0x491878 | (unique, 0x10000533, 8) = ptradd((unique, 0x100002db, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x10000533, 8) | (unique, 0x100002db, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 489 | 0x491878 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000533, 8), (const, 0x2, 8) | inferred |
| 490 | 0x49187c | *((unique, 0x100003a3, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (unique, 0x74a00, 2) | exact |
| 491 | 0x49187c | (unique, 0x10000209, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000209, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 492 | 0x49187c | (ram, 0xa72e28, 1) = indirect((ram, 0xa72e28, 1), (const, 0x104, 4)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1), (const, 0x104, 4) | inferred |
| 493 | 0x49187c | (ram, 0xa72e2c, 1) = indirect((ram, 0xa72e2c, 1), (const, 0x104, 4)) | (ram, 0xa72e2c, 1) | (ram, 0xa72e2c, 1), (const, 0x104, 4) | inferred |
| 494 | 0x49187c | (ram, 0xa72e30, 4) = indirect((ram, 0xa72e30, 4), (const, 0x104, 4)) | (ram, 0xa72e30, 4) | (ram, 0xa72e30, 4), (const, 0x104, 4) | inferred |
| 495 | 0x49187c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x104, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x104, 4) | inferred |
| 496 | 0x49187c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x104, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x104, 4) | inferred |
| 497 | 0x49187c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x104, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x104, 4) | inferred |
| 498 | 0x49187c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x104, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x104, 4) | inferred |
| 499 | 0x49187c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x104, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x104, 4) | inferred |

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

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4916dc\n0x491718"]
    BB1["Block 1\n0x491738\n0x491738"]
    BB2["Block 2\n0x49171c\n0x491734"]
    BB3["Block 3\n0x49173c\n0x49174c"]
    BB4["Block 4\n0x49176c\n0x491774"]
    BB5["Block 5\n0x491788\n0x491788"]
    BB6["Block 6\n0x491778\n0x491784"]
    BB7["Block 7\n0x49178c\n0x4917a8"]
    BB8["Block 8\n0x4917ac\n0x4917e8"]
    BB9["Block 9\n0x4917ec\n0x4917f4"]
    BB10["Block 10\n0x4917f8\n0x4917fc"]
    BB11["Block 11\n0x49180c\n0x491820"]
    BB12["Block 12\n0x491824\n0x491830"]
    BB13["Block 13\n0x4918a0\n0x4918a0"]
    BB14["Block 14\n0x4918a4\n0x4918a8"]
    BB15["Block 15\n0x491834\n0x49183c"]
    BB16["Block 16\n0x491840\n0x491898"]
    BB17["Block 17\n0x4918b0\n0x4918b0"]
    BB18["Block 18\n0x4918b4\n0x4918c0"]
    BB19["Block 19\n0x4918c4\n0x4918c8"]
    BB20["Block 20\n0x4918cc\n0x4918dc"]
    BB21["Block 21\n0x4918e0\n0x491b58"]
    BB22["Block 22\n0x491b5c\n0x491b80"]
    BB23["Block 23\n0x491b84\n0x491b9c"]
    BB24["Block 24\n0x491800\n0x491808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB24 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4916dc | 0x491718 | 0 | 2 |
| 1 | 0x491738 | 0x491738 | 1 | 1 |
| 2 | 0x49171c | 0x491734 | 1 | 1 |
| 3 | 0x49173c | 0x49174c | 2 | 2 |
| 4 | 0x49176c | 0x491774 | 2 | 2 |
| 5 | 0x491788 | 0x491788 | 1 | 1 |
| 6 | 0x491778 | 0x491784 | 1 | 1 |
| 7 | 0x49178c | 0x4917a8 | 2 | 2 |
| 8 | 0x4917ac | 0x4917e8 | 2 | 1 |
| 9 | 0x4917ec | 0x4917f4 | 2 | 2 |
| 10 | 0x4917f8 | 0x4917fc | 1 | 1 |
| 11 | 0x49180c | 0x491820 | 2 | 2 |
| 12 | 0x491824 | 0x491830 | 1 | 2 |
| 13 | 0x4918a0 | 0x4918a0 | 1 | 2 |
| 14 | 0x4918a4 | 0x4918a8 | 1 | 1 |
| 15 | 0x491834 | 0x49183c | 1 | 2 |
| 16 | 0x491840 | 0x491898 | 1 | 1 |
| 17 | 0x4918b0 | 0x4918b0 | 5 | 2 |
| 18 | 0x4918b4 | 0x4918c0 | 2 | 2 |
| 19 | 0x4918c4 | 0x4918c8 | 1 | 1 |
| 20 | 0x4918cc | 0x4918dc | 2 | 2 |
| 21 | 0x4918e0 | 0x491b58 | 1 | 1 |
| 22 | 0x491b5c | 0x491b80 | 2 | 2 |
| 23 | 0x491b84 | 0x491b9c | 1 | 0 |
| 24 | 0x491800 | 0x491808 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4916dc\n0x49171b"]
    BB1["Block 1\n0x49171c\n0x491737"]
    BB2["Block 2\n0x491738\n0x49173b"]
    BB3["Block 3\n0x49173c\n0x49174f"]
    BB4["Block 4\n0x491750\n0x49176b"]
    BB5["Block 5\n0x49176c\n0x491777"]
    BB6["Block 6\n0x491778\n0x491787"]
    BB7["Block 7\n0x491788\n0x49178b"]
    BB8["Block 8\n0x49178c\n0x4917ab"]
    BB9["Block 9\n0x4917ac\n0x4917eb"]
    BB10["Block 10\n0x4917ec\n0x4917f7"]
    BB11["Block 11\n0x4917f8\n0x4917ff"]
    BB12["Block 12\n0x491800\n0x49180b"]
    BB13["Block 13\n0x49180c\n0x491823"]
    BB14["Block 14\n0x491824\n0x491833"]
    BB15["Block 15\n0x491834\n0x49183f"]
    BB16["Block 16\n0x491840\n0x49189b"]
    BB17["Block 17\n0x49189c\n0x49189f"]
    BB18["Block 18\n0x4918a0\n0x4918a3"]
    BB19["Block 19\n0x4918a4\n0x4918ab"]
    BB20["Block 20\n0x4918ac\n0x4918b3"]
    BB21["Block 21\n0x4918b4\n0x4918c3"]
    BB22["Block 22\n0x4918c4\n0x4918cb"]
    BB23["Block 23\n0x4918cc\n0x4918df"]
    BB24["Block 24\n0x4918e0\n0x491b5b"]
    BB25["Block 25\n0x491b5c\n0x491b83"]
    BB26["Block 26\n0x491b84\n0x491b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4916dc | 0x49171b | 16 |
| 1 | 0x49171c | 0x491737 | 7 |
| 2 | 0x491738 | 0x49173b | 1 |
| 3 | 0x49173c | 0x49174f | 5 |
| 4 | 0x491750 | 0x49176b | 7 |
| 5 | 0x49176c | 0x491777 | 3 |
| 6 | 0x491778 | 0x491787 | 4 |
| 7 | 0x491788 | 0x49178b | 1 |
| 8 | 0x49178c | 0x4917ab | 8 |
| 9 | 0x4917ac | 0x4917eb | 16 |
| 10 | 0x4917ec | 0x4917f7 | 3 |
| 11 | 0x4917f8 | 0x4917ff | 2 |
| 12 | 0x491800 | 0x49180b | 3 |
| 13 | 0x49180c | 0x491823 | 6 |
| 14 | 0x491824 | 0x491833 | 4 |
| 15 | 0x491834 | 0x49183f | 3 |
| 16 | 0x491840 | 0x49189b | 23 |
| 17 | 0x49189c | 0x49189f | 1 |
| 18 | 0x4918a0 | 0x4918a3 | 1 |
| 19 | 0x4918a4 | 0x4918ab | 2 |
| 20 | 0x4918ac | 0x4918b3 | 2 |
| 21 | 0x4918b4 | 0x4918c3 | 4 |
| 22 | 0x4918c4 | 0x4918cb | 2 |
| 23 | 0x4918cc | 0x4918df | 5 |
| 24 | 0x4918e0 | 0x491b5b | 159 |
| 25 | 0x491b5c | 0x491b83 | 10 |
| 26 | 0x491b84 | 0x491b9f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 11 | 17 |
| 9 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 17 | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3270a0, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x496d1c, 8) |
| call_arg | callee: (ram, 0x491c70, 8) |
| call_arg | callee: (ram, 0x491d90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000621, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |

## Call Graph

```mermaid
flowchart LR
    ReInit["ReInit"]
    ReInit_caller["ReInit"]
    ReInit_caller --> ReInit
    ReInitialise_callee["ReInitialise"]
    ReInit -->|"call"| ReInitialise_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    FlushChannels_callee["FlushChannels"]
    ReInit -->|"call"| FlushChannels_callee
    DeleteAllRwObjects_callee["DeleteAllRwObjects"]
    ReInit -->|"call"| DeleteAllRwObjects_callee
    RemoveAllUnusedModels_callee["RemoveAllUnusedModels"]
    ReInit -->|"call"| RemoveAllUnusedModels_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
    RemoveModel_callee["RemoveModel"]
    ReInit -->|"call"| RemoveModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ReInit -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInit` | `CStreaming` | `0x31dc90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReInitialise` | `CStreamedScripts` | `0x3270a0` | `0x491700` | No | Yes | ReInitialise |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491798` | No | No |  |
| `FlushChannels` | `CStreaming` | `0x496d1c` | `0x4917ac` | No | No |  |
| `DeleteAllRwObjects` | `CStreaming` | `0x491c70` | `0x4917b0` | No | No |  |
| `RemoveAllUnusedModels` | `CStreaming` | `0x491d90` | `0x4917b4` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4918a8` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4918d0` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491924` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491938` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491948` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491954` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491964` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491970` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491980` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x49198c` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x49199c` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x4919a8` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4919b8` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x4919c4` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4919d4` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x4919e0` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x4919f0` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x4919fc` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491a0c` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491a18` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491a28` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491a34` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491a44` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491a50` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491a60` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491a6c` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491a7c` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491a88` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491a98` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491aa4` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491ab4` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491ac0` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491ad0` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491adc` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491aec` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491af8` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491b08` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491b14` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491b24` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491b30` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491b40` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491b4c` | No | Yes | GetUppercaseKey |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491b60` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x491b6c` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fef8` | — | — | DATA | No | Yes |
| `0x31dc9c` | CStreaming::ReInit | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709a8` | — | — | INDIRECTION | No | Yes |
| `0x8afce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::ReInit | CStreaming | WRITE | Yes | Yes |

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

