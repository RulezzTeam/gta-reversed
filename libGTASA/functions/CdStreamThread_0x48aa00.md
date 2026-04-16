# Function: `CdStreamThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48aa00` |
| **Signature** | `uint CdStreamThread(void * data)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x48aa00` .. `0x48ab1b` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:316
DWARF DIE: 443f74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48aa00
 * Signature: uint CdStreamThread(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_SemaphorePost @ 0x32e800 | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: CdStreamReadInfo * | CdStreamReadInfo
 * TYPE: OSFileError | OSFileError
 */

/* eecdstream_osw.cpp:316
   DWARF DIE: 443f74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint CdStreamThread(void *data)

{
  int iVar1;
  CdStreamReadInfo *pCVar2;
  CdStreamReadInfo *pCVar3;
  OSFileError OVar4;
  int iVar5;
  int iVar6;
  CdStreamReadInfo *pCVar7;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CdStreamReadInfo * pReadInfo@[???]
                       Unresolved local var: ulong BytesRead@[???]
                       Unresolved local var: int rtn@[???] */
  do {
    OS_SemaphoreWait(cdSemaphore);
    iVar1 = gChannelRequestQ.last;
    iVar5 = gChannelRequestQ.first;
    pCVar3 = gpReadInfo;
                    /* Begin: inline int GetFirstInQueue(Queue * pQ)
                       Unresolved local var: int value@[???] */
    iVar6 = -1;
    if (gChannelRequestQ.first != gChannelRequestQ.last) {
      iVar6 = gChannelRequestQ.pMem[gChannelRequestQ.first];
    }
    pCVar2 = gpReadInfo + iVar6;
    pCVar2->loading = '\x01';
    if (pCVar3[iVar6].error == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: OSFileError err@[???] */
      pCVar7 = pCVar3 + iVar6;
      OS_FileSetPosition(pCVar7->hImgFile,pCVar7->posn << 0xb);
      OVar4 = OS_FileRead(pCVar7->hImgFile,pCVar7->pBuffer,pCVar7->size << 0xb);
      iVar5 = 0;
      if (OVar4 != OSFE_NoError) {
        iVar5 = 0xfe;
      }
      pCVar3[iVar6].error = iVar5;
      iVar5 = gChannelRequestQ.first;
      if (gChannelRequestQ.first != gChannelRequestQ.last) goto LAB_0048aa94;
    }
    else {
                    /* Begin: inline void RemoveFirstInQueue(Queue * pQ) */
      if (iVar5 != iVar1) {
LAB_0048aa94:
        iVar1 = 0;
        if (gChannelRequestQ.size != 0) {
          iVar1 = (iVar5 + 1) / gChannelRequestQ.size;
        }
        gChannelRequestQ.first = (iVar5 + 1) - iVar1 * gChannelRequestQ.size;
      }
    }
    OS_MutexObtain(pCVar3[iVar6].mutex);
    pCVar3[iVar6].size = 0;
    if (pCVar3[iVar6].sync != '\0') {
      OS_SemaphorePost(pCVar3[iVar6].semaphore);
    }
    pCVar2->loading = '\0';
    OS_MutexRelease(pCVar3[iVar6].mutex);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48aa38` | **BRANCH** | `` | `(ram, 0x48aa48, 1)` | Unconditional jump to target address |
| 1 | `0x48aa3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x48aa3c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48aa3c` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x48aa3c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48aa3c` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x48aa3c` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48aa3c` | **MULTIEQUAL** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x48aa3c` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48aa3c` | **MULTIEQUAL** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x48aa3c` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48aa3c` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x48aa3c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48aa3c` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x48aa40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 15 | `0x48aa44` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x48aa44` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48aa44` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48aa44` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48aa44` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48aa44` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48aa44` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48aa48` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48aa48` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48aa48` | **MULTIEQUAL** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48aa48` | **MULTIEQUAL** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x48aa48` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x48aa48` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x48aa4c` | **CALL** | `` | `(ram, 0x3255a0, 8), (ram, 0x9eaa08, 8)` | Direct function call |
| 29 | `0x48aa4c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48aa4c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48aa4c` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48aa4c` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48aa4c` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x48aa4c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48aa4c` | **COPY** | `(unique, 0x1000014f, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 36 | `0x48aa4c` | **COPY** | `(unique, 0x10000157, 4)` | `(ram, 0x9eaa28, 4)` | Direct copy/assignment of a value |
| 37 | `0x48aa4c` | **COPY** | `(unique, 0x1000015b, 4)` | `(ram, 0x9eaa2c, 4)` | Direct copy/assignment of a value |
| 38 | `0x48aa54` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 39 | `0x48aa58` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x9eaa28, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x48aa5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4)` | Integer inequality comparison (!=) |
| 41 | `0x48aa60` | **CBRANCH** | `` | `(ram, 0x48aa70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x48aa6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x48aa6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9eaa20, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x48aa70` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x48aa74` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x48aa74` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x48aa74` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x48aa74` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x48aa74` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x48aa78` | **INT_SEXT** | `(unique, 0x10000077, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x48aa78` | **INT_SEXT** | `(unique, 0x1000007f, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x48aa80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 1)` | Store value to memory address |
| 53 | `0x48aa80` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48aa80` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48aa80` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48aa80` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48aa80` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48aa80` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48aa80` | **PTRADD** | `(unique, 0x10000087, 8)` | `(ram, 0x9eaa18, 8), (unique, 0x1000007f, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x48aa80` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000087, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48aa84` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 62 | `0x48aa84` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000014f, 8), (unique, 0x10000077, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x48aa84` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000097, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x48aa88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x48aa88` | **CBRANCH** | `` | `(ram, 0x48aad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x48aa8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4)` | Integer inequality comparison (!=) |
| 67 | `0x48aa90` | **CBRANCH** | `` | `(ram, 0x48aaac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x48aa90` | **COPY** | `(unique, 0x10000167, 4)` | `(unique, 0x10000157, 4)` | Direct copy/assignment of a value |
| 69 | `0x48aa94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000016b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x48aa94` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x48aa94` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48aa94` | **MULTIEQUAL** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x48aa94` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x48aa94` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x48aa98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x48aa9c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x48aa9c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x9eaa30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x48aa9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x48aa9c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9eaa30, 4)` | Signed integer division |
| 80 | `0x48aa9c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x48aaa0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0x9eaa30, 4)` | Integer multiplication |
| 82 | `0x48aaa0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 83 | `0x48aaac` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x48aaac` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x48aaac` | **MULTIEQUAL** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (unique, 0x55700, 4), (ram, 0x9eaa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x48aaac` | **MULTIEQUAL** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x48aaac` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x48aaac` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x48aab0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 90 | `0x48aab0` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x48aab0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100000d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x48aab4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x48aab4` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48aab4` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48aab4` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48aab4` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x48aab4` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x48aab4` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x48aab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x48aab8` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48aab8` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48aab8` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48aab8` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48aab8` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48aab8` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48aab8` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x48aab8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x48aabc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 109 | `0x48aabc` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x48aabc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f7, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x48aac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x48aac0` | **CBRANCH** | `` | `(ram, 0x48aa3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x48aac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x48aac8` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x48aac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x48aacc` | **CALL** | `` | `(ram, 0x32e800, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x48aacc` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48aacc` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48aacc` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48aacc` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48aacc` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48aacc` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48aad0` | **BRANCH** | `` | `(ram, 0x48aa3c, 1)` | Unconditional jump to target address |
| 124 | `0x48aad4` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x48aad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x48aad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x48aadc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 128 | `0x48aadc` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x48aae0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Left bit shift |
| 130 | `0x48aae4` | **CALL** | `` | `(ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 131 | `0x48aae4` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x48aae4` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48aae4` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x48aae4` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48aae4` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48aae4` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48aae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x48aae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x48aaec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x48aaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48aaf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x48aaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x48aaf4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Left bit shift |
| 144 | `0x48aaf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 145 | `0x48aaf8` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x48aaf8` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x48aaf8` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x48aaf8` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x48aaf8` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x48aaf8` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x48aafc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x48ab00` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 153 | `0x48ab04` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x48ab04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x48ab04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x48ab04` | **COPY** | `(unique, 0x1000015f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 157 | `0x48ab04` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 158 | `0x48ab08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 159 | `0x48ab08` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48ab08` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x48ab08` | **INDIRECT** | `(ram, 0x9eaa28, 4)` | `(ram, 0x9eaa28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48ab08` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x48ab08` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x48ab08` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x48ab10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4)` | Integer inequality comparison (!=) |
| 166 | `0x48ab14` | **CBRANCH** | `` | `(ram, 0x48aa94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x48ab14` | **COPY** | `(unique, 0x1000016b, 4)` | `(ram, 0x9eaa28, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 91 | 563 | 472 |
| iVar6 | (register, 0x4050, 4) | ? | — | 563 | 832 | 269 |
| iVar6 | (register, 0x4050, 4) | ? | — | 563 | 564 | 1 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 210 | 289 | 79 |
| iVar5 | (unique, 0x10000157, 4) | ? | — | 113 | 838 | 725 |
| iVar5 | (unique, 0x1000015f, 4) | ? | — | 289 | 836 | 547 |
| iVar5 | (unique, 0x10000163, 4) | ? | — | 289 | 837 | 548 |
| iVar5 | (unique, 0x10000167, 4) | ? | — | 556 | 838 | 282 |
| iVar5 | (unique, 0x1000016b, 4) | ? | — | 556 | 839 | 283 |
| iVar5 | (register, 0x4040, 4) | ? | — | 125 | 556 | 431 |
| pCVar7 | (register, 0x40c8, 8) | ? | — | 822 | 827 | 5 |
| pCVar2 | (unique, 0x10000087, 8) | ? | — | 803 | 804 | 1 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 134 | 329 | 195 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 129 | 329 | 200 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 132 | 329 | 197 |
| iVar1 | (unique, 0x1000015b, 4) | ? | — | 113 | 835 | 722 |
| OVar4 | (register, 0x4000, 4) | ? | — | 190 | 196 | 6 |
| pCVar3 | (unique, 0x1000014f, 8) | ? | — | 805 | 833 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4050, 4) | 0x48aa70 | INT_SEXT@0x48aa78, INT_SEXT@0x48aa78, INT_SEXT@0x48aa74, INT_SEXT@0x48aa74, INT_SEXT@0x... |
| iVar5 | (unique, 0x3b200, 4) | 0x48ab04 | STORE@0x48ab08 |
| iVar5 | (register, 0x4040, 4) | 0x48aa94 | INT_ADD@0x48aa98 |
| iVar1 | (unique, 0x6bf00, 4) | 0x48aa9c | INT_MULT@0x48aaa0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 52

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48aa00 | — |
| block_1 | BlockNode | B1 | 0x48aa48 | — |
| block_2 | BlockNode | B2 | 0x48aa64 | — |
| block_3 | BlockNode | B3 | 0x48aa70 | — |
| block_4 | BlockNode | B4 | 0x48aad4 | — |
| block_5 | BlockNode | B5 | 0x48ab04 | — |
| block_6 | BlockNode | B6 | 0x48ab04 | — |
| block_7 | BlockNode | B7 | 0x48aa8c | — |
| block_8 | BlockNode | B8 | 0x48aa94 | — |
| block_9 | BlockNode | B9 | 0x48aa9c | — |
| block_10 | BlockNode | B10 | 0x48aa9c | — |
| block_11 | BlockNode | B11 | 0x48aaac | — |
| block_12 | BlockNode | B12 | 0x48aac4 | — |
| block_13 | BlockNode | B13 | 0x48aa3c | — |
| stmt_0 | StmtNode | branch | 0x48aa38 | 0 |
| expr_1 | ExprNode | None (ram, 0x48aa48, 1) | — | — |
| stmt_2 | StmtNode | store | 0x48aa3c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48aa3c | 2 |
| expr_5 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xa4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48aa3c | 3 |
| expr_7 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48aa3c | 4 |
| expr_9 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xa4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48aa3c | 5 |
| expr_11 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48aa3c | 6 |
| expr_13 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0xa4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48aa3c | 7 |
| expr_15 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48aa3c | 8 |
| expr_17 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0xa4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48aa3c | 9 |
| expr_19 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48aa3c | 10 |
| expr_21 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xa4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48aa3c | 11 |
| expr_23 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48aa3c | 12 |
| expr_25 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0xa4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48aa3c | 13 |
| expr_27 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_28 | StmtNode | load | 0x48aa40 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x48aa44 | 15 |
| expr_31 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48aa44 | 16 |
| expr_33 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xa8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48aa44 | 17 |
| expr_35 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xa8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48aa44 | 18 |
| expr_37 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0xa8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48aa44 | 19 |
| expr_39 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0xa8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48aa44 | 20 |
| expr_41 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xa8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48aa44 | 21 |
| expr_43 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0xa8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48aa48 | 22 |
| expr_45 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48aa48 | 23 |
| expr_47 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48aa48 | 24 |
| expr_49 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48aa48 | 25 |
| expr_51 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48aa48 | 26 |
| expr_53 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48aa48 | 27 |
| expr_55 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48aa4c | 28 |
| expr_57 | ExprNode | None (ram, 0x3255a0, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48aa4c | 29 |
| expr_59 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48aa4c | 30 |
| expr_61 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48aa4c | 31 |
| expr_63 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48aa4c | 32 |
| expr_65 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48aa4c | 33 |
| expr_67 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x3f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48aa4c | 34 |
| expr_69 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x3f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48aa4c | 35 |
| expr_71 | ExprNode | (unique, 0x1000014f, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48aa4c | 36 |
| expr_73 | ExprNode | (unique, 0x10000157, 4) (ram, 0x9eaa28, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48aa4c | 37 |
| expr_75 | ExprNode | (unique, 0x1000015b, 4) (ram, 0x9eaa2c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48aa54 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48aa58 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (ram, 0x9eaa28, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48aa5c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x48aa60 | 41 |
| expr_83 | ExprNode | None (ram, 0x48aa70, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x48aa6c | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48aa6c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (ram, 0x9eaa20, 8), (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48aa70 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x49a00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48aa74 | 45 |
| expr_91 | ExprNode | (register, 0x40e0, 8) (register, 0x4050, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48aa74 | 46 |
| expr_93 | ExprNode | (register, 0x40e0, 8) (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48aa74 | 47 |
| expr_95 | ExprNode | (register, 0x40e0, 8) (register, 0x4050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48aa74 | 48 |
| expr_97 | ExprNode | (register, 0x40e0, 8) (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48aa74 | 49 |
| expr_99 | ExprNode | (register, 0x40e0, 8) (register, 0x4050, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48aa78 | 50 |
| expr_101 | ExprNode | (unique, 0x10000077, 8) (register, 0x4050, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48aa78 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4050, 4) | — | — |
| stmt_104 | StmtNode | store | 0x48aa80 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x48aa80 | 53 |
| expr_107 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48aa80 | 54 |
| expr_109 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x67, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48aa80 | 55 |
| expr_111 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0x67, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48aa80 | 56 |
| expr_113 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x67, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48aa80 | 57 |
| expr_115 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x67, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48aa80 | 58 |
| expr_117 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48aa80 | 59 |
| expr_119 | ExprNode | (unique, 0x10000087, 8) (ram, 0x9eaa18, 8), (unique, 0x1000007f, 8), (const, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x48aa80 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000087, 8), (const, 0x12, 8) | — | — |
| stmt_122 | StmtNode | load | 0x48aa84 | 61 |
| expr_123 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48aa84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000014f, 8), (unique, 0x10000077, 8), (co... | — | — |
| stmt_126 | StmtNode | assignment | 0x48aa84 | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000097, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48aa88 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x48aa88 | 65 |
| expr_131 | ExprNode | None (ram, 0x48aad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x48aa8c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x10000157, 4), (unique, 0x1000015b, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x48aa90 | 67 |
| expr_135 | ExprNode | None (ram, 0x48aaac, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x48aa90 | 68 |
| expr_137 | ExprNode | (unique, 0x10000167, 4) (unique, 0x10000157, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48aa94 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x10000167, 4), (unique, 0x1000016b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48aa94 | 70 |
| expr_141 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48aa94 | 71 |
| expr_143 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48aa94 | 72 |
| expr_145 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48aa94 | 73 |
| expr_147 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48aa94 | 74 |
| expr_149 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48aa98 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48aa9c | 76 |
| expr_153 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48aa9c | 77 |
| expr_155 | ExprNode | (unique, 0x6c000, 1) (ram, 0x9eaa30, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x48aa9c | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x48aa9c | 79 |
| expr_159 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48aa9c | 80 |
| expr_161 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48aaa0 | 81 |
| expr_163 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48aaa0 | 82 |
| expr_165 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48aaac | 83 |
| expr_167 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48aaac | 84 |
| expr_169 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x48aaac | 85 |
| expr_171 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (unique, 0x55700, 4), (ram, 0x9eaa28, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48aaac | 86 |
| expr_173 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48aaac | 87 |
| expr_175 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48aaac | 88 |
| expr_177 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_178 | StmtNode | load | 0x48aab0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48aab0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000014f, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x48aab0 | 91 |
| expr_183 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000d7, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | call | 0x48aab4 | 92 |
| expr_185 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x48aab4 | 93 |
| expr_187 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48aab4 | 94 |
| expr_189 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x90, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48aab4 | 95 |
| expr_191 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0x90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48aab4 | 96 |
| expr_193 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48aab4 | 97 |
| expr_195 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x90, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48aab4 | 98 |
| expr_197 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x90, 4) | — | — |
| stmt_198 | StmtNode | store | 0x48aab8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48aab8 | 100 |
| expr_201 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x94, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48aab8 | 101 |
| expr_203 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48aab8 | 102 |
| expr_205 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0x94, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48aab8 | 103 |
| expr_207 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x94, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48aab8 | 104 |
| expr_209 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x94, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48aab8 | 105 |
| expr_211 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x94, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48aab8 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000014f, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x48aab8 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x48aabc | 108 |
| expr_217 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x48aabc | 109 |
| expr_219 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000014f, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x48aabc | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f7, 8), (const, 0x11, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48aac0 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x48aac0 | 112 |
| expr_225 | ExprNode | None (ram, 0x48aa3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | load | 0x48aac8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48aac8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000014f, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x48aac8 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | call | 0x48aacc | 116 |
| expr_233 | ExprNode | None (ram, 0x32e800, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x48aacc | 117 |
| expr_235 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x9f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48aacc | 118 |
| expr_237 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x9f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48aacc | 119 |
| expr_239 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0x9f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48aacc | 120 |
| expr_241 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x9f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48aacc | 121 |
| expr_243 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x9f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48aacc | 122 |
| expr_245 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x9f, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x48aad0 | 123 |
| expr_247 | ExprNode | None (ram, 0x48aa3c, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x48aad4 | 124 |
| expr_249 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000014f, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_250 | StmtNode | load | 0x48aad8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x48aad8 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | load | 0x48aadc | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48aadc | 128 |
| expr_257 | ExprNode | (unique, 0x1000012f, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48aae0 | 129 |
| expr_259 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_260 | StmtNode | call | 0x48aae4 | 130 |
| expr_261 | ExprNode | None (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48aae4 | 131 |
| expr_263 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x48aae4 | 132 |
| expr_265 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48aae4 | 133 |
| expr_267 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0xb3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48aae4 | 134 |
| expr_269 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48aae4 | 135 |
| expr_271 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xb3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48aae4 | 136 |
| expr_273 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0xb3, 4) | — | — |
| stmt_274 | StmtNode | load | 0x48aae8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48aae8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | load | 0x48aaec | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48aaec | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x48aaf0 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48aaf0 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48aaf4 | 143 |
| expr_287 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_288 | StmtNode | call | 0x48aaf8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x48aaf8 | 145 |
| expr_291 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xbe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x48aaf8 | 146 |
| expr_293 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xbe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48aaf8 | 147 |
| expr_295 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0xbe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48aaf8 | 148 |
| expr_297 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0xbe, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48aaf8 | 149 |
| expr_299 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xbe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48aaf8 | 150 |
| expr_301 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0xbe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48aafc | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48ab00 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (const, 0xfe, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x48ab04 | 153 |
| expr_307 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x48ab04 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x48ab04 | 155 |
| expr_311 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000015f, 4), (unique, 0x10000163, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48ab04 | 156 |
| expr_313 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x48ab04 | 157 |
| expr_315 | ExprNode | (unique, 0x10000163, 4) (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | store | 0x48ab08 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48ab08 | 159 |
| expr_319 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xd2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48ab08 | 160 |
| expr_321 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xd2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48ab08 | 161 |
| expr_323 | ExprNode | (ram, 0x9eaa28, 4) (ram, 0x9eaa28, 4), (const, 0xd2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48ab08 | 162 |
| expr_325 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0xd2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48ab08 | 163 |
| expr_327 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xd2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x48ab08 | 164 |
| expr_329 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0xd2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x48ab10 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x48ab14 | 166 |
| expr_333 | ExprNode | None (ram, 0x48aa94, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x48ab14 | 167 |
| expr_335 | ExprNode | (unique, 0x1000016b, 4) (ram, 0x9eaa28, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48aa38 | branch((ram, 0x48aa48, 1)) |  | (ram, 0x48aa48, 1) | inferred |
| 1 | 0x48aa3c | *((register, 0x40c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1) | exact |
| 2 | 0x48aa3c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xa4, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xa4, 4) | inferred |
| 3 | 0x48aa3c | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 4 | 0x48aa3c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xa4, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xa4, 4) | inferred |
| 5 | 0x48aa3c | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 6 | 0x48aa3c | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0xa4, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0xa4, 4) | inferred |
| 7 | 0x48aa3c | (ram, 0x9eaa28, 4) = phi((ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4) | inferred |
| 8 | 0x48aa3c | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0xa4, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0xa4, 4) | inferred |
| 9 | 0x48aa3c | (ram, 0x9eaa2c, 4) = phi((ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | inferred |
| 10 | 0x48aa3c | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xa4, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xa4, 4) | inferred |
| 11 | 0x48aa3c | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 12 | 0x48aa3c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0xa4, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0xa4, 4) | inferred |
| 13 | 0x48aa3c | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 14 | 0x48aa40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 15 | 0x48aa44 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x48aa44 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xa8, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xa8, 4) | inferred |
| 17 | 0x48aa44 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xa8, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xa8, 4) | inferred |
| 18 | 0x48aa44 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0xa8, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0xa8, 4) | inferred |
| 19 | 0x48aa44 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0xa8, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0xa8, 4) | inferred |
| 20 | 0x48aa44 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xa8, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xa8, 4) | inferred |
| 21 | 0x48aa44 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0xa8, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0xa8, 4) | inferred |
| 22 | 0x48aa48 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 23 | 0x48aa48 | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 24 | 0x48aa48 | (ram, 0x9eaa28, 4) = phi((ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (ram, 0x9eaa28, 4) | inferred |
| 25 | 0x48aa48 | (ram, 0x9eaa2c, 4) = phi((ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | inferred |
| 26 | 0x48aa48 | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 27 | 0x48aa48 | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 28 | 0x48aa4c | (ram, 0x3255a0, 8)((ram, 0x9eaa08, 8)) |  | (ram, 0x3255a0, 8), (ram, 0x9eaa08, 8) | inferred |
| 29 | 0x48aa4c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x3f, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x3f, 4) | inferred |
| 30 | 0x48aa4c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x3f, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x3f, 4) | inferred |
| 31 | 0x48aa4c | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0x3f, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0x3f, 4) | inferred |
| 32 | 0x48aa4c | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x3f, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x3f, 4) | inferred |
| 33 | 0x48aa4c | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x3f, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x3f, 4) | inferred |
| 34 | 0x48aa4c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x3f, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x3f, 4) | inferred |
| 35 | 0x48aa4c | (unique, 0x1000014f, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x1000014f, 8) | (ram, 0x9eaa18, 8) | inferred |
| 36 | 0x48aa4c | (unique, 0x10000157, 4) = copy((ram, 0x9eaa28, 4)) | (unique, 0x10000157, 4) | (ram, 0x9eaa28, 4) | inferred |
| 37 | 0x48aa4c | (unique, 0x1000015b, 4) = copy((ram, 0x9eaa2c, 4)) | (unique, 0x1000015b, 4) | (ram, 0x9eaa2c, 4) | inferred |
| 38 | 0x48aa54 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 39 | 0x48aa58 | (register, 0x4058, 8) = int_sext((ram, 0x9eaa28, 4)) | (register, 0x4058, 8) | (ram, 0x9eaa28, 4) | inferred |
| 40 | 0x48aa5c | (register, 0x108, 1) = int_notequal((ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4)) | (register, 0x108, 1) | (ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4) | inferred |
| 41 | 0x48aa60 | if ((register, 0x108, 1)) goto (ram, 0x48aa70, 1) |  | (ram, 0x48aa70, 1), (register, 0x108, 1) | inferred |
| 42 | 0x48aa6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x48aa6c | (unique, 0xe300, 8) = ptradd((ram, 0x9eaa20, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x9eaa20, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 44 | 0x48aa70 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x49a00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x49a00, 4) | inferred |
| 45 | 0x48aa74 | (register, 0x40e0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40e0, 8) | (register, 0x4050, 4) | inferred |
| 46 | 0x48aa74 | (register, 0x40e0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40e0, 8) | (register, 0x4050, 4) | inferred |
| 47 | 0x48aa74 | (register, 0x40e0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40e0, 8) | (register, 0x4050, 4) | inferred |
| 48 | 0x48aa74 | (register, 0x40e0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40e0, 8) | (register, 0x4050, 4) | inferred |
| 49 | 0x48aa74 | (register, 0x40e0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40e0, 8) | (register, 0x4050, 4) | inferred |
| 50 | 0x48aa78 | (unique, 0x10000077, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x10000077, 8) | (register, 0x4050, 4) | inferred |
| 51 | 0x48aa78 | (unique, 0x1000007f, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x1000007f, 8) | (register, 0x4050, 4) | inferred |
| 52 | 0x48aa80 | *((register, 0x40c0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x1, 1) | exact |
| 53 | 0x48aa80 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x67, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x67, 4) | inferred |
| 54 | 0x48aa80 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x67, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x67, 4) | inferred |
| 55 | 0x48aa80 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0x67, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0x67, 4) | inferred |
| 56 | 0x48aa80 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x67, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x67, 4) | inferred |
| 57 | 0x48aa80 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x67, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x67, 4) | inferred |
| 58 | 0x48aa80 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x67, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x67, 4) | inferred |
| 59 | 0x48aa80 | (unique, 0x10000087, 8) = ptradd((ram, 0x9eaa18, 8), (unique, 0x1000007f, 8), (const, 0x30, 8)) | (unique, 0x10000087, 8) | (ram, 0x9eaa18, 8), (unique, 0x1000007f, 8), (const, 0x30, 8) | inferred |
| 60 | 0x48aa80 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x12, 8)) | (register, 0x40c0, 8) | (unique, 0x10000087, 8), (const, 0x12, 8) | inferred |
| 61 | 0x48aa84 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 62 | 0x48aa84 | (unique, 0x10000097, 8) = ptradd((unique, 0x1000014f, 8), (unique, 0x10000077, 8), (const, 0x30, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000014f, 8), (unique, 0x10000077, 8), (const, 0x30, 8) | inferred |
| 63 | 0x48aa84 | (register, 0x40d0, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x14, 8)) | (register, 0x40d0, 8) | (unique, 0x10000097, 8), (const, 0x14, 8) | inferred |
| 64 | 0x48aa88 | (unique, 0x31500, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 65 | 0x48aa88 | if ((unique, 0x31500, 1)) goto (ram, 0x48aad4, 1) |  | (ram, 0x48aad4, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x48aa8c | (register, 0x108, 1) = int_notequal((unique, 0x10000157, 4), (unique, 0x1000015b, 4)) | (register, 0x108, 1) | (unique, 0x10000157, 4), (unique, 0x1000015b, 4) | inferred |
| 67 | 0x48aa90 | if ((register, 0x108, 1)) goto (ram, 0x48aaac, 1) |  | (ram, 0x48aaac, 1), (register, 0x108, 1) | inferred |
| 68 | 0x48aa90 | (unique, 0x10000167, 4) = copy((unique, 0x10000157, 4)) | (unique, 0x10000167, 4) | (unique, 0x10000157, 4) | inferred |
| 69 | 0x48aa94 | (register, 0x4040, 4) = phi((unique, 0x10000167, 4), (unique, 0x1000016b, 4)) | (register, 0x4040, 4) | (unique, 0x10000167, 4), (unique, 0x1000016b, 4) | inferred |
| 70 | 0x48aa94 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 71 | 0x48aa94 | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 72 | 0x48aa94 | (ram, 0x9eaa2c, 4) = phi((ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | inferred |
| 73 | 0x48aa94 | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 74 | 0x48aa94 | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 75 | 0x48aa98 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 76 | 0x48aa9c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x48aa9c | (unique, 0x6c000, 1) = int_notequal((ram, 0x9eaa30, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x9eaa30, 4), (const, 0x0, 4) | inferred |
| 78 | 0x48aa9c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 79 | 0x48aa9c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (ram, 0x9eaa30, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (ram, 0x9eaa30, 4) | inferred |
| 80 | 0x48aa9c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 81 | 0x48aaa0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0x9eaa30, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0x9eaa30, 4) | inferred |
| 82 | 0x48aaa0 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 83 | 0x48aaac | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 84 | 0x48aaac | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 85 | 0x48aaac | (ram, 0x9eaa28, 4) = phi((ram, 0x9eaa28, 4), (unique, 0x55700, 4), (ram, 0x9eaa28, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (unique, 0x55700, 4), (ram, 0x9eaa28, 4) | inferred |
| 86 | 0x48aaac | (ram, 0x9eaa2c, 4) = phi((ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4), (ram, 0x9eaa2c, 4) | inferred |
| 87 | 0x48aaac | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 88 | 0x48aaac | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 89 | 0x48aab0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 90 | 0x48aab0 | (unique, 0x100000d7, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 91 | 0x48aab0 | (register, 0x40d0, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x20, 8)) | (register, 0x40d0, 8) | (unique, 0x100000d7, 8), (const, 0x20, 8) | inferred |
| 92 | 0x48aab4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x48aab4 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x90, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x90, 4) | inferred |
| 94 | 0x48aab4 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x90, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x90, 4) | inferred |
| 95 | 0x48aab4 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0x90, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0x90, 4) | inferred |
| 96 | 0x48aab4 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x90, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x90, 4) | inferred |
| 97 | 0x48aab4 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x90, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x90, 4) | inferred |
| 98 | 0x48aab4 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x90, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x90, 4) | inferred |
| 99 | 0x48aab8 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 100 | 0x48aab8 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x94, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x94, 4) | inferred |
| 101 | 0x48aab8 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x94, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x94, 4) | inferred |
| 102 | 0x48aab8 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0x94, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0x94, 4) | inferred |
| 103 | 0x48aab8 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x94, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x94, 4) | inferred |
| 104 | 0x48aab8 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x94, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x94, 4) | inferred |
| 105 | 0x48aab8 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x94, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x94, 4) | inferred |
| 106 | 0x48aab8 | (unique, 0x100000e7, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 107 | 0x48aab8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 108 | 0x48aabc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 109 | 0x48aabc | (unique, 0x100000f7, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 110 | 0x48aabc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x11, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f7, 8), (const, 0x11, 8) | inferred |
| 111 | 0x48aac0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 112 | 0x48aac0 | if ((unique, 0x31500, 1)) goto (ram, 0x48aa3c, 1) |  | (ram, 0x48aa3c, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x48aac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x48aac8 | (unique, 0x1000010f, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 115 | 0x48aac8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x18, 8) | inferred |
| 116 | 0x48aacc | (ram, 0x32e800, 8)((register, 0x4000, 8)) |  | (ram, 0x32e800, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x48aacc | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x9f, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x9f, 4) | inferred |
| 118 | 0x48aacc | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x9f, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x9f, 4) | inferred |
| 119 | 0x48aacc | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0x9f, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0x9f, 4) | inferred |
| 120 | 0x48aacc | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x9f, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x9f, 4) | inferred |
| 121 | 0x48aacc | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x9f, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x9f, 4) | inferred |
| 122 | 0x48aacc | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x9f, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x9f, 4) | inferred |
| 123 | 0x48aad0 | branch((ram, 0x48aa3c, 1)) |  | (ram, 0x48aa3c, 1) | inferred |
| 124 | 0x48aad4 | (register, 0x40c8, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (register, 0x40c8, 8) | (unique, 0x1000014f, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 125 | 0x48aad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x48aad8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 127 | 0x48aadc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 128 | 0x48aadc | (unique, 0x1000012f, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 129 | 0x48aae0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 130 | 0x48aae4 | (ram, 0x3298e0, 8)((register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | inferred |
| 131 | 0x48aae4 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xb3, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xb3, 4) | inferred |
| 132 | 0x48aae4 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xb3, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xb3, 4) | inferred |
| 133 | 0x48aae4 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0xb3, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0xb3, 4) | inferred |
| 134 | 0x48aae4 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0xb3, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0xb3, 4) | inferred |
| 135 | 0x48aae4 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xb3, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xb3, 4) | inferred |
| 136 | 0x48aae4 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0xb3, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0xb3, 4) | inferred |
| 137 | 0x48aae8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x48aae8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x28, 8) | inferred |
| 139 | 0x48aaec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x48aaec | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 141 | 0x48aaf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x48aaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 143 | 0x48aaf4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 144 | 0x48aaf8 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x48aaf8 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xbe, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xbe, 4) | inferred |
| 146 | 0x48aaf8 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xbe, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xbe, 4) | inferred |
| 147 | 0x48aaf8 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0xbe, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0xbe, 4) | inferred |
| 148 | 0x48aaf8 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0xbe, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0xbe, 4) | inferred |
| 149 | 0x48aaf8 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xbe, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xbe, 4) | inferred |
| 150 | 0x48aaf8 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0xbe, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0xbe, 4) | inferred |
| 151 | 0x48aafc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 152 | 0x48ab00 | (register, 0x4040, 4) = copy((const, 0xfe, 4)) | (register, 0x4040, 4) | (const, 0xfe, 4) | inferred |
| 153 | 0x48ab04 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x48ab04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x48ab04 | (unique, 0x3b200, 4) = phi((unique, 0x1000015f, 4), (unique, 0x10000163, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000015f, 4), (unique, 0x10000163, 4) | inferred |
| 156 | 0x48ab04 | (unique, 0x1000015f, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000015f, 4) | (unique, 0x3b200, 4) | inferred |
| 157 | 0x48ab04 | (unique, 0x10000163, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000163, 4) | (register, 0x4040, 4) | inferred |
| 158 | 0x48ab08 | *((register, 0x40d0, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (unique, 0x3b200, 4) | exact |
| 159 | 0x48ab08 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xd2, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xd2, 4) | inferred |
| 160 | 0x48ab08 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xd2, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xd2, 4) | inferred |
| 161 | 0x48ab08 | (ram, 0x9eaa28, 4) = indirect((ram, 0x9eaa28, 4), (const, 0xd2, 4)) | (ram, 0x9eaa28, 4) | (ram, 0x9eaa28, 4), (const, 0xd2, 4) | inferred |
| 162 | 0x48ab08 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0xd2, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0xd2, 4) | inferred |
| 163 | 0x48ab08 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xd2, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xd2, 4) | inferred |
| 164 | 0x48ab08 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0xd2, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0xd2, 4) | inferred |
| 165 | 0x48ab10 | (register, 0x108, 1) = int_notequal((ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4)) | (register, 0x108, 1) | (ram, 0x9eaa28, 4), (ram, 0x9eaa2c, 4) | inferred |
| 166 | 0x48ab14 | if ((register, 0x108, 1)) goto (ram, 0x48aa94, 1) |  | (ram, 0x48aa94, 1), (register, 0x108, 1) | inferred |
| 167 | 0x48ab14 | (unique, 0x1000016b, 4) = copy((ram, 0x9eaa28, 4)) | (unique, 0x1000016b, 4) | (ram, 0x9eaa28, 4) | inferred |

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

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x48aa00\n0x48aa38"]
    BB1["Block 1\n0x48aa48\n0x48aa60"]
    BB2["Block 2\n0x48aa64\n0x48aa6c"]
    BB3["Block 3\n0x48aa70\n0x48aa88"]
    BB4["Block 4\n0x48aad4\n0x48ab04"]
    BB5["Block 5\n0x48ab04\n0x48ab04"]
    BB6["Block 6\n0x48ab04\n0x48ab14"]
    BB7["Block 7\n0x48aa8c\n0x48aa90"]
    BB8["Block 8\n0x48aa94\n0x48aa9c"]
    BB9["Block 9\n0x48aa9c\n0x48aa9c"]
    BB10["Block 10\n0x48aa9c\n0x48aaa4"]
    BB11["Block 11\n0x48aaac\n0x48aac0"]
    BB12["Block 12\n0x48aac4\n0x48aad0"]
    BB13["Block 13\n0x48aa3c\n0x48aa44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48aa00 | 0x48aa38 | 0 | 1 |
| 1 | 0x48aa48 | 0x48aa60 | 2 | 2 |
| 2 | 0x48aa64 | 0x48aa6c | 1 | 1 |
| 3 | 0x48aa70 | 0x48aa88 | 2 | 2 |
| 4 | 0x48aad4 | 0x48ab04 | 1 | 2 |
| 5 | 0x48ab04 | 0x48ab04 | 1 | 1 |
| 6 | 0x48ab04 | 0x48ab14 | 2 | 2 |
| 7 | 0x48aa8c | 0x48aa90 | 1 | 2 |
| 8 | 0x48aa94 | 0x48aa9c | 2 | 2 |
| 9 | 0x48aa9c | 0x48aa9c | 1 | 1 |
| 10 | 0x48aa9c | 0x48aaa4 | 2 | 1 |
| 11 | 0x48aaac | 0x48aac0 | 3 | 2 |
| 12 | 0x48aac4 | 0x48aad0 | 1 | 1 |
| 13 | 0x48aa3c | 0x48aa44 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x48aa00\n0x48aa3b"]
    BB1["Block 1\n0x48aa3c\n0x48aa47"]
    BB2["Block 2\n0x48aa48\n0x48aa63"]
    BB3["Block 3\n0x48aa64\n0x48aa6f"]
    BB4["Block 4\n0x48aa70\n0x48aa8b"]
    BB5["Block 5\n0x48aa8c\n0x48aa93"]
    BB6["Block 6\n0x48aa94\n0x48aaab"]
    BB7["Block 7\n0x48aaac\n0x48aac3"]
    BB8["Block 8\n0x48aac4\n0x48aad3"]
    BB9["Block 9\n0x48aad4\n0x48ab17"]
    BB10["Block 10\n0x48ab18\n0x48ab1b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB1
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48aa00 | 0x48aa3b | 15 |
| 1 | 0x48aa3c | 0x48aa47 | 3 |
| 2 | 0x48aa48 | 0x48aa63 | 7 |
| 3 | 0x48aa64 | 0x48aa6f | 3 |
| 4 | 0x48aa70 | 0x48aa8b | 7 |
| 5 | 0x48aa8c | 0x48aa93 | 2 |
| 6 | 0x48aa94 | 0x48aaab | 6 |
| 7 | 0x48aaac | 0x48aac3 | 6 |
| 8 | 0x48aac4 | 0x48aad3 | 4 |
| 9 | 0x48aad4 | 0x48ab17 | 17 |
| 10 | 0x48ab18 | 0x48ab1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 7 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x3255a0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e800, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (register, 0x40d0, 8) |

## Call Graph

```mermaid
flowchart LR
    CdStreamThread["CdStreamThread"]
    OS_MutexRelease_callee["OS_MutexRelease"]
    CdStreamThread -->|"call"| OS_MutexRelease_callee
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    CdStreamThread -->|"call"| OS_SemaphoreWait_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    CdStreamThread -->|"call"| OS_MutexObtain_callee
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    CdStreamThread -->|"call"| OS_SemaphorePost_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    CdStreamThread -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    CdStreamThread -->|"call"| OS_FileRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x48aa44` | No | Yes | OS_MutexRelease |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x48aa4c` | No | Yes | OS_SemaphoreWait |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x48aab4` | No | Yes | OS_MutexObtain |
| `OS_SemaphorePost` | `—` | `0x32e800` | `0x48aacc` | No | Yes | OS_SemaphorePost |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x48aae4` | No | Yes | OS_FileSetPosition |
| `OS_FileRead` | `—` | `0x32dff0` | `0x48aaf8` | No | Yes | OS_FileRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951a50` | — | — | DATA | No | Yes |
| `0x8702d8` | — | — | INDIRECTION | No | Yes |
| `0x8ae2e0` | — | — | DATA | No | Yes |
| `0x48a9b4` | CdStreamInitThread | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CdStreamThread | — | WRITE | Yes | Yes |
