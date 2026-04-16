# Function: `GetNextFileOnCd`

> **Qualified Name:** `CStreaming::GetNextFileOnCd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495d7c` |
| **Signature** | `int32 GetNextFileOnCd(int32 cdPosn, bool bUsePriority)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x495d7c` .. `0x496017` |

## Function Metadata

**Comment:**

streaming.cpp:2364
DWARF DIE: 4897a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495d7c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetNextFileOnCd(int32 cdPosn, bool bUsePriority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* streaming.cpp:2364
   DWARF DIE: 4897a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CStreaming::GetNextFileOnCd(int32 cdPosn,bool bUsePriority)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  CStreamingInfo *pCVar10;
  CStreamingInfo *pCVar11;
  
                    /* Unresolved local var: CStreamingInfo * pRequest@[???]
                       Unresolved local var: int32 nextOnCdIndex@[???]
                       Unresolved local var: uint32 nextPosnOnCd@[???]
                       Unresolved local var: uint32 firstPosnOnCd@[???]
                       Unresolved local var: int32 firstOnCdIndex@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: uint32 posn@[???]
                       Unresolved local var: CStreamingInfo * pNextRequest@[???] */
  do {
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
    if ((long)ms_pStartRequestedList->m_nextIndex == -1) {
      pCVar10 = (CStreamingInfo *)0x0;
    }
    else {
      pCVar10 = CStreamingInfo::ms_pArrayBase + ms_pStartRequestedList->m_nextIndex;
    }
    if (pCVar10 == ms_pEndRequestedList) {
      iVar9 = -1;
      iVar5 = -1;
    }
    else {
      uVar4 = 0xffffffff;
      iVar5 = -1;
      iVar9 = -1;
      uVar8 = 0xffffffff;
      do {
        while( true ) {
                    /* Begin: inline CStreamingInfo * GetNext(CStreamingInfo * this) */
          if ((long)pCVar10->m_nextIndex == -1) {
            pCVar11 = (CStreamingInfo *)0x0;
          }
          else {
            pCVar11 = CStreamingInfo::ms_pArrayBase + pCVar10->m_nextIndex;
          }
          if (((bUsePriority & ms_numPriorityRequests != 0) != 1) ||
             ((pCVar10->m_flags >> 4 & 1) != 0)) break;
LAB_00495f84:
          pCVar10 = pCVar11;
          if (pCVar11 == ms_pEndRequestedList) goto LAB_00495dcc;
        }
        uVar7 = ((long)&pCVar10[-0x7f4e1].m_status >> 2) * -0x3333333333333333;
        iVar6 = (int)uVar7;
        if (iVar6 < 20000) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 animIndex@[???]
                       Unresolved local var: int32 status@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          iVar3 = (**(code **)(**(long **)((long)CModelInfo::ms_modelInfoPtrs +
                                          (-(uVar7 >> 0x1f & 1) & 0xfffffff800000000 |
                                          (uVar7 & 0xffffffff) << 3)) + 0x78))();
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
          if ((iVar3 == -1) || ((ms_aInfoForModel[(long)iVar3 + 0x63e7].m_status | 2) == 3))
          goto LAB_00495f94;
          RequestModel((int32)((long)iVar3 + 0x63e7),8);
          goto LAB_00495f84;
        }
        if (24999 < iVar6) {
                    /* Begin: inline bool IsCutsceneProcessing(void) */
          if ((0xb3 < iVar6 - 0x63e7U) ||
             ((CCutsceneMgr::ms_cutsceneProcessing == false &&
              (ms_aInfoForModel[7].m_status == '\x01')))) goto LAB_00495f94;
          goto LAB_00495f84;
        }
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 parentTxd@[???]
                       Begin: inline int32 GetParentTxdSlot(int32 index) */
                    /* Begin: inline ReturnType * GetSlot(CPool<TxdDef,_TxdDef> * this, int32 index)
                        */
        iVar3 = (int)*(short *)(*CTxdStore::ms_pTxdPool->m_aStorage +
                               ((long)((uVar7 << 0x20) + -0x4e2000000000) >> 0x1a) + 10);
                    /* Begin: lexical_block_4_1
                       Unresolved local var: int32 status@[???] */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if ((iVar3 != -1) && (iVar3 = iVar3 + 20000, (ms_aInfoForModel[iVar3].m_status | 2) != 3)) {
          RequestModel(iVar3,8);
          goto LAB_00495f84;
        }
LAB_00495f94:
                    /* Begin: inline uint32 GetCdPosn(CStreamingInfo * this) */
        uVar1 = ms_files[ms_aInfoForModel[iVar6].m_image].m_lsn + ms_aInfoForModel[iVar6].m_cdPosn;
        uVar2 = uVar1;
        iVar3 = iVar6;
        if (uVar8 <= uVar1) {
          uVar2 = uVar8;
          iVar3 = iVar5;
        }
        iVar5 = iVar3;
        if (uVar1 < uVar4 && (uint)cdPosn <= uVar1) {
          uVar4 = uVar1;
          iVar9 = iVar6;
        }
        pCVar10 = pCVar11;
        uVar8 = uVar2;
      } while (pCVar11 != ms_pEndRequestedList);
    }
LAB_00495dcc:
    if (iVar9 != -1) {
      iVar5 = iVar9;
    }
    if ((iVar5 != -1) || (ms_numPriorityRequests == 0)) {
      return iVar5;
    }
    bUsePriority = false;
    ms_numPriorityRequests = 0;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495dc0` | **BRANCH** | `` | `(ram, 0x495dec, 1)` | Unconditional jump to target address |
| 1 | `0x495dc4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x495dc8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x495dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x495dcc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x1000008f, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x495dcc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x1000008b, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x495dcc` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x495dd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x495dd0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x495dd0` | **COPY** | `(unique, 0x100001e9, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 16 | `0x495dd0` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 17 | `0x495dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 18 | `0x495dd8` | **CBRANCH** | `` | `(ram, 0x495ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x495de0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72a88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x495de0` | **CBRANCH** | `` | `(ram, 0x495ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x495de4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x495de8` | **COPY** | `(ram, 0xa72a88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x495dec` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4008, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x495dec` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x495dec` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x495dec` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x495dec` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x495dec` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x495dec` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x495dec` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x495df8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 32 | `0x495df8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x495df8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(ram, 0xa729c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x495dfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 35 | `0x495e00` | **CBRANCH** | `` | `(ram, 0x495e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x495e14` | **PTRADD** | `(register, 0x40e0, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x495e18` | **BRANCH** | `` | `(ram, 0x495e20, 1)` | Unconditional jump to target address |
| 38 | `0x495e1c` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x495e20` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x495e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (ram, 0xa729d0, 8)` | Integer equality comparison (==) |
| 41 | `0x495e28` | **CBRANCH** | `` | `(ram, 0x495dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x495e2c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 43 | `0x495e30` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 44 | `0x495e34` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 45 | `0x495e38` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 46 | `0x495e38` | **COPY** | `(unique, 0x100001f9, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 47 | `0x495e38` | **COPY** | `(unique, 0x10000221, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 48 | `0x495e40` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100001f1, 8), (unique, 0x100001f9, 8), (unique, 0x10000201...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x495e40` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x495e40` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x495e40` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x495e40` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x495e40` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x495e40` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x495e40` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x495e40` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x495e40` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000221, 4), (unique, 0x10000225...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x495e40` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x495e40` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x495e44` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000105, 8)` | Load value from memory address |
| 61 | `0x495e44` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x495e44` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x495e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 64 | `0x495e4c` | **CBRANCH** | `` | `(ram, 0x495e68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x495e60` | **PTRADD** | `(register, 0x40e0, 8)` | `(ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x495e64` | **BRANCH** | `` | `(ram, 0x495e6c, 1)` | Unconditional jump to target address |
| 67 | `0x495e68` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x495e6c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x495e70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x495e78` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x40a0, 1), (register, 0x108, 1)` | Bitwise AND |
| 71 | `0x495e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 72 | `0x495e80` | **CBRANCH** | `` | `(ram, 0x495e8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x495e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x495e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40e0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x495e88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x495e88` | **CBRANCH** | `` | `(ram, 0x495f84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x495e88` | **INT_RIGHT** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x495e88` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x1000006f, 1), (const, 0x1, 1)` | Bitwise AND |
| 79 | `0x495e8c` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x495e8c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000011d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x495e94` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000231, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 82 | `0x495e94` | **CAST** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x495e9c` | **INT_MULT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 84 | `0x495ea4` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x495ea8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c8, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 86 | `0x495ea8` | **CBRANCH** | `` | `(ram, 0x495ef8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x495eb4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000007d, 8), (const, 0x3, 8)` | Left bit shift |
| 88 | `0x495eb4` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40c8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 89 | `0x495eb4` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 90 | `0x495eb4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 91 | `0x495eb4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 92 | `0x495eb4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 93 | `0x495eb4` | **INT_AND** | `(unique, 0x1000007d, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 94 | `0x495eb8` | **INT_ADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (register, 0x4040, 8)` | Integer addition |
| 95 | `0x495eb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x495eb8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x495eb8` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 98 | `0x495eb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 99 | `0x495ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 100 | `0x495ec0` | **INT_ADD** | `(unique, 0x10000259, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 101 | `0x495ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x495ec0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 103 | `0x495ec4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x495ec4` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x495ec4` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x495ec4` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x495ec4` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x495ec4` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x495ec4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x495ec4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x495ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 112 | `0x495ecc` | **CBRANCH** | `` | `(ram, 0x495f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x495ed4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x495ed4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0xb700, 8), (const, 0x63e7, 8)` | Integer addition |
| 115 | `0x495edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x495edc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x495edc` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000bd, 8), (unique, 0x22800, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x495edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x495ee0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 120 | `0x495ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 121 | `0x495ee8` | **CBRANCH** | `` | `(ram, 0x495f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x495ef0` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 123 | `0x495ef0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x495ef0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x495ef0` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x495ef0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x495ef0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x495ef0` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x495ef0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x495ef0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x495ef4` | **BRANCH** | `` | `(ram, 0x495f84, 1)` | Unconditional jump to target address |
| 132 | `0x495f00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x61a7, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 133 | `0x495f00` | **CBRANCH** | `` | `(ram, 0x495f58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x495f14` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x40c8, 8), (const, 0x20, 4)` | Left bit shift |
| 135 | `0x495f14` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffb1e000000000, 8)` | Integer addition |
| 136 | `0x495f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 137 | `0x495f1c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x495f20` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000239, 8), (const, 0x1a, 4)` | Signed (arithmetic) right bit shift |
| 139 | `0x495f20` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 140 | `0x495f24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 141 | `0x495f24` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x8c00, 8), (const, 0xa, 8)` | Integer addition |
| 142 | `0x495f24` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x495f24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b9, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x495f24` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 145 | `0x495f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 146 | `0x495f28` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 147 | `0x495f2c` | **CBRANCH** | `` | `(ram, 0x495f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x495f34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x4e20, 4)` | Integer addition |
| 149 | `0x495f38` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x495f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x495f3c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x495f3c` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000cd, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x495f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x495f40` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 155 | `0x495f44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 156 | `0x495f48` | **CBRANCH** | `` | `(ram, 0x495f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x495f50` | **CALL** | `` | `(ram, 0x4949e0, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 158 | `0x495f50` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x495f50` | **INDIRECT** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x495f50` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x495f50` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x495f50` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x495f50` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x495f50` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x495f54` | **BRANCH** | `` | `(ram, 0x495f84, 1)` | Unconditional jump to target address |
| 166 | `0x495f5c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 167 | `0x495f64` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb3, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 168 | `0x495f64` | **CBRANCH** | `` | `(ram, 0x495f94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x495f74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 170 | `0x495f74` | **CBRANCH** | `` | `(ram, 0x495f84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x495f7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f2220, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 172 | `0x495f80` | **CBRANCH** | `` | `(ram, 0x495f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x495f84` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x495f84` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x495f84` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x495f84` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x495f84` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x495f84` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x495f84` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x495f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (ram, 0xa729d0, 8)` | Integer equality comparison (==) |
| 181 | `0x495f8c` | **CBRANCH** | `` | `(ram, 0x495e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x495f8c` | **COPY** | `(unique, 0x100001f1, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 183 | `0x495f8c` | **COPY** | `(unique, 0x1000021d, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 184 | `0x495f94` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x495f94` | **MULTIEQUAL** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x495f94` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x495f94` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x495f94` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x495f94` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x495f94` | **MULTIEQUAL** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x495f94` | **INT_SEXT** | `(unique, 0x100001c9, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 192 | `0x495f94` | **INT_SEXT** | `(unique, 0x100001d1, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x495f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x495f9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x495f9c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x495f9c` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000009d, 8), (unique, 0x100001c9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x495f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017d, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x495fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x495fa0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x495fa0` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000ad, 8), (unique, 0x100001d1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x495fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x495fb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x495fb0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x495fb0` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x495fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x495fb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 207 | `0x495fbc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40d0, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 208 | `0x495fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 209 | `0x495fc0` | **COPY** | `(unique, 0x100001e1, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 210 | `0x495fc0` | **COPY** | `(unique, 0x10000209, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 211 | `0x495fc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x495fc4` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x495fc4` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 214 | `0x495fc4` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 215 | `0x495fc4` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| 216 | `0x495fc8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 217 | `0x495fd0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000261, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 218 | `0x495fd0` | **CAST** | `(unique, 0x10000261, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 219 | `0x495fe4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 220 | `0x495fe4` | **BOOL_AND** | `(unique, 0x10000099, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean AND |
| 221 | `0x495fe4` | **COPY** | `(unique, 0x100001d9, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 222 | `0x495fe4` | **COPY** | `(unique, 0x10000215, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 223 | `0x495fe8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x495fe8` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000219, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x495fe8` | **COPY** | `(unique, 0x100001dd, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 226 | `0x495fe8` | **COPY** | `(unique, 0x10000219, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 227 | `0x495fec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 8), (ram, 0xa729d0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x495ff0` | **CBRANCH** | `` | `(ram, 0x495e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x495ff0` | **COPY** | `(unique, 0x10000201, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 230 | `0x495ff0` | **COPY** | `(unique, 0x10000225, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 231 | `0x496014` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 232 | `0x496014` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 233 | `0x496014` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 234 | `0x496014` | **COPY** | `(ram, 0x9f2220, 1)` | `(ram, 0x9f2220, 1)` | Direct copy/assignment of a value |
| 235 | `0x496014` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 236 | `0x496014` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 237 | `0x496014` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 238 | `0x496014` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 239 | `0x496014` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cdPosn | (register, 0x4000, 4) | ? | — | 1671 | 1671 | 0 |
| bUsePriority | (register, 0x4008, 1) | ? | — | 1512 | 1512 | 0 |
| bUsePriority | (register, 0x40a0, 1) | ? | — | 1512 | 1513 | 1 |
| bUsePriority | (register, 0x40a0, 1) | ? | — | 1512 | 1515 | 3 |
| pCVar10 | (unique, 0x100001f1, 8) | ? | — | 1299 | 1653 | 354 |
| pCVar10 | (unique, 0x100001f9, 8) | ? | — | 1299 | 1654 | 355 |
| pCVar10 | (unique, 0x10000201, 8) | ? | — | 1299 | 1655 | 356 |
| pCVar10 | (register, 0x40e0, 8) | ? | — | 1299 | 1620 | 321 |
| pCVar10 | (register, 0x40e0, 8) | ? | — | 91 | 1654 | 1563 |
| pCVar10 | (register, 0x40e0, 8) | ? | — | 1301 | 1616 | 315 |
| pCVar10 | (register, 0x40e0, 8) | ? | — | 597 | 1301 | 704 |
| pCVar11 | (register, 0x40e0, 8) | ? | — | 264 | 1655 | 1391 |
| pCVar11 | (register, 0x40e0, 8) | ? | — | 1296 | 1618 | 322 |
| pCVar11 | (register, 0x40e0, 8) | ? | — | 594 | 1296 | 702 |
| uVar8 | (unique, 0x1000021d, 4) | ? | — | 1601 | 1661 | 60 |
| uVar8 | (unique, 0x10000221, 4) | ? | — | 1601 | 1662 | 61 |
| uVar8 | (unique, 0x10000225, 4) | ? | — | 1601 | 1663 | 62 |
| uVar8 | (register, 0x40d0, 4) | ? | — | 389 | 1661 | 1272 |
| iVar9 | (unique, 0x1000008f, 4) | ? | — | 1313 | 1600 | 287 |
| iVar9 | (unique, 0x10000215, 4) | ? | — | 1384 | 1659 | 275 |
| iVar9 | (unique, 0x10000219, 4) | ? | — | 1384 | 1660 | 276 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 277 | 1652 | 1375 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 1312 | 1313 | 1 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 1313 | 1659 | 346 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 1330 | 1600 | 270 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 182 | 1660 | 1478 |
| uVar7 | (register, 0x40c8, 8) | ? | — | 169 | 1376 | 1207 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 863 | 1603 | 740 |
| uVar4 | (unique, 0x100001d9, 4) | ? | — | 863 | 1647 | 784 |
| uVar4 | (unique, 0x100001dd, 4) | ? | — | 863 | 1648 | 785 |
| uVar4 | (register, 0x4058, 4) | ? | — | 408 | 1647 | 1239 |
| uVar4 | (register, 0x4058, 4) | ? | — | 1327 | 1603 | 276 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 291 | 1124 | 833 |
| iVar5 | (unique, 0x1000008b, 4) | ? | — | 1318 | 1658 | 340 |
| iVar5 | (unique, 0x100001e9, 4) | ? | — | 869 | 1651 | 782 |
| iVar5 | (unique, 0x100001ed, 4) | ? | — | 869 | 1652 | 783 |
| iVar5 | (register, 0x4098, 4) | ? | — | 1318 | 1651 | 333 |
| iVar5 | (register, 0x4098, 4) | ? | — | 1317 | 1318 | 1 |
| iVar5 | (register, 0x4098, 4) | ? | — | 1318 | 1657 | 339 |
| iVar5 | (register, 0x4098, 4) | ? | — | 1335 | 1602 | 267 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 867 | 1663 | 796 |
| uVar2 | (unique, 0x100001e1, 4) | ? | — | 867 | 1649 | 782 |
| uVar2 | (unique, 0x100001e5, 4) | ? | — | 867 | 1650 | 783 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 523 | 549 | 26 |
| iVar3 | (unique, 0x10000209, 4) | ? | — | 1383 | 1656 | 273 |
| iVar3 | (unique, 0x1000020d, 4) | ? | — | 1383 | 1657 | 274 |
| iVar3 | (unique, 0x10000211, 4) | ? | — | 1383 | 1658 | 275 |
| iVar3 | (register, 0x4000, 4) | ? | — | 213 | 226 | 13 |
| iVar3 | (register, 0x4040, 4) | ? | — | 513 | 1174 | 661 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 385 | 1649 | 1264 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cdPosn | typedef int32 sdword | 1 |
| bUsePriority | bool | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cdPosn | typedef int32 sdword | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bUsePriority | (register, 0x40a0, 1) | 0x495dec | INT_AND@0x495e78 |
| pCVar10 | (register, 0x40e0, 8) | 0x495e40 | PTRSUB@0x495e44, PTRSUB@0x495e84, PTRADD@0x495e8c |
| pCVar10 | (register, 0x40e0, 8) | 0x495e20 | INT_EQUAL@0x495e24, COPY@0x495e38 |
| pCVar11 | (register, 0x40e0, 8) | 0x495e6c | INT_NOTEQUAL@0x495fec, COPY@0x495ff0, INT_EQUAL@0x495f88, COPY@0x495f8c |
| uVar8 | (register, 0x40d0, 4) | 0x495e40 | INT_LESSEQUAL@0x495fbc, COPY@0x495fc4, COPY@0x495f8c |
| iVar9 | (unique, 0x1000008f, 4) | 0x495fe8 | MULTIEQUAL@0x495e40, MULTIEQUAL@0x495dcc |
| iVar9 | (register, 0x40d8, 4) | 0x495dcc | INT_NOTEQUAL@0x495dcc, COPY@0x495dd0 |
| iVar9 | (register, 0x40d8, 4) | 0x495e40 | MULTIEQUAL@0x495e40, COPY@0x495fe4, MULTIEQUAL@0x495dcc |
| uVar4 | (unique, 0x3b200, 4) | 0x495fe8 | MULTIEQUAL@0x495e40 |
| uVar4 | (register, 0x4058, 4) | 0x495e40 | MULTIEQUAL@0x495e40, INT_LESS@0x495fc8, COPY@0x495fe4 |
| iVar5 | (unique, 0x3b200, 4) | 0x495dd0 | INT_NOTEQUAL@0x495dd4, COPY@0x496014 |
| iVar5 | (register, 0x4098, 4) | 0x495dcc | COPY@0x495dd0 |
| iVar5 | (register, 0x4098, 4) | 0x495e40 | MULTIEQUAL@0x495e40, COPY@0x495fc4, MULTIEQUAL@0x495dcc |
| uVar2 | (unique, 0x3b200, 4) | 0x495fc4 | COPY@0x495ff0 |
| iVar3 | (unique, 0x10000211, 4) | 0x495fc4 | COPY@0x495fc4 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 132

## Decompiler AST

Nodes: 516 | Edges: 515

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495d7c | — |
| block_1 | BlockNode | B1 | 0x495dec | — |
| block_2 | BlockNode | B2 | 0x495e1c | — |
| block_3 | BlockNode | B3 | 0x495e04 | — |
| block_4 | BlockNode | B4 | 0x495e20 | — |
| block_5 | BlockNode | B5 | 0x495e2c | — |
| block_6 | BlockNode | B6 | 0x495e40 | — |
| block_7 | BlockNode | B7 | 0x495e68 | — |
| block_8 | BlockNode | B8 | 0x495e50 | — |
| block_9 | BlockNode | B9 | 0x495e6c | — |
| block_10 | BlockNode | B10 | 0x495e84 | — |
| block_11 | BlockNode | B11 | 0x495e8c | — |
| block_12 | BlockNode | B12 | 0x495ef8 | — |
| block_13 | BlockNode | B13 | 0x495f58 | — |
| block_14 | BlockNode | B14 | 0x495f68 | — |
| block_15 | BlockNode | B15 | 0x495f78 | — |
| block_16 | BlockNode | B16 | 0x495f04 | — |
| block_17 | BlockNode | B17 | 0x495f30 | — |
| block_18 | BlockNode | B18 | 0x495f4c | — |
| block_19 | BlockNode | B19 | 0x495eac | — |
| block_20 | BlockNode | B20 | 0x495ed0 | — |
| block_21 | BlockNode | B21 | 0x495f94 | — |
| block_22 | BlockNode | B22 | 0x495fc0 | — |
| block_23 | BlockNode | B23 | 0x495fc4 | — |
| block_24 | BlockNode | B24 | 0x495fe4 | — |
| block_25 | BlockNode | B25 | 0x495fe8 | — |
| block_26 | BlockNode | B26 | 0x495eec | — |
| block_27 | BlockNode | B27 | 0x495f84 | — |
| block_28 | BlockNode | B28 | 0x495dc4 | — |
| block_29 | BlockNode | B29 | 0x495dcc | — |
| block_30 | BlockNode | B30 | 0x495dd0 | — |
| block_31 | BlockNode | B31 | 0x495dd0 | — |
| block_32 | BlockNode | B32 | 0x495ddc | — |
| block_33 | BlockNode | B33 | 0x495ff8 | — |
| block_34 | BlockNode | B34 | 0x495de4 | — |
| stmt_0 | StmtNode | branch | 0x495dc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x495dec, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x495dc4 | 1 |
| expr_3 | ExprNode | (register, 0x40d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x495dc8 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x495dcc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x495dcc | 4 |
| expr_9 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x1000008f, 4), (regist... | — | — |
| stmt_10 | StmtNode | assignment | 0x495dcc | 5 |
| expr_11 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x1000008b, 4), (regist... | — | — |
| stmt_12 | StmtNode | assignment | 0x495dcc | 6 |
| expr_13 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x495dcc | 7 |
| expr_15 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x495dcc | 8 |
| expr_17 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x495dcc | 9 |
| expr_19 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x495dcc | 10 |
| expr_21 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x495dcc | 11 |
| expr_23 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x495dcc | 12 |
| expr_25 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x495dd0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x495dd0 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001e9, 4), (unique, 0x100001ed, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x495dd0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e9, 4) (register, 0x4098, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x495dd0 | 16 |
| expr_33 | ExprNode | (unique, 0x100001ed, 4) (register, 0x40d8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x495dd4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x495dd8 | 18 |
| expr_37 | ExprNode | None (ram, 0x495ff8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x495de0 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72a88, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x495de0 | 20 |
| expr_41 | ExprNode | None (ram, 0x495ff8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x495de4 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x495de8 | 22 |
| expr_45 | ExprNode | (ram, 0xa72a88, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x495dec | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 1) (register, 0x4008, 1), (register, 0x40a0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x495dec | 24 |
| expr_49 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x495dec | 25 |
| expr_51 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x495dec | 26 |
| expr_53 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x495dec | 27 |
| expr_55 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x495dec | 28 |
| expr_57 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x495dec | 29 |
| expr_59 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x495dec | 30 |
| expr_61 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_62 | StmtNode | load | 0x495df8 | 31 |
| expr_63 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x495df8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x495df8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f5, 8) (ram, 0xa729c8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x495dfc | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x495e00 | 35 |
| expr_71 | ExprNode | None (ram, 0x495e1c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x495e14 | 36 |
| expr_73 | ExprNode | (register, 0x40e0, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_74 | StmtNode | branch | 0x495e18 | 37 |
| expr_75 | ExprNode | None (ram, 0x495e20, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x495e1c | 38 |
| expr_77 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x495e20 | 39 |
| expr_79 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x495e24 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x495e28 | 41 |
| expr_83 | ExprNode | None (ram, 0x495dc4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x495e2c | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x495e30 | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x495e34 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x495e38 | 45 |
| expr_91 | ExprNode | (register, 0x40d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x495e38 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x495e38 | 47 |
| expr_95 | ExprNode | (unique, 0x10000221, 4) (register, 0x40d0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x495e40 | 48 |
| expr_97 | ExprNode | (register, 0x40e0, 8) (unique, 0x100001f1, 8), (unique, 0x100001f9, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x495e40 | 49 |
| expr_99 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x495e40 | 50 |
| expr_101 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x495e40 | 51 |
| expr_103 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x495e40 | 52 |
| expr_105 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x495e40 | 53 |
| expr_107 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x495e40 | 54 |
| expr_109 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x495e40 | 55 |
| expr_111 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x495e40 | 56 |
| expr_113 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x495e40 | 57 |
| expr_115 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000021d, 4), (unique, 0x10000221, 4), (uniq... | — | — |
| stmt_116 | StmtNode | assignment | 0x495e40 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_118 | StmtNode | assignment | 0x495e40 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_120 | StmtNode | load | 0x495e44 | 60 |
| expr_121 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000105, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x495e44 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x495e44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000105, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x495e48 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x495e4c | 64 |
| expr_129 | ExprNode | None (ram, 0x495e68, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x495e60 | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14... | — | — |
| stmt_132 | StmtNode | branch | 0x495e64 | 66 |
| expr_133 | ExprNode | None (ram, 0x495e6c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x495e68 | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x495e6c | 68 |
| expr_137 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x495e70 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (ram, 0xa72a88, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x495e78 | 70 |
| expr_141 | ExprNode | (unique, 0x24900, 1) (register, 0x40a0, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x495e7c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x495e80 | 72 |
| expr_145 | ExprNode | None (ram, 0x495e8c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x495e84 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x495e84 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x40e0, 8), (const, 0x6, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x495e88 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000070, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x495e88 | 76 |
| expr_153 | ExprNode | None (ram, 0x495f84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x495e88 | 77 |
| expr_155 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x495e88 | 78 |
| expr_157 | ExprNode | (unique, 0x10000070, 1) (unique, 0x1000006f, 1), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x495e8c | 79 |
| expr_159 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40e0, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x495e8c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011d, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x495e94 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x10000231, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x495e94 | 82 |
| expr_165 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x495e9c | 83 |
| expr_167 | ExprNode | (register, 0x40c8, 8) (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x495ea4 | 84 |
| expr_169 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x495ea8 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (register, 0x40c8, 4), (const, 0x4e20, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x495ea8 | 86 |
| expr_173 | ExprNode | None (ram, 0x495ef8, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x495eb4 | 87 |
| expr_175 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000007d, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x495eb4 | 88 |
| expr_177 | ExprNode | (unique, 0x67600, 8) (register, 0x40c8, 8), (const, 0x1f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x495eb4 | 89 |
| expr_179 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x495eb4 | 90 |
| expr_181 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x495eb4 | 91 |
| expr_183 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x495eb4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x495eb4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40c8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x495eb8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | load | 0x495eb8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x495eb8 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x495eb8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x495eb8 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000251, 8) | — | — |
| stmt_198 | StmtNode | load | 0x495ebc | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x495ec0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000259, 8) (register, 0x4040, 8), (const, 0x78, 8) | — | — |
| stmt_202 | StmtNode | load | 0x495ec0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x495ec0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8) | — | — |
| stmt_206 | StmtNode | call | 0x495ec4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x495ec4 | 104 |
| expr_209 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xd5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x495ec4 | 105 |
| expr_211 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0xd5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x495ec4 | 106 |
| expr_213 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xd5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x495ec4 | 107 |
| expr_215 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0xd5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x495ec4 | 108 |
| expr_217 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xd5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x495ec4 | 109 |
| expr_219 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0xd5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x495ec4 | 110 |
| expr_221 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0xd5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x495ec8 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x495ecc | 112 |
| expr_225 | ExprNode | None (ram, 0x495f94, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x495ed4 | 113 |
| expr_227 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x495ed4 | 114 |
| expr_229 | ExprNode | (unique, 0x22800, 8) (unique, 0xb700, 8), (const, 0x63e7, 8) | — | — |
| stmt_230 | StmtNode | load | 0x495edc | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x495edc | 116 |
| expr_233 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x495edc | 117 |
| expr_235 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000bd, 8), (unique, 0x22800, 8), (const... | — | — |
| stmt_236 | StmtNode | assignment | 0x495edc | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015d, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x495ee0 | 119 |
| expr_239 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x495ee4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x3, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x495ee8 | 121 |
| expr_243 | ExprNode | None (ram, 0x495f94, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | call | 0x495ef0 | 122 |
| expr_245 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x495ef0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x495ef0 | 124 |
| expr_249 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x495ef0 | 125 |
| expr_251 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0x100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x495ef0 | 126 |
| expr_253 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x495ef0 | 127 |
| expr_255 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x100, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x495ef0 | 128 |
| expr_257 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x100, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x495ef0 | 129 |
| expr_259 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x495ef0 | 130 |
| expr_261 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x100, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x495ef4 | 131 |
| expr_263 | ExprNode | None (ram, 0x495f84, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x495f00 | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (const, 0x61a7, 4), (register, 0x40c8, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x495f00 | 133 |
| expr_267 | ExprNode | None (ram, 0x495f58, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x495f14 | 134 |
| expr_269 | ExprNode | (unique, 0x8800, 8) (register, 0x40c8, 8), (const, 0x20, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x495f14 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffb1e000000000, 8) | — | — |
| stmt_272 | StmtNode | load | 0x495f1c | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x495f1c | 137 |
| expr_275 | ExprNode | (unique, 0x10000135, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x495f20 | 138 |
| expr_277 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000239, 8), (const, 0x1a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x495f20 | 139 |
| expr_279 | ExprNode | (unique, 0x10000239, 8) (unique, 0x24100, 8) | — | — |
| stmt_280 | StmtNode | load | 0x495f24 | 140 |
| expr_281 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x495f24 | 141 |
| expr_283 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x8c00, 8), (const, 0xa, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x495f24 | 142 |
| expr_285 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x495f24 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b9, 8), (unique, 0x100001b1, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x495f24 | 144 |
| expr_289 | ExprNode | (unique, 0x10000241, 8) (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x495f28 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x495f28 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x495f2c | 147 |
| expr_295 | ExprNode | None (ram, 0x495f94, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x495f34 | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x4e20, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x495f38 | 149 |
| expr_299 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | load | 0x495f3c | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x495f3c | 151 |
| expr_303 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x495f3c | 152 |
| expr_305 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000cd, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_306 | StmtNode | assignment | 0x495f3c | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016d, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x495f40 | 154 |
| expr_309 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x495f44 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x3, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x495f48 | 156 |
| expr_313 | ExprNode | None (ram, 0x495f94, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | call | 0x495f50 | 157 |
| expr_315 | ExprNode | None (ram, 0x4949e0, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x495f50 | 158 |
| expr_317 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x225, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x495f50 | 159 |
| expr_319 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (const, 0x225, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x495f50 | 160 |
| expr_321 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x225, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x495f50 | 161 |
| expr_323 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x225, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x495f50 | 162 |
| expr_325 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x225, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x495f50 | 163 |
| expr_327 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x225, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x495f50 | 164 |
| expr_329 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x225, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x495f54 | 165 |
| expr_331 | ExprNode | None (ram, 0x495f84, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x495f5c | 166 |
| expr_333 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (const, 0x63e7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x495f64 | 167 |
| expr_335 | ExprNode | (unique, 0x1d00, 1) (const, 0xb3, 4), (unique, 0x23d00, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x495f64 | 168 |
| expr_337 | ExprNode | None (ram, 0x495f94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x495f74 | 169 |
| expr_339 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x495f74 | 170 |
| expr_341 | ExprNode | None (ram, 0x495f84, 1), (unique, 0x31300, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x495f7c | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (ram, 0x9f2220, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x495f80 | 172 |
| expr_345 | ExprNode | None (ram, 0x495f94, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x495f84 | 173 |
| expr_347 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_348 | StmtNode | assignment | 0x495f84 | 174 |
| expr_349 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)... | — | — |
| stmt_350 | StmtNode | assignment | 0x495f84 | 175 |
| expr_351 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x495f84 | 176 |
| expr_353 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x495f84 | 177 |
| expr_355 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x495f84 | 178 |
| expr_357 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_358 | StmtNode | assignment | 0x495f84 | 179 |
| expr_359 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x495f88 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x495f8c | 181 |
| expr_363 | ExprNode | None (ram, 0x495e40, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x495f8c | 182 |
| expr_365 | ExprNode | (unique, 0x100001f1, 8) (register, 0x40e0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x495f8c | 183 |
| expr_367 | ExprNode | (unique, 0x1000021d, 4) (register, 0x40d0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x495f94 | 184 |
| expr_369 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x495f94 | 185 |
| expr_371 | ExprNode | (ram, 0x9f2220, 1) (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)... | — | — |
| stmt_372 | StmtNode | assignment | 0x495f94 | 186 |
| expr_373 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)... | — | — |
| stmt_374 | StmtNode | assignment | 0x495f94 | 187 |
| expr_375 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)... | — | — |
| stmt_376 | StmtNode | assignment | 0x495f94 | 188 |
| expr_377 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)... | — | — |
| stmt_378 | StmtNode | assignment | 0x495f94 | 189 |
| expr_379 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)... | — | — |
| stmt_380 | StmtNode | assignment | 0x495f94 | 190 |
| expr_381 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)... | — | — |
| stmt_382 | StmtNode | assignment | 0x495f94 | 191 |
| expr_383 | ExprNode | (unique, 0x100001c9, 8) (register, 0x40c8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x495f94 | 192 |
| expr_385 | ExprNode | (unique, 0x100001d1, 8) (register, 0x40c8, 4) | — | — |
| stmt_386 | StmtNode | load | 0x495f9c | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x495f9c | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x495f9c | 195 |
| expr_391 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x495f9c | 196 |
| expr_393 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000009d, 8), (unique, 0x100001c9, 8), (co... | — | — |
| stmt_394 | StmtNode | assignment | 0x495f9c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017d, 8), (const, 0x7, 8) | — | — |
| stmt_396 | StmtNode | load | 0x495fa0 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x495fa0 | 199 |
| expr_399 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x495fa0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000ad, 8), (unique, 0x100001d1, 8), (co... | — | — |
| stmt_402 | StmtNode | assignment | 0x495fa0 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x495fb0 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x495fb0 | 203 |
| expr_407 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x495fb0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000dd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x495fb0 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x2c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x495fb8 | 206 |
| expr_413 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x495fbc | 207 |
| expr_415 | ExprNode | (register, 0x105, 1) (register, 0x40d0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x495fc0 | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x495fc0 | 209 |
| expr_419 | ExprNode | (unique, 0x100001e1, 4) (unique, 0x23d00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x495fc0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000209, 4) (register, 0x40c8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x495fc4 | 211 |
| expr_423 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001e1, 4), (unique, 0x100001e5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x495fc4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000211, 4) (unique, 0x10000209, 4), (unique, 0x1000020d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x495fc4 | 213 |
| expr_427 | ExprNode | (unique, 0x100001e5, 4) (register, 0x40d0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x495fc4 | 214 |
| expr_429 | ExprNode | (unique, 0x1000020d, 4) (register, 0x4098, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x495fc4 | 215 |
| expr_431 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x10000211, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x495fc8 | 216 |
| expr_433 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x495fd0 | 217 |
| expr_435 | ExprNode | (register, 0x105, 1) (unique, 0x10000261, 4), (unique, 0x23d00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x495fd0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000261, 4) (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x495fe4 | 219 |
| expr_439 | ExprNode | None (const, 0x2, 1), (unique, 0x10000099, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x495fe4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000099, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x495fe4 | 221 |
| expr_443 | ExprNode | (unique, 0x100001d9, 4) (register, 0x4058, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x495fe4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000215, 4) (register, 0x40d8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x495fe8 | 223 |
| expr_447 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001d9, 4), (unique, 0x100001dd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x495fe8 | 224 |
| expr_449 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x10000215, 4), (unique, 0x10000219, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x495fe8 | 225 |
| expr_451 | ExprNode | (unique, 0x100001dd, 4) (unique, 0x23d00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x495fe8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000219, 4) (register, 0x40c8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x495fec | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x495ff0 | 228 |
| expr_457 | ExprNode | None (ram, 0x495e3c, 1), (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x495ff0 | 229 |
| expr_459 | ExprNode | (unique, 0x10000201, 8) (register, 0x40e0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x495ff0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000225, 4) (unique, 0x3b200, 4) | — | — |
| stmt_462 | StmtNode | return | 0x496014 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495dc0 | branch((ram, 0x495dec, 1)) |  | (ram, 0x495dec, 1) | inferred |
| 1 | 0x495dc4 | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x495dc8 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x495dcc | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x495dcc | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x1000008f, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x1000008f, 4), (register, 0x40d8, 4) | inferred |
| 5 | 0x495dcc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x1000008b, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x1000008b, 4), (register, 0x4098, 4) | inferred |
| 6 | 0x495dcc | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 7 | 0x495dcc | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 8 | 0x495dcc | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 9 | 0x495dcc | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 10 | 0x495dcc | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 11 | 0x495dcc | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 12 | 0x495dcc | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 13 | 0x495dd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x495dd0 | (unique, 0x3b200, 4) = phi((unique, 0x100001e9, 4), (unique, 0x100001ed, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001e9, 4), (unique, 0x100001ed, 4) | inferred |
| 15 | 0x495dd0 | (unique, 0x100001e9, 4) = copy((register, 0x4098, 4)) | (unique, 0x100001e9, 4) | (register, 0x4098, 4) | inferred |
| 16 | 0x495dd0 | (unique, 0x100001ed, 4) = copy((register, 0x40d8, 4)) | (unique, 0x100001ed, 4) | (register, 0x40d8, 4) | inferred |
| 17 | 0x495dd4 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x495dd8 | if ((register, 0x108, 1)) goto (ram, 0x495ff8, 1) |  | (ram, 0x495ff8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x495de0 | (unique, 0x31500, 1) = int_equal((ram, 0xa72a88, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa72a88, 4), (const, 0x0, 4) | inferred |
| 20 | 0x495de0 | if ((unique, 0x31500, 1)) goto (ram, 0x495ff8, 1) |  | (ram, 0x495ff8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x495de4 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x495de8 | (ram, 0xa72a88, 4) = copy((const, 0x0, 4)) | (ram, 0xa72a88, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x495dec | (register, 0x40a0, 1) = phi((register, 0x4008, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x4008, 1), (register, 0x40a0, 1) | inferred |
| 24 | 0x495dec | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 25 | 0x495dec | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 26 | 0x495dec | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 27 | 0x495dec | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 28 | 0x495dec | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 29 | 0x495dec | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 30 | 0x495dec | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 31 | 0x495df8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 32 | 0x495df8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 33 | 0x495df8 | (unique, 0x100000f5, 8) = ptrsub((ram, 0xa729c8, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (ram, 0xa729c8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x495dfc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 35 | 0x495e00 | if ((register, 0x108, 1)) goto (ram, 0x495e1c, 1) |  | (ram, 0x495e1c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x495e14 | (register, 0x40e0, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x40e0, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 37 | 0x495e18 | branch((ram, 0x495e20, 1)) |  | (ram, 0x495e20, 1) | inferred |
| 38 | 0x495e1c | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x495e20 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 40 | 0x495e24 | (register, 0x108, 1) = int_equal((register, 0x40e0, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (ram, 0xa729d0, 8) | inferred |
| 41 | 0x495e28 | if ((register, 0x108, 1)) goto (ram, 0x495dc4, 1) |  | (ram, 0x495dc4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x495e2c | (register, 0x4058, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4058, 4) | (const, 0xffffffff, 4) | inferred |
| 43 | 0x495e30 | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 44 | 0x495e34 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 45 | 0x495e38 | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 46 | 0x495e38 | (unique, 0x100001f9, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100001f9, 8) | (register, 0x40e0, 8) | inferred |
| 47 | 0x495e38 | (unique, 0x10000221, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000221, 4) | (register, 0x40d0, 4) | inferred |
| 48 | 0x495e40 | (register, 0x40e0, 8) = phi((unique, 0x100001f1, 8), (unique, 0x100001f9, 8), (unique, 0x10000201, 8)) | (register, 0x40e0, 8) | (unique, 0x100001f1, 8), (unique, 0x100001f9, 8), (unique, 0x100002... | inferred |
| 49 | 0x495e40 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 50 | 0x495e40 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1) | inferred |
| 51 | 0x495e40 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 52 | 0x495e40 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 53 | 0x495e40 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 54 | 0x495e40 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 55 | 0x495e40 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8) | inferred |
| 56 | 0x495e40 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x1000008f, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x1000008f, 4) | inferred |
| 57 | 0x495e40 | (register, 0x40d0, 4) = phi((unique, 0x1000021d, 4), (unique, 0x10000221, 4), (unique, 0x10000225, 4)) | (register, 0x40d0, 4) | (unique, 0x1000021d, 4), (unique, 0x10000221, 4), (unique, 0x100002... | inferred |
| 58 | 0x495e40 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x1000008b, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x1000008b, 4) | inferred |
| 59 | 0x495e40 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x3b200, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 60 | 0x495e44 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000105, 8) | exact |
| 61 | 0x495e44 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x495e44 | (unique, 0x10000105, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x495e48 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 64 | 0x495e4c | if ((register, 0x108, 1)) goto (ram, 0x495e68, 1) |  | (ram, 0x495e68, 1), (register, 0x108, 1) | inferred |
| 65 | 0x495e60 | (register, 0x40e0, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x40e0, 8) | (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 66 | 0x495e64 | branch((ram, 0x495e6c, 1)) |  | (ram, 0x495e6c, 1) | inferred |
| 67 | 0x495e68 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x495e6c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 69 | 0x495e70 | (register, 0x108, 1) = int_notequal((ram, 0xa72a88, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xa72a88, 4), (const, 0x0, 4) | inferred |
| 70 | 0x495e78 | (unique, 0x24900, 1) = int_and((register, 0x40a0, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x40a0, 1), (register, 0x108, 1) | inferred |
| 71 | 0x495e7c | (register, 0x108, 1) = int_notequal((unique, 0x24900, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24900, 1), (const, 0x1, 1) | inferred |
| 72 | 0x495e80 | if ((register, 0x108, 1)) goto (ram, 0x495e8c, 1) |  | (ram, 0x495e8c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x495e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x495e84 | (unique, 0xbc00, 8) = ptrsub((register, 0x40e0, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40e0, 8), (const, 0x6, 8) | inferred |
| 75 | 0x495e88 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000070, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000070, 1), (const, 0x0, 1) | inferred |
| 76 | 0x495e88 | if ((unique, 0x30c00, 1)) goto (ram, 0x495f84, 1) |  | (ram, 0x495f84, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x495e88 | (unique, 0x1000006f, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 78 | 0x495e88 | (unique, 0x10000070, 1) = int_and((unique, 0x1000006f, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (unique, 0x1000006f, 1), (const, 0x1, 1) | inferred |
| 79 | 0x495e8c | (unique, 0x1000011d, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x1000011d, 8) | (register, 0x40e0, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 80 | 0x495e8c | (register, 0x4040, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000011d, 8), (const, 0x10, 8) | inferred |
| 81 | 0x495e94 | (register, 0x4040, 8) = int_sright((unique, 0x10000231, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000231, 8), (const, 0x2, 8) | inferred |
| 82 | 0x495e94 | (unique, 0x10000231, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x495e9c | (register, 0x40c8, 8) = int_mult((register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x40c8, 8) | (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 84 | 0x495ea4 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 85 | 0x495ea8 | (unique, 0x2800, 1) = int_sless((register, 0x40c8, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x40c8, 4), (const, 0x4e20, 4) | inferred |
| 86 | 0x495ea8 | if ((unique, 0x2800, 1)) goto (ram, 0x495ef8, 1) |  | (ram, 0x495ef8, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x495eb4 | (unique, 0x67500, 8) = int_left((unique, 0x1000007d, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x1000007d, 8), (const, 0x3, 8) | inferred |
| 88 | 0x495eb4 | (unique, 0x67600, 8) = int_right((register, 0x40c8, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40c8, 8), (const, 0x1f, 8) | inferred |
| 89 | 0x495eb4 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 90 | 0x495eb4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 91 | 0x495eb4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 92 | 0x495eb4 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 93 | 0x495eb4 | (unique, 0x1000007d, 8) = int_and((register, 0x40c8, 8), (const, 0xffffffff, 8)) | (unique, 0x1000007d, 8) | (register, 0x40c8, 8), (const, 0xffffffff, 8) | inferred |
| 94 | 0x495eb8 | (unique, 0x10000251, 8) = (unique, 0x10000249, 8) + (register, 0x4040, 8) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (register, 0x4040, 8) | exact |
| 95 | 0x495eb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x495eb8 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 97 | 0x495eb8 | (unique, 0x10000249, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x10000249, 8) | (unique, 0x100000ed, 8) | inferred |
| 98 | 0x495eb8 | (unique, 0xe300, 8) = cast((unique, 0x10000251, 8)) | (unique, 0xe300, 8) | (unique, 0x10000251, 8) | inferred |
| 99 | 0x495ebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 100 | 0x495ec0 | (unique, 0x10000259, 8) = (register, 0x4040, 8) + (const, 0x78, 8) | (unique, 0x10000259, 8) | (register, 0x4040, 8), (const, 0x78, 8) | exact |
| 101 | 0x495ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x495ec0 | (unique, 0xc200, 8) = cast((unique, 0x10000259, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8) | inferred |
| 103 | 0x495ec4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 104 | 0x495ec4 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xd5, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xd5, 4) | inferred |
| 105 | 0x495ec4 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0xd5, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0xd5, 4) | inferred |
| 106 | 0x495ec4 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xd5, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xd5, 4) | inferred |
| 107 | 0x495ec4 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xd5, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xd5, 4) | inferred |
| 108 | 0x495ec4 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xd5, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xd5, 4) | inferred |
| 109 | 0x495ec4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xd5, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xd5, 4) | inferred |
| 110 | 0x495ec4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0xd5, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0xd5, 4) | inferred |
| 111 | 0x495ec8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x495ecc | if ((register, 0x108, 1)) goto (ram, 0x495f94, 1) |  | (ram, 0x495f94, 1), (register, 0x108, 1) | inferred |
| 113 | 0x495ed4 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 114 | 0x495ed4 | (unique, 0x22800, 8) = (unique, 0xb700, 8) + (const, 0x63e7, 8) | (unique, 0x22800, 8) | (unique, 0xb700, 8), (const, 0x63e7, 8) | exact |
| 115 | 0x495edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x495edc | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 117 | 0x495edc | (unique, 0x1000015d, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0x22800, 8), (const, 0x14, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000bd, 8), (unique, 0x22800, 8), (const, 0x14, 8) | inferred |
| 118 | 0x495edc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015d, 8), (const, 0x10, 8) | inferred |
| 119 | 0x495ee0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 120 | 0x495ee4 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x3, 1) | inferred |
| 121 | 0x495ee8 | if ((register, 0x108, 1)) goto (ram, 0x495f94, 1) |  | (ram, 0x495f94, 1), (register, 0x108, 1) | inferred |
| 122 | 0x495ef0 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 123 | 0x495ef0 | (register, 0x4000, 4) = subpiece((unique, 0x22800, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x22800, 8), (const, 0x0, 4) | inferred |
| 124 | 0x495ef0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x100, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x100, 4) | inferred |
| 125 | 0x495ef0 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x100, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x100, 4) | inferred |
| 126 | 0x495ef0 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x100, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x100, 4) | inferred |
| 127 | 0x495ef0 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x100, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x100, 4) | inferred |
| 128 | 0x495ef0 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x100, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x100, 4) | inferred |
| 129 | 0x495ef0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x100, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x100, 4) | inferred |
| 130 | 0x495ef0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x100, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x100, 4) | inferred |
| 131 | 0x495ef4 | branch((ram, 0x495f84, 1)) |  | (ram, 0x495f84, 1) | inferred |
| 132 | 0x495f00 | (unique, 0x2800, 1) = int_sless((const, 0x61a7, 4), (register, 0x40c8, 4)) | (unique, 0x2800, 1) | (const, 0x61a7, 4), (register, 0x40c8, 4) | inferred |
| 133 | 0x495f00 | if ((unique, 0x2800, 1)) goto (ram, 0x495f58, 1) |  | (ram, 0x495f58, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x495f14 | (unique, 0x8800, 8) = int_left((register, 0x40c8, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x40c8, 8), (const, 0x20, 4) | inferred |
| 135 | 0x495f14 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffb1e000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffb1e000000000, 8) | exact |
| 136 | 0x495f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 137 | 0x495f1c | (unique, 0x10000135, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 138 | 0x495f20 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000239, 8), (const, 0x1a, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000239, 8), (const, 0x1a, 4) | inferred |
| 139 | 0x495f20 | (unique, 0x10000239, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000239, 8) | (unique, 0x24100, 8) | inferred |
| 140 | 0x495f24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 141 | 0x495f24 | (unique, 0x100001b1, 8) = (unique, 0x8c00, 8) + (const, 0xa, 8) | (unique, 0x100001b1, 8) | (unique, 0x8c00, 8), (const, 0xa, 8) | exact |
| 142 | 0x495f24 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x495f24 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001b9, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b9, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 144 | 0x495f24 | (unique, 0x10000241, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000241, 8) | (unique, 0xbe00, 8) | inferred |
| 145 | 0x495f28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 146 | 0x495f28 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 147 | 0x495f2c | if ((register, 0x108, 1)) goto (ram, 0x495f94, 1) |  | (ram, 0x495f94, 1), (register, 0x108, 1) | inferred |
| 148 | 0x495f34 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x4e20, 4) | exact |
| 149 | 0x495f38 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 150 | 0x495f3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x495f3c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 152 | 0x495f3c | (unique, 0x1000016d, 8) = ptradd((unique, 0x100000cd, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000cd, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 153 | 0x495f3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016d, 8), (const, 0x10, 8) | inferred |
| 154 | 0x495f40 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 155 | 0x495f44 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x3, 1) | inferred |
| 156 | 0x495f48 | if ((register, 0x108, 1)) goto (ram, 0x495f94, 1) |  | (ram, 0x495f94, 1), (register, 0x108, 1) | inferred |
| 157 | 0x495f50 | (ram, 0x4949e0, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 158 | 0x495f50 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x225, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x225, 4) | inferred |
| 159 | 0x495f50 | (ram, 0x9f2220, 1) = indirect((ram, 0x9f2220, 1), (const, 0x225, 4)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (const, 0x225, 4) | inferred |
| 160 | 0x495f50 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x225, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x225, 4) | inferred |
| 161 | 0x495f50 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x225, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x225, 4) | inferred |
| 162 | 0x495f50 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x225, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x225, 4) | inferred |
| 163 | 0x495f50 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x225, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x225, 4) | inferred |
| 164 | 0x495f50 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x225, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x225, 4) | inferred |
| 165 | 0x495f54 | branch((ram, 0x495f84, 1)) |  | (ram, 0x495f84, 1) | inferred |
| 166 | 0x495f5c | (unique, 0x23d00, 4) = (register, 0x40c8, 4) - (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (const, 0x63e7, 4) | exact |
| 167 | 0x495f64 | (unique, 0x1d00, 1) = int_less((const, 0xb3, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0xb3, 4), (unique, 0x23d00, 4) | inferred |
| 168 | 0x495f64 | if ((unique, 0x1d00, 1)) goto (ram, 0x495f94, 1) |  | (ram, 0x495f94, 1), (unique, 0x1d00, 1) | inferred |
| 169 | 0x495f74 | (unique, 0x31300, 1) = int_equal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 170 | 0x495f74 | if ((unique, 0x31300, 1)) goto (ram, 0x495f84, 1) |  | (ram, 0x495f84, 1), (unique, 0x31300, 1) | inferred |
| 171 | 0x495f7c | (register, 0x108, 1) = int_equal((ram, 0x9f2220, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f2220, 1), (const, 0x1, 1) | inferred |
| 172 | 0x495f80 | if ((register, 0x108, 1)) goto (ram, 0x495f94, 1) |  | (ram, 0x495f94, 1), (register, 0x108, 1) | inferred |
| 173 | 0x495f84 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 174 | 0x495f84 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0... | inferred |
| 175 | 0x495f84 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 176 | 0x495f84 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 177 | 0x495f84 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0... | inferred |
| 178 | 0x495f84 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 179 | 0x495f84 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0... | inferred |
| 180 | 0x495f88 | (register, 0x108, 1) = int_equal((register, 0x40e0, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (ram, 0xa729d0, 8) | inferred |
| 181 | 0x495f8c | if ((register, 0x108, 1)) goto (ram, 0x495e40, 1) |  | (ram, 0x495e40, 1), (register, 0x108, 1) | inferred |
| 182 | 0x495f8c | (unique, 0x100001f1, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100001f1, 8) | (register, 0x40e0, 8) | inferred |
| 183 | 0x495f8c | (unique, 0x1000021d, 4) = copy((register, 0x40d0, 4)) | (unique, 0x1000021d, 4) | (register, 0x40d0, 4) | inferred |
| 184 | 0x495f94 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 185 | 0x495f94 | (ram, 0x9f2220, 1) = phi((ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0x9f2220, 1), (ram, 0... | inferred |
| 186 | 0x495f94 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 187 | 0x495f94 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 188 | 0x495f94 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0... | inferred |
| 189 | 0x495f94 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0... | inferred |
| 190 | 0x495f94 | (ram, 0xe28568, 8) = phi((ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0xe28568, 8), (ram, 0... | inferred |
| 191 | 0x495f94 | (unique, 0x100001c9, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0x100001c9, 8) | (register, 0x40c8, 4) | inferred |
| 192 | 0x495f94 | (unique, 0x100001d1, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0x100001d1, 8) | (register, 0x40c8, 4) | inferred |
| 193 | 0x495f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x495f9c | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 195 | 0x495f9c | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 196 | 0x495f9c | (unique, 0x1000017d, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0x100001c9, 8), (const, 0x14, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000009d, 8), (unique, 0x100001c9, 8), (const, 0x14, 8) | inferred |
| 197 | 0x495f9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017d, 8), (const, 0x7, 8) | inferred |
| 198 | 0x495fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x495fa0 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 200 | 0x495fa0 | (unique, 0x1000018d, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0x100001d1, 8), (const, 0x14, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000ad, 8), (unique, 0x100001d1, 8), (const, 0x14, 8) | inferred |
| 201 | 0x495fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 202 | 0x495fb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x495fb0 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 204 | 0x495fb0 | (unique, 0x1000019d, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 205 | 0x495fb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x2c, 8) | inferred |
| 206 | 0x495fb8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 207 | 0x495fbc | (register, 0x105, 1) = int_lessequal((register, 0x40d0, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x40d0, 4), (unique, 0x23d00, 4) | inferred |
| 208 | 0x495fc0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 209 | 0x495fc0 | (unique, 0x100001e1, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100001e1, 4) | (unique, 0x23d00, 4) | inferred |
| 210 | 0x495fc0 | (unique, 0x10000209, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000209, 4) | (register, 0x40c8, 4) | inferred |
| 211 | 0x495fc4 | (unique, 0x3b200, 4) = phi((unique, 0x100001e1, 4), (unique, 0x100001e5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001e1, 4), (unique, 0x100001e5, 4) | inferred |
| 212 | 0x495fc4 | (unique, 0x10000211, 4) = phi((unique, 0x10000209, 4), (unique, 0x1000020d, 4)) | (unique, 0x10000211, 4) | (unique, 0x10000209, 4), (unique, 0x1000020d, 4) | inferred |
| 213 | 0x495fc4 | (unique, 0x100001e5, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100001e5, 4) | (register, 0x40d0, 4) | inferred |
| 214 | 0x495fc4 | (unique, 0x1000020d, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000020d, 4) | (register, 0x4098, 4) | inferred |
| 215 | 0x495fc4 | (unique, 0x1000008b, 4) = copy((unique, 0x10000211, 4)) | (unique, 0x1000008b, 4) | (unique, 0x10000211, 4) | inferred |
| 216 | 0x495fc8 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 217 | 0x495fd0 | (register, 0x105, 1) = int_lessequal((unique, 0x10000261, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x10000261, 4), (unique, 0x23d00, 4) | inferred |
| 218 | 0x495fd0 | (unique, 0x10000261, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000261, 4) | (register, 0x4000, 4) | inferred |
| 219 | 0x495fe4 | if ((unique, 0x10000099, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000099, 1) | inferred |
| 220 | 0x495fe4 | (unique, 0x10000099, 1) = bool_and((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000099, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 221 | 0x495fe4 | (unique, 0x100001d9, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001d9, 4) | (register, 0x4058, 4) | inferred |
| 222 | 0x495fe4 | (unique, 0x10000215, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10000215, 4) | (register, 0x40d8, 4) | inferred |
| 223 | 0x495fe8 | (unique, 0x3b200, 4) = phi((unique, 0x100001d9, 4), (unique, 0x100001dd, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001d9, 4), (unique, 0x100001dd, 4) | inferred |
| 224 | 0x495fe8 | (unique, 0x1000008f, 4) = phi((unique, 0x10000215, 4), (unique, 0x10000219, 4)) | (unique, 0x1000008f, 4) | (unique, 0x10000215, 4), (unique, 0x10000219, 4) | inferred |
| 225 | 0x495fe8 | (unique, 0x100001dd, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100001dd, 4) | (unique, 0x23d00, 4) | inferred |
| 226 | 0x495fe8 | (unique, 0x10000219, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000219, 4) | (register, 0x40c8, 4) | inferred |
| 227 | 0x495fec | (register, 0x108, 1) = int_notequal((register, 0x40e0, 8), (ram, 0xa729d0, 8)) | (register, 0x108, 1) | (register, 0x40e0, 8), (ram, 0xa729d0, 8) | inferred |
| 228 | 0x495ff0 | if ((register, 0x108, 1)) goto (ram, 0x495e3c, 1) |  | (ram, 0x495e3c, 1), (register, 0x108, 1) | inferred |
| 229 | 0x495ff0 | (unique, 0x10000201, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000201, 8) | (register, 0x40e0, 8) | inferred |
| 230 | 0x495ff0 | (unique, 0x10000225, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000225, 4) | (unique, 0x3b200, 4) | inferred |
| 231 | 0x496014 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 232 | 0x496014 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 233 | 0x496014 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 234 | 0x496014 | (ram, 0x9f2220, 1) = copy((ram, 0x9f2220, 1)) | (ram, 0x9f2220, 1) | (ram, 0x9f2220, 1) | inferred |
| 235 | 0x496014 | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 236 | 0x496014 | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 237 | 0x496014 | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 238 | 0x496014 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 239 | 0x496014 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x495d7c\n0x495dc0"]
    BB1["Block 1\n0x495dec\n0x495e00"]
    BB2["Block 2\n0x495e1c\n0x495e1c"]
    BB3["Block 3\n0x495e04\n0x495e18"]
    BB4["Block 4\n0x495e20\n0x495e28"]
    BB5["Block 5\n0x495e2c\n0x495e38"]
    BB6["Block 6\n0x495e40\n0x495e4c"]
    BB7["Block 7\n0x495e68\n0x495e68"]
    BB8["Block 8\n0x495e50\n0x495e64"]
    BB9["Block 9\n0x495e6c\n0x495e80"]
    BB10["Block 10\n0x495e84\n0x495e88"]
    BB11["Block 11\n0x495e8c\n0x495ea8"]
    BB12["Block 12\n0x495ef8\n0x495f00"]
    BB13["Block 13\n0x495f58\n0x495f64"]
    BB14["Block 14\n0x495f68\n0x495f74"]
    BB15["Block 15\n0x495f78\n0x495f80"]
    BB16["Block 16\n0x495f04\n0x495f2c"]
    BB17["Block 17\n0x495f30\n0x495f48"]
    BB18["Block 18\n0x495f4c\n0x495f54"]
    BB19["Block 19\n0x495eac\n0x495ecc"]
    BB20["Block 20\n0x495ed0\n0x495ee8"]
    BB21["Block 21\n0x495f94\n0x495fc0"]
    BB22["Block 22\n0x495fc0\n0x495fc4"]
    BB23["Block 23\n0x495fc4\n0x495fe4"]
    BB24["Block 24\n0x495fe4\n0x495fe8"]
    BB25["Block 25\n0x495fe8\n0x495ff0"]
    BB26["Block 26\n0x495eec\n0x495ef4"]
    BB27["Block 27\n0x495f84\n0x495f8c"]
    BB28["Block 28\n0x495dc4\n0x495dc8"]
    BB29["Block 29\n0x495dcc\n0x495dd0"]
    BB30["Block 30\n0x495dd0\n0x495dd0"]
    BB31["Block 31\n0x495dd0\n0x495dd8"]
    BB32["Block 32\n0x495ddc\n0x495de0"]
    BB33["Block 33\n0x495ff8\n0x496014"]
    BB34["Block 34\n0x495de4\n0x495de8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB6
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB6
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495d7c | 0x495dc0 | 0 | 1 |
| 1 | 0x495dec | 0x495e00 | 2 | 2 |
| 2 | 0x495e1c | 0x495e1c | 1 | 1 |
| 3 | 0x495e04 | 0x495e18 | 1 | 1 |
| 4 | 0x495e20 | 0x495e28 | 2 | 2 |
| 5 | 0x495e2c | 0x495e38 | 1 | 1 |
| 6 | 0x495e40 | 0x495e4c | 3 | 2 |
| 7 | 0x495e68 | 0x495e68 | 1 | 1 |
| 8 | 0x495e50 | 0x495e64 | 1 | 1 |
| 9 | 0x495e6c | 0x495e80 | 2 | 2 |
| 10 | 0x495e84 | 0x495e88 | 1 | 2 |
| 11 | 0x495e8c | 0x495ea8 | 2 | 2 |
| 12 | 0x495ef8 | 0x495f00 | 1 | 2 |
| 13 | 0x495f58 | 0x495f64 | 1 | 2 |
| 14 | 0x495f68 | 0x495f74 | 1 | 2 |
| 15 | 0x495f78 | 0x495f80 | 1 | 2 |
| 16 | 0x495f04 | 0x495f2c | 1 | 2 |
| 17 | 0x495f30 | 0x495f48 | 1 | 2 |
| 18 | 0x495f4c | 0x495f54 | 1 | 1 |
| 19 | 0x495eac | 0x495ecc | 1 | 2 |
| 20 | 0x495ed0 | 0x495ee8 | 1 | 2 |
| 21 | 0x495f94 | 0x495fc0 | 6 | 2 |
| 22 | 0x495fc0 | 0x495fc4 | 1 | 1 |
| 23 | 0x495fc4 | 0x495fe4 | 2 | 2 |
| 24 | 0x495fe4 | 0x495fe8 | 1 | 1 |
| 25 | 0x495fe8 | 0x495ff0 | 2 | 2 |
| 26 | 0x495eec | 0x495ef4 | 1 | 1 |
| 27 | 0x495f84 | 0x495f8c | 5 | 2 |
| 28 | 0x495dc4 | 0x495dc8 | 1 | 1 |
| 29 | 0x495dcc | 0x495dd0 | 3 | 2 |
| 30 | 0x495dd0 | 0x495dd0 | 1 | 1 |
| 31 | 0x495dd0 | 0x495dd8 | 2 | 2 |
| 32 | 0x495ddc | 0x495de0 | 1 | 2 |
| 33 | 0x495ff8 | 0x496014 | 2 | 0 |
| 34 | 0x495de4 | 0x495de8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x495d7c\n0x495dc3"]
    BB1["Block 1\n0x495dc4\n0x495dcb"]
    BB2["Block 2\n0x495dcc\n0x495ddb"]
    BB3["Block 3\n0x495ddc\n0x495de3"]
    BB4["Block 4\n0x495de4\n0x495deb"]
    BB5["Block 5\n0x495dec\n0x495e03"]
    BB6["Block 6\n0x495e04\n0x495e1b"]
    BB7["Block 7\n0x495e1c\n0x495e1f"]
    BB8["Block 8\n0x495e20\n0x495e2b"]
    BB9["Block 9\n0x495e2c\n0x495e3b"]
    BB10["Block 10\n0x495e3c\n0x495e3f"]
    BB11["Block 11\n0x495e40\n0x495e4f"]
    BB12["Block 12\n0x495e50\n0x495e67"]
    BB13["Block 13\n0x495e68\n0x495e6b"]
    BB14["Block 14\n0x495e6c\n0x495e83"]
    BB15["Block 15\n0x495e84\n0x495e8b"]
    BB16["Block 16\n0x495e8c\n0x495eab"]
    BB17["Block 17\n0x495eac\n0x495ecf"]
    BB18["Block 18\n0x495ed0\n0x495eeb"]
    BB19["Block 19\n0x495eec\n0x495ef7"]
    BB20["Block 20\n0x495ef8\n0x495f03"]
    BB21["Block 21\n0x495f04\n0x495f2f"]
    BB22["Block 22\n0x495f30\n0x495f4b"]
    BB23["Block 23\n0x495f4c\n0x495f57"]
    BB24["Block 24\n0x495f58\n0x495f67"]
    BB25["Block 25\n0x495f68\n0x495f77"]
    BB26["Block 26\n0x495f78\n0x495f83"]
    BB27["Block 27\n0x495f84\n0x495f8f"]
    BB28["Block 28\n0x495f90\n0x495f93"]
    BB29["Block 29\n0x495f94\n0x495ff3"]
    BB30["Block 30\n0x495ff4\n0x495ff7"]
    BB31["Block 31\n0x495ff8\n0x496017"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB31
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
    BB29 -->|"CONDITIONAL JUMP"| BB10
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x495d7c | 0x495dc3 | 18 |
| 1 | 0x495dc4 | 0x495dcb | 2 |
| 2 | 0x495dcc | 0x495ddb | 4 |
| 3 | 0x495ddc | 0x495de3 | 2 |
| 4 | 0x495de4 | 0x495deb | 2 |
| 5 | 0x495dec | 0x495e03 | 6 |
| 6 | 0x495e04 | 0x495e1b | 6 |
| 7 | 0x495e1c | 0x495e1f | 1 |
| 8 | 0x495e20 | 0x495e2b | 3 |
| 9 | 0x495e2c | 0x495e3b | 4 |
| 10 | 0x495e3c | 0x495e3f | 1 |
| 11 | 0x495e40 | 0x495e4f | 4 |
| 12 | 0x495e50 | 0x495e67 | 6 |
| 13 | 0x495e68 | 0x495e6b | 1 |
| 14 | 0x495e6c | 0x495e83 | 6 |
| 15 | 0x495e84 | 0x495e8b | 2 |
| 16 | 0x495e8c | 0x495eab | 8 |
| 17 | 0x495eac | 0x495ecf | 9 |
| 18 | 0x495ed0 | 0x495eeb | 7 |
| 19 | 0x495eec | 0x495ef7 | 3 |
| 20 | 0x495ef8 | 0x495f03 | 3 |
| 21 | 0x495f04 | 0x495f2f | 11 |
| 22 | 0x495f30 | 0x495f4b | 7 |
| 23 | 0x495f4c | 0x495f57 | 3 |
| 24 | 0x495f58 | 0x495f67 | 4 |
| 25 | 0x495f68 | 0x495f77 | 4 |
| 26 | 0x495f78 | 0x495f83 | 3 |
| 27 | 0x495f84 | 0x495f8f | 3 |
| 28 | 0x495f90 | 0x495f93 | 1 |
| 29 | 0x495f94 | 0x495ff3 | 24 |
| 30 | 0x495ff4 | 0x495ff7 | 1 |
| 31 | 0x495ff8 | 0x496017 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 11 | 19 |
| 19 | 20 |
| 11 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 20 | 26 |
| 9 | 27 |
| 4 | 28 |
| 4 | 29 |
| 31 | 32 |
| 31 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cdPosn | typedef int32 sdword |
| parameter | bUsePriority | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNextFileOnCd["GetNextFileOnCd"]
    RequestModelStream_caller["RequestModelStream"]
    RequestModelStream_caller --> GetNextFileOnCd
    None_callee[""]
    GetNextFileOnCd --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    GetNextFileOnCd -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    GetNextFileOnCd -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestModelStream` | `CStreaming` | `0x4963d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495ec4` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x495ef0` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x495f50` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ac0` | — | — | INDIRECTION | No | Yes |
| `0x8b02a8` | — | — | DATA | No | Yes |
| `0x4963fc` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496488` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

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

