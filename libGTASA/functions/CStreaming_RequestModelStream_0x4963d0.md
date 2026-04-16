# Function: `RequestModelStream`

> **Qualified Name:** `CStreaming::RequestModelStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4963d0` |
| **Signature** | `void RequestModelStream(int32 ch)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 305 |
| **Body Range** | `0x4963d0` .. `0x496893` |

## Function Metadata

**Comment:**

streaming.cpp:2576
DWARF DIE: 489d29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4963d0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestModelStream(int32 ch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamGetLastPosn @ 0x31a7e0 | (global)
 * CALLEE: GetNextFileOnCd @ 0x495d7c | CStreaming
 * CALLEE: AreAnimsUsedByRequestedModels @ 0x4957e4 | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: CdStreamRead @ 0x323c20 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 */

/* streaming.cpp:2576
   DWARF DIE: 489d29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestModelStream(int32 ch)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  CStreamingInfo *pCVar9;
  long lVar10;
  CBaseModelInfo *pCVar11;
  uint unaff_w25;
  int iVar12;
  long lVar13;
  uint unaff_w28;
  
                    /* Unresolved local var: int32 totalSize@[???]
                       Unresolved local var: int32 numIndex@[???]
                       Unresolved local var: bool bCopyToHardDrive@[???]
                       Unresolved local var: bool bOnHardDrive@[???]
                       Unresolved local var: bool bIsLoadingLargeFile@[???]
                       Unresolved local var: bool bIsLoadingPed@[???]
                       Unresolved local var: int32 cdPosn@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: uint32 size@[???]
                       Unresolved local var: uint32 startPosn@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CStreamingInfo * pToLoad@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: int32 txdIndex@[???]
                       Unresolved local var: int32[16] aIndex@[???] */
  iVar5 = CdStreamGetLastPosn();
  iVar5 = GetNextFileOnCd(iVar5,true);
  while( true ) {
    if (iVar5 == -1) {
      return;
    }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
    if (((0xb3 < iVar5 - 0x63e7U) || ((ms_aInfoForModel[iVar5].m_flags & 0xe) != 0)) ||
       (bVar4 = AreAnimsUsedByRequestedModels(iVar5 - 0x63e7U), bVar4)) break;
    RemoveModel(iVar5);
                    /* Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
    if (ms_aInfoForModel[iVar5].m_cdSize != 0) {
      unaff_w28 = ms_files[ms_aInfoForModel[iVar5].m_image].m_lsn + ms_aInfoForModel[iVar5].m_cdPosn
      ;
      unaff_w25 = ms_aInfoForModel[iVar5].m_cdSize;
    }
    iVar5 = GetNextFileOnCd(unaff_w25 + unaff_w28,true);
  }
                    /* Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
  if (ms_aInfoForModel[iVar5].m_cdSize != 0) {
    unaff_w28 = ms_files[ms_aInfoForModel[iVar5].m_image].m_lsn + ms_aInfoForModel[iVar5].m_cdPosn;
    unaff_w25 = ms_aInfoForModel[iVar5].m_cdSize;
  }
  if ((uint)ms_streamingBufferSize < unaff_w25) {
    if (ch == 1) {
      return;
    }
    if (ms_channel[1].status != STATUS_IDLE) {
      return;
    }
    ms_bLoadingBigModel = true;
  }
  bVar2 = false;
  lVar13 = 0;
  bVar4 = false;
  iVar12 = 0;
  uVar7 = 0;
  while( true ) {
    iVar8 = (int)lVar13;
    if (ms_aInfoForModel[iVar5].m_status != '\x02') break;
                    /* Begin: inline bool GetCdPosnAndSize(CStreamingInfo * this, uint32 * posn,
                       uint32 * size) */
    if (ms_aInfoForModel[iVar5].m_cdSize != 0) {
      unaff_w25 = ms_aInfoForModel[iVar5].m_cdSize;
    }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
    if ((ms_numPriorityRequests != 0) && ((ms_aInfoForModel[iVar5].m_flags >> 4 & 1) == 0)) break;
    if (iVar5 < 20000) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 animIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar11 = CModelInfo::ms_modelInfoPtrs[iVar5];
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if ((((bVar2) && (uVar6 = (*pCVar11->_vptr_CBaseModelInfo[5])(pCVar11), (uVar6 & 0xff) == 7))
          || ((bVar4 && (uVar6 = (*pCVar11->_vptr_CBaseModelInfo[5])(pCVar11), (uVar6 & 0xff) == 6))
             )) || ((uVar6 = (*pCVar11->_vptr_CBaseModelInfo[0xf])(pCVar11), uVar6 != 0xffffffff &&
                    ((ms_aInfoForModel[(long)(((ulong)uVar6 << 0x20) + 0x63e700000000) >> 0x20].
                      m_status | 2) != 3)))) break;
    }
    else if (iVar5 - 0x63e7U < 0xb4) {
                    /* Begin: inline bool IsCutsceneProcessing(void) */
      if ((CCutsceneMgr::ms_cutsceneProcessing != false) || (ms_aInfoForModel[7].m_status != '\x01')
         ) break;
    }
    else if ((bool)(bVar4 & 200 < unaff_w25)) break;
    uVar6 = unaff_w25 + uVar7;
    ms_channel[ch].currentLoading[lVar13] = iVar5;
    (ms_channel[ch].currentLoading + lVar13)[0x10] = uVar7;
    if ((0 < lVar13) && (ms_streamingBufferSize < (int)uVar6)) break;
    if (iVar5 < 20000) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      uVar7 = (*CModelInfo::ms_modelInfoPtrs[iVar5]->_vptr_CBaseModelInfo[5])();
      bVar2 = (bool)(bVar2 | (uVar7 & 0xff) == 7);
      uVar7 = (*CModelInfo::ms_modelInfoPtrs[iVar5]->_vptr_CBaseModelInfo[5])
                        (CModelInfo::ms_modelInfoPtrs[iVar5]);
      bVar3 = (uVar7 & 0xff) == 6;
    }
    else {
      bVar3 = 200 < unaff_w25;
    }
                    /* Begin: inline void SetStatus(CStreamingInfo * this, int32 status) */
    ms_aInfoForModel[iVar5].m_status = '\x03';
                    /* Begin: inline void RemoveFromList(CStreamingInfo * this) */
    pCVar9 = ms_aInfoForModel + iVar5;
    CStreamingInfo::ms_pArrayBase[pCVar9->m_nextIndex].m_prevIndex =
         ms_aInfoForModel[iVar5].m_prevIndex;
    CStreamingInfo::ms_pArrayBase[ms_aInfoForModel[iVar5].m_prevIndex].m_nextIndex =
         pCVar9->m_nextIndex;
    pCVar9->m_nextIndex = -1;
    pCVar9->m_prevIndex = -1;
    ms_numModelsRequested = ms_numModelsRequested + -1;
    bVar1 = ms_aInfoForModel[iVar5].m_flags;
    if ((bVar1 >> 4 & 1) != 0) {
                    /* Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
      ms_aInfoForModel[iVar5].m_flags = bVar1 & 0xef;
      ms_numPriorityRequests = ms_numPriorityRequests + -1;
    }
    iVar12 = iVar12 + 1;
    uVar7 = uVar6;
    iVar8 = iVar12;
    if (0xe < lVar13) break;
    lVar10 = (long)iVar5;
    bVar4 = (bool)(bVar4 | bVar3);
    lVar13 = lVar13 + 1;
    iVar5 = (int)ms_aInfoForModel[lVar10].m_nextModelOnCd;
    if (ms_aInfoForModel[lVar10].m_nextModelOnCd == -1) break;
  }
  if (iVar8 < 0x10) {
    memset(ms_channel[ch].currentLoading + iVar8,0xff,(ulong)(0xf - iVar8) * 4 + 4);
  }
  CdStreamRead(ch,ms_pStreamingBuffer[ch],unaff_w28,uVar7);
  bVar4 = gbForceLayerRead != '\x01';
  ms_channel[ch].status = STATUS_LOADING;
  ms_channel[ch].loadTime = 0;
  ms_channel[ch].loadStart = unaff_w28;
  ms_channel[ch].loadSize = uVar7;
  ms_channel[ch].attempts = 0;
  if (bVar4) {
    return;
  }
  gbForceLayerRead = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4963f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a7e0, 8)` | Direct function call |
| 1 | `0x4963f4` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4963f4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4963f4` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4963f4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4963f4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4963f4` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4963f4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4963f4` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4963f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4963fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x495d7c, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 11 | `0x4963fc` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4963fc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4963fc` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4963fc` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4963fc` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4963fc` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4963fc` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4963fc` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4963fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x496404` | **INT_EQUAL** | `(unique, 0x1000053a, 1)` | `(unique, 0x1000053b, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 21 | `0x496408` | **CBRANCH** | `` | `(ram, 0x496868, 1), (unique, 0x1000053a, 1)` | Conditional branch based on boolean condition |
| 22 | `0x496408` | **MULTIEQUAL** | `(unique, 0x1000053b, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x496408` | **MULTIEQUAL** | `(unique, 0x1000053f, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000540, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000544, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000548, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000550, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000551, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000555, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000559, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x496408` | **MULTIEQUAL** | `(unique, 0x1000055d, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000561, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x496408` | **MULTIEQUAL** | `(unique, 0x10000562, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x496428` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x1000053b, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 35 | `0x496430` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x496430` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x496430` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x496430` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x496430` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x496430` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x496434` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb3, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 42 | `0x496434` | **CBRANCH** | `` | `(ram, 0x49649c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x496438` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000053b, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x49643c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x49643c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x49643c` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000015a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x49643c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ea, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x496440` | **INT_AND** | `(unique, 0x100000ed, 1)` | `(unique, 0x4a100, 1), (const, 0xe, 1)` | Bitwise AND |
| 49 | `0x496444` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x496444` | **CBRANCH** | `` | `(ram, 0x49649c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x496448` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4957e4, 8), (unique, 0x23d00, 4)` | Direct function call |
| 52 | `0x496448` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(unique, 0x1000053f, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x496448` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(unique, 0x10000548, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x496448` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(unique, 0x10000550, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x496448` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(unique, 0x10000551, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x496448` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(unique, 0x10000555, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x496448` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(unique, 0x10000559, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x496448` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(unique, 0x1000055d, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x496448` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(unique, 0x10000561, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x496448` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10000562, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x49644c` | **CBRANCH** | `` | `(ram, 0x49649c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 62 | `0x496454` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x1000053b, 4)` | Direct function call |
| 63 | `0x496454` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x496454` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x496454` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x496454` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x496454` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x496454` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x496454` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x496454` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x496454` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x49645c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x49645c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x49645c` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x49645c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x496460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x496460` | **CBRANCH** | `` | `(ram, 0x496480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x496460` | **COPY** | `(unique, 0x10000666, 4)` | `(unique, 0x10000544, 4)` | Direct copy/assignment of a value |
| 79 | `0x496468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x496468` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x496468` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x496468` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000018a, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x496468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040a, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x49646c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x49646c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x49646c` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x100001aa, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x49646c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x496478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x496478` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x496478` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000272, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x496478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x49647c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 93 | `0x49647c` | **COPY** | `(unique, 0x1000066a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 94 | `0x496480` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40e0, 4)` | Integer addition |
| 95 | `0x496480` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000540, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x496480` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000666, 4), (unique, 0x1000066a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x496488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x495d7c, 8), (unique, 0x23d00, 4), (const, 0x1, 1)` | Direct function call |
| 98 | `0x496488` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x496488` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x496488` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x496488` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x496488` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x496488` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x496488` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x496488` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x496488` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(unique, 0x1000053f, 1), (unique, 0x1000053f, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x49649c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(unique, 0x10000548, 8), (unique, 0x10000548, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x49649c` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(unique, 0x10000550, 1), (unique, 0x10000550, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(unique, 0x10000551, 4), (unique, 0x10000551, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(unique, 0x10000555, 4), (unique, 0x10000555, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(unique, 0x10000559, 4), (unique, 0x10000559, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(unique, 0x10000561, 1), (unique, 0x10000561, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x49649c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(unique, 0x10000562, 1), (unique, 0x10000562, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4964a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4964a4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4964a4` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(unique, 0x100001da, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4964a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4964a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x4964a8` | **CBRANCH** | `` | `(ram, 0x4964d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4964a8` | **COPY** | `(unique, 0x1000066e, 4)` | `(unique, 0x10000544, 4)` | Direct copy/assignment of a value |
| 123 | `0x4964b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4964b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4964b4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4964b4` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000019a, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4964b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044a, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4964bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x4964bc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4964bc` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x100001ba, 8), (register, 0x40d0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4964bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4964c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x4964c8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4964c8` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000282, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4964c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4964cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 137 | `0x4964cc` | **COPY** | `(unique, 0x10000672, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 138 | `0x4964d0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000540, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4964d0` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000066e, 4), (unique, 0x10000672, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4964e0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000676, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 141 | `0x4964e0` | **CBRANCH** | `` | `(ram, 0x49650c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4964e0` | **CAST** | `(unique, 0x10000676, 4)` | `(ram, 0xa72bd0, 4)` | Type cast without changing bit representation |
| 143 | `0x4964e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 144 | `0x4964e8` | **CBRANCH** | `` | `(ram, 0x496868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4964f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72bb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x4964f8` | **CBRANCH** | `` | `(ram, 0x496868, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 147 | `0x496508` | **COPY** | `(ram, 0xa72be8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 148 | `0x49650c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x496510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x496510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x496510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x496510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x496510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x496510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x496518` | **COPY** | `(unique, 0x10000121, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x49652c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x496530` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x496534` | **COPY** | `(unique, 0x10000111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x496538` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x496544` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x496544` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x496548` | **COPY** | `(unique, 0x10000606, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 163 | `0x496550` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x496550` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x496550` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000606, 4), (unique, 0x10000632, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x496550` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x496550` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(unique, 0x1000053b, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x496550` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x496550` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x496550` | **MULTIEQUAL** | `(unique, 0x1000010c, 1)` | `(unique, 0x10000111, 1), (unique, 0x1000010e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x496550` | **MULTIEQUAL** | `(unique, 0x10000119, 1)` | `(unique, 0x10000121, 1), (unique, 0x10000120, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x496550` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x496550` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x496550` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x496550` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x496550` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x496550` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x496550` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x496550` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x496554` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 181 | `0x496554` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x496554` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x100001fa, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x496554` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000047a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x496558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 185 | `0x49655c` | **CBRANCH** | `` | `(ram, 0x4967e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x49655c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x49655c` | **COPY** | `(unique, 0x10000612, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 188 | `0x49655c` | **COPY** | `(unique, 0x1000063e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 189 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 195 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 197 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x496560` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x49656c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x49656c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x49656c` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x100001ea, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x49656c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x496574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x49657c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x49657c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005fe, 4), (unique, 0x10000602, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x49657c` | **COPY** | `(unique, 0x100005fe, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 207 | `0x49657c` | **COPY** | `(unique, 0x10000602, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 208 | `0x496580` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72a88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x496580` | **CBRANCH** | `` | `(ram, 0x496590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x496588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x496588` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x496588` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000016a, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x496588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049a, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x49658c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 215 | `0x49658c` | **CBRANCH** | `` | `(ram, 0x4967e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x49658c` | **INT_RIGHT** | `(unique, 0x100000e9, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x49658c` | **INT_AND** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000e9, 1), (const, 0x1, 1)` | Bitwise AND |
| 218 | `0x49658c` | **COPY** | `(unique, 0x10000616, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 219 | `0x49658c` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 220 | `0x496594` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000ee, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 221 | `0x496594` | **CBRANCH** | `` | `(ram, 0x49662c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4965a0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 223 | `0x4965a0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4965a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4965a8` | **CBRANCH** | `` | `(ram, 0x4965c8, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4965ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 227 | `0x4965ac` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4965b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x4965b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4965b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x4965b8` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4965b8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4965b8` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4965b8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4965b8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4965b8` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4965b8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4965b8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4965b8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4965bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 241 | `0x4965c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 242 | `0x4965c4` | **CBRANCH** | `` | `(ram, 0x4967e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4965c4` | **COPY** | `(unique, 0x1000061a, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 244 | `0x4965c4` | **COPY** | `(unique, 0x10000646, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 245 | `0x4965c8` | **CBRANCH** | `` | `(ram, 0x4965e8, 1), (unique, 0x1000010c, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4965c8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4965cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000574, 8)` | Load value from memory address |
| 256 | `0x4965cc` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4965d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x4965d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x4965d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 260 | `0x4965d8` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4965d8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4965d8` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4965d8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4965d8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4965d8` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4965d8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4965d8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4965d8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4965dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 270 | `0x4965e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 271 | `0x4965e4` | **CBRANCH** | `` | `(ram, 0x4967e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4965e4` | **COPY** | `(unique, 0x1000061e, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 273 | `0x4965e4` | **COPY** | `(unique, 0x1000064a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 274 | `0x4965e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 275 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4965e8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4965e8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4965f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x4965f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4965f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Indirect (virtual/computed) function call |
| 288 | `0x4965f4` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4965f4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4965f4` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4965f4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4965f4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4965f4` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4965f4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4965f4` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4965f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4965f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 298 | `0x496604` | **CBRANCH** | `` | `(ram, 0x49666c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x49660c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x10000094, 8), (const, 0x20, 4)` | Left bit shift |
| 300 | `0x49660c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x63e700000000, 8)` | Integer addition |
| 301 | `0x49660c` | **INT_ZEXT** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x496610` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000067a, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 303 | `0x496610` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 304 | `0x496618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x496618` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x496618` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000020a, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x496618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x49661c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 309 | `0x496620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 310 | `0x496624` | **CBRANCH** | `` | `(ram, 0x49666c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x496624` | **COPY** | `(unique, 0x1000062a, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 312 | `0x496624` | **COPY** | `(unique, 0x10000656, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 313 | `0x496630` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x100000ee, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 314 | `0x496638` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xb4, 4)` | Unsigned integer less-than (<) |
| 315 | `0x496638` | **CBRANCH** | `` | `(ram, 0x49665c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x496648` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x496648` | **CBRANCH** | `` | `(ram, 0x4967e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x496648` | **COPY** | `(unique, 0x10000622, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 319 | `0x496648` | **COPY** | `(unique, 0x1000064e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 320 | `0x496650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f2220, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 321 | `0x496654` | **CBRANCH** | `` | `(ram, 0x49666c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x496654` | **COPY** | `(unique, 0x1000062e, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 323 | `0x496654` | **COPY** | `(unique, 0x1000065a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 324 | `0x496660` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xc8, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 325 | `0x496664` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000010c, 1), (unique, 0x4f00, 1)` | Bitwise AND |
| 326 | `0x496668` | **CBRANCH** | `` | `(ram, 0x4967e0, 1), (unique, 0x10000682, 1)` | Conditional branch based on boolean condition |
| 327 | `0x496668` | **COPY** | `(unique, 0x10000626, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 328 | `0x496668` | **COPY** | `(unique, 0x10000652, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 329 | `0x496668` | **CAST** | `(unique, 0x10000682, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 330 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x49666c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x49666c` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x49666c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x496674` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x40b0, 4)` | Integer addition |
| 340 | `0x496678` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000021a, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x496678` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x496678` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000032a, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x49667c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000ee, 4)` | Store value to memory address |
| 344 | `0x49667c` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x49667c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x49667c` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x49667c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x49667c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x49667c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x49667c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x49667c` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x49667c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x496680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 354 | `0x496680` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x496680` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x496680` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x496680` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x496680` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x496680` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x496680` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x496680` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x496680` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x496680` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x496684` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 365 | `0x496684` | **CBRANCH** | `` | `(ram, 0x4966a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 366 | `0x49669c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xa72bd0, 4), (unique, 0x10000683, 4)` | Signed integer less-than (<) |
| 367 | `0x49669c` | **CBRANCH** | `` | `(ram, 0x4967e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 368 | `0x49669c` | **COPY** | `(unique, 0x1000060e, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 369 | `0x49669c` | **COPY** | `(unique, 0x1000063a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 370 | `0x49669c` | **CAST** | `(unique, 0x10000683, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 371 | `0x4966a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000ee, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 372 | `0x4966a4` | **CBRANCH** | `` | `(ram, 0x49670c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 373 | `0x4966b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 374 | `0x4966b8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4966b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029a, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x4966bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 377 | `0x4966bc` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4966c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x4966c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x4966c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 381 | `0x4966c4` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4966c4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4966c4` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4966c4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4966c4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4966c4` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4966c4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4966c4` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4966c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4966c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 391 | `0x4966c8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4966c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x4966d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 394 | `0x4966d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 395 | `0x4966d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000594, 8)` | Load value from memory address |
| 396 | `0x4966d8` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4966e0` | **INT_OR** | `(unique, 0x10000687, 1)` | `(unique, 0x10000119, 1), (register, 0x108, 1)` | Bitwise OR |
| 398 | `0x4966e0` | **CAST** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000687, 1)` | Type cast without changing bit representation |
| 399 | `0x4966e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x4966e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x4966f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 402 | `0x4966f0` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4966f0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4966f0` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4966f0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4966f0` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4966f0` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4966f0` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4966f0` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4966f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4966f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 412 | `0x4966f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 413 | `0x496708` | **BRANCH** | `` | `(ram, 0x496714, 1)` | Unconditional jump to target address |
| 414 | `0x496710` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xc8, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 415 | `0x496714` | **MULTIEQUAL** | `(unique, 0x100000c8, 1)` | `(register, 0x108, 1), (unique, 0x4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x496714` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x496714` | **MULTIEQUAL** | `(unique, 0x10000120, 1)` | `(unique, 0x1000011c, 1), (unique, 0x10000119, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x496714` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x496714` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x496714` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x496714` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x496714` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x496714` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x496714` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x496714` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x496718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x3, 1)` | Store value to memory address |
| 427 | `0x496718` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x496718` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x496718` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x496718` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x496718` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x496718` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x496718` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x496718` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x496718` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x496728` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x496728` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000122, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x49672c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8)` | Load value from memory address |
| 439 | `0x49672c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 440 | `0x49672c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x496730` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 442 | `0x496730` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x496730` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x1000012a, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x496730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ba, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x496744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 446 | `0x496744` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x496744` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x496744` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x496744` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x496744` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x496744` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x496744` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x496744` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x496744` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x496744` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(ram, 0x9f2178, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x496744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x496748` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 458 | `0x496748` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 459 | `0x496748` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x496748` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000013a, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x496748` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ca, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x49674c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8)` | Load value from memory address |
| 463 | `0x49674c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x496758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 465 | `0x496758` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x496758` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x496758` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x496758` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x496758` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x496758` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x496758` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x496758` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x496758` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x496758` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9f2178, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x496758` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x496768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0xffff, 2)` | Store value to memory address |
| 477 | `0x496768` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x496768` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x496768` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x496768` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x496768` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x496768` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x496768` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x496768` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x496768` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x496768` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x496768` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x496768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0xffff, 2)` | Store value to memory address |
| 489 | `0x496774` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa729d8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 490 | `0x49677c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 491 | `0x49677c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x49677c` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x1000017a, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x49677c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100004da, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x496780` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 495 | `0x496780` | **CBRANCH** | `` | `(ram, 0x4967a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 496 | `0x496780` | **INT_RIGHT** | `(unique, 0x100000eb, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 497 | `0x496780` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 498 | `0x496790` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0xef, 1)` | Bitwise AND |
| 499 | `0x496794` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 500 | `0x496794` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x496794` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x496794` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x496794` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(unique, 0x78c00, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x496794` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x496794` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x496794` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x496794` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x496794` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4967a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa72a88, 4), (const, 0xffffffff, 4)` | Integer addition |
| 510 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(unique, 0x78c00, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4967a8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4967ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 520 | `0x4967b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xe, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 521 | `0x4967b0` | **CBRANCH** | `` | `(ram, 0x496888, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 522 | `0x4967b0` | **COPY** | `(unique, 0x10000632, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 523 | `0x4967b0` | **COPY** | `(unique, 0x1000065e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 524 | `0x4967b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 525 | `0x4967b8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4967b8` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000014a, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4967b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4967bc` | **INT_OR** | `(unique, 0x10000688, 1)` | `(unique, 0x1000010c, 1), (unique, 0x100000c8, 1)` | Bitwise OR |
| 529 | `0x4967bc` | **CAST** | `(unique, 0x1000010e, 1)` | `(unique, 0x10000688, 1)` | Type cast without changing bit representation |
| 530 | `0x4967c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 531 | `0x4967c8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 532 | `0x4967cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 533 | `0x4967d8` | **CBRANCH** | `` | `(ram, 0x49654c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x4967e4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x1000060e, 4), (unique, 0x10000612, 4), (unique, 0x10000616...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4967e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000063a, 4), (unique, 0x1000063e, 4), (unique, 0x10000642...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4967e4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4967f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 546 | `0x4967f4` | **CBRANCH** | `` | `(ram, 0x49681c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 547 | `0x496800` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x496804` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xf, 4), (register, 0x4040, 4)` | Integer subtraction |
| 549 | `0x496804` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 550 | `0x496808` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 551 | `0x496808` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000222, 8), (register, 0x4040, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x496808` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x496808` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100003b2, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x49680c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 555 | `0x496810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 556 | `0x496818` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0xff, 4), (unique, ...` | Direct function call |
| 557 | `0x496818` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x496818` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x496818` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x496818` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x496818` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x496818` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x496818` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x496818` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x496818` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (ram, 0xa72e80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x49681c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x49681c` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x49681c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x496830` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 576 | `0x496830` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(const, 0x0, 8), (const, 0xa72bd8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x496830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x496838` | **CALL** | `` | `(ram, 0x323c20, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 579 | `0x496838` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x496838` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x496838` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x496838` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x496838` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x496838` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x496838` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x496838` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x496838` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x496850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72e80, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 589 | `0x496854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x1, 4)` | Store value to memory address |
| 590 | `0x496854` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x496854` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x496854` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x496854` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x496854` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x496854` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x496854` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x496854` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x496854` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x496854` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x496854` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000022a, 8), (register, 0x4040, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x496854` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100004fa, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x496854` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100004fa, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x496854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 604 | `0x496858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40e0, 4)` | Store value to memory address |
| 605 | `0x496858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 606 | `0x496858` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x496858` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x496858` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x496858` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x496858` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x496858` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x496858` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x496858` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x496858` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x496858` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x496858` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x496858` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x496858` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x496858` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x496858` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x496858` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x496858` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x496858` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x496858` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x496858` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x496858` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000023a, 8), (register, 0x4040, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x496858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000050a, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x496858` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000024a, 8), (register, 0x4040, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x496858` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000051a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x49685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 631 | `0x49685c` | **INDIRECT** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x49685c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x49685c` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x49685c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x49685c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x49685c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x49685c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x49685c` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x49685c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x49685c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x49685c` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000025a, 8), (register, 0x4040, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x49685c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052a, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x496860` | **CBRANCH** | `` | `(ram, 0x496868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x496868` | **COPY** | `(ram, 0xa72e80, 1)` | `(unique, 0x1000053f, 1)` | Direct copy/assignment of a value |
| 645 | `0x496868` | **COPY** | `(ram, 0x9f2178, 8)` | `(unique, 0x10000548, 8)` | Direct copy/assignment of a value |
| 646 | `0x496868` | **COPY** | `(ram, 0x9f2220, 1)` | `(unique, 0x10000550, 1)` | Direct copy/assignment of a value |
| 647 | `0x496868` | **COPY** | `(ram, 0xa729d8, 4)` | `(unique, 0x10000551, 4)` | Direct copy/assignment of a value |
| 648 | `0x496868` | **COPY** | `(ram, 0xa72a88, 4)` | `(unique, 0x10000555, 4)` | Direct copy/assignment of a value |
| 649 | `0x496868` | **COPY** | `(ram, 0xa72bb8, 4)` | `(unique, 0x10000559, 4)` | Direct copy/assignment of a value |
| 650 | `0x496868` | **COPY** | `(ram, 0xa72bd0, 4)` | `(unique, 0x1000055d, 4)` | Direct copy/assignment of a value |
| 651 | `0x496868` | **COPY** | `(ram, 0xa72be8, 1)` | `(unique, 0x10000561, 1)` | Direct copy/assignment of a value |
| 652 | `0x496868` | **COPY** | `(ram, 0xca8926, 1)` | `(unique, 0x10000562, 1)` | Direct copy/assignment of a value |
| 653 | `0x496884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 654 | `0x496884` | **COPY** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1)` | Direct copy/assignment of a value |
| 655 | `0x496884` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 656 | `0x496884` | **COPY** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1)` | Direct copy/assignment of a value |
| 657 | `0x496884` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 658 | `0x496884` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 659 | `0x496884` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 660 | `0x496884` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 661 | `0x496884` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 662 | `0x496884` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 663 | `0x496884` | **COPY** | `(ram, 0xa72e80, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 664 | `0x496884` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 665 | `0x496884` | **COPY** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1)` | Direct copy/assignment of a value |
| 666 | `0x496884` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 667 | `0x496884` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 668 | `0x496884` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 669 | `0x496884` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 670 | `0x496884` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 671 | `0x496884` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 672 | `0x496884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 673 | `0x496884` | **COPY** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1)` | Direct copy/assignment of a value |
| 674 | `0x496884` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 675 | `0x496884` | **COPY** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1)` | Direct copy/assignment of a value |
| 676 | `0x496884` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 677 | `0x496884` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 678 | `0x496884` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 679 | `0x496884` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 680 | `0x496884` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 681 | `0x496884` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 682 | `0x496884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 683 | `0x496884` | **COPY** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1)` | Direct copy/assignment of a value |
| 684 | `0x496884` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 685 | `0x496884` | **COPY** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1)` | Direct copy/assignment of a value |
| 686 | `0x496884` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 687 | `0x496884` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 688 | `0x496884` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 689 | `0x496884` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 690 | `0x496884` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 691 | `0x496884` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 692 | `0x496884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 693 | `0x496884` | **COPY** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1)` | Direct copy/assignment of a value |
| 694 | `0x496884` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 695 | `0x496884` | **COPY** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1)` | Direct copy/assignment of a value |
| 696 | `0x496884` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 697 | `0x496884` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 698 | `0x496884` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 699 | `0x496884` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 700 | `0x496884` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 701 | `0x496884` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 702 | `0x496884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 831 | 3358 | 2527 |
| iVar12 | (register, 0x40d0, 4) | ? | — | 831 | 2214 | 1383 |
| iVar12 | (register, 0x40d0, 4) | ? | — | 2213 | 2214 | 1 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 852 | 2152 | 1300 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 638 | 3217 | 2579 |
| lVar13 | (register, 0x40d8, 8) | ? | — | 302 | 2152 | 1850 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 398 | 3216 | 2818 |
| unaff_w25 | (unique, 0x3b200, 4) | ? | — | 622 | 2736 | 2114 |
| unaff_w25 | (unique, 0x10000544, 4) | ? | — | 3196 | 3362 | 166 |
| unaff_w25 | (unique, 0x100005fe, 4) | ? | — | 1269 | 3334 | 2065 |
| unaff_w25 | (unique, 0x10000602, 4) | ? | — | 1269 | 3335 | 2066 |
| unaff_w25 | (unique, 0x10000666, 4) | ? | — | 2733 | 3360 | 627 |
| unaff_w25 | (unique, 0x1000066a, 4) | ? | — | 2733 | 3361 | 628 |
| unaff_w25 | (unique, 0x1000066e, 4) | ? | — | 2735 | 3362 | 627 |
| unaff_w25 | (unique, 0x10000672, 4) | ? | — | 2735 | 3363 | 628 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 2736 | 3334 | 598 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 261 | 2736 | 2475 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 3196 | 3196 | 0 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 146 | 3196 | 3050 |
| unaff_w28 | (unique, 0x23d00, 4) | ? | — | 241 | 2204 | 1963 |
| unaff_w28 | (unique, 0x23d00, 4) | ? | — | 139 | 2729 | 2590 |
| unaff_w28 | (unique, 0x10000540, 4) | ? | — | 2204 | 3195 | 991 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 146 | 3195 | 3049 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 571 | 2204 | 1633 |
| unaff_w28 | (register, 0x40e0, 4) | ? | — | 3195 | 3195 | 0 |
| iVar5 | (unique, 0x7cb00, 4) | ? | — | 857 | 2292 | 1435 |
| iVar5 | (unique, 0x100000ee, 4) | ? | — | 321 | 3327 | 3006 |
| iVar5 | (unique, 0x1000053b, 4) | ? | — | 56 | 3311 | 3255 |
| iVar5 | (register, 0x4000, 4) | ? | — | 49 | 3193 | 3144 |
| iVar5 | (register, 0x4000, 4) | ? | — | 152 | 3193 | 3041 |
| iVar5 | (register, 0x4000, 4) | ? | — | 46 | 49 | 3 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 622 | 3367 | 2745 |
| uVar6 | (register, 0x4000, 4) | ? | — | 414 | 415 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 440 | 441 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 461 | 2233 | 1772 |
| bVar3 | (unique, 0x4f00, 1) | ? | — | 887 | 2258 | 1371 |
| bVar3 | (unique, 0x100000c8, 1) | ? | — | 2258 | 2749 | 491 |
| bVar3 | (register, 0x108, 1) | ? | — | 730 | 2258 | 1528 |
| bVar4 | (unique, 0x1000010c, 1) | ? | — | 432 | 2749 | 2317 |
| bVar4 | (unique, 0x1000010e, 1) | ? | — | 2745 | 3369 | 624 |
| bVar4 | (unique, 0x10000111, 1) | ? | — | 2745 | 2752 | 7 |
| bVar4 | (register, 0x108, 1) | ? | — | 585 | 602 | 17 |
| bVar4 | (register, 0x4000, 1) | ? | — | 106 | 111 | 5 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 3131 | 3329 | 198 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 3182 | 3327 | 145 |
| ch | (register, 0x4000, 4) | ? | — | 268 | 3317 | 3049 |
| uVar7 | (unique, 0x10000606, 4) | ? | — | 2206 | 3336 | 1130 |
| uVar7 | (unique, 0x1000060e, 4) | ? | — | 2207 | 3338 | 1131 |
| uVar7 | (unique, 0x10000612, 4) | ? | — | 2207 | 3339 | 1132 |
| uVar7 | (unique, 0x10000616, 4) | ? | — | 2207 | 3340 | 1133 |
| uVar7 | (unique, 0x1000061a, 4) | ? | — | 2207 | 3341 | 1134 |
| uVar7 | (unique, 0x1000061e, 4) | ? | — | 2207 | 3342 | 1135 |
| uVar7 | (unique, 0x10000622, 4) | ? | — | 2207 | 3343 | 1136 |
| uVar7 | (unique, 0x10000626, 4) | ? | — | 2207 | 3344 | 1137 |
| uVar7 | (unique, 0x1000062a, 4) | ? | — | 2207 | 3345 | 1138 |
| uVar7 | (unique, 0x1000062e, 4) | ? | — | 2207 | 3346 | 1139 |
| uVar7 | (unique, 0x10000632, 4) | ? | — | 2206 | 3347 | 1141 |
| uVar7 | (register, 0x4000, 4) | ? | — | 689 | 698 | 9 |
| uVar7 | (register, 0x4000, 4) | ? | — | 722 | 723 | 1 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 571 | 2207 | 1636 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 622 | 3346 | 2724 |
| iVar8 | (unique, 0x1000063a, 4) | ? | — | 2280 | 3349 | 1069 |
| iVar8 | (unique, 0x1000063e, 4) | ? | — | 2280 | 3350 | 1070 |
| iVar8 | (unique, 0x10000642, 4) | ? | — | 2280 | 3351 | 1071 |
| iVar8 | (unique, 0x10000646, 4) | ? | — | 2280 | 3352 | 1072 |
| iVar8 | (unique, 0x1000064a, 4) | ? | — | 2280 | 3353 | 1073 |
| iVar8 | (unique, 0x1000064e, 4) | ? | — | 2280 | 3354 | 1074 |
| iVar8 | (unique, 0x10000652, 4) | ? | — | 2280 | 3355 | 1075 |
| iVar8 | (unique, 0x10000656, 4) | ? | — | 2280 | 3356 | 1076 |
| iVar8 | (unique, 0x1000065a, 4) | ? | — | 2280 | 3357 | 1077 |
| iVar8 | (unique, 0x1000065e, 4) | ? | — | 2280 | 3358 | 1078 |
| iVar8 | (register, 0x4040, 4) | ? | — | 522 | 2280 | 1758 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2293 | 3357 | 1064 |
| bVar1 | (unique, 0x49f00, 1) | ? | — | 794 | 2289 | 1495 |
| bVar2 | (unique, 0x10000119, 1) | ? | — | 406 | 2770 | 2364 |
| bVar2 | (unique, 0x1000011c, 1) | ? | — | 2770 | 3368 | 598 |
| bVar2 | (unique, 0x10000120, 1) | ? | — | 2762 | 2770 | 8 |
| bVar2 | (unique, 0x10000121, 1) | ? | — | 2762 | 2771 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ch | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar12 | (register, 0x40d0, 4) | 0x496550 | INT_ADD@0x4967ac |
| lVar13 | (register, 0x40d8, 8) | 0x496550 | SUBPIECE@0x49655c, PTRADD@0x496678, INT_SLESS@0x496684, INT_SLESS@0x4967b0, INT_ADD@0x4... |
| unaff_w25 | (unique, 0x3b200, 4) | 0x49657c | MULTIEQUAL@0x496550, INT_LESS@0x496660, INT_ADD@0x496674, INT_LESS@0x496710 |
| unaff_w25 | (unique, 0x10000544, 4) | 0x496408 | COPY@0x4964a8, COPY@0x496460 |
| unaff_w25 | (register, 0x40c8, 4) | 0x496550 | COPY@0x49657c |
| unaff_w25 | (register, 0x40c8, 4) | 0x4964d0 | INT_LESS@0x4964e0, MULTIEQUAL@0x496550 |
| unaff_w25 | (register, 0x40c8, 4) | 0x496480 | MULTIEQUAL@0x496408, INT_ADD@0x496480 |
| unaff_w28 | (unique, 0x10000540, 4) | 0x496408 | MULTIEQUAL@0x4964d0, MULTIEQUAL@0x496480 |
| unaff_w28 | (register, 0x40e0, 4) | 0x496480 | MULTIEQUAL@0x496408, INT_ADD@0x496480 |
| unaff_w28 | (register, 0x40e0, 4) | 0x4964d0 | CALL@0x496838, STORE@0x496858 |
| iVar5 | (unique, 0x100000ee, 4) | 0x496550 | INT_SEXT@0x496550, INT_SEXT@0x496560, INT_SEXT@0x496560, INT_SLESS@0x496594, INT_SEXT@0... |
| iVar5 | (unique, 0x1000053b, 4) | 0x496408 | INT_EQUAL@0x496404, INT_SUB@0x496428, INT_SEXT@0x496438, INT_SEXT@0x496430, INT_SEXT@0x... |
| bVar3 | (unique, 0x100000c8, 1) | 0x496714 | INT_OR@0x4967bc |
| bVar4 | (unique, 0x1000010c, 1) | 0x496550 | CBRANCH@0x4965c8, INT_AND@0x496664, INT_OR@0x4967bc |
| uVar7 | (register, 0x40b0, 4) | 0x4967e4 | CALL@0x496838, STORE@0x496858 |
| uVar7 | (register, 0x40b0, 4) | 0x496550 | COPY@0x49655c, COPY@0x49658c, COPY@0x4965c4, COPY@0x4965e4, COPY@0x496624, COPY@0x49664... |
| iVar8 | (register, 0x4040, 4) | 0x4967e4 | INT_SLESS@0x4967f4, INT_SUB@0x496804, INT_SEXT@0x496808 |
| bVar2 | (unique, 0x10000119, 1) | 0x496550 | CBRANCH@0x4965a8, INT_OR@0x4966e0, MULTIEQUAL@0x496714 |
| bVar2 | (unique, 0x10000120, 1) | 0x496714 | MULTIEQUAL@0x496550 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 238

## Decompiler AST

Nodes: 1455 | Edges: 1454

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4963d0 | — |
| block_1 | BlockNode | B1 | 0x496408 | — |
| block_2 | BlockNode | B2 | 0x496428 | — |
| block_3 | BlockNode | B3 | 0x496438 | — |
| block_4 | BlockNode | B4 | 0x496448 | — |
| block_5 | BlockNode | B5 | 0x49649c | — |
| block_6 | BlockNode | B6 | 0x4964ac | — |
| block_7 | BlockNode | B7 | 0x4964d0 | — |
| block_8 | BlockNode | B8 | 0x4964e4 | — |
| block_9 | BlockNode | B9 | 0x496868 | — |
| block_10 | BlockNode | B10 | 0x4964ec | — |
| block_11 | BlockNode | B11 | 0x496868 | — |
| block_12 | BlockNode | B12 | 0x4964fc | — |
| block_13 | BlockNode | B13 | 0x49650c | — |
| block_14 | BlockNode | B14 | 0x496550 | — |
| block_15 | BlockNode | B15 | 0x496560 | — |
| block_16 | BlockNode | B16 | 0x49657c | — |
| block_17 | BlockNode | B17 | 0x49657c | — |
| block_18 | BlockNode | B18 | 0x496584 | — |
| block_19 | BlockNode | B19 | 0x496590 | — |
| block_20 | BlockNode | B20 | 0x496598 | — |
| block_21 | BlockNode | B21 | 0x4965ac | — |
| block_22 | BlockNode | B22 | 0x4965c8 | — |
| block_23 | BlockNode | B23 | 0x4965cc | — |
| block_24 | BlockNode | B24 | 0x4965e8 | — |
| block_25 | BlockNode | B25 | 0x496608 | — |
| block_26 | BlockNode | B26 | 0x49662c | — |
| block_27 | BlockNode | B27 | 0x49663c | — |
| block_28 | BlockNode | B28 | 0x49664c | — |
| block_29 | BlockNode | B29 | 0x49665c | — |
| block_30 | BlockNode | B30 | 0x49666c | — |
| block_31 | BlockNode | B31 | 0x496688 | — |
| block_32 | BlockNode | B32 | 0x4966a0 | — |
| block_33 | BlockNode | B33 | 0x49670c | — |
| block_34 | BlockNode | B34 | 0x4966a8 | — |
| block_35 | BlockNode | B35 | 0x496714 | — |
| block_36 | BlockNode | B36 | 0x496784 | — |
| block_37 | BlockNode | B37 | 0x4967a8 | — |
| block_38 | BlockNode | B38 | 0x4967b4 | — |
| block_39 | BlockNode | B39 | 0x4967e4 | — |
| block_40 | BlockNode | B40 | 0x4967f8 | — |
| block_41 | BlockNode | B41 | 0x49681c | — |
| block_42 | BlockNode | B42 | 0x496864 | — |
| block_43 | BlockNode | B43 | 0x496868 | — |
| block_44 | BlockNode | B44 | 0x496450 | — |
| block_45 | BlockNode | B45 | 0x496464 | — |
| block_46 | BlockNode | B46 | 0x496480 | — |
| block_47 | BlockNode | B47 | 0x496868 | — |
| stmt_0 | StmtNode | call | 0x4963f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a7e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4963f4 | 1 |
| expr_3 | ExprNode | (ram, 0xa72e80, 1) (ram, 0xa72e80, 1), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4963f4 | 2 |
| expr_5 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4963f4 | 3 |
| expr_7 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4963f4 | 4 |
| expr_9 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4963f4 | 5 |
| expr_11 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4963f4 | 6 |
| expr_13 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4963f4 | 7 |
| expr_15 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4963f4 | 8 |
| expr_17 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4963f4 | 9 |
| expr_19 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4963fc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x495d7c, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4963fc | 11 |
| expr_23 | ExprNode | (ram, 0xa72e80, 1) (ram, 0xa72e80, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4963fc | 12 |
| expr_25 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4963fc | 13 |
| expr_27 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4963fc | 14 |
| expr_29 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4963fc | 15 |
| expr_31 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4963fc | 16 |
| expr_33 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4963fc | 17 |
| expr_35 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4963fc | 18 |
| expr_37 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4963fc | 19 |
| expr_39 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x496404 | 20 |
| expr_41 | ExprNode | (unique, 0x1000053a, 1) (unique, 0x1000053b, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x496408 | 21 |
| expr_43 | ExprNode | None (ram, 0x496868, 1), (unique, 0x1000053a, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x496408 | 22 |
| expr_45 | ExprNode | (unique, 0x1000053b, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x496408 | 23 |
| expr_47 | ExprNode | (unique, 0x1000053f, 1) (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x496408 | 24 |
| expr_49 | ExprNode | (unique, 0x10000540, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x496408 | 25 |
| expr_51 | ExprNode | (unique, 0x10000544, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x496408 | 26 |
| expr_53 | ExprNode | (unique, 0x10000548, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x496408 | 27 |
| expr_55 | ExprNode | (unique, 0x10000550, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x496408 | 28 |
| expr_57 | ExprNode | (unique, 0x10000551, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x496408 | 29 |
| expr_59 | ExprNode | (unique, 0x10000555, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x496408 | 30 |
| expr_61 | ExprNode | (unique, 0x10000559, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x496408 | 31 |
| expr_63 | ExprNode | (unique, 0x1000055d, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x496408 | 32 |
| expr_65 | ExprNode | (unique, 0x10000561, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x496408 | 33 |
| expr_67 | ExprNode | (unique, 0x10000562, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x496428 | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000053b, 4), (const, 0x63e7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x496430 | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x496430 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x496430 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x496430 | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x496430 | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x496430 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x496434 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (const, 0xb3, 4), (unique, 0x23d00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x496434 | 42 |
| expr_85 | ExprNode | None (ram, 0x49649c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x496438 | 43 |
| expr_87 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000053b, 4) | — | — |
| stmt_88 | StmtNode | load | 0x49643c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49643c | 45 |
| expr_91 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49643c | 46 |
| expr_93 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x1000015a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_94 | StmtNode | assignment | 0x49643c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ea, 8), (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x496440 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4a100, 1), (const, 0xe, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x496444 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000ed, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x496444 | 50 |
| expr_101 | ExprNode | None (ram, 0x49649c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | call | 0x496448 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x4957e4, 8), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x496448 | 52 |
| expr_105 | ExprNode | (ram, 0xa72e80, 1) (unique, 0x1000053f, 1), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x496448 | 53 |
| expr_107 | ExprNode | (ram, 0x9f2178, 8) (unique, 0x10000548, 8), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x496448 | 54 |
| expr_109 | ExprNode | (ram, 0x9f2220, 1) (unique, 0x10000550, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x496448 | 55 |
| expr_111 | ExprNode | (ram, 0xa729d8, 4) (unique, 0x10000551, 4), (const, 0x6a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x496448 | 56 |
| expr_113 | ExprNode | (ram, 0xa72a88, 4) (unique, 0x10000555, 4), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x496448 | 57 |
| expr_115 | ExprNode | (ram, 0xa72bb8, 4) (unique, 0x10000559, 4), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x496448 | 58 |
| expr_117 | ExprNode | (ram, 0xa72bd0, 4) (unique, 0x1000055d, 4), (const, 0x6a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x496448 | 59 |
| expr_119 | ExprNode | (ram, 0xa72be8, 1) (unique, 0x10000561, 1), (const, 0x6a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x496448 | 60 |
| expr_121 | ExprNode | (ram, 0xca8926, 1) (unique, 0x10000562, 1), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x49644c | 61 |
| expr_123 | ExprNode | None (ram, 0x49649c, 1), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | call | 0x496454 | 62 |
| expr_125 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x1000053b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x496454 | 63 |
| expr_127 | ExprNode | (ram, 0xa72e80, 1) (ram, 0xa72e80, 1), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x496454 | 64 |
| expr_129 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x496454 | 65 |
| expr_131 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x496454 | 66 |
| expr_133 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x496454 | 67 |
| expr_135 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x496454 | 68 |
| expr_137 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x72, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x496454 | 69 |
| expr_139 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x72, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x496454 | 70 |
| expr_141 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x496454 | 71 |
| expr_143 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | load | 0x49645c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x49645c | 73 |
| expr_147 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x49645c | 74 |
| expr_149 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100001ca, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x49645c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fa, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x496460 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x496460 | 77 |
| expr_155 | ExprNode | None (ram, 0x496480, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x496460 | 78 |
| expr_157 | ExprNode | (unique, 0x10000666, 4) (unique, 0x10000544, 4) | — | — |
| stmt_158 | StmtNode | load | 0x496468 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x496468 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x496468 | 81 |
| expr_163 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x496468 | 82 |
| expr_165 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x1000018a, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x496468 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040a, 8), (const, 0x7, 8) | — | — |
| stmt_168 | StmtNode | load | 0x49646c | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49646c | 85 |
| expr_171 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x49646c | 86 |
| expr_173 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100001aa, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x49646c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041a, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x496478 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x496478 | 89 |
| expr_179 | ExprNode | (unique, 0x10000272, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x496478 | 90 |
| expr_181 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000272, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x496478 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042a, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x49647c | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x49647c | 93 |
| expr_187 | ExprNode | (unique, 0x1000066a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x496480 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x40e0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x496480 | 95 |
| expr_191 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000540, 4), (unique, 0x23d00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x496480 | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000666, 4), (unique, 0x1000066a, 4) | — | — |
| stmt_194 | StmtNode | call | 0x496488 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x495d7c, 8), (unique, 0x23d00, 4), (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x496488 | 98 |
| expr_197 | ExprNode | (ram, 0xa72e80, 1) (ram, 0xa72e80, 1), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x496488 | 99 |
| expr_199 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x496488 | 100 |
| expr_201 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x496488 | 101 |
| expr_203 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x98, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x496488 | 102 |
| expr_205 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x98, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x496488 | 103 |
| expr_207 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x98, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x496488 | 104 |
| expr_209 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x98, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x496488 | 105 |
| expr_211 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x98, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x496488 | 106 |
| expr_213 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x98, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x49649c | 107 |
| expr_215 | ExprNode | (ram, 0xa72e80, 1) (unique, 0x1000053f, 1), (unique, 0x1000053f, 1), (ram, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x49649c | 108 |
| expr_217 | ExprNode | (ram, 0x9f2178, 8) (unique, 0x10000548, 8), (unique, 0x10000548, 8), (ram, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x49649c | 109 |
| expr_219 | ExprNode | (ram, 0x9f2220, 1) (unique, 0x10000550, 1), (unique, 0x10000550, 1), (ram, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x49649c | 110 |
| expr_221 | ExprNode | (ram, 0xa729d8, 4) (unique, 0x10000551, 4), (unique, 0x10000551, 4), (ram, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x49649c | 111 |
| expr_223 | ExprNode | (ram, 0xa72a88, 4) (unique, 0x10000555, 4), (unique, 0x10000555, 4), (ram, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x49649c | 112 |
| expr_225 | ExprNode | (ram, 0xa72bb8, 4) (unique, 0x10000559, 4), (unique, 0x10000559, 4), (ram, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x49649c | 113 |
| expr_227 | ExprNode | (ram, 0xa72bd0, 4) (unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (ram, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x49649c | 114 |
| expr_229 | ExprNode | (ram, 0xa72be8, 1) (unique, 0x10000561, 1), (unique, 0x10000561, 1), (ram, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x49649c | 115 |
| expr_231 | ExprNode | (ram, 0xca8926, 1) (unique, 0x10000562, 1), (unique, 0x10000562, 1), (ram, 0x... | — | — |
| stmt_232 | StmtNode | load | 0x4964a4 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4964a4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4964a4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100001da, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x4964a4 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043a, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4964a8 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4964a8 | 121 |
| expr_243 | ExprNode | None (ram, 0x4964d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4964a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000066e, 4) (unique, 0x10000544, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4964b4 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4964b4 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4964b4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000019a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4964b4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000019a, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x4964b4 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044a, 8), (const, 0x7, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4964bc | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4964bc | 129 |
| expr_259 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4964bc | 130 |
| expr_261 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100001ba, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x4964bc | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045a, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4964c8 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4964c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000282, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4964c8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000282, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x4964c8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046a, 8), (const, 0x2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4964cc | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4964cc | 137 |
| expr_275 | ExprNode | (unique, 0x10000672, 4) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4964d0 | 138 |
| expr_277 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000540, 4), (unique, 0x23d00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4964d0 | 139 |
| expr_279 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000066e, 4), (unique, 0x10000672, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4964e0 | 140 |
| expr_281 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000676, 4), (register, 0x40c8, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x4964e0 | 141 |
| expr_283 | ExprNode | None (ram, 0x49650c, 1), (unique, 0x2000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4964e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000676, 4) (ram, 0xa72bd0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4964e4 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x4964e8 | 144 |
| expr_289 | ExprNode | None (ram, 0x496868, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4964f8 | 145 |
| expr_291 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72bb8, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x4964f8 | 146 |
| expr_293 | ExprNode | None (ram, 0x496868, 1), (unique, 0x31300, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x496508 | 147 |
| expr_295 | ExprNode | (ram, 0xa72be8, 1) (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x49650c | 148 |
| expr_297 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x496510 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x496510 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x496510 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x496510 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x496510 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x496510 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x496518 | 155 |
| expr_311 | ExprNode | (unique, 0x10000121, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x49652c | 156 |
| expr_313 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x496530 | 157 |
| expr_315 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x496534 | 158 |
| expr_317 | ExprNode | (unique, 0x10000111, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x496538 | 159 |
| expr_319 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x496544 | 160 |
| expr_321 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x496544 | 161 |
| expr_323 | ExprNode | (unique, 0x1000021a, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x496548 | 162 |
| expr_325 | ExprNode | (unique, 0x10000606, 4) (register, 0x40b0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x496550 | 163 |
| expr_327 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x496550 | 164 |
| expr_329 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x496550 | 165 |
| expr_331 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000606, 4), (unique, 0x10000632, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x496550 | 166 |
| expr_333 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x496550 | 167 |
| expr_335 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x1000053b, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x496550 | 168 |
| expr_337 | ExprNode | (ram, 0xa72e80, 1) (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x496550 | 169 |
| expr_339 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x3b200, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x496550 | 170 |
| expr_341 | ExprNode | (unique, 0x1000010c, 1) (unique, 0x10000111, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x496550 | 171 |
| expr_343 | ExprNode | (unique, 0x10000119, 1) (unique, 0x10000121, 1), (unique, 0x10000120, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x496550 | 172 |
| expr_345 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x496550 | 173 |
| expr_347 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x496550 | 174 |
| expr_349 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x496550 | 175 |
| expr_351 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x496550 | 176 |
| expr_353 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x496550 | 177 |
| expr_355 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x496550 | 178 |
| expr_357 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x496550 | 179 |
| expr_359 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_360 | StmtNode | load | 0x496554 | 180 |
| expr_361 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x496554 | 181 |
| expr_363 | ExprNode | (unique, 0x100001fa, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x496554 | 182 |
| expr_365 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100001fa, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_366 | StmtNode | assignment | 0x496554 | 183 |
| expr_367 | ExprNode | (register, 0x4098, 8) (unique, 0x1000047a, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x496558 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x2, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x49655c | 185 |
| expr_371 | ExprNode | None (ram, 0x4967e0, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x49655c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x49655c | 187 |
| expr_375 | ExprNode | (unique, 0x10000612, 4) (register, 0x40b0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x49655c | 188 |
| expr_377 | ExprNode | (unique, 0x1000063e, 4) (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x496560 | 189 |
| expr_379 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x496560 | 190 |
| expr_381 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x496560 | 191 |
| expr_383 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x496560 | 192 |
| expr_385 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x496560 | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x496560 | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x496560 | 195 |
| expr_391 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x496560 | 196 |
| expr_393 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x496560 | 197 |
| expr_395 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x496560 | 198 |
| expr_397 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 4) | — | — |
| stmt_398 | StmtNode | load | 0x49656c | 199 |
| expr_399 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x49656c | 200 |
| expr_401 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x49656c | 201 |
| expr_403 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x100001ea, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x49656c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048a, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x496574 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x49657c | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x49657c | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100005fe, 4), (unique, 0x10000602, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x49657c | 206 |
| expr_413 | ExprNode | (unique, 0x100005fe, 4) (register, 0x40c8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x49657c | 207 |
| expr_415 | ExprNode | (unique, 0x10000602, 4) (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x496580 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72a88, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x496580 | 209 |
| expr_419 | ExprNode | None (ram, 0x496590, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | load | 0x496588 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x496588 | 211 |
| expr_423 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x496588 | 212 |
| expr_425 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000016a, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x496588 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049a, 8), (const, 0x6, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x49658c | 214 |
| expr_429 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ea, 1), (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x49658c | 215 |
| expr_431 | ExprNode | None (ram, 0x4967e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x49658c | 216 |
| expr_433 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x49658c | 217 |
| expr_435 | ExprNode | (unique, 0x100000ea, 1) (unique, 0x100000e9, 1), (const, 0x1, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x49658c | 218 |
| expr_437 | ExprNode | (unique, 0x10000616, 4) (register, 0x40b0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x49658c | 219 |
| expr_439 | ExprNode | (unique, 0x10000642, 4) (register, 0x4040, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x496594 | 220 |
| expr_441 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000ee, 4), (const, 0x4e20, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x496594 | 221 |
| expr_443 | ExprNode | None (ram, 0x49662c, 1), (unique, 0x2800, 1) | — | — |
| stmt_444 | StmtNode | load | 0x4965a0 | 222 |
| expr_445 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4965a0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000292, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4965a0 | 224 |
| expr_449 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_450 | StmtNode | branch | 0x4965a8 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4963f4 | (register, 0x4000, 4) = (ram, 0x31a7e0, 8)() | (register, 0x4000, 4) | (ram, 0x31a7e0, 8) | inferred |
| 1 | 0x4963f4 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x2e, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x2e, 4) | inferred |
| 2 | 0x4963f4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2e, 4) | inferred |
| 3 | 0x4963f4 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x2e, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x2e, 4) | inferred |
| 4 | 0x4963f4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x4963f4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2e, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x4963f4 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x2e, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x4963f4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2e, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2e, 4) | inferred |
| 8 | 0x4963f4 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x2e, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x2e, 4) | inferred |
| 9 | 0x4963f4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2e, 4) | inferred |
| 10 | 0x4963fc | (register, 0x4000, 4) = (ram, 0x495d7c, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x495d7c, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 11 | 0x4963fc | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x31, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x31, 4) | inferred |
| 12 | 0x4963fc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x31, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x31, 4) | inferred |
| 13 | 0x4963fc | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x31, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x31, 4) | inferred |
| 14 | 0x4963fc | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x31, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x31, 4) | inferred |
| 15 | 0x4963fc | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x31, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x31, 4) | inferred |
| 16 | 0x4963fc | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x31, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x31, 4) | inferred |
| 17 | 0x4963fc | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x31, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x31, 4) | inferred |
| 18 | 0x4963fc | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x31, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x31, 4) | inferred |
| 19 | 0x4963fc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x31, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x31, 4) | inferred |
| 20 | 0x496404 | (unique, 0x1000053a, 1) = int_equal((unique, 0x1000053b, 4), (const, 0xffffffff, 4)) | (unique, 0x1000053a, 1) | (unique, 0x1000053b, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x496408 | if ((unique, 0x1000053a, 1)) goto (ram, 0x496868, 1) |  | (ram, 0x496868, 1), (unique, 0x1000053a, 1) | inferred |
| 22 | 0x496408 | (unique, 0x1000053b, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000053b, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x496408 | (unique, 0x1000053f, 1) = phi((ram, 0xa72e80, 1), (ram, 0xa72e80, 1)) | (unique, 0x1000053f, 1) | (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | inferred |
| 24 | 0x496408 | (unique, 0x10000540, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (unique, 0x10000540, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 25 | 0x496408 | (unique, 0x10000544, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (unique, 0x10000544, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 26 | 0x496408 | (unique, 0x10000548, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (unique, 0x10000548, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 27 | 0x496408 | (unique, 0x10000550, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (unique, 0x10000550, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 28 | 0x496408 | (unique, 0x10000551, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (unique, 0x10000551, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 29 | 0x496408 | (unique, 0x10000555, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (unique, 0x10000555, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 30 | 0x496408 | (unique, 0x10000559, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (unique, 0x10000559, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 31 | 0x496408 | (unique, 0x1000055d, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (unique, 0x1000055d, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 32 | 0x496408 | (unique, 0x10000561, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (unique, 0x10000561, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 33 | 0x496408 | (unique, 0x10000562, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (unique, 0x10000562, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 34 | 0x496428 | (unique, 0x23d00, 4) = (unique, 0x1000053b, 4) - (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x1000053b, 4), (const, 0x63e7, 4) | exact |
| 35 | 0x496430 | (register, 0x40d0, 8) = int_sext((unique, 0x1000053b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000053b, 4) | inferred |
| 36 | 0x496430 | (register, 0x40d0, 8) = int_sext((unique, 0x1000053b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000053b, 4) | inferred |
| 37 | 0x496430 | (register, 0x40d0, 8) = int_sext((unique, 0x1000053b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000053b, 4) | inferred |
| 38 | 0x496430 | (register, 0x40d0, 8) = int_sext((unique, 0x1000053b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000053b, 4) | inferred |
| 39 | 0x496430 | (register, 0x40d0, 8) = int_sext((unique, 0x1000053b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000053b, 4) | inferred |
| 40 | 0x496430 | (register, 0x40d0, 8) = int_sext((unique, 0x1000053b, 4)) | (register, 0x40d0, 8) | (unique, 0x1000053b, 4) | inferred |
| 41 | 0x496434 | (unique, 0x1d00, 1) = int_less((const, 0xb3, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0xb3, 4), (unique, 0x23d00, 4) | inferred |
| 42 | 0x496434 | if ((unique, 0x1d00, 1)) goto (ram, 0x49649c, 1) |  | (ram, 0x49649c, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x496438 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000053b, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000053b, 4) | inferred |
| 44 | 0x49643c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x49643c | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 46 | 0x49643c | (unique, 0x100003ea, 8) = ptradd((unique, 0x1000015a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000015a, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 47 | 0x49643c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ea, 8), (const, 0x6, 8) | inferred |
| 48 | 0x496440 | (unique, 0x100000ed, 1) = int_and((unique, 0x4a100, 1), (const, 0xe, 1)) | (unique, 0x100000ed, 1) | (unique, 0x4a100, 1), (const, 0xe, 1) | inferred |
| 49 | 0x496444 | (unique, 0x31300, 1) = int_notequal((unique, 0x100000ed, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000ed, 1), (const, 0x0, 1) | inferred |
| 50 | 0x496444 | if ((unique, 0x31300, 1)) goto (ram, 0x49649c, 1) |  | (ram, 0x49649c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x496448 | (register, 0x4000, 1) = (ram, 0x4957e4, 8)((unique, 0x23d00, 4)) | (register, 0x4000, 1) | (ram, 0x4957e4, 8), (unique, 0x23d00, 4) | inferred |
| 52 | 0x496448 | (ram, 0xa72e80, 1) = indirect((unique, 0x1000053f, 1), (const, 0x6a, 4)) | (ram, 0xa72e80, 1) | (unique, 0x1000053f, 1), (const, 0x6a, 4) | inferred |
| 53 | 0x496448 | (ram, 0x9f2178, 8) = indirect((unique, 0x10000548, 8), (const, 0x6a, 4)) | (ram, 0x9f2178, 8) | (unique, 0x10000548, 8), (const, 0x6a, 4) | inferred |
| 54 | 0x496448 | (ram, 0x9f2220, 1) = indirect((unique, 0x10000550, 1), (const, 0x6a, 4)) | (ram, 0x9f2220, 1) | (unique, 0x10000550, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x496448 | (ram, 0xa729d8, 4) = indirect((unique, 0x10000551, 4), (const, 0x6a, 4)) | (ram, 0xa729d8, 4) | (unique, 0x10000551, 4), (const, 0x6a, 4) | inferred |
| 56 | 0x496448 | (ram, 0xa72a88, 4) = indirect((unique, 0x10000555, 4), (const, 0x6a, 4)) | (ram, 0xa72a88, 4) | (unique, 0x10000555, 4), (const, 0x6a, 4) | inferred |
| 57 | 0x496448 | (ram, 0xa72bb8, 4) = indirect((unique, 0x10000559, 4), (const, 0x6a, 4)) | (ram, 0xa72bb8, 4) | (unique, 0x10000559, 4), (const, 0x6a, 4) | inferred |
| 58 | 0x496448 | (ram, 0xa72bd0, 4) = indirect((unique, 0x1000055d, 4), (const, 0x6a, 4)) | (ram, 0xa72bd0, 4) | (unique, 0x1000055d, 4), (const, 0x6a, 4) | inferred |
| 59 | 0x496448 | (ram, 0xa72be8, 1) = indirect((unique, 0x10000561, 1), (const, 0x6a, 4)) | (ram, 0xa72be8, 1) | (unique, 0x10000561, 1), (const, 0x6a, 4) | inferred |
| 60 | 0x496448 | (ram, 0xca8926, 1) = indirect((unique, 0x10000562, 1), (const, 0x6a, 4)) | (ram, 0xca8926, 1) | (unique, 0x10000562, 1), (const, 0x6a, 4) | inferred |
| 61 | 0x49644c | if ((register, 0x4000, 1)) goto (ram, 0x49649c, 1) |  | (ram, 0x49649c, 1), (register, 0x4000, 1) | inferred |
| 62 | 0x496454 | (ram, 0x491ff0, 8)((unique, 0x1000053b, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x1000053b, 4) | inferred |
| 63 | 0x496454 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x72, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x72, 4) | inferred |
| 64 | 0x496454 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x72, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x72, 4) | inferred |
| 65 | 0x496454 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x72, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x72, 4) | inferred |
| 66 | 0x496454 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x72, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x72, 4) | inferred |
| 67 | 0x496454 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x72, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x72, 4) | inferred |
| 68 | 0x496454 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x72, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x72, 4) | inferred |
| 69 | 0x496454 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x72, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x72, 4) | inferred |
| 70 | 0x496454 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x72, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x72, 4) | inferred |
| 71 | 0x496454 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x72, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x72, 4) | inferred |
| 72 | 0x49645c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x49645c | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 74 | 0x49645c | (unique, 0x100003fa, 8) = ptradd((unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100001ca, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 75 | 0x49645c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0xc, 8) | inferred |
| 76 | 0x496460 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x496460 | if ((unique, 0x31500, 1)) goto (ram, 0x496480, 1) |  | (ram, 0x496480, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x496460 | (unique, 0x10000666, 4) = copy((unique, 0x10000544, 4)) | (unique, 0x10000666, 4) | (unique, 0x10000544, 4) | inferred |
| 79 | 0x496468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x496468 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x496468 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 82 | 0x496468 | (unique, 0x1000040a, 8) = ptradd((unique, 0x1000018a, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000018a, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 83 | 0x496468 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040a, 8), (const, 0x7, 8) | inferred |
| 84 | 0x49646c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x49646c | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 86 | 0x49646c | (unique, 0x1000041a, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100001aa, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 87 | 0x49646c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 88 | 0x496478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x496478 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 90 | 0x496478 | (unique, 0x1000042a, 8) = ptradd((unique, 0x10000272, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000272, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 91 | 0x496478 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042a, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x49647c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 93 | 0x49647c | (unique, 0x1000066a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000066a, 4) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x496480 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40e0, 4) | exact |
| 95 | 0x496480 | (register, 0x40e0, 4) = phi((unique, 0x10000540, 4), (unique, 0x23d00, 4)) | (register, 0x40e0, 4) | (unique, 0x10000540, 4), (unique, 0x23d00, 4) | inferred |
| 96 | 0x496480 | (register, 0x40c8, 4) = phi((unique, 0x10000666, 4), (unique, 0x1000066a, 4)) | (register, 0x40c8, 4) | (unique, 0x10000666, 4), (unique, 0x1000066a, 4) | inferred |
| 97 | 0x496488 | (register, 0x4000, 4) = (ram, 0x495d7c, 8)((unique, 0x23d00, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x495d7c, 8), (unique, 0x23d00, 4), (const, 0x1, 1) | inferred |
| 98 | 0x496488 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x98, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x98, 4) | inferred |
| 99 | 0x496488 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x98, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x98, 4) | inferred |
| 100 | 0x496488 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x98, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x98, 4) | inferred |
| 101 | 0x496488 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x98, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x98, 4) | inferred |
| 102 | 0x496488 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x98, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x98, 4) | inferred |
| 103 | 0x496488 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x98, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x98, 4) | inferred |
| 104 | 0x496488 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x98, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x98, 4) | inferred |
| 105 | 0x496488 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x98, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x98, 4) | inferred |
| 106 | 0x496488 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x98, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x98, 4) | inferred |
| 107 | 0x49649c | (ram, 0xa72e80, 1) = phi((unique, 0x1000053f, 1), (unique, 0x1000053f, 1), (ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (unique, 0x1000053f, 1), (unique, 0x1000053f, 1), (ram, 0xa72e80, 1) | inferred |
| 108 | 0x49649c | (ram, 0x9f2178, 8) = phi((unique, 0x10000548, 8), (unique, 0x10000548, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (unique, 0x10000548, 8), (unique, 0x10000548, 8), (ram, 0x9f2178, 8) | inferred |
| 109 | 0x49649c | (ram, 0x9f2220, 1) = phi((unique, 0x10000550, 1), (unique, 0x10000550, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (unique, 0x10000550, 1), (unique, 0x10000550, 1), (ram, 0x9f2220, 1) | inferred |
| 110 | 0x49649c | (ram, 0xa729d8, 4) = phi((unique, 0x10000551, 4), (unique, 0x10000551, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (unique, 0x10000551, 4), (unique, 0x10000551, 4), (ram, 0xa729d8, 4) | inferred |
| 111 | 0x49649c | (ram, 0xa72a88, 4) = phi((unique, 0x10000555, 4), (unique, 0x10000555, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (unique, 0x10000555, 4), (unique, 0x10000555, 4), (ram, 0xa72a88, 4) | inferred |
| 112 | 0x49649c | (ram, 0xa72bb8, 4) = phi((unique, 0x10000559, 4), (unique, 0x10000559, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (unique, 0x10000559, 4), (unique, 0x10000559, 4), (ram, 0xa72bb8, 4) | inferred |
| 113 | 0x49649c | (ram, 0xa72bd0, 4) = phi((unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (unique, 0x1000055d, 4), (unique, 0x1000055d, 4), (ram, 0xa72bd0, 4) | inferred |
| 114 | 0x49649c | (ram, 0xa72be8, 1) = phi((unique, 0x10000561, 1), (unique, 0x10000561, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (unique, 0x10000561, 1), (unique, 0x10000561, 1), (ram, 0xa72be8, 1) | inferred |
| 115 | 0x49649c | (ram, 0xca8926, 1) = phi((unique, 0x10000562, 1), (unique, 0x10000562, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (unique, 0x10000562, 1), (unique, 0x10000562, 1), (ram, 0xca8926, 1) | inferred |
| 116 | 0x4964a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4964a4 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 118 | 0x4964a4 | (unique, 0x1000043a, 8) = ptradd((unique, 0x100001da, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000043a, 8) | (unique, 0x100001da, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 119 | 0x4964a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8), (const, 0xc, 8) | inferred |
| 120 | 0x4964a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x4964a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4964d0, 1) |  | (ram, 0x4964d0, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x4964a8 | (unique, 0x1000066e, 4) = copy((unique, 0x10000544, 4)) | (unique, 0x1000066e, 4) | (unique, 0x10000544, 4) | inferred |
| 123 | 0x4964b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4964b4 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 125 | 0x4964b4 | (unique, 0x1000019a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000019a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 126 | 0x4964b4 | (unique, 0x1000044a, 8) = ptradd((unique, 0x1000019a, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000019a, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 127 | 0x4964b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044a, 8), (const, 0x7, 8) | inferred |
| 128 | 0x4964bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x4964bc | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 130 | 0x4964bc | (unique, 0x1000045a, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x40d0, 8), (const, 0x14, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100001ba, 8), (register, 0x40d0, 8), (const, 0x14, 8) | inferred |
| 131 | 0x4964bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 132 | 0x4964c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x4964c8 | (unique, 0x10000282, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x10000282, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 134 | 0x4964c8 | (unique, 0x1000046a, 8) = ptradd((unique, 0x10000282, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000282, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 135 | 0x4964c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046a, 8), (const, 0x2c, 8) | inferred |
| 136 | 0x4964cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 137 | 0x4964cc | (unique, 0x10000672, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000672, 4) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x4964d0 | (register, 0x40e0, 4) = phi((unique, 0x10000540, 4), (unique, 0x23d00, 4)) | (register, 0x40e0, 4) | (unique, 0x10000540, 4), (unique, 0x23d00, 4) | inferred |
| 139 | 0x4964d0 | (register, 0x40c8, 4) = phi((unique, 0x1000066e, 4), (unique, 0x10000672, 4)) | (register, 0x40c8, 4) | (unique, 0x1000066e, 4), (unique, 0x10000672, 4) | inferred |
| 140 | 0x4964e0 | (unique, 0x2000, 1) = int_less((unique, 0x10000676, 4), (register, 0x40c8, 4)) | (unique, 0x2000, 1) | (unique, 0x10000676, 4), (register, 0x40c8, 4) | inferred |
| 141 | 0x4964e0 | if ((unique, 0x2000, 1)) goto (ram, 0x49650c, 1) |  | (ram, 0x49650c, 1), (unique, 0x2000, 1) | inferred |
| 142 | 0x4964e0 | (unique, 0x10000676, 4) = cast((ram, 0xa72bd0, 4)) | (unique, 0x10000676, 4) | (ram, 0xa72bd0, 4) | inferred |
| 143 | 0x4964e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 144 | 0x4964e8 | if ((register, 0x108, 1)) goto (ram, 0x496868, 1) |  | (ram, 0x496868, 1), (register, 0x108, 1) | inferred |
| 145 | 0x4964f8 | (unique, 0x31300, 1) = int_notequal((ram, 0xa72bb8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa72bb8, 4), (const, 0x0, 4) | inferred |
| 146 | 0x4964f8 | if ((unique, 0x31300, 1)) goto (ram, 0x496868, 1) |  | (ram, 0x496868, 1), (unique, 0x31300, 1) | inferred |
| 147 | 0x496508 | (ram, 0xa72be8, 1) = copy((const, 0x1, 1)) | (ram, 0xa72be8, 1) | (const, 0x1, 1) | inferred |
| 148 | 0x49650c | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 149 | 0x496510 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 150 | 0x496510 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 151 | 0x496510 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 152 | 0x496510 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 153 | 0x496510 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 154 | 0x496510 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 155 | 0x496518 | (unique, 0x10000121, 1) = copy((const, 0x0, 1)) | (unique, 0x10000121, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x49652c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x496530 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x496534 | (unique, 0x10000111, 1) = copy((const, 0x0, 1)) | (unique, 0x10000111, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x496538 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x496544 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 161 | 0x496544 | (unique, 0x1000021a, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x1000021a, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 162 | 0x496548 | (unique, 0x10000606, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000606, 4) | (register, 0x40b0, 4) | inferred |
| 163 | 0x496550 | (unique, 0x6db00, 8) = int_sext((unique, 0x100000ee, 4)) | (unique, 0x6db00, 8) | (unique, 0x100000ee, 4) | inferred |
| 164 | 0x496550 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 165 | 0x496550 | (register, 0x40b0, 4) = phi((unique, 0x10000606, 4), (unique, 0x10000632, 4)) | (register, 0x40b0, 4) | (unique, 0x10000606, 4), (unique, 0x10000632, 4) | inferred |
| 166 | 0x496550 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 167 | 0x496550 | (unique, 0x100000ee, 4) = phi((unique, 0x1000053b, 4), (unique, 0x7cb00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x1000053b, 4), (unique, 0x7cb00, 4) | inferred |
| 168 | 0x496550 | (ram, 0xa72e80, 1) = phi((ram, 0xa72e80, 1), (ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | inferred |
| 169 | 0x496550 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x3b200, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x3b200, 4) | inferred |
| 170 | 0x496550 | (unique, 0x1000010c, 1) = phi((unique, 0x10000111, 1), (unique, 0x1000010e, 1)) | (unique, 0x1000010c, 1) | (unique, 0x10000111, 1), (unique, 0x1000010e, 1) | inferred |
| 171 | 0x496550 | (unique, 0x10000119, 1) = phi((unique, 0x10000121, 1), (unique, 0x10000120, 1)) | (unique, 0x10000119, 1) | (unique, 0x10000121, 1), (unique, 0x10000120, 1) | inferred |
| 172 | 0x496550 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 173 | 0x496550 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 174 | 0x496550 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 175 | 0x496550 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 176 | 0x496550 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 177 | 0x496550 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 178 | 0x496550 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 179 | 0x496550 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 180 | 0x496554 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 181 | 0x496554 | (unique, 0x100001fa, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001fa, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 182 | 0x496554 | (unique, 0x1000047a, 8) = ptradd((unique, 0x100001fa, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100001fa, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 183 | 0x496554 | (register, 0x4098, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x1000047a, 8), (const, 0x10, 8) | inferred |
| 184 | 0x496558 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 185 | 0x49655c | if ((register, 0x108, 1)) goto (ram, 0x4967e0, 1) |  | (ram, 0x4967e0, 1), (register, 0x108, 1) | inferred |
| 186 | 0x49655c | (register, 0x4040, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 187 | 0x49655c | (unique, 0x10000612, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000612, 4) | (register, 0x40b0, 4) | inferred |
| 188 | 0x49655c | (unique, 0x1000063e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000063e, 4) | (register, 0x4040, 4) | inferred |
| 189 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 190 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 191 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 192 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 193 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 194 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 195 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 196 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 197 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 198 | 0x496560 | (register, 0x40a0, 8) = int_sext((unique, 0x100000ee, 4)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 4) | inferred |
| 199 | 0x49656c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x49656c | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 201 | 0x49656c | (unique, 0x1000048a, 8) = ptradd((unique, 0x100001ea, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000048a, 8) | (unique, 0x100001ea, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 202 | 0x49656c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048a, 8), (const, 0xc, 8) | inferred |
| 203 | 0x496574 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x49657c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x49657c | (unique, 0x3b200, 4) = phi((unique, 0x100005fe, 4), (unique, 0x10000602, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005fe, 4), (unique, 0x10000602, 4) | inferred |
| 206 | 0x49657c | (unique, 0x100005fe, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100005fe, 4) | (register, 0x40c8, 4) | inferred |
| 207 | 0x49657c | (unique, 0x10000602, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000602, 4) | (unique, 0x48f00, 4) | inferred |
| 208 | 0x496580 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72a88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa72a88, 4), (const, 0x0, 4) | inferred |
| 209 | 0x496580 | if ((unique, 0x31500, 1)) goto (ram, 0x496590, 1) |  | (ram, 0x496590, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x496588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x496588 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 212 | 0x496588 | (unique, 0x1000049a, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1000049a, 8) | (unique, 0x1000016a, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 213 | 0x496588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049a, 8), (const, 0x6, 8) | inferred |
| 214 | 0x49658c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ea, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ea, 1), (const, 0x0, 1) | inferred |
| 215 | 0x49658c | if ((unique, 0x30c00, 1)) goto (ram, 0x4967e0, 1) |  | (ram, 0x4967e0, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x49658c | (unique, 0x100000e9, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000e9, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 217 | 0x49658c | (unique, 0x100000ea, 1) = int_and((unique, 0x100000e9, 1), (const, 0x1, 1)) | (unique, 0x100000ea, 1) | (unique, 0x100000e9, 1), (const, 0x1, 1) | inferred |
| 218 | 0x49658c | (unique, 0x10000616, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000616, 4) | (register, 0x40b0, 4) | inferred |
| 219 | 0x49658c | (unique, 0x10000642, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000642, 4) | (register, 0x4040, 4) | inferred |
| 220 | 0x496594 | (unique, 0x2800, 1) = int_sless((unique, 0x100000ee, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (unique, 0x100000ee, 4), (const, 0x4e20, 4) | inferred |
| 221 | 0x496594 | if ((unique, 0x2800, 1)) goto (ram, 0x49662c, 1) |  | (ram, 0x49662c, 1), (unique, 0x2800, 1) | inferred |
| 222 | 0x4965a0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 223 | 0x4965a0 | (unique, 0x10000292, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000292, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 224 | 0x4965a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 225 | 0x4965a8 | if ((unique, 0x10000119, 1)) goto (ram, 0x4965c8, 1) |  | (ram, 0x4965c8, 1), (unique, 0x10000119, 1) | inferred |
| 226 | 0x4965ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 227 | 0x4965ac | (unique, 0x1000056c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4965b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x4965b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 230 | 0x4965b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 231 | 0x4965b8 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x19e, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x19e, 4) | inferred |
| 232 | 0x4965b8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x19e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x19e, 4) | inferred |
| 233 | 0x4965b8 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x19e, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x19e, 4) | inferred |
| 234 | 0x4965b8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x19e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x19e, 4) | inferred |
| 235 | 0x4965b8 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x19e, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x19e, 4) | inferred |
| 236 | 0x4965b8 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x19e, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x19e, 4) | inferred |
| 237 | 0x4965b8 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x19e, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x19e, 4) | inferred |
| 238 | 0x4965b8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x19e, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x19e, 4) | inferred |
| 239 | 0x4965b8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x19e, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x19e, 4) | inferred |
| 240 | 0x4965bc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 241 | 0x4965c0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 242 | 0x4965c4 | if ((register, 0x108, 1)) goto (ram, 0x4967e0, 1) |  | (ram, 0x4967e0, 1), (register, 0x108, 1) | inferred |
| 243 | 0x4965c4 | (unique, 0x1000061a, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000061a, 4) | (register, 0x40b0, 4) | inferred |
| 244 | 0x4965c4 | (unique, 0x10000646, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000646, 4) | (register, 0x4040, 4) | inferred |
| 245 | 0x4965c8 | if ((unique, 0x1000010c, 1)) goto (ram, 0x4965e8, 1) |  | (ram, 0x4965e8, 1), (unique, 0x1000010c, 1) | inferred |
| 246 | 0x4965c8 | (ram, 0xa72e80, 1) = phi((ram, 0xa72e80, 1), (ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | inferred |
| 247 | 0x4965c8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 248 | 0x4965c8 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 249 | 0x4965c8 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 250 | 0x4965c8 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 251 | 0x4965c8 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 252 | 0x4965c8 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 253 | 0x4965c8 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 254 | 0x4965c8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 255 | 0x4965cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000574, 8) | exact |
| 256 | 0x4965cc | (unique, 0x10000574, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4965d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x4965d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 259 | 0x4965d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 260 | 0x4965d8 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x1b8, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x1b8, 4) | inferred |
| 261 | 0x4965d8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1b8, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1b8, 4) | inferred |
| 262 | 0x4965d8 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x1b8, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x1b8, 4) | inferred |
| 263 | 0x4965d8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1b8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1b8, 4) | inferred |
| 264 | 0x4965d8 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1b8, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1b8, 4) | inferred |
| 265 | 0x4965d8 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x1b8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x1b8, 4) | inferred |
| 266 | 0x4965d8 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1b8, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1b8, 4) | inferred |
| 267 | 0x4965d8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1b8, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1b8, 4) | inferred |
| 268 | 0x4965d8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1b8, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1b8, 4) | inferred |
| 269 | 0x4965dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 270 | 0x4965e0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 271 | 0x4965e4 | if ((register, 0x108, 1)) goto (ram, 0x4967e0, 1) |  | (ram, 0x4967e0, 1), (register, 0x108, 1) | inferred |
| 272 | 0x4965e4 | (unique, 0x1000061e, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000061e, 4) | (register, 0x40b0, 4) | inferred |
| 273 | 0x4965e4 | (unique, 0x1000064a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000064a, 4) | (register, 0x4040, 4) | inferred |
| 274 | 0x4965e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 275 | 0x4965e8 | (ram, 0xa72e80, 1) = phi((ram, 0xa72e80, 1), (ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | inferred |
| 276 | 0x4965e8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 277 | 0x4965e8 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 278 | 0x4965e8 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 279 | 0x4965e8 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 280 | 0x4965e8 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 281 | 0x4965e8 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 282 | 0x4965e8 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 283 | 0x4965e8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 284 | 0x4965e8 | (unique, 0x1000057c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4965f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x4965f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 287 | 0x4965f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 288 | 0x4965f4 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x1cd, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x1cd, 4) | inferred |
| 289 | 0x4965f4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1cd, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1cd, 4) | inferred |
| 290 | 0x4965f4 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x1cd, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x1cd, 4) | inferred |
| 291 | 0x4965f4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1cd, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1cd, 4) | inferred |
| 292 | 0x4965f4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x1cd, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x1cd, 4) | inferred |
| 293 | 0x4965f4 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x1cd, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x1cd, 4) | inferred |
| 294 | 0x4965f4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x1cd, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x1cd, 4) | inferred |
| 295 | 0x4965f4 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x1cd, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x1cd, 4) | inferred |
| 296 | 0x4965f4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x1cd, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x1cd, 4) | inferred |
| 297 | 0x4965f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 298 | 0x496604 | if ((register, 0x108, 1)) goto (ram, 0x49666c, 1) |  | (ram, 0x49666c, 1), (register, 0x108, 1) | inferred |
| 299 | 0x49660c | (unique, 0x8800, 8) = int_left((unique, 0x10000094, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (unique, 0x10000094, 8), (const, 0x20, 4) | inferred |
| 300 | 0x49660c | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x63e700000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x63e700000000, 8) | exact |
| 301 | 0x49660c | (unique, 0x10000094, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000094, 8) | (register, 0x4000, 4) | inferred |
| 302 | 0x496610 | (register, 0x4040, 8) = int_sright((unique, 0x1000067a, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x1000067a, 8), (const, 0x20, 8) | inferred |
| 303 | 0x496610 | (unique, 0x1000067a, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000067a, 8) | (unique, 0x24100, 8) | inferred |
| 304 | 0x496618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x496618 | (unique, 0x1000020a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000020a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 306 | 0x496618 | (unique, 0x100004aa, 8) = ptradd((unique, 0x1000020a, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100004aa, 8) | (unique, 0x1000020a, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 307 | 0x496618 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004aa, 8), (const, 0x10, 8) | inferred |
| 308 | 0x49661c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 309 | 0x496620 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x3, 1) | inferred |
| 310 | 0x496624 | if ((register, 0x108, 1)) goto (ram, 0x49666c, 1) |  | (ram, 0x49666c, 1), (register, 0x108, 1) | inferred |
| 311 | 0x496624 | (unique, 0x1000062a, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000062a, 4) | (register, 0x40b0, 4) | inferred |
| 312 | 0x496624 | (unique, 0x10000656, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000656, 4) | (register, 0x4040, 4) | inferred |
| 313 | 0x496630 | (unique, 0x23d00, 4) = (unique, 0x100000ee, 4) - (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x100000ee, 4), (const, 0x63e7, 4) | exact |
| 314 | 0x496638 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xb4, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xb4, 4) | inferred |
| 315 | 0x496638 | if ((unique, 0x1d00, 1)) goto (ram, 0x49665c, 1) |  | (ram, 0x49665c, 1), (unique, 0x1d00, 1) | inferred |
| 316 | 0x496648 | (unique, 0x31300, 1) = int_notequal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 317 | 0x496648 | if ((unique, 0x31300, 1)) goto (ram, 0x4967e0, 1) |  | (ram, 0x4967e0, 1), (unique, 0x31300, 1) | inferred |
| 318 | 0x496648 | (unique, 0x10000622, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000622, 4) | (register, 0x40b0, 4) | inferred |
| 319 | 0x496648 | (unique, 0x1000064e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000064e, 4) | (register, 0x4040, 4) | inferred |
| 320 | 0x496650 | (register, 0x108, 1) = int_notequal((ram, 0x9f2220, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f2220, 1), (const, 0x1, 1) | inferred |
| 321 | 0x496654 | if ((register, 0x108, 1)) goto (ram, 0x49666c, 1) |  | (ram, 0x49666c, 1), (register, 0x108, 1) | inferred |
| 322 | 0x496654 | (unique, 0x1000062e, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000062e, 4) | (register, 0x40b0, 4) | inferred |
| 323 | 0x496654 | (unique, 0x1000065a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000065a, 4) | (register, 0x4040, 4) | inferred |
| 324 | 0x496660 | (unique, 0x4f00, 1) = int_less((const, 0xc8, 4), (unique, 0x3b200, 4)) | (unique, 0x4f00, 1) | (const, 0xc8, 4), (unique, 0x3b200, 4) | inferred |
| 325 | 0x496664 | (unique, 0x24900, 1) = int_and((unique, 0x1000010c, 1), (unique, 0x4f00, 1)) | (unique, 0x24900, 1) | (unique, 0x1000010c, 1), (unique, 0x4f00, 1) | inferred |
| 326 | 0x496668 | if ((unique, 0x10000682, 1)) goto (ram, 0x4967e0, 1) |  | (ram, 0x4967e0, 1), (unique, 0x10000682, 1) | inferred |
| 327 | 0x496668 | (unique, 0x10000626, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000626, 4) | (register, 0x40b0, 4) | inferred |
| 328 | 0x496668 | (unique, 0x10000652, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000652, 4) | (register, 0x4040, 4) | inferred |
| 329 | 0x496668 | (unique, 0x10000682, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000682, 1) | (unique, 0x24900, 1) | inferred |
| 330 | 0x49666c | (ram, 0xa72e80, 1) = phi((ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0xa72e80, 1), (ram, 0... | inferred |
| 331 | 0x49666c | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 332 | 0x49666c | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0... | inferred |
| 333 | 0x49666c | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 334 | 0x49666c | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0... | inferred |
| 335 | 0x49666c | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0... | inferred |
| 336 | 0x49666c | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4), (ram, 0... | inferred |
| 337 | 0x49666c | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0... | inferred |
| 338 | 0x49666c | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 339 | 0x496674 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x40b0, 4) | exact |
| 340 | 0x496678 | (unique, 0x10000322, 8) = ptradd((unique, 0x1000021a, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000021a, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 341 | 0x496678 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 342 | 0x496678 | (unique, 0x24100, 8) = ptradd((unique, 0x1000032a, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000032a, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 343 | 0x49667c | *((unique, 0x24100, 8)) = (unique, 0x100000ee, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100000ee, 4) | exact |
| 344 | 0x49667c | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x27b, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x27b, 4) | inferred |
| 345 | 0x49667c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x27b, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x27b, 4) | inferred |
| 346 | 0x49667c | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x27b, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x27b, 4) | inferred |
| 347 | 0x49667c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x27b, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x27b, 4) | inferred |
| 348 | 0x49667c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x27b, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x27b, 4) | inferred |
| 349 | 0x49667c | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x27b, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x27b, 4) | inferred |
| 350 | 0x49667c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x27b, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x27b, 4) | inferred |
| 351 | 0x49667c | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x27b, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x27b, 4) | inferred |
| 352 | 0x49667c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x27b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x27b, 4) | inferred |
| 353 | 0x496680 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 354 | 0x496680 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x27d, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x27d, 4) | inferred |
| 355 | 0x496680 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x27d, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x27d, 4) | inferred |
| 356 | 0x496680 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x27d, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x27d, 4) | inferred |
| 357 | 0x496680 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x27d, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x27d, 4) | inferred |
| 358 | 0x496680 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x27d, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x27d, 4) | inferred |
| 359 | 0x496680 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x27d, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x27d, 4) | inferred |
| 360 | 0x496680 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x27d, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x27d, 4) | inferred |
| 361 | 0x496680 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x27d, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x27d, 4) | inferred |
| 362 | 0x496680 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x27d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x27d, 4) | inferred |
| 363 | 0x496680 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 364 | 0x496684 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x40d8, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x40d8, 8) | inferred |
| 365 | 0x496684 | if ((unique, 0x2400, 1)) goto (ram, 0x4966a0, 1) |  | (ram, 0x4966a0, 1), (unique, 0x2400, 1) | inferred |
| 366 | 0x49669c | (unique, 0x2800, 1) = int_sless((ram, 0xa72bd0, 4), (unique, 0x10000683, 4)) | (unique, 0x2800, 1) | (ram, 0xa72bd0, 4), (unique, 0x10000683, 4) | inferred |
| 367 | 0x49669c | if ((unique, 0x2800, 1)) goto (ram, 0x4967e4, 1) |  | (ram, 0x4967e4, 1), (unique, 0x2800, 1) | inferred |
| 368 | 0x49669c | (unique, 0x1000060e, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000060e, 4) | (register, 0x40b0, 4) | inferred |
| 369 | 0x49669c | (unique, 0x1000063a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000063a, 4) | (register, 0x4040, 4) | inferred |
| 370 | 0x49669c | (unique, 0x10000683, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000683, 4) | (unique, 0x23d00, 4) | inferred |
| 371 | 0x4966a4 | (unique, 0x2800, 1) = int_sless((unique, 0x100000ee, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (unique, 0x100000ee, 4), (const, 0x4e20, 4) | inferred |
| 372 | 0x4966a4 | if ((unique, 0x2800, 1)) goto (ram, 0x49670c, 1) |  | (ram, 0x49670c, 1), (unique, 0x2800, 1) | inferred |
| 373 | 0x4966b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 374 | 0x4966b8 | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 375 | 0x4966b8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000029a, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029a, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 376 | 0x4966bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 377 | 0x4966bc | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x4966c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x4966c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 380 | 0x4966c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 381 | 0x4966c4 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x2b1, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x2b1, 4) | inferred |
| 382 | 0x4966c4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2b1, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2b1, 4) | inferred |
| 383 | 0x4966c4 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x2b1, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x2b1, 4) | inferred |
| 384 | 0x4966c4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2b1, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2b1, 4) | inferred |
| 385 | 0x4966c4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2b1, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2b1, 4) | inferred |
| 386 | 0x4966c4 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x2b1, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x2b1, 4) | inferred |
| 387 | 0x4966c4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2b1, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2b1, 4) | inferred |
| 388 | 0x4966c4 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x2b1, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x2b1, 4) | inferred |
| 389 | 0x4966c4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2b1, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2b1, 4) | inferred |
| 390 | 0x4966c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 391 | 0x4966c8 | (unique, 0x100002a2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100002a2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 392 | 0x4966c8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a2, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 393 | 0x4966d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 394 | 0x4966d4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 395 | 0x4966d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000594, 8) | exact |
| 396 | 0x4966d8 | (unique, 0x10000594, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x4966e0 | (unique, 0x10000687, 1) = int_or((unique, 0x10000119, 1), (register, 0x108, 1)) | (unique, 0x10000687, 1) | (unique, 0x10000119, 1), (register, 0x108, 1) | inferred |
| 398 | 0x4966e0 | (unique, 0x1000011c, 1) = cast((unique, 0x10000687, 1)) | (unique, 0x1000011c, 1) | (unique, 0x10000687, 1) | inferred |
| 399 | 0x4966e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x4966e8 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 401 | 0x4966f0 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 402 | 0x4966f0 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x2d2, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x2d2, 4) | inferred |
| 403 | 0x4966f0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2d2, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2d2, 4) | inferred |
| 404 | 0x4966f0 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x2d2, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x2d2, 4) | inferred |
| 405 | 0x4966f0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2d2, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2d2, 4) | inferred |
| 406 | 0x4966f0 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2d2, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2d2, 4) | inferred |
| 407 | 0x4966f0 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x2d2, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x2d2, 4) | inferred |
| 408 | 0x4966f0 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2d2, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2d2, 4) | inferred |
| 409 | 0x4966f0 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x2d2, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x2d2, 4) | inferred |
| 410 | 0x4966f0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2d2, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2d2, 4) | inferred |
| 411 | 0x4966f4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 412 | 0x4966f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 413 | 0x496708 | branch((ram, 0x496714, 1)) |  | (ram, 0x496714, 1) | inferred |
| 414 | 0x496710 | (unique, 0x4f00, 1) = int_less((const, 0xc8, 4), (unique, 0x3b200, 4)) | (unique, 0x4f00, 1) | (const, 0xc8, 4), (unique, 0x3b200, 4) | inferred |
| 415 | 0x496714 | (unique, 0x100000c8, 1) = phi((register, 0x108, 1), (unique, 0x4f00, 1)) | (unique, 0x100000c8, 1) | (register, 0x108, 1), (unique, 0x4f00, 1) | inferred |
| 416 | 0x496714 | (ram, 0xa72e80, 1) = phi((ram, 0xa72e80, 1), (ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (ram, 0xa72e80, 1) | inferred |
| 417 | 0x496714 | (unique, 0x10000120, 1) = phi((unique, 0x1000011c, 1), (unique, 0x10000119, 1)) | (unique, 0x10000120, 1) | (unique, 0x1000011c, 1), (unique, 0x10000119, 1) | inferred |
| 418 | 0x496714 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 419 | 0x496714 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 420 | 0x496714 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 421 | 0x496714 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 422 | 0x496714 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 423 | 0x496714 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 424 | 0x496714 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 425 | 0x496714 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 426 | 0x496718 | *((register, 0x4098, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x3, 1) | exact |
| 427 | 0x496718 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x2e8, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x2e8, 4) | inferred |
| 428 | 0x496718 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2e8, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2e8, 4) | inferred |
| 429 | 0x496718 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x2e8, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x2e8, 4) | inferred |
| 430 | 0x496718 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2e8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2e8, 4) | inferred |
| 431 | 0x496718 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2e8, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2e8, 4) | inferred |
| 432 | 0x496718 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x2e8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x2e8, 4) | inferred |
| 433 | 0x496718 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2e8, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2e8, 4) | inferred |
| 434 | 0x496718 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x2e8, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x2e8, 4) | inferred |
| 435 | 0x496718 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2e8, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2e8, 4) | inferred |
| 436 | 0x496728 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 437 | 0x496728 | (register, 0x4048, 8) = ptradd((unique, 0x10000122, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (unique, 0x10000122, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 438 | 0x49672c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000059c, 8) | exact |
| 439 | 0x49672c | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 440 | 0x49672c | (unique, 0x1000059c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 441 | 0x496730 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 442 | 0x496730 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 443 | 0x496730 | (unique, 0x100004ba, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100004ba, 8) | (unique, 0x1000012a, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 444 | 0x496730 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ba, 8), (const, 0x2, 8) | inferred |
| 445 | 0x496744 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 446 | 0x496744 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x2fb, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x2fb, 4) | inferred |
| 447 | 0x496744 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x2fb, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x2fb, 4) | inferred |
| 448 | 0x496744 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x2fb, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x2fb, 4) | inferred |
| 449 | 0x496744 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x2fb, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x2fb, 4) | inferred |
| 450 | 0x496744 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x2fb, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x2fb, 4) | inferred |
| 451 | 0x496744 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x2fb, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x2fb, 4) | inferred |
| 452 | 0x496744 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2fb, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2fb, 4) | inferred |
| 453 | 0x496744 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x2fb, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x2fb, 4) | inferred |
| 454 | 0x496744 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2fb, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2fb, 4) | inferred |
| 455 | 0x496744 | (unique, 0x1000036a, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1000036a, 8) | (ram, 0x9f2178, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 456 | 0x496744 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036a, 8), (const, 0x2, 8) | inferred |
| 457 | 0x496748 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 458 | 0x496748 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 459 | 0x496748 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 460 | 0x496748 | (unique, 0x100004ca, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100004ca, 8) | (unique, 0x1000013a, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 461 | 0x496748 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ca, 8), (const, 0x2, 8) | inferred |
| 462 | 0x49674c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005a4, 8) | exact |
| 463 | 0x49674c | (unique, 0x100005a4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 464 | 0x496758 | *((unique, 0x1000038a, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x4a500, 2) | exact |
| 465 | 0x496758 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x30a, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x30a, 4) | inferred |
| 466 | 0x496758 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x30a, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x30a, 4) | inferred |
| 467 | 0x496758 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x30a, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x30a, 4) | inferred |
| 468 | 0x496758 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x30a, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x30a, 4) | inferred |
| 469 | 0x496758 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x30a, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x30a, 4) | inferred |
| 470 | 0x496758 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x30a, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x30a, 4) | inferred |
| 471 | 0x496758 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x30a, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x30a, 4) | inferred |
| 472 | 0x496758 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x30a, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x30a, 4) | inferred |
| 473 | 0x496758 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x30a, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x30a, 4) | inferred |
| 474 | 0x496758 | (unique, 0xe300, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (ram, 0x9f2178, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 475 | 0x496758 | (unique, 0x1000038a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 476 | 0x496768 | *((unique, 0x100005de, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0xffff, 2) | exact |
| 477 | 0x496768 | (ram, 0xa72e80, 1) = indirect((ram, 0xa72e80, 1), (const, 0x310, 4)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1), (const, 0x310, 4) | inferred |
| 478 | 0x496768 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x310, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x310, 4) | inferred |
| 479 | 0x496768 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x310, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x310, 4) | inferred |
| 480 | 0x496768 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x310, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x310, 4) | inferred |
| 481 | 0x496768 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x310, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x310, 4) | inferred |
| 482 | 0x496768 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x310, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x310, 4) | inferred |
| 483 | 0x496768 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x310, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x310, 4) | inferred |
| 484 | 0x496768 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x310, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x310, 4) | inferred |
| 485 | 0x496768 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x310, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x310, 4) | inferred |
| 486 | 0x496768 | (unique, 0x100005de, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 487 | 0x496768 | (unique, 0x100005e6, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x100005e6, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 488 | 0x496768 | *((unique, 0x100005e6, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0xffff, 2) | exact |
| 489 | 0x496774 | (unique, 0x78c00, 4) = (ram, 0xa729d8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa729d8, 4), (const, 0xffffffff, 4) | exact |
| 490 | 0x49677c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 491 | 0x49677c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 492 | 0x49677c | (unique, 0x100004da, 8) = ptradd((unique, 0x1000017a, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100004da, 8) | (unique, 0x1000017a, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 493 | 0x49677c | (register, 0x4048, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (unique, 0x100004da, 8), (const, 0x6, 8) | inferred |
| 494 | 0x496780 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 495 | 0x496780 | if ((unique, 0x30c00, 1)) goto (ram, 0x4967a8, 1) |  | (ram, 0x4967a8, 1), (unique, 0x30c00, 1) | inferred |
| 496 | 0x496780 | (unique, 0x100000eb, 1) = int_right((unique, 0x49f00, 1), (const, 0x4, 4)) | (unique, 0x100000eb, 1) | (unique, 0x49f00, 1), (const, 0x4, 4) | inferred |
| 497 | 0x496780 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000eb, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 498 | 0x496790 | (unique, 0x74700, 1) = int_and((unique, 0x49f00, 1), (const, 0xef, 1)) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0xef, 1) | inferred |
| 499 | 0x496794 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x4963d0\n0x496408"]
    BB1["Block 1\n0x496408\n0x496408"]
    BB2["Block 2\n0x496428\n0x496434"]
    BB3["Block 3\n0x496438\n0x496444"]
    BB4["Block 4\n0x496448\n0x49644c"]
    BB5["Block 5\n0x49649c\n0x4964a8"]
    BB6["Block 6\n0x4964ac\n0x4964cc"]
    BB7["Block 7\n0x4964d0\n0x4964e0"]
    BB8["Block 8\n0x4964e4\n0x4964e8"]
    BB9["Block 9\n0x496868\n0x496884"]
    BB10["Block 10\n0x4964ec\n0x4964f8"]
    BB11["Block 11\n0x496868\n0x496884"]
    BB12["Block 12\n0x4964fc\n0x496508"]
    BB13["Block 13\n0x49650c\n0x496548"]
    BB14["Block 14\n0x496550\n0x49655c"]
    BB15["Block 15\n0x496560\n0x49657c"]
    BB16["Block 16\n0x49657c\n0x49657c"]
    BB17["Block 17\n0x49657c\n0x496580"]
    BB18["Block 18\n0x496584\n0x49658c"]
    BB19["Block 19\n0x496590\n0x496594"]
    BB20["Block 20\n0x496598\n0x4965a8"]
    BB21["Block 21\n0x4965ac\n0x4965c4"]
    BB22["Block 22\n0x4965c8\n0x4965c8"]
    BB23["Block 23\n0x4965cc\n0x4965e4"]
    BB24["Block 24\n0x4965e8\n0x496604"]
    BB25["Block 25\n0x496608\n0x496624"]
    BB26["Block 26\n0x49662c\n0x496638"]
    BB27["Block 27\n0x49663c\n0x496648"]
    BB28["Block 28\n0x49664c\n0x496654"]
    BB29["Block 29\n0x49665c\n0x496668"]
    BB30["Block 30\n0x49666c\n0x496684"]
    BB31["Block 31\n0x496688\n0x49669c"]
    BB32["Block 32\n0x4966a0\n0x4966a4"]
    BB33["Block 33\n0x49670c\n0x496710"]
    BB34["Block 34\n0x4966a8\n0x496708"]
    BB35["Block 35\n0x496714\n0x496780"]
    BB36["Block 36\n0x496784\n0x4967a4"]
    BB37["Block 37\n0x4967a8\n0x4967b0"]
    BB38["Block 38\n0x4967b4\n0x4967d8"]
    BB39["Block 39\n0x4967e4\n0x4967f4"]
    BB40["Block 40\n0x4967f8\n0x496818"]
    BB41["Block 41\n0x49681c\n0x496860"]
    BB42["Block 42\n0x496864\n0x496884"]
    BB43["Block 43\n0x496868\n0x496884"]
    BB44["Block 44\n0x496450\n0x496460"]
    BB45["Block 45\n0x496464\n0x49647c"]
    BB46["Block 46\n0x496480\n0x496494"]
    BB47["Block 47\n0x496868\n0x496884"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB47
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB47
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB39
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB39
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB39
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB39
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB39
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB14
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4963d0 | 0x496408 | 0 | 1 |
| 1 | 0x496408 | 0x496408 | 2 | 2 |
| 2 | 0x496428 | 0x496434 | 1 | 2 |
| 3 | 0x496438 | 0x496444 | 1 | 2 |
| 4 | 0x496448 | 0x49644c | 1 | 2 |
| 5 | 0x49649c | 0x4964a8 | 3 | 2 |
| 6 | 0x4964ac | 0x4964cc | 1 | 1 |
| 7 | 0x4964d0 | 0x4964e0 | 2 | 2 |
| 8 | 0x4964e4 | 0x4964e8 | 1 | 2 |
| 9 | 0x496868 | 0x496884 | 1 | 0 |
| 10 | 0x4964ec | 0x4964f8 | 1 | 2 |
| 11 | 0x496868 | 0x496884 | 1 | 0 |
| 12 | 0x4964fc | 0x496508 | 1 | 1 |
| 13 | 0x49650c | 0x496548 | 2 | 1 |
| 14 | 0x496550 | 0x49655c | 2 | 2 |
| 15 | 0x496560 | 0x49657c | 1 | 2 |
| 16 | 0x49657c | 0x49657c | 1 | 1 |
| 17 | 0x49657c | 0x496580 | 2 | 2 |
| 18 | 0x496584 | 0x49658c | 1 | 2 |
| 19 | 0x496590 | 0x496594 | 2 | 2 |
| 20 | 0x496598 | 0x4965a8 | 1 | 2 |
| 21 | 0x4965ac | 0x4965c4 | 1 | 2 |
| 22 | 0x4965c8 | 0x4965c8 | 2 | 2 |
| 23 | 0x4965cc | 0x4965e4 | 1 | 2 |
| 24 | 0x4965e8 | 0x496604 | 2 | 2 |
| 25 | 0x496608 | 0x496624 | 1 | 2 |
| 26 | 0x49662c | 0x496638 | 1 | 2 |
| 27 | 0x49663c | 0x496648 | 1 | 2 |
| 28 | 0x49664c | 0x496654 | 1 | 2 |
| 29 | 0x49665c | 0x496668 | 1 | 2 |
| 30 | 0x49666c | 0x496684 | 4 | 2 |
| 31 | 0x496688 | 0x49669c | 1 | 2 |
| 32 | 0x4966a0 | 0x4966a4 | 2 | 2 |
| 33 | 0x49670c | 0x496710 | 1 | 1 |
| 34 | 0x4966a8 | 0x496708 | 1 | 1 |
| 35 | 0x496714 | 0x496780 | 2 | 2 |
| 36 | 0x496784 | 0x4967a4 | 1 | 1 |
| 37 | 0x4967a8 | 0x4967b0 | 2 | 2 |
| 38 | 0x4967b4 | 0x4967d8 | 1 | 2 |
| 39 | 0x4967e4 | 0x4967f4 | 11 | 2 |
| 40 | 0x4967f8 | 0x496818 | 1 | 1 |
| 41 | 0x49681c | 0x496860 | 2 | 2 |
| 42 | 0x496864 | 0x496884 | 1 | 0 |
| 43 | 0x496868 | 0x496884 | 1 | 0 |
| 44 | 0x496450 | 0x496460 | 1 | 2 |
| 45 | 0x496464 | 0x49647c | 1 | 1 |
| 46 | 0x496480 | 0x496494 | 2 | 1 |
| 47 | 0x496868 | 0x496884 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4963d0\n0x49640b"]
    BB1["Block 1\n0x49640c\n0x496427"]
    BB2["Block 2\n0x496428\n0x496437"]
    BB3["Block 3\n0x496438\n0x496447"]
    BB4["Block 4\n0x496448\n0x49644f"]
    BB5["Block 5\n0x496450\n0x496463"]
    BB6["Block 6\n0x496464\n0x49647f"]
    BB7["Block 7\n0x496480\n0x496497"]
    BB8["Block 8\n0x496498\n0x49649b"]
    BB9["Block 9\n0x49649c\n0x4964ab"]
    BB10["Block 10\n0x4964ac\n0x4964cf"]
    BB11["Block 11\n0x4964d0\n0x4964e3"]
    BB12["Block 12\n0x4964e4\n0x4964eb"]
    BB13["Block 13\n0x4964ec\n0x4964fb"]
    BB14["Block 14\n0x4964fc\n0x49650b"]
    BB15["Block 15\n0x49650c\n0x49654b"]
    BB16["Block 16\n0x49654c\n0x49655f"]
    BB17["Block 17\n0x496560\n0x496583"]
    BB18["Block 18\n0x496584\n0x49658f"]
    BB19["Block 19\n0x496590\n0x496597"]
    BB20["Block 20\n0x496598\n0x4965ab"]
    BB21["Block 21\n0x4965ac\n0x4965c7"]
    BB22["Block 22\n0x4965c8\n0x4965cb"]
    BB23["Block 23\n0x4965cc\n0x4965e7"]
    BB24["Block 24\n0x4965e8\n0x496607"]
    BB25["Block 25\n0x496608\n0x496627"]
    BB26["Block 26\n0x496628\n0x49662b"]
    BB27["Block 27\n0x49662c\n0x49663b"]
    BB28["Block 28\n0x49663c\n0x49664b"]
    BB29["Block 29\n0x49664c\n0x496657"]
    BB30["Block 30\n0x496658\n0x49665b"]
    BB31["Block 31\n0x49665c\n0x49666b"]
    BB32["Block 32\n0x49666c\n0x496687"]
    BB33["Block 33\n0x496688\n0x49669f"]
    BB34["Block 34\n0x4966a0\n0x4966a7"]
    BB35["Block 35\n0x4966a8\n0x49670b"]
    BB36["Block 36\n0x49670c\n0x496713"]
    BB37["Block 37\n0x496714\n0x496783"]
    BB38["Block 38\n0x496784\n0x4967a7"]
    BB39["Block 39\n0x4967a8\n0x4967b3"]
    BB40["Block 40\n0x4967b4\n0x4967db"]
    BB41["Block 41\n0x4967dc\n0x4967df"]
    BB42["Block 42\n0x4967e0\n0x4967e3"]
    BB43["Block 43\n0x4967e4\n0x4967f7"]
    BB44["Block 44\n0x4967f8\n0x49681b"]
    BB45["Block 45\n0x49681c\n0x496863"]
    BB46["Block 46\n0x496864\n0x496867"]
    BB47["Block 47\n0x496868\n0x496887"]
    BB48["Block 48\n0x496888\n0x496893"]
    BB0 -->|"CONDITIONAL JUMP"| BB47
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB47
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB47
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB47
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB42
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB42
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB42
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB42
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB42
    BB31 -->|"CONDITIONAL JUMP"| BB42
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB16
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"UNCONDITIONAL JUMP"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4963d0 | 0x49640b | 15 |
| 1 | 0x49640c | 0x496427 | 7 |
| 2 | 0x496428 | 0x496437 | 4 |
| 3 | 0x496438 | 0x496447 | 4 |
| 4 | 0x496448 | 0x49644f | 2 |
| 5 | 0x496450 | 0x496463 | 5 |
| 6 | 0x496464 | 0x49647f | 7 |
| 7 | 0x496480 | 0x496497 | 6 |
| 8 | 0x496498 | 0x49649b | 1 |
| 9 | 0x49649c | 0x4964ab | 4 |
| 10 | 0x4964ac | 0x4964cf | 9 |
| 11 | 0x4964d0 | 0x4964e3 | 5 |
| 12 | 0x4964e4 | 0x4964eb | 2 |
| 13 | 0x4964ec | 0x4964fb | 4 |
| 14 | 0x4964fc | 0x49650b | 4 |
| 15 | 0x49650c | 0x49654b | 16 |
| 16 | 0x49654c | 0x49655f | 5 |
| 17 | 0x496560 | 0x496583 | 9 |
| 18 | 0x496584 | 0x49658f | 3 |
| 19 | 0x496590 | 0x496597 | 2 |
| 20 | 0x496598 | 0x4965ab | 5 |
| 21 | 0x4965ac | 0x4965c7 | 7 |
| 22 | 0x4965c8 | 0x4965cb | 1 |
| 23 | 0x4965cc | 0x4965e7 | 7 |
| 24 | 0x4965e8 | 0x496607 | 8 |
| 25 | 0x496608 | 0x496627 | 8 |
| 26 | 0x496628 | 0x49662b | 1 |
| 27 | 0x49662c | 0x49663b | 4 |
| 28 | 0x49663c | 0x49664b | 4 |
| 29 | 0x49664c | 0x496657 | 3 |
| 30 | 0x496658 | 0x49665b | 1 |
| 31 | 0x49665c | 0x49666b | 4 |
| 32 | 0x49666c | 0x496687 | 7 |
| 33 | 0x496688 | 0x49669f | 6 |
| 34 | 0x4966a0 | 0x4966a7 | 2 |
| 35 | 0x4966a8 | 0x49670b | 25 |
| 36 | 0x49670c | 0x496713 | 2 |
| 37 | 0x496714 | 0x496783 | 28 |
| 38 | 0x496784 | 0x4967a7 | 9 |
| 39 | 0x4967a8 | 0x4967b3 | 3 |
| 40 | 0x4967b4 | 0x4967db | 10 |
| 41 | 0x4967dc | 0x4967df | 1 |
| 42 | 0x4967e0 | 0x4967e3 | 1 |
| 43 | 0x4967e4 | 0x4967f7 | 5 |
| 44 | 0x4967f8 | 0x49681b | 9 |
| 45 | 0x49681c | 0x496863 | 18 |
| 46 | 0x496864 | 0x496867 | 1 |
| 47 | 0x496868 | 0x496887 | 8 |
| 48 | 0x496888 | 0x496893 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 12 |
| 7 | 13 |
| 14 | 15 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 19 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 19 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 4 | 44 |
| 44 | 45 |
| 44 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ch | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a7e0, 8) |
| call_arg | callee: (ram, 0x495d7c, 8) |
| call_arg | callee: (ram, 0x4957e4, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x495d7c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x100005de, 8) |
| global_write | addr: (unique, 0x100005e6, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x323c20, 8) |
| global_write | addr: (unique, 0x100005ee, 8) |
| global_write | addr: (unique, 0x100005f6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestModelStream["RequestModelStream"]
    LoadRequestedModels_caller["LoadRequestedModels"]
    LoadRequestedModels_caller --> RequestModelStream
    LoadAllRequestedModels_caller["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller --> RequestModelStream
    CdStreamGetLastPosn_callee["CdStreamGetLastPosn"]
    RequestModelStream -->|"call"| CdStreamGetLastPosn_callee
    GetNextFileOnCd_callee["GetNextFileOnCd"]
    RequestModelStream -->|"call"| GetNextFileOnCd_callee
    AreAnimsUsedByRequestedModels_callee["AreAnimsUsedByRequestedModels"]
    RequestModelStream -->|"call"| AreAnimsUsedByRequestedModels_callee
    RemoveModel_callee["RemoveModel"]
    RequestModelStream -->|"call"| RemoveModel_callee
    GetNextFileOnCd_callee["GetNextFileOnCd"]
    RequestModelStream -->|"call"| GetNextFileOnCd_callee
    None_callee[""]
    RequestModelStream --->|"indirect"| None_callee
    None_callee[""]
    RequestModelStream --->|"indirect"| None_callee
    None_callee[""]
    RequestModelStream --->|"indirect"| None_callee
    None_callee[""]
    RequestModelStream --->|"indirect"| None_callee
    None_callee[""]
    RequestModelStream --->|"indirect"| None_callee
    memset_callee["memset"]
    RequestModelStream -->|"call"| memset_callee
    CdStreamRead_callee["CdStreamRead"]
    RequestModelStream -->|"call"| CdStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadRequestedModels` | `CStreaming` | `0x494008` |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamGetLastPosn` | `—` | `0x31a7e0` | `0x4963f4` | No | Yes | CdStreamGetLastPosn |
| `GetNextFileOnCd` | `CStreaming` | `0x495d7c` | `0x4963fc` | No | No |  |
| `AreAnimsUsedByRequestedModels` | `CStreaming` | `0x4957e4` | `0x496448` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x496454` | No | No |  |
| `GetNextFileOnCd` | `CStreaming` | `0x495d7c` | `0x496488` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4965b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4965d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4965f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4966c4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4966f0` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x496818` | No | Yes | memset |
| `CdStreamRead` | `—` | `0x323c20` | `0x496838` | No | Yes | CdStreamRead |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ad8` | — | — | INDIRECTION | No | Yes |
| `0x8b0308` | — | — | DATA | No | Yes |
| `0x494088` | CStreaming::LoadRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4940ac` | CStreaming::LoadRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496cc0` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496cd8` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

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

