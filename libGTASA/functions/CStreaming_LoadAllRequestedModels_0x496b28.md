# Function: `LoadAllRequestedModels`

> **Qualified Name:** `CStreaming::LoadAllRequestedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496b28` |
| **Signature** | `void LoadAllRequestedModels(bool bPriorityRequestsOnly)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x496b28` .. `0x496d1b` |

## Function Metadata

**Comment:**

streaming.cpp:2955
DWARF DIE: 475b01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496b28
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadAllRequestedModels(bool bPriorityRequestsOnly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushChannels @ 0x496d1c | CStreaming
 * CALLEE: CdStreamSync @ 0x31db10 | (global)
 * CALLEE: ProcessLoadingChannel @ 0x494338 | CStreaming
 * CALLEE: RequestModelStream @ 0x4963d0 | CStreaming
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
 * TYPE: long | long
 * TYPE: Status | Status
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* streaming.cpp:2955
   DWARF DIE: 475b01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadAllRequestedModels(bool bPriorityRequestsOnly)

{
  Status SVar1;
  long lVar2;
  char cVar3;
  int cid;
  CStreamingInfo *pCVar4;
  int iVar5;
  Status *pSVar6;
  
                    /* Unresolved local var: bool bInsideLoadAll@[???]
                       Unresolved local var: int32 ch@[???]
                       Unresolved local var: int32 numRequests@[???] */
  if ((LoadAllRequestedModels(bool)::bInsideLoadAll & 1) != 0) {
    return;
  }
  LoadAllRequestedModels(bool)::bInsideLoadAll = 1;
  FlushChannels();
  cid = 0;
  iVar5 = ms_numModelsRequested * 2;
  if (iVar5 < 0xb) {
    iVar5 = 10;
  }
  while( true ) {
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
    if ((long)ms_pEndRequestedList->m_prevIndex == -1) {
      pCVar4 = (CStreamingInfo *)0x0;
    }
    else {
      pCVar4 = CStreamingInfo::ms_pArrayBase + ms_pEndRequestedList->m_prevIndex;
    }
    if ((iVar5 < 1) ||
       (pCVar4 == ms_pStartRequestedList &&
        (ms_channel[1].status == STATUS_IDLE && ms_channel[0].status == STATUS_IDLE))) break;
    if (ms_bLoadingBigModel != false) {
      cid = 0;
    }
    pSVar6 = &ms_channel[cid].status;
    if (*pSVar6 != STATUS_IDLE) {
      CdStreamSync(cid);
      ms_channel[cid].loadTime = 100;
      if ((*pSVar6 == STATUS_LOADING) &&
         (ProcessLoadingChannel(cid), *pSVar6 == STATUS_LOADING_LARGEFILE)) {
        ProcessLoadingChannel(cid);
      }
    }
    if ((ms_numPriorityRequests == 0) && (bPriorityRequestsOnly)) break;
    if (ms_bLoadingBigModel == false) {
      lVar2 = 1 - (long)cid;
      if (ms_channel[lVar2].status == STATUS_IDLE) {
        RequestModelStream((int32)lVar2);
        SVar1 = *pSVar6;
        cVar3 = ms_bLoadingBigModel;
      }
      else {
        cVar3 = '\0';
        SVar1 = *pSVar6;
      }
      if ((SVar1 == STATUS_IDLE) && (cVar3 == '\0')) {
        RequestModelStream(cid);
      }
    }
    if (ms_channel[1].status == STATUS_IDLE && ms_channel[0].status == STATUS_IDLE) break;
    cid = 1 - cid;
    iVar5 = iVar5 + -1;
  }
  FlushChannels();
  LoadAllRequestedModels(bool)::bInsideLoadAll = 0;
  TextureDatabaseRuntime::UpdateStreaming(0.0,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496b50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000084, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x496b50` | **CBRANCH** | `` | `(ram, 0x496b70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x496b50` | **INT_AND** | `(unique, 0x10000084, 1)` | `(ram, 0xa72e96, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x496b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x496b6c` | **COPY** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1)` | Direct copy/assignment of a value |
| 5 | `0x496b6c` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 6 | `0x496b6c` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 7 | `0x496b6c` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 8 | `0x496b6c` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 9 | `0x496b6c` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 10 | `0x496b6c` | **COPY** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4)` | Direct copy/assignment of a value |
| 11 | `0x496b6c` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 12 | `0x496b6c` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 13 | `0x496b74` | **COPY** | `(ram, 0xa72e96, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x496b78` | **CALL** | `` | `(ram, 0x496d1c, 8)` | Direct function call |
| 15 | `0x496b78` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x496b78` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x496b78` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x496b78` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x496b78` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x496b78` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x496b78` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x496b78` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x496b78` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x496bac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x496bb4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xa729d8, 4), (const, 0x2, 4)` | Integer multiplication |
| 26 | `0x496bbc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4fd00, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 27 | `0x496bbc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x496bbc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 29 | `0x496bc4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 30 | `0x496bc4` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 31 | `0x496bc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x496bc8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000155, 4), (unique, 0x4fd00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x496bc8` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x496bcc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x496bcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x496bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa729d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x496bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 46 | `0x496bd4` | **CBRANCH** | `` | `(ram, 0x496bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x496bec` | **PTRADD** | `(register, 0x4048, 8)` | `(ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x496bf0` | **BRANCH** | `` | `(ram, 0x496bf8, 1)` | Unconditional jump to target address |
| 49 | `0x496bf4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x496bf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x496c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (ram, 0xa729c8, 8)` | Integer equality comparison (==) |
| 52 | `0x496c10` | **INT_EQUAL** | `(unique, 0x1000008e, 1)` | `(ram, 0xa72bb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x496c10` | **INT_EQUAL** | `(unique, 0x1000008f, 1)` | `(ram, 0xa72b20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x496c18` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x496c1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 56 | `0x496c1c` | **CBRANCH** | `` | `(ram, 0x496cec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x496c24` | **CBRANCH** | `` | `(ram, 0x496cec, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 58 | `0x496c24` | **BOOL_AND** | `(unique, 0x10000088, 1)` | `(register, 0x108, 1), (unique, 0x1000008d, 1)` | Boolean AND |
| 59 | `0x496c24` | **BOOL_AND** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008e, 1), (unique, 0x1000008f, 1)` | Boolean AND |
| 60 | `0x496c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72be8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x496c30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x496c30` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x496c30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x496c34` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x496c38` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 66 | `0x496c38` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x496c38` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000a1, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x496c38` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100000f9, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x496c3c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x496c40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x496c40` | **CBRANCH** | `` | `(ram, 0x496c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x496c48` | **CALL** | `` | `(ram, 0x31db10, 8), (unique, 0x3b200, 4)` | Direct function call |
| 73 | `0x496c48` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x496c48` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x496c48` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x496c48` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x496c48` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x496c48` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x496c48` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x496c48` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x496c48` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x496c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 83 | `0x496c54` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x496c54` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x496c54` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x496c54` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x496c54` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x496c54` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x496c54` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x496c54` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x496c54` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x496c54` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x496c54` | **PTRADD** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c1, 8), (register, 0x40a0, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x496c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x496c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 96 | `0x496c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 97 | `0x496c60` | **CBRANCH** | `` | `(ram, 0x496c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x496c68` | **CALL** | `` | `(ram, 0x494338, 8), (unique, 0x3b200, 4)` | Direct function call |
| 99 | `0x496c68` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x496c68` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x496c68` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x496c68` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x496c68` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x496c68` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x496c68` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x496c68` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x496c68` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x496c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 109 | `0x496c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 110 | `0x496c74` | **CBRANCH** | `` | `(ram, 0x496c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x496c7c` | **CALL** | `` | `(ram, 0x494338, 8), (unique, 0x3b200, 4)` | Direct function call |
| 112 | `0x496c7c` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x496c7c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x496c7c` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x496c7c` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x496c7c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x496c7c` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x496c7c` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x496c7c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x496c7c` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x496c80` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x496c80` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x496c8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72a88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x496c8c` | **CBRANCH** | `` | `(ram, 0x496c94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x496c90` | **CBRANCH** | `` | `(ram, 0x496cec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 133 | `0x496c98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa72be8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x496c98` | **CBRANCH** | `` | `(ram, 0x496cc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x496c9c` | **INT_SUB** | `(register, 0x4000, 8)` | `(const, 0x1, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 136 | `0x496ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x496ca4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xa72aa0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x496ca4` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x496ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x496ca8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 141 | `0x496ca8` | **CBRANCH** | `` | `(ram, 0x496cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x496cac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x496cb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 144 | `0x496cb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000154, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x496cb8` | **CBRANCH** | `` | `(ram, 0x496cc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x496cc0` | **CALL** | `` | `(ram, 0x4963d0, 8), (unique, 0x3b200, 4)` | Direct function call |
| 147 | `0x496cc0` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(unique, 0x1000012a, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x496cc0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(unique, 0x1000012b, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x496cc0` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(unique, 0x10000133, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x496cc0` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(unique, 0x1000013b, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x496cc0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(unique, 0x10000143, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x496cc0` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(unique, 0x10000147, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x496cc0` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(unique, 0x1000014b, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x496cc0` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(unique, 0x1000014f, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x496cc0` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(unique, 0x10000153, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (unique, 0x1000012a, 1), (unique, 0x1000012a, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (unique, 0x1000012b, 8), (unique, 0x1000012b, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (unique, 0x10000133, 8), (unique, 0x10000133, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (unique, 0x1000013b, 8), (unique, 0x1000013b, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (unique, 0x10000143, 4), (unique, 0x10000143, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (unique, 0x10000147, 4), (unique, 0x10000147, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (unique, 0x1000014b, 4), (unique, 0x1000014b, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (unique, 0x1000014f, 4), (unique, 0x1000014f, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x496cc4` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (unique, 0x10000153, 1), (unique, 0x10000153, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x496cd0` | **CBRANCH** | `` | `(ram, 0x496bc4, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 166 | `0x496cd0` | **INT_EQUAL** | `(unique, 0x10000092, 1)` | `(ram, 0xa72bb8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x496cd0` | **INT_EQUAL** | `(unique, 0x10000093, 1)` | `(ram, 0xa72b20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x496cd0` | **BOOL_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x10000092, 1), (unique, 0x10000093, 1)` | Boolean AND |
| 169 | `0x496cd8` | **CALL** | `` | `(ram, 0x4963d0, 8), (register, 0x4000, 4)` | Direct function call |
| 170 | `0x496cd8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x496cd8` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x496cd8` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x496cd8` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x496cd8` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x496cd8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x496cd8` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x496cd8` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x496cd8` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x496cd8` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x496ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 181 | `0x496ce4` | **INT_EQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x496ce4` | **CBRANCH** | `` | `(ram, 0x496cb8, 1), (unique, 0x10000129, 1)` | Conditional branch based on boolean condition |
| 183 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x1000012a, 1)` | `(ram, 0xa72e96, 1), (ram, 0xa72e96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x1000012b, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x10000133, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x1000013b, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x10000143, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x10000147, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x1000014f, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x10000153, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x10000154, 1)` | `(unique, 0x10000159, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x496ce4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x496ce4` | **COPY** | `(unique, 0x10000159, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |
| 195 | `0x496cec` | **CALL** | `` | `(ram, 0x496d1c, 8)` | Direct function call |
| 196 | `0x496cec` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x496cec` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x496cec` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x496cec` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x496cec` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x496cec` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x496cec` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x496cec` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x496cec` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x496cec` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x496cec` | **MULTIEQUAL** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x496cf4` | **COPY** | `(ram, 0xa72e96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x496d18` | **CALL** | `` | `(ram, 0x32c710, 8), (const, 0x0, 4), (const, 0x1, 1)` | Direct function call |
| 216 | `0x496d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x496d18` | **INDIRECT** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x496d18` | **COPY** | `(ram, 0xa72e96, 1)` | `(ram, 0xa72e96, 1)` | Direct copy/assignment of a value |
| 219 | `0x496d18` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x496d18` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 221 | `0x496d18` | **INDIRECT** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x496d18` | **COPY** | `(ram, 0xa729c8, 8)` | `(ram, 0xa729c8, 8)` | Direct copy/assignment of a value |
| 223 | `0x496d18` | **INDIRECT** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x496d18` | **COPY** | `(ram, 0xa729d0, 8)` | `(ram, 0xa729d0, 8)` | Direct copy/assignment of a value |
| 225 | `0x496d18` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x496d18` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 227 | `0x496d18` | **INDIRECT** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x496d18` | **COPY** | `(ram, 0xa72a88, 4)` | `(ram, 0xa72a88, 4)` | Direct copy/assignment of a value |
| 229 | `0x496d18` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x496d18` | **COPY** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4)` | Direct copy/assignment of a value |
| 231 | `0x496d18` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x496d18` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 233 | `0x496d18` | **INDIRECT** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x496d18` | **COPY** | `(ram, 0xa72be8, 1)` | `(ram, 0xa72be8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4000, 8) | ? | — | 305 | 1243 | 938 |
| SVar1 | (unique, 0x48f00, 4) | ? | — | 399 | 1256 | 857 |
| SVar1 | (unique, 0x48f00, 4) | ? | — | 397 | 1256 | 859 |
| SVar1 | (unique, 0x48f00, 4) | ? | — | 316 | 1256 | 940 |
| cid | (unique, 0x3b200, 4) | ? | — | 233 | 477 | 244 |
| cid | (unique, 0x3b200, 4) | ? | — | 231 | 477 | 246 |
| cid | (unique, 0x79a00, 4) | ? | — | 389 | 857 | 468 |
| cid | (register, 0x4040, 4) | ? | — | 477 | 857 | 380 |
| cid | (register, 0x4040, 4) | ? | — | 856 | 857 | 1 |
| cVar3 | (unique, 0x10000154, 1) | ? | — | 320 | 1255 | 935 |
| cVar3 | (unique, 0x10000159, 1) | ? | — | 1255 | 1258 | 3 |
| cVar3 | (register, 0x4040, 1) | ? | — | 1227 | 1255 | 28 |
| bPriorityRequestsOnly | (register, 0x4000, 1) | ? | — | 299 | 299 | 0 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 137 | 862 | 725 |
| iVar5 | (unique, 0x4fd00, 4) | ? | — | 120 | 862 | 742 |
| iVar5 | (unique, 0x10000155, 4) | ? | — | 862 | 1257 | 395 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 201 | 862 | 661 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 177 | 718 | 541 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 718 | 1235 | 517 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 402 | 718 | 316 |
| pSVar6 | (register, 0x40e0, 8) | ? | — | 238 | 1240 | 1002 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bPriorityRequestsOnly | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SVar1 | (unique, 0x48f00, 4) | 0x496ce4 | INT_EQUAL@0x496ce4 |
| cid | (unique, 0x3b200, 4) | 0x496c30 | INT_SEXT@0x496c34, INT_SEXT@0x496c3c, CALL@0x496c48, CALL@0x496c68, CALL@0x496c7c, CALL... |
| cid | (register, 0x4040, 4) | 0x496bc8 | MULTIEQUAL@0x496c30 |
| cVar3 | (unique, 0x10000154, 1) | 0x496ce4 | INT_EQUAL@0x496cb8 |
| iVar5 | (register, 0x40a8, 4) | 0x496bc8 | INT_ADD@0x496c18, INT_SLESS@0x496c1c |
| pCVar4 | (register, 0x4048, 8) | 0x496bf8 | INT_EQUAL@0x496c04 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 55

## Decompiler AST

Nodes: 498 | Edges: 497

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496b28 | — |
| block_1 | BlockNode | B1 | 0x496b54 | — |
| block_2 | BlockNode | B2 | 0x496b70 | — |
| block_3 | BlockNode | B3 | 0x496bbc | — |
| block_4 | BlockNode | B4 | 0x496bc8 | — |
| block_5 | BlockNode | B5 | 0x496bf4 | — |
| block_6 | BlockNode | B6 | 0x496bd8 | — |
| block_7 | BlockNode | B7 | 0x496bf8 | — |
| block_8 | BlockNode | B8 | 0x496c20 | — |
| block_9 | BlockNode | B9 | 0x496c28 | — |
| block_10 | BlockNode | B10 | 0x496c30 | — |
| block_11 | BlockNode | B11 | 0x496c30 | — |
| block_12 | BlockNode | B12 | 0x496c44 | — |
| block_13 | BlockNode | B13 | 0x496c64 | — |
| block_14 | BlockNode | B14 | 0x496c78 | — |
| block_15 | BlockNode | B15 | 0x496c80 | — |
| block_16 | BlockNode | B16 | 0x496c90 | — |
| block_17 | BlockNode | B17 | 0x496c94 | — |
| block_18 | BlockNode | B18 | 0x496c9c | — |
| block_19 | BlockNode | B19 | 0x496cd8 | — |
| block_20 | BlockNode | B20 | 0x496cac | — |
| block_21 | BlockNode | B21 | 0x496ce4 | — |
| block_22 | BlockNode | B22 | 0x496cb8 | — |
| block_23 | BlockNode | B23 | 0x496cbc | — |
| block_24 | BlockNode | B24 | 0x496cc4 | — |
| block_25 | BlockNode | B25 | 0x496cec | — |
| block_26 | BlockNode | B26 | 0x496bc4 | — |
| stmt_0 | StmtNode | assignment | 0x496b50 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000084, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x496b50 | 1 |
| expr_3 | ExprNode | None (ram, 0x496b70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x496b50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 1) (ram, 0xa72e96, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x496b6c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x496b6c | 4 |
| expr_9 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x496b6c | 5 |
| expr_11 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x496b6c | 6 |
| expr_13 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x496b6c | 7 |
| expr_15 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x496b6c | 8 |
| expr_17 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x496b6c | 9 |
| expr_19 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x496b6c | 10 |
| expr_21 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x496b6c | 11 |
| expr_23 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x496b6c | 12 |
| expr_25 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x496b74 | 13 |
| expr_27 | ExprNode | (ram, 0xa72e96, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x496b78 | 14 |
| expr_29 | ExprNode | None (ram, 0x496d1c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x496b78 | 15 |
| expr_31 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0x61, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x496b78 | 16 |
| expr_33 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x61, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x496b78 | 17 |
| expr_35 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x61, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x496b78 | 18 |
| expr_37 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x61, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x496b78 | 19 |
| expr_39 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x61, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x496b78 | 20 |
| expr_41 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x61, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x496b78 | 21 |
| expr_43 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x496b78 | 22 |
| expr_45 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x61, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x496b78 | 23 |
| expr_47 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x496bac | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x496bb4 | 25 |
| expr_51 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xa729d8, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x496bbc | 26 |
| expr_53 | ExprNode | (unique, 0x4100, 1) (unique, 0x4fd00, 4), (const, 0xb, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x496bbc | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x496bbc | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0xa, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x496bc4 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x496bc4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000155, 4) (unique, 0x7a800, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x496bc8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x79a00, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x496bc8 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000155, 4), (unique, 0x4fd00, 4), (unique,... | — | — |
| stmt_66 | StmtNode | assignment | 0x496bc8 | 33 |
| expr_67 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x496bc8 | 34 |
| expr_69 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x496bc8 | 35 |
| expr_71 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x496bc8 | 36 |
| expr_73 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x496bc8 | 37 |
| expr_75 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x496bc8 | 38 |
| expr_77 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x496bc8 | 39 |
| expr_79 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x496bc8 | 40 |
| expr_81 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x496bc8 | 41 |
| expr_83 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_84 | StmtNode | load | 0x496bcc | 42 |
| expr_85 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x496bcc | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x496bcc | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (ram, 0xa729d0, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x496bd0 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x496bd4 | 46 |
| expr_93 | ExprNode | None (ram, 0x496bf4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x496bec | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14... | — | — |
| stmt_96 | StmtNode | branch | 0x496bf0 | 48 |
| expr_97 | ExprNode | None (ram, 0x496bf8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x496bf4 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x496bf8 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x496c04 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x496c10 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008e, 1) (ram, 0xa72bb8, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x496c10 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008f, 1) (ram, 0xa72b20, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x496c18 | 54 |
| expr_109 | ExprNode | (unique, 0x7a800, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x496c1c | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x496c1c | 56 |
| expr_113 | ExprNode | None (ram, 0x496cec, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x496c24 | 57 |
| expr_115 | ExprNode | None (ram, 0x496cec, 1), (unique, 0x10000088, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x496c24 | 58 |
| expr_117 | ExprNode | (unique, 0x10000088, 1) (register, 0x108, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x496c24 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008e, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x496c2c | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xa72be8, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x496c30 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x496c30 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x496c30 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x496c34 | 64 |
| expr_129 | ExprNode | (unique, 0x6db00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | load | 0x496c38 | 65 |
| expr_131 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x496c38 | 66 |
| expr_133 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x496c38 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000a1, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x496c38 | 68 |
| expr_137 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000f9, 8), (const, 0x80, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x496c3c | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x496c40 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x496c40 | 71 |
| expr_143 | ExprNode | None (ram, 0x496c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x496c48 | 72 |
| expr_145 | ExprNode | None (ram, 0x31db10, 8), (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x496c48 | 73 |
| expr_147 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0xf5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x496c48 | 74 |
| expr_149 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xf5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x496c48 | 75 |
| expr_151 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xf5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x496c48 | 76 |
| expr_153 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0xf5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x496c48 | 77 |
| expr_155 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xf5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x496c48 | 78 |
| expr_157 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xf5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x496c48 | 79 |
| expr_159 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xf5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x496c48 | 80 |
| expr_161 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xf5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x496c48 | 81 |
| expr_163 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0xf5, 4) | — | — |
| stmt_164 | StmtNode | store | 0x496c54 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x496c54 | 83 |
| expr_167 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0xfa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x496c54 | 84 |
| expr_169 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xfa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x496c54 | 85 |
| expr_171 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0xfa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x496c54 | 86 |
| expr_173 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0xfa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x496c54 | 87 |
| expr_175 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xfa, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x496c54 | 88 |
| expr_177 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0xfa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x496c54 | 89 |
| expr_179 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xfa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x496c54 | 90 |
| expr_181 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xfa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x496c54 | 91 |
| expr_183 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0xfa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x496c54 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x496c54 | 93 |
| expr_187 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c1, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x496c54 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x84, 8) | — | — |
| stmt_190 | StmtNode | load | 0x496c58 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x496c5c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x496c60 | 97 |
| expr_195 | ExprNode | None (ram, 0x496c80, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | call | 0x496c68 | 98 |
| expr_197 | ExprNode | None (ram, 0x494338, 8), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x496c68 | 99 |
| expr_199 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0x10c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x496c68 | 100 |
| expr_201 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x10c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x496c68 | 101 |
| expr_203 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x10c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x496c68 | 102 |
| expr_205 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x10c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x496c68 | 103 |
| expr_207 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x10c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x496c68 | 104 |
| expr_209 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x10c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x496c68 | 105 |
| expr_211 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x10c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x496c68 | 106 |
| expr_213 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x10c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x496c68 | 107 |
| expr_215 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x10c, 4) | — | — |
| stmt_216 | StmtNode | load | 0x496c6c | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x496c70 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x496c74 | 110 |
| expr_221 | ExprNode | None (ram, 0x496c80, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | call | 0x496c7c | 111 |
| expr_223 | ExprNode | None (ram, 0x494338, 8), (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x496c7c | 112 |
| expr_225 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0x11e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x496c7c | 113 |
| expr_227 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x11e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x496c7c | 114 |
| expr_229 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x11e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x496c7c | 115 |
| expr_231 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x11e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x496c7c | 116 |
| expr_233 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x11e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x496c7c | 117 |
| expr_235 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x11e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x496c7c | 118 |
| expr_237 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x11e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x496c7c | 119 |
| expr_239 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x11e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x496c7c | 120 |
| expr_241 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x11e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x496c80 | 121 |
| expr_243 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1)... | — | — |
| stmt_244 | StmtNode | assignment | 0x496c80 | 122 |
| expr_245 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x496c80 | 123 |
| expr_247 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x496c80 | 124 |
| expr_249 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x496c80 | 125 |
| expr_251 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)... | — | — |
| stmt_252 | StmtNode | assignment | 0x496c80 | 126 |
| expr_253 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x496c80 | 127 |
| expr_255 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4)... | — | — |
| stmt_256 | StmtNode | assignment | 0x496c80 | 128 |
| expr_257 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)... | — | — |
| stmt_258 | StmtNode | assignment | 0x496c80 | 129 |
| expr_259 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)... | — | — |
| stmt_260 | StmtNode | assignment | 0x496c8c | 130 |
| expr_261 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72a88, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x496c8c | 131 |
| expr_263 | ExprNode | None (ram, 0x496c94, 1), (unique, 0x31300, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x496c90 | 132 |
| expr_265 | ExprNode | None (ram, 0x496cec, 1), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x496c98 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (ram, 0xa72be8, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x496c98 | 134 |
| expr_269 | ExprNode | None (ram, 0x496cc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x496c9c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1, 8), (register, 0x40a0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x496ca4 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x496ca4 | 137 |
| expr_275 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xa72aa0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x496ca4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000b1, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x496ca4 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x80, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x496ca8 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x496ca8 | 141 |
| expr_283 | ExprNode | None (ram, 0x496cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x496cac | 142 |
| expr_285 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | load | 0x496cb0 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x496cb8 | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000154, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x496cb8 | 145 |
| expr_291 | ExprNode | None (ram, 0x496cc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | call | 0x496cc0 | 146 |
| expr_293 | ExprNode | None (ram, 0x4963d0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x496cc0 | 147 |
| expr_295 | ExprNode | (ram, 0xa72e96, 1) (unique, 0x1000012a, 1), (const, 0x144, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x496cc0 | 148 |
| expr_297 | ExprNode | (ram, 0x9f2178, 8) (unique, 0x1000012b, 8), (const, 0x144, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x496cc0 | 149 |
| expr_299 | ExprNode | (ram, 0xa729c8, 8) (unique, 0x10000133, 8), (const, 0x144, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x496cc0 | 150 |
| expr_301 | ExprNode | (ram, 0xa729d0, 8) (unique, 0x1000013b, 8), (const, 0x144, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x496cc0 | 151 |
| expr_303 | ExprNode | (ram, 0xa729d8, 4) (unique, 0x10000143, 4), (const, 0x144, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x496cc0 | 152 |
| expr_305 | ExprNode | (ram, 0xa72a88, 4) (unique, 0x10000147, 4), (const, 0x144, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x496cc0 | 153 |
| expr_307 | ExprNode | (ram, 0xa72b20, 4) (unique, 0x1000014b, 4), (const, 0x144, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x496cc0 | 154 |
| expr_309 | ExprNode | (ram, 0xa72bb8, 4) (unique, 0x1000014f, 4), (const, 0x144, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x496cc0 | 155 |
| expr_311 | ExprNode | (ram, 0xa72be8, 1) (unique, 0x10000153, 1), (const, 0x144, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x496cc4 | 156 |
| expr_313 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (unique, 0x1000012a, 1), (unique, 0x10... | — | — |
| stmt_314 | StmtNode | assignment | 0x496cc4 | 157 |
| expr_315 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (unique, 0x1000012b, 8), (unique, 0x10... | — | — |
| stmt_316 | StmtNode | assignment | 0x496cc4 | 158 |
| expr_317 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (unique, 0x10000133, 8), (unique, 0x10... | — | — |
| stmt_318 | StmtNode | assignment | 0x496cc4 | 159 |
| expr_319 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (unique, 0x1000013b, 8), (unique, 0x10... | — | — |
| stmt_320 | StmtNode | assignment | 0x496cc4 | 160 |
| expr_321 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (unique, 0x10000143, 4), (unique, 0x10... | — | — |
| stmt_322 | StmtNode | assignment | 0x496cc4 | 161 |
| expr_323 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (unique, 0x10000147, 4), (unique, 0x10... | — | — |
| stmt_324 | StmtNode | assignment | 0x496cc4 | 162 |
| expr_325 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (unique, 0x1000014b, 4), (unique, 0x10... | — | — |
| stmt_326 | StmtNode | assignment | 0x496cc4 | 163 |
| expr_327 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (unique, 0x1000014f, 4), (unique, 0x10... | — | — |
| stmt_328 | StmtNode | assignment | 0x496cc4 | 164 |
| expr_329 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (unique, 0x10000153, 1), (unique, 0x10... | — | — |
| stmt_330 | StmtNode | branch | 0x496cd0 | 165 |
| expr_331 | ExprNode | None (ram, 0x496bc4, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x496cd0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000092, 1) (ram, 0xa72bb8, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x496cd0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000093, 1) (ram, 0xa72b20, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x496cd0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x10000092, 1), (unique, 0x10000093, 1) | — | — |
| stmt_338 | StmtNode | call | 0x496cd8 | 169 |
| expr_339 | ExprNode | None (ram, 0x4963d0, 8), (register, 0x4000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x496cd8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x496cd8 | 171 |
| expr_343 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0x188, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x496cd8 | 172 |
| expr_345 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x188, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x496cd8 | 173 |
| expr_347 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x188, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x496cd8 | 174 |
| expr_349 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x188, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x496cd8 | 175 |
| expr_351 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x188, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x496cd8 | 176 |
| expr_353 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x188, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x496cd8 | 177 |
| expr_355 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x188, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x496cd8 | 178 |
| expr_357 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x188, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x496cd8 | 179 |
| expr_359 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x188, 4) | — | — |
| stmt_360 | StmtNode | load | 0x496ce0 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x496ce4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000129, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x496ce4 | 182 |
| expr_365 | ExprNode | None (ram, 0x496cb8, 1), (unique, 0x10000129, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x496ce4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000012a, 1) (ram, 0xa72e96, 1), (ram, 0xa72e96, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x496ce4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000012b, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x496ce4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000133, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x496ce4 | 186 |
| expr_373 | ExprNode | (unique, 0x1000013b, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x496ce4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000143, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x496ce4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000147, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x496ce4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000014b, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x496ce4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000014f, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x496ce4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000153, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x496ce4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000154, 1) (unique, 0x10000159, 1), (register, 0x4040, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x496ce4 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x496ce4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000159, 1) (ram, 0xa72be8, 1) | — | — |
| stmt_390 | StmtNode | call | 0x496cec | 195 |
| expr_391 | ExprNode | None (ram, 0x496d1c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x496cec | 196 |
| expr_393 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0x151, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x496cec | 197 |
| expr_395 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1)... | — | — |
| stmt_396 | StmtNode | assignment | 0x496cec | 198 |
| expr_397 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x151, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x496cec | 199 |
| expr_399 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_400 | StmtNode | assignment | 0x496cec | 200 |
| expr_401 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x151, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x496cec | 201 |
| expr_403 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)... | — | — |
| stmt_404 | StmtNode | assignment | 0x496cec | 202 |
| expr_405 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x151, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x496cec | 203 |
| expr_407 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)... | — | — |
| stmt_408 | StmtNode | assignment | 0x496cec | 204 |
| expr_409 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x151, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x496cec | 205 |
| expr_411 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x496cec | 206 |
| expr_413 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x151, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x496cec | 207 |
| expr_415 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)... | — | — |
| stmt_416 | StmtNode | assignment | 0x496cec | 208 |
| expr_417 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x151, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x496cec | 209 |
| expr_419 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x496cec | 210 |
| expr_421 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x151, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x496cec | 211 |
| expr_423 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x496cec | 212 |
| expr_425 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x151, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x496cec | 213 |
| expr_427 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)... | — | — |
| stmt_428 | StmtNode | assignment | 0x496cf4 | 214 |
| expr_429 | ExprNode | (ram, 0xa72e96, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | call | 0x496d18 | 215 |
| expr_431 | ExprNode | None (ram, 0x32c710, 8), (const, 0x0, 4), (const, 0x1, 1) | — | — |
| stmt_432 | StmtNode | return | 0x496d18 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x496d18 | 217 |
| expr_435 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1), (const, 0x183, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x496d18 | 218 |
| expr_437 | ExprNode | (ram, 0xa72e96, 1) (ram, 0xa72e96, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x496d18 | 219 |
| expr_439 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x183, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x496d18 | 220 |
| expr_441 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x496d18 | 221 |
| expr_443 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8), (const, 0x183, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x496d18 | 222 |
| expr_445 | ExprNode | (ram, 0xa729c8, 8) (ram, 0xa729c8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x496d18 | 223 |
| expr_447 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8), (const, 0x183, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x496d18 | 224 |
| expr_449 | ExprNode | (ram, 0xa729d0, 8) (ram, 0xa729d0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x496d18 | 225 |
| expr_451 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x183, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x496d18 | 226 |
| expr_453 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x496d18 | 227 |
| expr_455 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4), (const, 0x183, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x496d18 | 228 |
| expr_457 | ExprNode | (ram, 0xa72a88, 4) (ram, 0xa72a88, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x496d18 | 229 |
| expr_459 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x183, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x496d18 | 230 |
| expr_461 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x496d18 | 231 |
| expr_463 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x183, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x496d18 | 232 |
| expr_465 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x496d18 | 233 |
| expr_467 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1), (const, 0x183, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x496d18 | 234 |
| expr_469 | ExprNode | (ram, 0xa72be8, 1) (ram, 0xa72be8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x496b50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000084, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000084, 1), (const, 0x0, 1) | inferred |
| 1 | 0x496b50 | if ((unique, 0x30c00, 1)) goto (ram, 0x496b70, 1) |  | (ram, 0x496b70, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x496b50 | (unique, 0x10000084, 1) = int_and((ram, 0xa72e96, 1), (const, 0x1, 1)) | (unique, 0x10000084, 1) | (ram, 0xa72e96, 1), (const, 0x1, 1) | inferred |
| 3 | 0x496b6c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x496b6c | (ram, 0xa72e96, 1) = copy((ram, 0xa72e96, 1)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1) | inferred |
| 5 | 0x496b6c | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 6 | 0x496b6c | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 7 | 0x496b6c | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 8 | 0x496b6c | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 9 | 0x496b6c | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 10 | 0x496b6c | (ram, 0xa72b20, 4) = copy((ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4) | inferred |
| 11 | 0x496b6c | (ram, 0xa72bb8, 4) = copy((ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4) | inferred |
| 12 | 0x496b6c | (ram, 0xa72be8, 1) = copy((ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1) | inferred |
| 13 | 0x496b74 | (ram, 0xa72e96, 1) = copy((const, 0x1, 1)) | (ram, 0xa72e96, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x496b78 | (ram, 0x496d1c, 8)() |  | (ram, 0x496d1c, 8) | inferred |
| 15 | 0x496b78 | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0x61, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0x61, 4) | inferred |
| 16 | 0x496b78 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x61, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x61, 4) | inferred |
| 17 | 0x496b78 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x61, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x61, 4) | inferred |
| 18 | 0x496b78 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x61, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x61, 4) | inferred |
| 19 | 0x496b78 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x61, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x61, 4) | inferred |
| 20 | 0x496b78 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x61, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x61, 4) | inferred |
| 21 | 0x496b78 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x61, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x61, 4) | inferred |
| 22 | 0x496b78 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x61, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x61, 4) | inferred |
| 23 | 0x496b78 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x61, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x61, 4) | inferred |
| 24 | 0x496bac | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x496bb4 | (unique, 0x4fd00, 4) = int_mult((ram, 0xa729d8, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0xa729d8, 4), (const, 0x2, 4) | inferred |
| 26 | 0x496bbc | (unique, 0x4100, 1) = int_sless((unique, 0x4fd00, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (unique, 0x4fd00, 4), (const, 0xb, 4) | inferred |
| 27 | 0x496bbc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 28 | 0x496bbc | (unique, 0x3b200, 4) = copy((const, 0xa, 4)) | (unique, 0x3b200, 4) | (const, 0xa, 4) | inferred |
| 29 | 0x496bc4 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (unique, 0x3b200, 4) | exact |
| 30 | 0x496bc4 | (unique, 0x10000155, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000155, 4) | (unique, 0x7a800, 4) | inferred |
| 31 | 0x496bc8 | (register, 0x4040, 4) = phi((unique, 0x79a00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x496bc8 | (register, 0x40a8, 4) = phi((unique, 0x10000155, 4), (unique, 0x4fd00, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (unique, 0x10000155, 4), (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | inferred |
| 33 | 0x496bc8 | (ram, 0xa72e96, 1) = phi((ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1) | inferred |
| 34 | 0x496bc8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 35 | 0x496bc8 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 36 | 0x496bc8 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 37 | 0x496bc8 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 38 | 0x496bc8 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 39 | 0x496bc8 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 40 | 0x496bc8 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 41 | 0x496bc8 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 42 | 0x496bcc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x496bcc | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 44 | 0x496bcc | (unique, 0xbe00, 8) = ptrsub((ram, 0xa729d0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (ram, 0xa729d0, 8), (const, 0x2, 8) | inferred |
| 45 | 0x496bd0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 46 | 0x496bd4 | if ((register, 0x108, 1)) goto (ram, 0x496bf4, 1) |  | (ram, 0x496bf4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x496bec | (register, 0x4048, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (ram, 0x9f2178, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 48 | 0x496bf0 | branch((ram, 0x496bf8, 1)) |  | (ram, 0x496bf8, 1) | inferred |
| 49 | 0x496bf4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x496bf8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 51 | 0x496c04 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (ram, 0xa729c8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (ram, 0xa729c8, 8) | inferred |
| 52 | 0x496c10 | (unique, 0x1000008e, 1) = int_equal((ram, 0xa72bb8, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (ram, 0xa72bb8, 4), (const, 0x0, 4) | inferred |
| 53 | 0x496c10 | (unique, 0x1000008f, 1) = int_equal((ram, 0xa72b20, 4), (const, 0x0, 4)) | (unique, 0x1000008f, 1) | (ram, 0xa72b20, 4), (const, 0x0, 4) | inferred |
| 54 | 0x496c18 | (unique, 0x7a800, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 55 | 0x496c1c | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 56 | 0x496c1c | if ((unique, 0x2400, 1)) goto (ram, 0x496cec, 1) |  | (ram, 0x496cec, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x496c24 | if ((unique, 0x10000088, 1)) goto (ram, 0x496cec, 1) |  | (ram, 0x496cec, 1), (unique, 0x10000088, 1) | inferred |
| 58 | 0x496c24 | (unique, 0x10000088, 1) = bool_and((register, 0x108, 1), (unique, 0x1000008d, 1)) | (unique, 0x10000088, 1) | (register, 0x108, 1), (unique, 0x1000008d, 1) | inferred |
| 59 | 0x496c24 | (unique, 0x1000008d, 1) = bool_and((unique, 0x1000008e, 1), (unique, 0x1000008f, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008e, 1), (unique, 0x1000008f, 1) | inferred |
| 60 | 0x496c2c | (register, 0x108, 1) = int_notequal((ram, 0xa72be8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa72be8, 1), (const, 0x0, 1) | inferred |
| 61 | 0x496c30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x496c30 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x496c30 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 64 | 0x496c34 | (unique, 0x6db00, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x6db00, 8) | (unique, 0x3b200, 4) | inferred |
| 65 | 0x496c38 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 66 | 0x496c38 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 67 | 0x496c38 | (unique, 0x100000f9, 8) = ptradd((unique, 0x100000a1, 8), (unique, 0x6db00, 8), (const, 0x98, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000a1, 8), (unique, 0x6db00, 8), (const, 0x98, 8) | inferred |
| 68 | 0x496c38 | (register, 0x40e0, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x80, 8)) | (register, 0x40e0, 8) | (unique, 0x100000f9, 8), (const, 0x80, 8) | inferred |
| 69 | 0x496c3c | (register, 0x40a0, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 70 | 0x496c40 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 71 | 0x496c40 | if ((unique, 0x31500, 1)) goto (ram, 0x496c80, 1) |  | (ram, 0x496c80, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x496c48 | (ram, 0x31db10, 8)((unique, 0x3b200, 4)) |  | (ram, 0x31db10, 8), (unique, 0x3b200, 4) | inferred |
| 73 | 0x496c48 | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0xf5, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0xf5, 4) | inferred |
| 74 | 0x496c48 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xf5, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xf5, 4) | inferred |
| 75 | 0x496c48 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xf5, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xf5, 4) | inferred |
| 76 | 0x496c48 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xf5, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xf5, 4) | inferred |
| 77 | 0x496c48 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xf5, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xf5, 4) | inferred |
| 78 | 0x496c48 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xf5, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xf5, 4) | inferred |
| 79 | 0x496c48 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xf5, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xf5, 4) | inferred |
| 80 | 0x496c48 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xf5, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xf5, 4) | inferred |
| 81 | 0x496c48 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0xf5, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0xf5, 4) | inferred |
| 82 | 0x496c54 | *((unique, 0xc000, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | exact |
| 83 | 0x496c54 | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0xfa, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0xfa, 4) | inferred |
| 84 | 0x496c54 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xfa, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xfa, 4) | inferred |
| 85 | 0x496c54 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0xfa, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0xfa, 4) | inferred |
| 86 | 0x496c54 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0xfa, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0xfa, 4) | inferred |
| 87 | 0x496c54 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xfa, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xfa, 4) | inferred |
| 88 | 0x496c54 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0xfa, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0xfa, 4) | inferred |
| 89 | 0x496c54 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xfa, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xfa, 4) | inferred |
| 90 | 0x496c54 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xfa, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xfa, 4) | inferred |
| 91 | 0x496c54 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0xfa, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0xfa, 4) | inferred |
| 92 | 0x496c54 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 93 | 0x496c54 | (unique, 0x10000109, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c1, 8), (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 94 | 0x496c54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x84, 8) | inferred |
| 95 | 0x496c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 96 | 0x496c5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 97 | 0x496c60 | if ((register, 0x108, 1)) goto (ram, 0x496c80, 1) |  | (ram, 0x496c80, 1), (register, 0x108, 1) | inferred |
| 98 | 0x496c68 | (ram, 0x494338, 8)((unique, 0x3b200, 4)) |  | (ram, 0x494338, 8), (unique, 0x3b200, 4) | inferred |
| 99 | 0x496c68 | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0x10c, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0x10c, 4) | inferred |
| 100 | 0x496c68 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x10c, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x10c, 4) | inferred |
| 101 | 0x496c68 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x10c, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x10c, 4) | inferred |
| 102 | 0x496c68 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x10c, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x10c, 4) | inferred |
| 103 | 0x496c68 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x10c, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x10c, 4) | inferred |
| 104 | 0x496c68 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x10c, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x10c, 4) | inferred |
| 105 | 0x496c68 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x10c, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x10c, 4) | inferred |
| 106 | 0x496c68 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x10c, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x10c, 4) | inferred |
| 107 | 0x496c68 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x10c, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x10c, 4) | inferred |
| 108 | 0x496c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 109 | 0x496c70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 110 | 0x496c74 | if ((register, 0x108, 1)) goto (ram, 0x496c80, 1) |  | (ram, 0x496c80, 1), (register, 0x108, 1) | inferred |
| 111 | 0x496c7c | (ram, 0x494338, 8)((unique, 0x3b200, 4)) |  | (ram, 0x494338, 8), (unique, 0x3b200, 4) | inferred |
| 112 | 0x496c7c | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0x11e, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0x11e, 4) | inferred |
| 113 | 0x496c7c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x11e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x11e, 4) | inferred |
| 114 | 0x496c7c | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x11e, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x11e, 4) | inferred |
| 115 | 0x496c7c | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x11e, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x11e, 4) | inferred |
| 116 | 0x496c7c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x11e, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x11e, 4) | inferred |
| 117 | 0x496c7c | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x11e, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x11e, 4) | inferred |
| 118 | 0x496c7c | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x11e, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x11e, 4) | inferred |
| 119 | 0x496c7c | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x11e, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x11e, 4) | inferred |
| 120 | 0x496c7c | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x11e, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x11e, 4) | inferred |
| 121 | 0x496c80 | (ram, 0xa72e96, 1) = phi((ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0... | inferred |
| 122 | 0x496c80 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 123 | 0x496c80 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 124 | 0x496c80 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 125 | 0x496c80 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 126 | 0x496c80 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0... | inferred |
| 127 | 0x496c80 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0... | inferred |
| 128 | 0x496c80 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0... | inferred |
| 129 | 0x496c80 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0... | inferred |
| 130 | 0x496c8c | (unique, 0x31300, 1) = int_equal((ram, 0xa72a88, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa72a88, 4), (const, 0x0, 4) | inferred |
| 131 | 0x496c8c | if ((unique, 0x31300, 1)) goto (ram, 0x496c94, 1) |  | (ram, 0x496c94, 1), (unique, 0x31300, 1) | inferred |
| 132 | 0x496c90 | if ((register, 0x4000, 1)) goto (ram, 0x496cec, 1) |  | (ram, 0x496cec, 1), (register, 0x4000, 1) | inferred |
| 133 | 0x496c98 | (unique, 0x31300, 1) = int_equal((ram, 0xa72be8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa72be8, 1), (const, 0x0, 1) | inferred |
| 134 | 0x496c98 | if ((unique, 0x31300, 1)) goto (ram, 0x496cc4, 1) |  | (ram, 0x496cc4, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x496c9c | (register, 0x4000, 8) = (const, 0x1, 8) - (register, 0x40a0, 8) | (register, 0x4000, 8) | (const, 0x1, 8), (register, 0x40a0, 8) | exact |
| 136 | 0x496ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x496ca4 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa72aa0, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xa72aa0, 8) | inferred |
| 138 | 0x496ca4 | (unique, 0x10000119, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000b1, 8), (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 139 | 0x496ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x80, 8) | inferred |
| 140 | 0x496ca8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 141 | 0x496ca8 | if ((unique, 0x31500, 1)) goto (ram, 0x496cd8, 1) |  | (ram, 0x496cd8, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x496cac | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x496cb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 144 | 0x496cb8 | (unique, 0x31300, 1) = int_equal((unique, 0x10000154, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000154, 1), (const, 0x0, 1) | inferred |
| 145 | 0x496cb8 | if ((unique, 0x31300, 1)) goto (ram, 0x496cc4, 1) |  | (ram, 0x496cc4, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x496cc0 | (ram, 0x4963d0, 8)((unique, 0x3b200, 4)) |  | (ram, 0x4963d0, 8), (unique, 0x3b200, 4) | inferred |
| 147 | 0x496cc0 | (ram, 0xa72e96, 1) = indirect((unique, 0x1000012a, 1), (const, 0x144, 4)) | (ram, 0xa72e96, 1) | (unique, 0x1000012a, 1), (const, 0x144, 4) | inferred |
| 148 | 0x496cc0 | (ram, 0x9f2178, 8) = indirect((unique, 0x1000012b, 8), (const, 0x144, 4)) | (ram, 0x9f2178, 8) | (unique, 0x1000012b, 8), (const, 0x144, 4) | inferred |
| 149 | 0x496cc0 | (ram, 0xa729c8, 8) = indirect((unique, 0x10000133, 8), (const, 0x144, 4)) | (ram, 0xa729c8, 8) | (unique, 0x10000133, 8), (const, 0x144, 4) | inferred |
| 150 | 0x496cc0 | (ram, 0xa729d0, 8) = indirect((unique, 0x1000013b, 8), (const, 0x144, 4)) | (ram, 0xa729d0, 8) | (unique, 0x1000013b, 8), (const, 0x144, 4) | inferred |
| 151 | 0x496cc0 | (ram, 0xa729d8, 4) = indirect((unique, 0x10000143, 4), (const, 0x144, 4)) | (ram, 0xa729d8, 4) | (unique, 0x10000143, 4), (const, 0x144, 4) | inferred |
| 152 | 0x496cc0 | (ram, 0xa72a88, 4) = indirect((unique, 0x10000147, 4), (const, 0x144, 4)) | (ram, 0xa72a88, 4) | (unique, 0x10000147, 4), (const, 0x144, 4) | inferred |
| 153 | 0x496cc0 | (ram, 0xa72b20, 4) = indirect((unique, 0x1000014b, 4), (const, 0x144, 4)) | (ram, 0xa72b20, 4) | (unique, 0x1000014b, 4), (const, 0x144, 4) | inferred |
| 154 | 0x496cc0 | (ram, 0xa72bb8, 4) = indirect((unique, 0x1000014f, 4), (const, 0x144, 4)) | (ram, 0xa72bb8, 4) | (unique, 0x1000014f, 4), (const, 0x144, 4) | inferred |
| 155 | 0x496cc0 | (ram, 0xa72be8, 1) = indirect((unique, 0x10000153, 1), (const, 0x144, 4)) | (ram, 0xa72be8, 1) | (unique, 0x10000153, 1), (const, 0x144, 4) | inferred |
| 156 | 0x496cc4 | (ram, 0xa72e96, 1) = phi((ram, 0xa72e96, 1), (unique, 0x1000012a, 1), (unique, 0x1000012a, 1), (ram, 0xa72e96, 1)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (unique, 0x1000012a, 1), (unique, 0x1000012a, 1... | inferred |
| 157 | 0x496cc4 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (unique, 0x1000012b, 8), (unique, 0x1000012b, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (unique, 0x1000012b, 8), (unique, 0x1000012b, 8... | inferred |
| 158 | 0x496cc4 | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (unique, 0x10000133, 8), (unique, 0x10000133, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (unique, 0x10000133, 8), (unique, 0x10000133, 8... | inferred |
| 159 | 0x496cc4 | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (unique, 0x1000013b, 8), (unique, 0x1000013b, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (unique, 0x1000013b, 8), (unique, 0x1000013b, 8... | inferred |
| 160 | 0x496cc4 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (unique, 0x10000143, 4), (unique, 0x10000143, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (unique, 0x10000143, 4), (unique, 0x10000143, 4... | inferred |
| 161 | 0x496cc4 | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (unique, 0x10000147, 4), (unique, 0x10000147, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (unique, 0x10000147, 4), (unique, 0x10000147, 4... | inferred |
| 162 | 0x496cc4 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (unique, 0x1000014b, 4), (unique, 0x1000014b, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (unique, 0x1000014b, 4), (unique, 0x1000014b, 4... | inferred |
| 163 | 0x496cc4 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (unique, 0x1000014f, 4), (unique, 0x1000014f, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (unique, 0x1000014f, 4), (unique, 0x1000014f, 4... | inferred |
| 164 | 0x496cc4 | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (unique, 0x10000153, 1), (unique, 0x10000153, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (unique, 0x10000153, 1), (unique, 0x10000153, 1... | inferred |
| 165 | 0x496cd0 | if ((unique, 0x1000009e, 1)) goto (ram, 0x496bc4, 1) |  | (ram, 0x496bc4, 1), (unique, 0x1000009e, 1) | inferred |
| 166 | 0x496cd0 | (unique, 0x10000092, 1) = int_equal((ram, 0xa72bb8, 4), (const, 0x0, 4)) | (unique, 0x10000092, 1) | (ram, 0xa72bb8, 4), (const, 0x0, 4) | inferred |
| 167 | 0x496cd0 | (unique, 0x10000093, 1) = int_equal((ram, 0xa72b20, 4), (const, 0x0, 4)) | (unique, 0x10000093, 1) | (ram, 0xa72b20, 4), (const, 0x0, 4) | inferred |
| 168 | 0x496cd0 | (unique, 0x1000009e, 1) = bool_and((unique, 0x10000092, 1), (unique, 0x10000093, 1)) | (unique, 0x1000009e, 1) | (unique, 0x10000092, 1), (unique, 0x10000093, 1) | inferred |
| 169 | 0x496cd8 | (ram, 0x4963d0, 8)((register, 0x4000, 4)) |  | (ram, 0x4963d0, 8), (register, 0x4000, 4) | inferred |
| 170 | 0x496cd8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 171 | 0x496cd8 | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0x188, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0x188, 4) | inferred |
| 172 | 0x496cd8 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x188, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x188, 4) | inferred |
| 173 | 0x496cd8 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x188, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x188, 4) | inferred |
| 174 | 0x496cd8 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x188, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x188, 4) | inferred |
| 175 | 0x496cd8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x188, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x188, 4) | inferred |
| 176 | 0x496cd8 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x188, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x188, 4) | inferred |
| 177 | 0x496cd8 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x188, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x188, 4) | inferred |
| 178 | 0x496cd8 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x188, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x188, 4) | inferred |
| 179 | 0x496cd8 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x188, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x188, 4) | inferred |
| 180 | 0x496ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 181 | 0x496ce4 | (unique, 0x10000129, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000129, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x496ce4 | if ((unique, 0x10000129, 1)) goto (ram, 0x496cb8, 1) |  | (ram, 0x496cb8, 1), (unique, 0x10000129, 1) | inferred |
| 183 | 0x496ce4 | (unique, 0x1000012a, 1) = phi((ram, 0xa72e96, 1), (ram, 0xa72e96, 1)) | (unique, 0x1000012a, 1) | (ram, 0xa72e96, 1), (ram, 0xa72e96, 1) | inferred |
| 184 | 0x496ce4 | (unique, 0x1000012b, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (unique, 0x1000012b, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 185 | 0x496ce4 | (unique, 0x10000133, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (unique, 0x10000133, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8) | inferred |
| 186 | 0x496ce4 | (unique, 0x1000013b, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (unique, 0x1000013b, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8) | inferred |
| 187 | 0x496ce4 | (unique, 0x10000143, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (unique, 0x10000143, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 188 | 0x496ce4 | (unique, 0x10000147, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (unique, 0x10000147, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4) | inferred |
| 189 | 0x496ce4 | (unique, 0x1000014b, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (unique, 0x1000014b, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 190 | 0x496ce4 | (unique, 0x1000014f, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (unique, 0x1000014f, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 191 | 0x496ce4 | (unique, 0x10000153, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (unique, 0x10000153, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1) | inferred |
| 192 | 0x496ce4 | (unique, 0x10000154, 1) = phi((unique, 0x10000159, 1), (register, 0x4040, 1)) | (unique, 0x10000154, 1) | (unique, 0x10000159, 1), (register, 0x4040, 1) | inferred |
| 193 | 0x496ce4 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 194 | 0x496ce4 | (unique, 0x10000159, 1) = copy((ram, 0xa72be8, 1)) | (unique, 0x10000159, 1) | (ram, 0xa72be8, 1) | inferred |
| 195 | 0x496cec | (ram, 0x496d1c, 8)() |  | (ram, 0x496d1c, 8) | inferred |
| 196 | 0x496cec | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0x151, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0x151, 4) | inferred |
| 197 | 0x496cec | (ram, 0xa72e96, 1) = phi((ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0xa72e96, 1), (ram, 0... | inferred |
| 198 | 0x496cec | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x151, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x151, 4) | inferred |
| 199 | 0x496cec | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 200 | 0x496cec | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x151, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x151, 4) | inferred |
| 201 | 0x496cec | (ram, 0xa729c8, 8) = phi((ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0xa729c8, 8), (ram, 0... | inferred |
| 202 | 0x496cec | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x151, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x151, 4) | inferred |
| 203 | 0x496cec | (ram, 0xa729d0, 8) = phi((ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0xa729d0, 8), (ram, 0... | inferred |
| 204 | 0x496cec | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x151, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x151, 4) | inferred |
| 205 | 0x496cec | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 206 | 0x496cec | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x151, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x151, 4) | inferred |
| 207 | 0x496cec | (ram, 0xa72a88, 4) = phi((ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0xa72a88, 4), (ram, 0... | inferred |
| 208 | 0x496cec | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x151, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x151, 4) | inferred |
| 209 | 0x496cec | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0xa72b20, 4), (ram, 0... | inferred |
| 210 | 0x496cec | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x151, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x151, 4) | inferred |
| 211 | 0x496cec | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4), (ram, 0... | inferred |
| 212 | 0x496cec | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x151, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x151, 4) | inferred |
| 213 | 0x496cec | (ram, 0xa72be8, 1) = phi((ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0xa72be8, 1), (ram, 0... | inferred |
| 214 | 0x496cf4 | (ram, 0xa72e96, 1) = copy((const, 0x0, 1)) | (ram, 0xa72e96, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x496d18 | (ram, 0x32c710, 8)((const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x32c710, 8), (const, 0x0, 4), (const, 0x1, 1) | inferred |
| 216 | 0x496d18 | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x496d18 | (ram, 0xa72e96, 1) = indirect((ram, 0xa72e96, 1), (const, 0x183, 4)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1), (const, 0x183, 4) | inferred |
| 218 | 0x496d18 | (ram, 0xa72e96, 1) = copy((ram, 0xa72e96, 1)) | (ram, 0xa72e96, 1) | (ram, 0xa72e96, 1) | inferred |
| 219 | 0x496d18 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x183, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x183, 4) | inferred |
| 220 | 0x496d18 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 221 | 0x496d18 | (ram, 0xa729c8, 8) = indirect((ram, 0xa729c8, 8), (const, 0x183, 4)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8), (const, 0x183, 4) | inferred |
| 222 | 0x496d18 | (ram, 0xa729c8, 8) = copy((ram, 0xa729c8, 8)) | (ram, 0xa729c8, 8) | (ram, 0xa729c8, 8) | inferred |
| 223 | 0x496d18 | (ram, 0xa729d0, 8) = indirect((ram, 0xa729d0, 8), (const, 0x183, 4)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8), (const, 0x183, 4) | inferred |
| 224 | 0x496d18 | (ram, 0xa729d0, 8) = copy((ram, 0xa729d0, 8)) | (ram, 0xa729d0, 8) | (ram, 0xa729d0, 8) | inferred |
| 225 | 0x496d18 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x183, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x183, 4) | inferred |
| 226 | 0x496d18 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 227 | 0x496d18 | (ram, 0xa72a88, 4) = indirect((ram, 0xa72a88, 4), (const, 0x183, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4), (const, 0x183, 4) | inferred |
| 228 | 0x496d18 | (ram, 0xa72a88, 4) = copy((ram, 0xa72a88, 4)) | (ram, 0xa72a88, 4) | (ram, 0xa72a88, 4) | inferred |
| 229 | 0x496d18 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x183, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x183, 4) | inferred |
| 230 | 0x496d18 | (ram, 0xa72b20, 4) = copy((ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4) | inferred |
| 231 | 0x496d18 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x183, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x183, 4) | inferred |
| 232 | 0x496d18 | (ram, 0xa72bb8, 4) = copy((ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4) | inferred |
| 233 | 0x496d18 | (ram, 0xa72be8, 1) = indirect((ram, 0xa72be8, 1), (const, 0x183, 4)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1), (const, 0x183, 4) | inferred |
| 234 | 0x496d18 | (ram, 0xa72be8, 1) = copy((ram, 0xa72be8, 1)) | (ram, 0xa72be8, 1) | (ram, 0xa72be8, 1) | inferred |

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

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x496b28\n0x496b50"]
    BB1["Block 1\n0x496b54\n0x496b6c"]
    BB2["Block 2\n0x496b70\n0x496bbc"]
    BB3["Block 3\n0x496bbc\n0x496bbc"]
    BB4["Block 4\n0x496bc8\n0x496bd4"]
    BB5["Block 5\n0x496bf4\n0x496bf4"]
    BB6["Block 6\n0x496bd8\n0x496bf0"]
    BB7["Block 7\n0x496bf8\n0x496c1c"]
    BB8["Block 8\n0x496c20\n0x496c24"]
    BB9["Block 9\n0x496c28\n0x496c30"]
    BB10["Block 10\n0x496c30\n0x496c30"]
    BB11["Block 11\n0x496c30\n0x496c40"]
    BB12["Block 12\n0x496c44\n0x496c60"]
    BB13["Block 13\n0x496c64\n0x496c74"]
    BB14["Block 14\n0x496c78\n0x496c7c"]
    BB15["Block 15\n0x496c80\n0x496c8c"]
    BB16["Block 16\n0x496c90\n0x496c90"]
    BB17["Block 17\n0x496c94\n0x496c98"]
    BB18["Block 18\n0x496c9c\n0x496ca8"]
    BB19["Block 19\n0x496cd8\n0x496ce4"]
    BB20["Block 20\n0x496cac\n0x496cb4"]
    BB21["Block 21\n0x496ce4\n0x496ce4"]
    BB22["Block 22\n0x496cb8\n0x496cb8"]
    BB23["Block 23\n0x496cbc\n0x496cc0"]
    BB24["Block 24\n0x496cc4\n0x496cd0"]
    BB25["Block 25\n0x496cec\n0x496d18"]
    BB26["Block 26\n0x496bc4\n0x496bc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB25
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496b28 | 0x496b50 | 0 | 2 |
| 1 | 0x496b54 | 0x496b6c | 1 | 0 |
| 2 | 0x496b70 | 0x496bbc | 1 | 2 |
| 3 | 0x496bbc | 0x496bbc | 1 | 1 |
| 4 | 0x496bc8 | 0x496bd4 | 3 | 2 |
| 5 | 0x496bf4 | 0x496bf4 | 1 | 1 |
| 6 | 0x496bd8 | 0x496bf0 | 1 | 1 |
| 7 | 0x496bf8 | 0x496c1c | 2 | 2 |
| 8 | 0x496c20 | 0x496c24 | 1 | 2 |
| 9 | 0x496c28 | 0x496c30 | 1 | 2 |
| 10 | 0x496c30 | 0x496c30 | 1 | 1 |
| 11 | 0x496c30 | 0x496c40 | 2 | 2 |
| 12 | 0x496c44 | 0x496c60 | 1 | 2 |
| 13 | 0x496c64 | 0x496c74 | 1 | 2 |
| 14 | 0x496c78 | 0x496c7c | 1 | 1 |
| 15 | 0x496c80 | 0x496c8c | 4 | 2 |
| 16 | 0x496c90 | 0x496c90 | 1 | 2 |
| 17 | 0x496c94 | 0x496c98 | 2 | 2 |
| 18 | 0x496c9c | 0x496ca8 | 1 | 2 |
| 19 | 0x496cd8 | 0x496ce4 | 1 | 1 |
| 20 | 0x496cac | 0x496cb4 | 1 | 1 |
| 21 | 0x496ce4 | 0x496ce4 | 2 | 2 |
| 22 | 0x496cb8 | 0x496cb8 | 1 | 2 |
| 23 | 0x496cbc | 0x496cc0 | 1 | 1 |
| 24 | 0x496cc4 | 0x496cd0 | 4 | 2 |
| 25 | 0x496cec | 0x496d18 | 4 | 0 |
| 26 | 0x496bc4 | 0x496bc4 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x496b28\n0x496b53"]
    BB1["Block 1\n0x496b54\n0x496b6f"]
    BB2["Block 2\n0x496b70\n0x496bc3"]
    BB3["Block 3\n0x496bc4\n0x496bc7"]
    BB4["Block 4\n0x496bc8\n0x496bd7"]
    BB5["Block 5\n0x496bd8\n0x496bf3"]
    BB6["Block 6\n0x496bf4\n0x496bf7"]
    BB7["Block 7\n0x496bf8\n0x496c1f"]
    BB8["Block 8\n0x496c20\n0x496c27"]
    BB9["Block 9\n0x496c28\n0x496c43"]
    BB10["Block 10\n0x496c44\n0x496c63"]
    BB11["Block 11\n0x496c64\n0x496c77"]
    BB12["Block 12\n0x496c78\n0x496c7f"]
    BB13["Block 13\n0x496c80\n0x496c8f"]
    BB14["Block 14\n0x496c90\n0x496c93"]
    BB15["Block 15\n0x496c94\n0x496c9b"]
    BB16["Block 16\n0x496c9c\n0x496cab"]
    BB17["Block 17\n0x496cac\n0x496cb7"]
    BB18["Block 18\n0x496cb8\n0x496cbb"]
    BB19["Block 19\n0x496cbc\n0x496cc3"]
    BB20["Block 20\n0x496cc4\n0x496cd3"]
    BB21["Block 21\n0x496cd4\n0x496cd7"]
    BB22["Block 22\n0x496cd8\n0x496ce7"]
    BB23["Block 23\n0x496ce8\n0x496ceb"]
    BB24["Block 24\n0x496cec\n0x496d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496b28 | 0x496b53 | 11 |
| 1 | 0x496b54 | 0x496b6f | 7 |
| 2 | 0x496b70 | 0x496bc3 | 21 |
| 3 | 0x496bc4 | 0x496bc7 | 1 |
| 4 | 0x496bc8 | 0x496bd7 | 4 |
| 5 | 0x496bd8 | 0x496bf3 | 7 |
| 6 | 0x496bf4 | 0x496bf7 | 1 |
| 7 | 0x496bf8 | 0x496c1f | 10 |
| 8 | 0x496c20 | 0x496c27 | 2 |
| 9 | 0x496c28 | 0x496c43 | 7 |
| 10 | 0x496c44 | 0x496c63 | 8 |
| 11 | 0x496c64 | 0x496c77 | 5 |
| 12 | 0x496c78 | 0x496c7f | 2 |
| 13 | 0x496c80 | 0x496c8f | 4 |
| 14 | 0x496c90 | 0x496c93 | 1 |
| 15 | 0x496c94 | 0x496c9b | 2 |
| 16 | 0x496c9c | 0x496cab | 4 |
| 17 | 0x496cac | 0x496cb7 | 3 |
| 18 | 0x496cb8 | 0x496cbb | 1 |
| 19 | 0x496cbc | 0x496cc3 | 2 |
| 20 | 0x496cc4 | 0x496cd3 | 4 |
| 21 | 0x496cd4 | 0x496cd7 | 1 |
| 22 | 0x496cd8 | 0x496ce7 | 4 |
| 23 | 0x496ce8 | 0x496ceb | 1 |
| 24 | 0x496cec | 0x496d1b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 17 | 24 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bPriorityRequestsOnly | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x496d1c, 8) |
| call_arg | callee: (ram, 0x31db10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x4963d0, 8) |
| call_arg | callee: (ram, 0x4963d0, 8) |
| call_arg | callee: (ram, 0x496d1c, 8) |
| call_arg | callee: (ram, 0x32c710, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllRequestedModels["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller --> LoadAllRequestedModels
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadAllRequestedModels
    LoadSceneCollision_caller["LoadSceneCollision"]
    LoadSceneCollision_caller --> LoadAllRequestedModels
    FlushChannels_callee["FlushChannels"]
    LoadAllRequestedModels -->|"call"| FlushChannels_callee
    CdStreamSync_callee["CdStreamSync"]
    LoadAllRequestedModels -->|"call"| CdStreamSync_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    LoadAllRequestedModels -->|"call"| ProcessLoadingChannel_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    LoadAllRequestedModels -->|"call"| ProcessLoadingChannel_callee
    RequestModelStream_callee["RequestModelStream"]
    LoadAllRequestedModels -->|"call"| RequestModelStream_callee
    RequestModelStream_callee["RequestModelStream"]
    LoadAllRequestedModels -->|"call"| RequestModelStream_callee
    FlushChannels_callee["FlushChannels"]
    LoadAllRequestedModels -->|"call"| FlushChannels_callee
    UpdateStreaming_callee["UpdateStreaming"]
    LoadAllRequestedModels -->|"call"| UpdateStreaming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `LoadSceneCollision` | `CStreaming` | `0x49769c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushChannels` | `CStreaming` | `0x496d1c` | `0x496b78` | No | No |  |
| `CdStreamSync` | `—` | `0x31db10` | `0x496c48` | No | Yes | CdStreamSync |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496c68` | No | No |  |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496c7c` | No | No |  |
| `RequestModelStream` | `CStreaming` | `0x4963d0` | `0x496cc0` | No | No |  |
| `RequestModelStream` | `CStreaming` | `0x4963d0` | `0x496cd8` | No | No |  |
| `FlushChannels` | `CStreaming` | `0x496d1c` | `0x496cec` | No | No |  |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` | `0x496d18` | No | Yes | UpdateStreaming |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948cb8` | — | — | DATA | No | Yes |
| `0x32f81c` | CStreaming::LoadAllRequestedModels | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870af0` | — | — | INDIRECTION | No | Yes |
| `0x8b0380` | — | — | DATA | No | Yes |
| `0x4970b4` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4971fc` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4976d8` | CStreaming::LoadSceneCollision | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::LoadAllRequestedModels | CStreaming | WRITE | Yes | Yes |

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

