# Function: `CdStreamShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ac0c` |
| **Signature** | `void CdStreamShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x48ac0c` .. `0x48acb7` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:147
DWARF DIE: 4440a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ac0c
 * Signature: void CdStreamShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_SemaphoreDelete @ 0x3302f0 | (global)
 * CALLEE: OS_ThreadClose @ 0x32afb0 | (global)
 * CALLEE: StopTexdbThread @ 0x31a110 | (global)
 * CALLEE: OS_MutexDelete @ 0x331a80 | (global)
 * TYPE: long | long
 * TYPE: CdStreamReadInfo * | CdStreamReadInfo
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* eecdstream_osw.cpp:147
   DWARF DIE: 4440a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CdStreamShutdown(void)

{
  CdStreamReadInfo *__ptr;
  long lVar1;
  long lVar2;
  
  free(gChannelRequestQ.pMem);
  OS_SemaphoreDelete(cdSemaphore);
  OS_ThreadClose(cdThread);
  StopTexdbThread();
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  __ptr = gpReadInfo;
  if (0 < gNumChannels) {
    lVar1 = 0;
    lVar2 = 0x18;
    do {
      OS_SemaphoreDelete(*(OSSemaphore *)((long)&__ptr->posn + lVar2));
      OS_MutexDelete(*(OSMutex *)((long)&gpReadInfo->pBuffer + lVar2));
      __ptr = gpReadInfo;
      lVar1 = lVar1 + 1;
      *(undefined8 *)((long)&gpReadInfo->posn + lVar2) = 0;
      lVar2 = lVar2 + 0x30;
    } while (lVar1 < gNumChannels);
  }
  free(__ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ac24` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9eaa20, 8)` | Direct function call |
| 1 | `0x48ac24` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48ac24` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48ac24` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48ac24` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48ac24` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48ac34` | **CALL** | `` | `(ram, 0x3302f0, 8), (ram, 0x9eaa08, 8)` | Direct function call |
| 7 | `0x48ac34` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48ac34` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48ac34` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48ac34` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48ac34` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48ac40` | **CALL** | `` | `(ram, 0x32afb0, 8), (ram, 0x9eaa38, 8)` | Direct function call |
| 13 | `0x48ac40` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48ac40` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48ac40` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48ac40` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48ac40` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48ac44` | **CALL** | `` | `(ram, 0x31a110, 8)` | Direct function call |
| 19 | `0x48ac44` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48ac44` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48ac44` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48ac44` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48ac44` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48ac54` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x9eaa10, 4)` | Signed integer less-than (<) |
| 25 | `0x48ac54` | **CBRANCH** | `` | `(ram, 0x48aca0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x48ac54` | **COPY** | `(unique, 0x1000009c, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 27 | `0x48ac60` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x48ac64` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 29 | `0x48ac64` | **COPY** | `(unique, 0x10000094, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 30 | `0x48ac68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x48ac68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000094, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48ac68` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x48ac68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x48ac68` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48ac68` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48ac68` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48ac68` | **MULTIEQUAL** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x48ac68` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x48ac68` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x48ac68` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (register, 0x40b0, 8)` | Integer addition |
| 41 | `0x48ac68` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 42 | `0x48ac68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 43 | `0x48ac6c` | **CALL** | `` | `(ram, 0x3302f0, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x48ac6c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48ac6c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48ac6c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48ac6c` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48ac6c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48ac78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x48ac78` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(ram, 0x9eaa18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x48ac78` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (register, 0x40b0, 8)` | Integer addition |
| 52 | `0x48ac78` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 53 | `0x48ac78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 54 | `0x48ac7c` | **CALL** | `` | `(ram, 0x331a80, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x48ac7c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x48ac7c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48ac7c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48ac7c` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48ac7c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48ac7c` | **COPY** | `(unique, 0x1000008c, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 61 | `0x48ac84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x48ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x48ac88` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48ac88` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x48ac88` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48ac88` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48ac88` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48ac88` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(ram, 0x9eaa18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x48ac88` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (register, 0x40b0, 8)` | Integer addition |
| 70 | `0x48ac88` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 71 | `0x48ac88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 72 | `0x48ac8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9eaa10, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x48ac90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer addition |
| 74 | `0x48ac98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 75 | `0x48ac98` | **CBRANCH** | `` | `(ram, 0x48ac68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x48aca8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000009c, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x48aca8` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x48aca8` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x48aca8` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x48aca8` | **MULTIEQUAL** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x48aca8` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x48acb4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x48acb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x48acb4` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48acb4` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 86 | `0x48acb4` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48acb4` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 88 | `0x48acb4` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48acb4` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 90 | `0x48acb4` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48acb4` | **COPY** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8)` | Direct copy/assignment of a value |
| 92 | `0x48acb4` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48acb4` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 110 | 290 | 180 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 110 | 413 | 303 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 67 | 290 | 223 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 93 | 287 | 194 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 93 | 287 | 194 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 64 | 287 | 223 |
| __ptr | (unique, 0x1000008c, 8) | ? | — | 273 | 415 | 142 |
| __ptr | (unique, 0x10000094, 8) | ? | — | 273 | 416 | 143 |
| __ptr | (unique, 0x1000009c, 8) | ? | — | 274 | 417 | 143 |
| __ptr | (register, 0x4000, 8) | ? | — | 145 | 274 | 129 |
| __ptr | (register, 0x4000, 8) | ? | — | 273 | 406 | 133 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x48ac68 | INT_ADD@0x48ac68, INT_ADD@0x48ac78, INT_ADD@0x48ac88, INT_ADD@0x48ac90 |
| lVar1 | (register, 0x40a0, 8) | 0x48ac68 | INT_ADD@0x48ac84 |
| __ptr | (register, 0x4000, 8) | 0x48aca8 | CALL@0x48acb4 |
| __ptr | (register, 0x4000, 8) | 0x48ac68 | PTRSUB@0x48ac68 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ac0c | — |
| block_1 | BlockNode | B1 | 0x48ac58 | — |
| block_2 | BlockNode | B2 | 0x48ac68 | — |
| block_3 | BlockNode | B3 | 0x48aca8 | — |
| stmt_0 | StmtNode | call | 0x48ac24 | 0 |
| expr_1 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ac24 | 1 |
| expr_3 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ac24 | 2 |
| expr_5 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ac24 | 3 |
| expr_7 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ac24 | 4 |
| expr_9 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ac24 | 5 |
| expr_11 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | call | 0x48ac34 | 6 |
| expr_13 | ExprNode | None (ram, 0x3302f0, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ac34 | 7 |
| expr_15 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ac34 | 8 |
| expr_17 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ac34 | 9 |
| expr_19 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ac34 | 10 |
| expr_21 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ac34 | 11 |
| expr_23 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | call | 0x48ac40 | 12 |
| expr_25 | ExprNode | None (ram, 0x32afb0, 8), (ram, 0x9eaa38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ac40 | 13 |
| expr_27 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ac40 | 14 |
| expr_29 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ac40 | 15 |
| expr_31 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ac40 | 16 |
| expr_33 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ac40 | 17 |
| expr_35 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | call | 0x48ac44 | 18 |
| expr_37 | ExprNode | None (ram, 0x31a110, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ac44 | 19 |
| expr_39 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ac44 | 20 |
| expr_41 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ac44 | 21 |
| expr_43 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48ac44 | 22 |
| expr_45 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48ac44 | 23 |
| expr_47 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ac54 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x48ac54 | 25 |
| expr_51 | ExprNode | None (ram, 0x48aca0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x48ac54 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009c, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ac60 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48ac64 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48ac64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x48ac68 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48ac68 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000094, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48ac68 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48ac68 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48ac68 | 34 |
| expr_69 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48ac68 | 35 |
| expr_71 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48ac68 | 36 |
| expr_73 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48ac68 | 37 |
| expr_75 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48ac68 | 38 |
| expr_77 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48ac68 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48ac68 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48ac68 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48ac68 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_86 | StmtNode | call | 0x48ac6c | 43 |
| expr_87 | ExprNode | None (ram, 0x3302f0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48ac6c | 44 |
| expr_89 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48ac6c | 45 |
| expr_91 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48ac6c | 46 |
| expr_93 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x4a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48ac6c | 47 |
| expr_95 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x4a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48ac6c | 48 |
| expr_97 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x4a, 4) | — | — |
| stmt_98 | StmtNode | load | 0x48ac78 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48ac78 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9eaa18, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48ac78 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (register, 0x40b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x48ac78 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48ac78 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_108 | StmtNode | call | 0x48ac7c | 54 |
| expr_109 | ExprNode | None (ram, 0x331a80, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48ac7c | 55 |
| expr_111 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x57, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x48ac7c | 56 |
| expr_113 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x57, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48ac7c | 57 |
| expr_115 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x57, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48ac7c | 58 |
| expr_117 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x57, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48ac7c | 59 |
| expr_119 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x57, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48ac7c | 60 |
| expr_121 | ExprNode | (unique, 0x1000008c, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48ac84 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x48ac88 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48ac88 | 63 |
| expr_127 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48ac88 | 64 |
| expr_129 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48ac88 | 65 |
| expr_131 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48ac88 | 66 |
| expr_133 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48ac88 | 67 |
| expr_135 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48ac88 | 68 |
| expr_137 | ExprNode | (unique, 0x1000007b, 8) (ram, 0x9eaa18, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48ac88 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (register, 0x40b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48ac88 | 70 |
| expr_141 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48ac88 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48ac8c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (ram, 0x9eaa10, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48ac90 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48ac98 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x48ac98 | 75 |
| expr_151 | ExprNode | None (ram, 0x48ac68, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x48aca8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009c, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48aca8 | 77 |
| expr_155 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48aca8 | 78 |
| expr_157 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48aca8 | 79 |
| expr_159 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x48aca8 | 80 |
| expr_161 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48aca8 | 81 |
| expr_163 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_164 | StmtNode | call | 0x48acb4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | return | 0x48acb4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x48acb4 | 84 |
| expr_169 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x91, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48acb4 | 85 |
| expr_171 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48acb4 | 86 |
| expr_173 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x91, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48acb4 | 87 |
| expr_175 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x48acb4 | 88 |
| expr_177 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x91, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48acb4 | 89 |
| expr_179 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x48acb4 | 90 |
| expr_181 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x91, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48acb4 | 91 |
| expr_183 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48acb4 | 92 |
| expr_185 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x91, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48acb4 | 93 |
| expr_187 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ac24 | (ram, 0x32dd10, 8)((ram, 0x9eaa20, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9eaa20, 8) | inferred |
| 1 | 0x48ac24 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x1d, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x48ac24 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x1d, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x1d, 4) | inferred |
| 3 | 0x48ac24 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x1d, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x48ac24 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x1d, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x48ac24 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x1d, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x1d, 4) | inferred |
| 6 | 0x48ac34 | (ram, 0x3302f0, 8)((ram, 0x9eaa08, 8)) |  | (ram, 0x3302f0, 8), (ram, 0x9eaa08, 8) | inferred |
| 7 | 0x48ac34 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x24, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x24, 4) | inferred |
| 8 | 0x48ac34 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x24, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x24, 4) | inferred |
| 9 | 0x48ac34 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x24, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x24, 4) | inferred |
| 10 | 0x48ac34 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x24, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x24, 4) | inferred |
| 11 | 0x48ac34 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x24, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x24, 4) | inferred |
| 12 | 0x48ac40 | (ram, 0x32afb0, 8)((ram, 0x9eaa38, 8)) |  | (ram, 0x32afb0, 8), (ram, 0x9eaa38, 8) | inferred |
| 13 | 0x48ac40 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x29, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x29, 4) | inferred |
| 14 | 0x48ac40 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x29, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x29, 4) | inferred |
| 15 | 0x48ac40 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x29, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x29, 4) | inferred |
| 16 | 0x48ac40 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x29, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x29, 4) | inferred |
| 17 | 0x48ac40 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x29, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x29, 4) | inferred |
| 18 | 0x48ac44 | (ram, 0x31a110, 8)() |  | (ram, 0x31a110, 8) | inferred |
| 19 | 0x48ac44 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x2b, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x2b, 4) | inferred |
| 20 | 0x48ac44 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x2b, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x2b, 4) | inferred |
| 21 | 0x48ac44 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x2b, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x2b, 4) | inferred |
| 22 | 0x48ac44 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x2b, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x2b, 4) | inferred |
| 23 | 0x48ac44 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x2b, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x2b, 4) | inferred |
| 24 | 0x48ac54 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (ram, 0x9eaa10, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0x9eaa10, 4) | inferred |
| 25 | 0x48ac54 | if ((unique, 0x2b00, 1)) goto (ram, 0x48aca0, 1) |  | (ram, 0x48aca0, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x48ac54 | (unique, 0x1000009c, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x1000009c, 8) | (ram, 0x9eaa18, 8) | inferred |
| 27 | 0x48ac60 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x48ac64 | (register, 0x40b0, 8) = copy((const, 0x18, 8)) | (register, 0x40b0, 8) | (const, 0x18, 8) | inferred |
| 29 | 0x48ac64 | (unique, 0x10000094, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x10000094, 8) | (ram, 0x9eaa18, 8) | inferred |
| 30 | 0x48ac68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x48ac68 | (register, 0x4000, 8) = phi((unique, 0x10000094, 8), (unique, 0x1000008c, 8)) | (register, 0x4000, 8) | (unique, 0x10000094, 8), (unique, 0x1000008c, 8) | inferred |
| 32 | 0x48ac68 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x48ac68 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x48ac68 | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 35 | 0x48ac68 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 36 | 0x48ac68 | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 37 | 0x48ac68 | (ram, 0x9eaa38, 8) = phi((ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | inferred |
| 38 | 0x48ac68 | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 39 | 0x48ac68 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x48ac68 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (register, 0x40b0, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (register, 0x40b0, 8) | exact |
| 41 | 0x48ac68 | (unique, 0x100000a4, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000004b, 8) | inferred |
| 42 | 0x48ac68 | (unique, 0xe300, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8) | inferred |
| 43 | 0x48ac6c | (ram, 0x3302f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3302f0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x48ac6c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x4a, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x4a, 4) | inferred |
| 45 | 0x48ac6c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x4a, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x4a, 4) | inferred |
| 46 | 0x48ac6c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x4a, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x4a, 4) | inferred |
| 47 | 0x48ac6c | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x4a, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x4a, 4) | inferred |
| 48 | 0x48ac6c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x4a, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x4a, 4) | inferred |
| 49 | 0x48ac78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x48ac78 | (unique, 0x1000006b, 8) = ptrsub((ram, 0x9eaa18, 8), (const, 0x8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9eaa18, 8), (const, 0x8, 8) | inferred |
| 51 | 0x48ac78 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (register, 0x40b0, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (register, 0x40b0, 8) | exact |
| 52 | 0x48ac78 | (unique, 0x100000b4, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000006b, 8) | inferred |
| 53 | 0x48ac78 | (unique, 0xc200, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8) | inferred |
| 54 | 0x48ac7c | (ram, 0x331a80, 8)((register, 0x4000, 8)) |  | (ram, 0x331a80, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x48ac7c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x57, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x57, 4) | inferred |
| 56 | 0x48ac7c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x57, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x57, 4) | inferred |
| 57 | 0x48ac7c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x57, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x57, 4) | inferred |
| 58 | 0x48ac7c | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x57, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x57, 4) | inferred |
| 59 | 0x48ac7c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x57, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x57, 4) | inferred |
| 60 | 0x48ac7c | (unique, 0x1000008c, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x1000008c, 8) | (ram, 0x9eaa18, 8) | inferred |
| 61 | 0x48ac84 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 62 | 0x48ac88 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 63 | 0x48ac88 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x67, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x67, 4) | inferred |
| 64 | 0x48ac88 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x67, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x67, 4) | inferred |
| 65 | 0x48ac88 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x67, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x67, 4) | inferred |
| 66 | 0x48ac88 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x67, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x67, 4) | inferred |
| 67 | 0x48ac88 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x67, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x67, 4) | inferred |
| 68 | 0x48ac88 | (unique, 0x1000007b, 8) = ptrsub((ram, 0x9eaa18, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (ram, 0x9eaa18, 8), (const, 0x0, 8) | inferred |
| 69 | 0x48ac88 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (register, 0x40b0, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (register, 0x40b0, 8) | exact |
| 70 | 0x48ac88 | (unique, 0x100000c4, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000007b, 8) | inferred |
| 71 | 0x48ac88 | (unique, 0xe300, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8) | inferred |
| 72 | 0x48ac8c | (register, 0x4040, 8) = int_sext((ram, 0x9eaa10, 4)) | (register, 0x4040, 8) | (ram, 0x9eaa10, 4) | inferred |
| 73 | 0x48ac90 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 74 | 0x48ac98 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x48ac98 | if ((unique, 0x2400, 1)) goto (ram, 0x48ac68, 1) |  | (ram, 0x48ac68, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x48aca8 | (register, 0x4000, 8) = phi((unique, 0x1000009c, 8), (unique, 0x1000008c, 8)) | (register, 0x4000, 8) | (unique, 0x1000009c, 8), (unique, 0x1000008c, 8) | inferred |
| 77 | 0x48aca8 | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 78 | 0x48aca8 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 79 | 0x48aca8 | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 80 | 0x48aca8 | (ram, 0x9eaa38, 8) = phi((ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | inferred |
| 81 | 0x48aca8 | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 82 | 0x48acb4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x48acb4 | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x48acb4 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x91, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x91, 4) | inferred |
| 85 | 0x48acb4 | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 86 | 0x48acb4 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x91, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x91, 4) | inferred |
| 87 | 0x48acb4 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 88 | 0x48acb4 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x91, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x91, 4) | inferred |
| 89 | 0x48acb4 | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 90 | 0x48acb4 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x91, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x91, 4) | inferred |
| 91 | 0x48acb4 | (ram, 0x9eaa38, 8) = copy((ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8) | inferred |
| 92 | 0x48acb4 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x91, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x91, 4) | inferred |
| 93 | 0x48acb4 | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48ac0c\n0x48ac54"]
    BB1["Block 1\n0x48ac58\n0x48ac64"]
    BB2["Block 2\n0x48ac68\n0x48ac98"]
    BB3["Block 3\n0x48aca8\n0x48acb4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ac0c | 0x48ac54 | 0 | 2 |
| 1 | 0x48ac58 | 0x48ac64 | 1 | 1 |
| 2 | 0x48ac68 | 0x48ac98 | 2 | 2 |
| 3 | 0x48aca8 | 0x48acb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48ac0c\n0x48ac57"]
    BB1["Block 1\n0x48ac58\n0x48ac67"]
    BB2["Block 2\n0x48ac68\n0x48ac9b"]
    BB3["Block 3\n0x48ac9c\n0x48ac9f"]
    BB4["Block 4\n0x48aca0\n0x48aca7"]
    BB5["Block 5\n0x48aca8\n0x48acb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ac0c | 0x48ac57 | 19 |
| 1 | 0x48ac58 | 0x48ac67 | 4 |
| 2 | 0x48ac68 | 0x48ac9b | 13 |
| 3 | 0x48ac9c | 0x48ac9f | 1 |
| 4 | 0x48aca0 | 0x48aca7 | 2 |
| 5 | 0x48aca8 | 0x48acb7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3302f0, 8) |
| call_arg | callee: (ram, 0x32afb0, 8) |
| call_arg | callee: (ram, 0x31a110, 8) |
| call_arg | callee: (ram, 0x3302f0, 8) |
| call_arg | callee: (ram, 0x331a80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CdStreamShutdown["CdStreamShutdown"]
    CdStreamShutdown_caller["CdStreamShutdown"]
    CdStreamShutdown_caller --> CdStreamShutdown
    free_callee["free"]
    CdStreamShutdown -->|"call"| free_callee
    OS_SemaphoreDelete_callee["OS_SemaphoreDelete"]
    CdStreamShutdown -->|"call"| OS_SemaphoreDelete_callee
    OS_ThreadClose_callee["OS_ThreadClose"]
    CdStreamShutdown -->|"call"| OS_ThreadClose_callee
    StopTexdbThread_callee["StopTexdbThread"]
    CdStreamShutdown -->|"call"| StopTexdbThread_callee
    OS_SemaphoreDelete_callee["OS_SemaphoreDelete"]
    CdStreamShutdown -->|"call"| OS_SemaphoreDelete_callee
    OS_MutexDelete_callee["OS_MutexDelete"]
    CdStreamShutdown -->|"call"| OS_MutexDelete_callee
    free_callee["free"]
    CdStreamShutdown -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamShutdown` | `—` | `0x31ac50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x48ac24` | No | Yes | free |
| `OS_SemaphoreDelete` | `—` | `0x3302f0` | `0x48ac34` | No | Yes | OS_SemaphoreDelete |
| `OS_ThreadClose` | `—` | `0x32afb0` | `0x48ac40` | No | Yes | OS_ThreadClose |
| `StopTexdbThread` | `—` | `0x31a110` | `0x48ac44` | No | Yes | StopTexdbThread |
| `OS_SemaphoreDelete` | `—` | `0x3302f0` | `0x48ac6c` | No | Yes | OS_SemaphoreDelete |
| `OS_MutexDelete` | `—` | `0x331a80` | `0x48ac7c` | No | Yes | OS_MutexDelete |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x48acb4` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6d8` | — | — | DATA | No | Yes |
| `0x31ac5c` | CdStreamShutdown | — | COMPUTED_CALL | Yes | Yes |
| `0x8702f0` | — | — | INDIRECTION | No | Yes |
| `0x8ae348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CdStreamShutdown | — | WRITE | Yes | Yes |
