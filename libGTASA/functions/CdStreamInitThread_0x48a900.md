# Function: `CdStreamInitThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48a900` |
| **Signature** | `void CdStreamInitThread(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x48a900` .. `0x48a9ff` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:70
DWARF DIE: 443ef7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48a900
 * Signature: void CdStreamInitThread(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreCreate @ 0x328860 | (global)
 * CALLEE: OS_MutexCreate @ 0x31e430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OS_ThreadLaunch @ 0x319ad0 | (global)
 * CALLEE: StartTexdbThread @ 0x32fe40 | (global)
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* eecdstream_osw.cpp:70
   DWARF DIE: 443ef7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CdStreamInitThread(void)

{
  uint uVar1;
  long *plVar2;
  OSSemaphore pvVar3;
  OSMutex pvVar4;
  ulong __size;
  long lVar5;
  long lVar6;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < gNumChannels) {
    lVar5 = 0;
    lVar6 = 0x18;
    do {
      pvVar3 = OS_SemaphoreCreate();
      *(OSSemaphore *)((long)&gpReadInfo->posn + lVar6) = pvVar3;
      pvVar4 = OS_MutexCreate((char *)0x0);
      plVar2 = (long *)((long)&gpReadInfo->posn + lVar6);
      plVar2[1] = (long)pvVar4;
      if (pvVar4 == (OSMutex)0x0) {
        return;
      }
      if (*plVar2 == 0) {
        return;
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 0x30;
    } while (lVar5 < gNumChannels);
  }
  uVar1 = gNumChannels + 1;
  __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
  gChannelRequestQ.pMem = malloc(__size);
  memset(gChannelRequestQ.pMem,0,__size);
  gChannelRequestQ.first = 0;
  gChannelRequestQ.last = 0;
  gChannelRequestQ.size = uVar1;
  cdSemaphore = OS_SemaphoreCreate();
  if ((cdSemaphore != (OSSemaphore)0x0) &&
     (cdThread = OS_ThreadLaunch(CdStreamThread,(void *)0x0,3,"CdStream",0,OSTP_MAX),
     cdThread != (OSThreadHandle)0x0)) {
    StartTexdbThread();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48a91c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9eaa10, 4)` | Signed integer less-than (<) |
| 1 | `0x48a91c` | **CBRANCH** | `` | `(ram, 0x48a96c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48a920` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x48a924` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x18, 8)` | Direct copy/assignment of a value |
| 4 | `0x48a92c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328860, 8)` | Direct function call |
| 5 | `0x48a92c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x48a92c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48a92c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48a92c` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48a934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48a934` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48a934` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(ram, 0x9eaa18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48a934` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (register, 0x40a8, 8)` | Integer addition |
| 31 | `0x48a934` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 32 | `0x48a934` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 33 | `0x48a93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e430, 8), (const, 0x0, 8)` | Direct function call |
| 34 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48a93c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48a944` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(ram, 0x9eaa18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48a944` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (register, 0x40a8, 8)` | Integer addition |
| 43 | `0x48a944` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 44 | `0x48a944` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 45 | `0x48a948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ca, 8)` | Store value to memory address |
| 46 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48a948` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48a948` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x48a948` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x48a94c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x48a94c` | **CBRANCH** | `` | `(ram, 0x48a9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x48a950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 58 | `0x48a954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x48a954` | **CBRANCH** | `` | `(ram, 0x48a9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x48a958` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9eaa10, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x48a95c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x48a960` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 63 | `0x48a968` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 64 | `0x48a968` | **CBRANCH** | `` | `(ram, 0x48a92c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x48a96c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9eaa10, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x48a96c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x48a96c` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x48a970` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 75 | `0x48a970` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000057, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x48a970` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 77 | `0x48a970` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 78 | `0x48a970` | **INT_OR** | `(register, 0x4098, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 79 | `0x48a970` | **INT_RIGHT** | `(unique, 0x10000057, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 80 | `0x48a978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4098, 8)` | Direct function call |
| 81 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48a978` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48a990` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 89 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(register, 0x4000, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x48a990` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x48a994` | **PIECE** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa2c, 4), (ram, 0x9eaa28, 4)` | Concatenate two values into a larger one |
| 97 | `0x48a994` | **COPY** | `(ram, 0x9eaa28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x48a994` | **COPY** | `(ram, 0x9eaa2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x48a99c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328860, 8)` | Direct function call |
| 100 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(unique, 0x100000a6, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48a99c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48a99c` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 108 | `0x48a9ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x48a9ac` | **CBRANCH** | `` | `(ram, 0x48a9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x48a9d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ad0, 8), (unique, 0x1000006e, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 111 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48a9d0` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(register, 0x4000, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48a9d0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x48aa00, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x48a9d0` | **COPY** | `(unique, 0x10000076, 8)` | `(const, 0x83e734, 8)` | Direct copy/assignment of a value |
| 120 | `0x48a9dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x48a9dc` | **CBRANCH** | `` | `(ram, 0x48a9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x48a9ec` | **CALL** | `` | `(ram, 0x32fe40, 8)` | Direct function call |
| 123 | `0x48a9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 126 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 128 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 130 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8)` | Direct copy/assignment of a value |
| 132 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 134 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa38, 8)` | `(register, 0x4000, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8)` | Direct copy/assignment of a value |
| 136 | `0x48a9ec` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48a9ec` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |
| 138 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x48a9f0` | **MULTIEQUAL** | `(ram, 0x9eaa08, 8)` | `(register, 0x4000, 8), (ram, 0x9eaa08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x48a9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 147 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 148 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 149 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8)` | Direct copy/assignment of a value |
| 150 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 151 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8)` | Direct copy/assignment of a value |
| 152 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |
| 153 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 154 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 155 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 156 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8)` | Direct copy/assignment of a value |
| 157 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 158 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8)` | Direct copy/assignment of a value |
| 159 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |
| 160 | `0x48a9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 162 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 163 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 164 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa28, 8)` | `(ram, 0x9eaa28, 8)` | Direct copy/assignment of a value |
| 165 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 166 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa38, 8)` | `(ram, 0x9eaa38, 8)` | Direct copy/assignment of a value |
| 167 | `0x48a9fc` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |
| 168 | `0x48a9fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 82 | 475 | 393 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 82 | 475 | 393 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 41 | 475 | 434 |
| __size | (register, 0x4098, 8) | ? | — | 125 | 143 | 18 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 58 | 712 | 654 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 47 | 55 | 8 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 89 | 478 | 389 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 89 | 702 | 613 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 44 | 478 | 434 |
| plVar2 | (unique, 0x24100, 8) | ? | — | 73 | 711 | 638 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 107 | 707 | 600 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a0, 8) | 0x48a92c | INT_ADD@0x48a95c |
| lVar6 | (register, 0x40a8, 8) | 0x48a92c | INT_ADD@0x48a934, INT_ADD@0x48a944, INT_ADD@0x48a960 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48a900 | — |
| block_1 | BlockNode | B1 | 0x48a920 | — |
| block_2 | BlockNode | B2 | 0x48a92c | — |
| block_3 | BlockNode | B3 | 0x48a9f0 | — |
| block_4 | BlockNode | B4 | 0x48a950 | — |
| block_5 | BlockNode | B5 | 0x48a9f0 | — |
| block_6 | BlockNode | B6 | 0x48a958 | — |
| block_7 | BlockNode | B7 | 0x48a96c | — |
| block_8 | BlockNode | B8 | 0x48a9b0 | — |
| block_9 | BlockNode | B9 | 0x48a9e0 | — |
| block_10 | BlockNode | B10 | 0x48a9f0 | — |
| stmt_0 | StmtNode | assignment | 0x48a91c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48a91c | 1 |
| expr_3 | ExprNode | None (ram, 0x48a96c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48a920 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48a924 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x48a92c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x328860, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48a92c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48a92c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48a92c | 7 |
| expr_15 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48a92c | 8 |
| expr_17 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48a92c | 9 |
| expr_19 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48a92c | 10 |
| expr_21 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48a92c | 11 |
| expr_23 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48a92c | 12 |
| expr_25 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48a92c | 13 |
| expr_27 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48a92c | 14 |
| expr_29 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48a92c | 15 |
| expr_31 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48a92c | 16 |
| expr_33 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48a92c | 17 |
| expr_35 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48a92c | 18 |
| expr_37 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48a92c | 19 |
| expr_39 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48a92c | 20 |
| expr_41 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_42 | StmtNode | store | 0x48a934 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48a934 | 22 |
| expr_45 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48a934 | 23 |
| expr_47 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48a934 | 24 |
| expr_49 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48a934 | 25 |
| expr_51 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48a934 | 26 |
| expr_53 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48a934 | 27 |
| expr_55 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48a934 | 28 |
| expr_57 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48a934 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (ram, 0x9eaa18, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48a934 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48a934 | 31 |
| expr_63 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48a934 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_66 | StmtNode | call | 0x48a93c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31e430, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48a93c | 34 |
| expr_69 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x3a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48a93c | 35 |
| expr_71 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x3a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48a93c | 36 |
| expr_73 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x3a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48a93c | 37 |
| expr_75 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x3a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48a93c | 38 |
| expr_77 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x3a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48a93c | 39 |
| expr_79 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48a93c | 40 |
| expr_81 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48a944 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008e, 8) (ram, 0x9eaa18, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48a944 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48a944 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48a944 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_90 | StmtNode | store | 0x48a948 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48a948 | 46 |
| expr_93 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x45, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48a948 | 47 |
| expr_95 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x45, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48a948 | 48 |
| expr_97 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x45, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48a948 | 49 |
| expr_99 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x45, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48a948 | 50 |
| expr_101 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x45, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48a948 | 51 |
| expr_103 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x45, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48a948 | 52 |
| expr_105 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48a948 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x48a948 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48a94c | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x48a94c | 56 |
| expr_113 | ExprNode | None (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x48a950 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48a954 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x48a954 | 59 |
| expr_119 | ExprNode | None (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x48a958 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (ram, 0x9eaa10, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48a95c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48a960 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48a968 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x48a968 | 64 |
| expr_129 | ExprNode | None (ram, 0x48a92c, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x48a96c | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9eaa10, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48a96c | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48a96c | 67 |
| expr_135 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48a96c | 68 |
| expr_137 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48a96c | 69 |
| expr_139 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48a96c | 70 |
| expr_141 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48a96c | 71 |
| expr_143 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48a96c | 72 |
| expr_145 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x48a96c | 73 |
| expr_147 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48a970 | 74 |
| expr_149 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48a970 | 75 |
| expr_151 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000057, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48a970 | 76 |
| expr_153 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48a970 | 77 |
| expr_155 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x48a970 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x48a970 | 79 |
| expr_159 | ExprNode | (unique, 0x10000057, 4) (unique, 0x22f00, 4), (const, 0x1f, 8) | — | — |
| stmt_160 | StmtNode | call | 0x48a978 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4098, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48a978 | 81 |
| expr_163 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x80, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48a978 | 82 |
| expr_165 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x80, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48a978 | 83 |
| expr_167 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x80, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48a978 | 84 |
| expr_169 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x80, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48a978 | 85 |
| expr_171 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x80, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48a978 | 86 |
| expr_173 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x80, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48a978 | 87 |
| expr_175 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x80, 4) | — | — |
| stmt_176 | StmtNode | call | 0x48a990 | 88 |
| expr_177 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x48a990 | 89 |
| expr_179 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48a990 | 90 |
| expr_181 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48a990 | 91 |
| expr_183 | ExprNode | (ram, 0x9eaa20, 8) (register, 0x4000, 8), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48a990 | 92 |
| expr_185 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48a990 | 93 |
| expr_187 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x8f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48a990 | 94 |
| expr_189 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x48a990 | 95 |
| expr_191 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48a994 | 96 |
| expr_193 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa2c, 4), (ram, 0x9eaa28, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48a994 | 97 |
| expr_195 | ExprNode | (ram, 0x9eaa28, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x48a994 | 98 |
| expr_197 | ExprNode | (ram, 0x9eaa2c, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x48a99c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x328860, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48a99c | 100 |
| expr_201 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x96, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48a99c | 101 |
| expr_203 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48a99c | 102 |
| expr_205 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x96, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48a99c | 103 |
| expr_207 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0x96, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48a99c | 104 |
| expr_209 | ExprNode | (ram, 0x9eaa30, 4) (unique, 0x100000a6, 4), (const, 0x96, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48a99c | 105 |
| expr_211 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48a99c | 106 |
| expr_213 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x96, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48a99c | 107 |
| expr_215 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48a9ac | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x48a9ac | 109 |
| expr_219 | ExprNode | None (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x48a9d0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x319ad0, 8), (unique, 0x1000006e, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x48a9d0 | 111 |
| expr_223 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0xb3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48a9d0 | 112 |
| expr_225 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xb3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48a9d0 | 113 |
| expr_227 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48a9d0 | 114 |
| expr_229 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48a9d0 | 115 |
| expr_231 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xb3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48a9d0 | 116 |
| expr_233 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (const, 0xb3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48a9d0 | 117 |
| expr_235 | ExprNode | (ram, 0x9eaa08, 8) (register, 0x4000, 8), (const, 0xb3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48a9d0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x48aa00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48a9d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000076, 8) (const, 0x83e734, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x48a9dc | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x48a9dc | 121 |
| expr_243 | ExprNode | None (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | call | 0x48a9ec | 122 |
| expr_245 | ExprNode | None (ram, 0x32fe40, 8) | — | — |
| stmt_246 | StmtNode | return | 0x48a9ec | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x48a9ec | 124 |
| expr_249 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0xcc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48a9ec | 125 |
| expr_251 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48a9ec | 126 |
| expr_253 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xcc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48a9ec | 127 |
| expr_255 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48a9ec | 128 |
| expr_257 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0xcc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x48a9ec | 129 |
| expr_259 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48a9ec | 130 |
| expr_261 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (const, 0xcc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x48a9ec | 131 |
| expr_263 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x48a9ec | 132 |
| expr_265 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0xcc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48a9ec | 133 |
| expr_267 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x48a9ec | 134 |
| expr_269 | ExprNode | (ram, 0x9eaa38, 8) (register, 0x4000, 8), (const, 0xcc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48a9ec | 135 |
| expr_271 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48a9ec | 136 |
| expr_273 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0xcc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48a9ec | 137 |
| expr_275 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48a9f0 | 138 |
| expr_277 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48a9f0 | 139 |
| expr_279 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48a9f0 | 140 |
| expr_281 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48a9f0 | 141 |
| expr_283 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48a9f0 | 142 |
| expr_285 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x48a9f0 | 143 |
| expr_287 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x48a9f0 | 144 |
| expr_289 | ExprNode | (ram, 0x9eaa08, 8) (register, 0x4000, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_290 | StmtNode | return | 0x48a9fc | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x48a9fc | 146 |
| expr_293 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x48a9fc | 147 |
| expr_295 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x48a9fc | 148 |
| expr_297 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48a9fc | 149 |
| expr_299 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x48a9fc | 150 |
| expr_301 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48a9fc | 151 |
| expr_303 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48a9fc | 152 |
| expr_305 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x48a9fc | 153 |
| expr_307 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48a9fc | 154 |
| expr_309 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x48a9fc | 155 |
| expr_311 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x48a9fc | 156 |
| expr_313 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x48a9fc | 157 |
| expr_315 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48a9fc | 158 |
| expr_317 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x48a9fc | 159 |
| expr_319 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |
| stmt_320 | StmtNode | return | 0x48a9fc | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x48a9fc | 161 |
| expr_323 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48a9fc | 162 |
| expr_325 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x48a9fc | 163 |
| expr_327 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x48a9fc | 164 |
| expr_329 | ExprNode | (ram, 0x9eaa28, 8) (ram, 0x9eaa28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48a9fc | 165 |
| expr_331 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x48a9fc | 166 |
| expr_333 | ExprNode | (ram, 0x9eaa38, 8) (ram, 0x9eaa38, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x48a9fc | 167 |
| expr_335 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |
| stmt_336 | StmtNode | return | 0x48a9fc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48a91c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9eaa10, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9eaa10, 4) | inferred |
| 1 | 0x48a91c | if ((unique, 0x2400, 1)) goto (ram, 0x48a96c, 1) |  | (ram, 0x48a96c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x48a920 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x48a924 | (register, 0x40a8, 8) = copy((const, 0x18, 8)) | (register, 0x40a8, 8) | (const, 0x18, 8) | inferred |
| 4 | 0x48a92c | (register, 0x4000, 8) = (ram, 0x328860, 8)() | (register, 0x4000, 8) | (ram, 0x328860, 8) | inferred |
| 5 | 0x48a92c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x48a92c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x48a92c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x2f, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x48a92c | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 9 | 0x48a92c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x2f, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x48a92c | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 11 | 0x48a92c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x2f, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x48a92c | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 13 | 0x48a92c | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x2f, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x48a92c | (ram, 0x9eaa28, 8) = phi((ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8) | inferred |
| 15 | 0x48a92c | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x2f, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x2f, 4) | inferred |
| 16 | 0x48a92c | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 17 | 0x48a92c | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x2f, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x48a92c | (ram, 0x9eaa38, 8) = phi((ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | inferred |
| 19 | 0x48a92c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x2f, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x2f, 4) | inferred |
| 20 | 0x48a92c | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 21 | 0x48a934 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 22 | 0x48a934 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x37, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x37, 4) | inferred |
| 23 | 0x48a934 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x37, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x37, 4) | inferred |
| 24 | 0x48a934 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x37, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x37, 4) | inferred |
| 25 | 0x48a934 | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x37, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x37, 4) | inferred |
| 26 | 0x48a934 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x37, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x37, 4) | inferred |
| 27 | 0x48a934 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x37, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x37, 4) | inferred |
| 28 | 0x48a934 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x37, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x37, 4) | inferred |
| 29 | 0x48a934 | (unique, 0x1000007e, 8) = ptrsub((ram, 0x9eaa18, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (ram, 0x9eaa18, 8), (const, 0x0, 8) | inferred |
| 30 | 0x48a934 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (register, 0x40a8, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (register, 0x40a8, 8) | exact |
| 31 | 0x48a934 | (unique, 0x100000aa, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007e, 8) | inferred |
| 32 | 0x48a934 | (unique, 0xe300, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8) | inferred |
| 33 | 0x48a93c | (register, 0x4000, 8) = (ram, 0x31e430, 8)((const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x31e430, 8), (const, 0x0, 8) | inferred |
| 34 | 0x48a93c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x3a, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x3a, 4) | inferred |
| 35 | 0x48a93c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x3a, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x3a, 4) | inferred |
| 36 | 0x48a93c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x3a, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x3a, 4) | inferred |
| 37 | 0x48a93c | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x3a, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x3a, 4) | inferred |
| 38 | 0x48a93c | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x3a, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x3a, 4) | inferred |
| 39 | 0x48a93c | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x3a, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x3a, 4) | inferred |
| 40 | 0x48a93c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x3a, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x3a, 4) | inferred |
| 41 | 0x48a944 | (unique, 0x1000008e, 8) = ptrsub((ram, 0x9eaa18, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (ram, 0x9eaa18, 8), (const, 0x0, 8) | inferred |
| 42 | 0x48a944 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (register, 0x40a8, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (register, 0x40a8, 8) | exact |
| 43 | 0x48a944 | (unique, 0x100000ba, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000008e, 8) | inferred |
| 44 | 0x48a944 | (unique, 0x24100, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c2, 8) | inferred |
| 45 | 0x48a948 | *((unique, 0xc200, 8)) = (unique, 0x100000ca, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ca, 8) | exact |
| 46 | 0x48a948 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x45, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x45, 4) | inferred |
| 47 | 0x48a948 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x45, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x45, 4) | inferred |
| 48 | 0x48a948 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x45, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x45, 4) | inferred |
| 49 | 0x48a948 | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x45, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x45, 4) | inferred |
| 50 | 0x48a948 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x45, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x45, 4) | inferred |
| 51 | 0x48a948 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x45, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x45, 4) | inferred |
| 52 | 0x48a948 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x45, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x45, 4) | inferred |
| 53 | 0x48a948 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x48a948 | (unique, 0x100000ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x48a94c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x48a94c | if ((unique, 0x31600, 1)) goto (ram, 0x48a9f0, 1) |  | (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x48a950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 58 | 0x48a954 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x48a954 | if ((unique, 0x31600, 1)) goto (ram, 0x48a9f0, 1) |  | (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x48a958 | (register, 0x4040, 8) = int_sext((ram, 0x9eaa10, 4)) | (register, 0x4040, 8) | (ram, 0x9eaa10, 4) | inferred |
| 61 | 0x48a95c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 62 | 0x48a960 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 63 | 0x48a968 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x48a968 | if ((unique, 0x2400, 1)) goto (ram, 0x48a92c, 1) |  | (ram, 0x48a92c, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x48a96c | (unique, 0x22f00, 4) = (ram, 0x9eaa10, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9eaa10, 4), (const, 0x1, 4) | exact |
| 66 | 0x48a96c | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 67 | 0x48a96c | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 68 | 0x48a96c | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 69 | 0x48a96c | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 70 | 0x48a96c | (ram, 0x9eaa28, 8) = phi((ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8) | inferred |
| 71 | 0x48a96c | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 72 | 0x48a96c | (ram, 0x9eaa38, 8) = phi((ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (ram, 0x9eaa38, 8) | inferred |
| 73 | 0x48a96c | (ram, 0x9eaa08, 8) = phi((ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (ram, 0x9eaa08, 8) | inferred |
| 74 | 0x48a970 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 75 | 0x48a970 | (unique, 0x67600, 8) = int_zext((unique, 0x10000057, 4)) | (unique, 0x67600, 8) | (unique, 0x10000057, 4) | inferred |
| 76 | 0x48a970 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 77 | 0x48a970 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 78 | 0x48a970 | (register, 0x4098, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4098, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 79 | 0x48a970 | (unique, 0x10000057, 4) = int_right((unique, 0x22f00, 4), (const, 0x1f, 8)) | (unique, 0x10000057, 4) | (unique, 0x22f00, 4), (const, 0x1f, 8) | inferred |
| 80 | 0x48a978 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4098, 8) | inferred |
| 81 | 0x48a978 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x80, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x80, 4) | inferred |
| 82 | 0x48a978 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x80, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x80, 4) | inferred |
| 83 | 0x48a978 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x80, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x80, 4) | inferred |
| 84 | 0x48a978 | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x80, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x80, 4) | inferred |
| 85 | 0x48a978 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x80, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x80, 4) | inferred |
| 86 | 0x48a978 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x80, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x80, 4) | inferred |
| 87 | 0x48a978 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x80, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x80, 4) | inferred |
| 88 | 0x48a990 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4098, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 89 | 0x48a990 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x8f, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x8f, 4) | inferred |
| 90 | 0x48a990 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x8f, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x8f, 4) | inferred |
| 91 | 0x48a990 | (ram, 0x9eaa20, 8) = indirect((register, 0x4000, 8), (const, 0x8f, 4)) | (ram, 0x9eaa20, 8) | (register, 0x4000, 8), (const, 0x8f, 4) | inferred |
| 92 | 0x48a990 | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x8f, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x8f, 4) | inferred |
| 93 | 0x48a990 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x8f, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x8f, 4) | inferred |
| 94 | 0x48a990 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x8f, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x8f, 4) | inferred |
| 95 | 0x48a990 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x8f, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x8f, 4) | inferred |
| 96 | 0x48a994 | (ram, 0x9eaa28, 8) = piece((ram, 0x9eaa2c, 4), (ram, 0x9eaa28, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa2c, 4), (ram, 0x9eaa28, 4) | inferred |
| 97 | 0x48a994 | (ram, 0x9eaa28, 4) = copy((const, 0x0, 4)) | (ram, 0x9eaa28, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x48a994 | (ram, 0x9eaa2c, 4) = copy((const, 0x0, 4)) | (ram, 0x9eaa2c, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x48a99c | (register, 0x4000, 8) = (ram, 0x328860, 8)() | (register, 0x4000, 8) | (ram, 0x328860, 8) | inferred |
| 100 | 0x48a99c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x96, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x96, 4) | inferred |
| 101 | 0x48a99c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x96, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x96, 4) | inferred |
| 102 | 0x48a99c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x96, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x96, 4) | inferred |
| 103 | 0x48a99c | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0x96, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0x96, 4) | inferred |
| 104 | 0x48a99c | (ram, 0x9eaa30, 4) = indirect((unique, 0x100000a6, 4), (const, 0x96, 4)) | (ram, 0x9eaa30, 4) | (unique, 0x100000a6, 4), (const, 0x96, 4) | inferred |
| 105 | 0x48a99c | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0x96, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0x96, 4) | inferred |
| 106 | 0x48a99c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x96, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x96, 4) | inferred |
| 107 | 0x48a99c | (unique, 0x100000a6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a6, 4) | (unique, 0x22f00, 4) | inferred |
| 108 | 0x48a9ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x48a9ac | if ((unique, 0x31600, 1)) goto (ram, 0x48a9f0, 1) |  | (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x48a9d0 | (register, 0x4000, 8) = (ram, 0x319ad0, 8)((unique, 0x1000006e, 8), (const, 0x0, 8), (const, 0x3, 4), (unique, 0x10000076, 8), (const, 0x0, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x319ad0, 8), (unique, 0x1000006e, 8), (const, 0x0, 8), (cons... | inferred |
| 111 | 0x48a9d0 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0xb3, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0xb3, 4) | inferred |
| 112 | 0x48a9d0 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xb3, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xb3, 4) | inferred |
| 113 | 0x48a9d0 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xb3, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xb3, 4) | inferred |
| 114 | 0x48a9d0 | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0xb3, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0xb3, 4) | inferred |
| 115 | 0x48a9d0 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xb3, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xb3, 4) | inferred |
| 116 | 0x48a9d0 | (ram, 0x9eaa38, 8) = indirect((ram, 0x9eaa38, 8), (const, 0xb3, 4)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (const, 0xb3, 4) | inferred |
| 117 | 0x48a9d0 | (ram, 0x9eaa08, 8) = indirect((register, 0x4000, 8), (const, 0xb3, 4)) | (ram, 0x9eaa08, 8) | (register, 0x4000, 8), (const, 0xb3, 4) | inferred |
| 118 | 0x48a9d0 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x48aa00, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x48aa00, 8) | inferred |
| 119 | 0x48a9d0 | (unique, 0x10000076, 8) = copy((const, 0x83e734, 8)) | (unique, 0x10000076, 8) | (const, 0x83e734, 8) | inferred |
| 120 | 0x48a9dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x48a9dc | if ((unique, 0x31600, 1)) goto (ram, 0x48a9f0, 1) |  | (ram, 0x48a9f0, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x48a9ec | (ram, 0x32fe40, 8)() |  | (ram, 0x32fe40, 8) | inferred |
| 123 | 0x48a9ec | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x48a9ec | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0xcc, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0xcc, 4) | inferred |
| 125 | 0x48a9ec | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 126 | 0x48a9ec | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xcc, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xcc, 4) | inferred |
| 127 | 0x48a9ec | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 128 | 0x48a9ec | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0xcc, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0xcc, 4) | inferred |
| 129 | 0x48a9ec | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 130 | 0x48a9ec | (ram, 0x9eaa28, 8) = indirect((ram, 0x9eaa28, 8), (const, 0xcc, 4)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (const, 0xcc, 4) | inferred |
| 131 | 0x48a9ec | (ram, 0x9eaa28, 8) = copy((ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8) | inferred |
| 132 | 0x48a9ec | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0xcc, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0xcc, 4) | inferred |
| 133 | 0x48a9ec | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 134 | 0x48a9ec | (ram, 0x9eaa38, 8) = indirect((register, 0x4000, 8), (const, 0xcc, 4)) | (ram, 0x9eaa38, 8) | (register, 0x4000, 8), (const, 0xcc, 4) | inferred |
| 135 | 0x48a9ec | (ram, 0x9eaa38, 8) = copy((ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8) | inferred |
| 136 | 0x48a9ec | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0xcc, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0xcc, 4) | inferred |
| 137 | 0x48a9ec | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |
| 138 | 0x48a9f0 | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 139 | 0x48a9f0 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 140 | 0x48a9f0 | (ram, 0x9eaa20, 8) = phi((ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (ram, 0x9eaa20, 8) | inferred |
| 141 | 0x48a9f0 | (ram, 0x9eaa28, 8) = phi((ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8), (ram, 0x9eaa28, 8) | inferred |
| 142 | 0x48a9f0 | (ram, 0x9eaa30, 4) = phi((ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (ram, 0x9eaa30, 4) | inferred |
| 143 | 0x48a9f0 | (ram, 0x9eaa38, 8) = phi((ram, 0x9eaa38, 8), (register, 0x4000, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x48a9f0 | (ram, 0x9eaa08, 8) = phi((register, 0x4000, 8), (ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (register, 0x4000, 8), (ram, 0x9eaa08, 8) | inferred |
| 145 | 0x48a9fc | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x48a9fc | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 147 | 0x48a9fc | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 148 | 0x48a9fc | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 149 | 0x48a9fc | (ram, 0x9eaa28, 8) = copy((ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8) | inferred |
| 150 | 0x48a9fc | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 151 | 0x48a9fc | (ram, 0x9eaa38, 8) = copy((ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8) | inferred |
| 152 | 0x48a9fc | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |
| 153 | 0x48a9fc | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 154 | 0x48a9fc | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 155 | 0x48a9fc | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 156 | 0x48a9fc | (ram, 0x9eaa28, 8) = copy((ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8) | inferred |
| 157 | 0x48a9fc | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 158 | 0x48a9fc | (ram, 0x9eaa38, 8) = copy((ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8) | inferred |
| 159 | 0x48a9fc | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |
| 160 | 0x48a9fc | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x48a9fc | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 162 | 0x48a9fc | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 163 | 0x48a9fc | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 164 | 0x48a9fc | (ram, 0x9eaa28, 8) = copy((ram, 0x9eaa28, 8)) | (ram, 0x9eaa28, 8) | (ram, 0x9eaa28, 8) | inferred |
| 165 | 0x48a9fc | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 166 | 0x48a9fc | (ram, 0x9eaa38, 8) = copy((ram, 0x9eaa38, 8)) | (ram, 0x9eaa38, 8) | (ram, 0x9eaa38, 8) | inferred |
| 167 | 0x48a9fc | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |
| 168 | 0x48a9fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48a900\n0x48a91c"]
    BB1["Block 1\n0x48a920\n0x48a928"]
    BB2["Block 2\n0x48a92c\n0x48a94c"]
    BB3["Block 3\n0x48a9f0\n0x48a9fc"]
    BB4["Block 4\n0x48a950\n0x48a954"]
    BB5["Block 5\n0x48a9f0\n0x48a9fc"]
    BB6["Block 6\n0x48a958\n0x48a968"]
    BB7["Block 7\n0x48a96c\n0x48a9ac"]
    BB8["Block 8\n0x48a9b0\n0x48a9dc"]
    BB9["Block 9\n0x48a9e0\n0x48a9ec"]
    BB10["Block 10\n0x48a9f0\n0x48a9fc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48a900 | 0x48a91c | 0 | 2 |
| 1 | 0x48a920 | 0x48a928 | 1 | 1 |
| 2 | 0x48a92c | 0x48a94c | 2 | 2 |
| 3 | 0x48a9f0 | 0x48a9fc | 1 | 0 |
| 4 | 0x48a950 | 0x48a954 | 1 | 2 |
| 5 | 0x48a9f0 | 0x48a9fc | 1 | 0 |
| 6 | 0x48a958 | 0x48a968 | 1 | 2 |
| 7 | 0x48a96c | 0x48a9ac | 2 | 2 |
| 8 | 0x48a9b0 | 0x48a9dc | 1 | 2 |
| 9 | 0x48a9e0 | 0x48a9ec | 1 | 0 |
| 10 | 0x48a9f0 | 0x48a9fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x48a900\n0x48a91f"]
    BB1["Block 1\n0x48a920\n0x48a92b"]
    BB2["Block 2\n0x48a92c\n0x48a94f"]
    BB3["Block 3\n0x48a950\n0x48a957"]
    BB4["Block 4\n0x48a958\n0x48a96b"]
    BB5["Block 5\n0x48a96c\n0x48a9af"]
    BB6["Block 6\n0x48a9b0\n0x48a9df"]
    BB7["Block 7\n0x48a9e0\n0x48a9ef"]
    BB8["Block 8\n0x48a9f0\n0x48a9ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48a900 | 0x48a91f | 8 |
| 1 | 0x48a920 | 0x48a92b | 3 |
| 2 | 0x48a92c | 0x48a94f | 9 |
| 3 | 0x48a950 | 0x48a957 | 2 |
| 4 | 0x48a958 | 0x48a96b | 5 |
| 5 | 0x48a96c | 0x48a9af | 17 |
| 6 | 0x48a9b0 | 0x48a9df | 12 |
| 7 | 0x48a9e0 | 0x48a9ef | 4 |
| 8 | 0x48a9f0 | 0x48a9ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328860, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31e430, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x328860, 8) |
| call_arg | callee: (ram, 0x319ad0, 8) |
| call_arg | callee: (ram, 0x32fe40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CdStreamInitThread["CdStreamInitThread"]
    CdStreamInit_caller["CdStreamInit"]
    CdStreamInit_caller --> CdStreamInitThread
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    CdStreamInitThread -->|"call"| OS_SemaphoreCreate_callee
    OS_MutexCreate_callee["OS_MutexCreate"]
    CdStreamInitThread -->|"call"| OS_MutexCreate_callee
    malloc_callee["malloc"]
    CdStreamInitThread -->|"call"| malloc_callee
    memset_callee["memset"]
    CdStreamInitThread -->|"call"| memset_callee
    OS_SemaphoreCreate_callee["OS_SemaphoreCreate"]
    CdStreamInitThread -->|"call"| OS_SemaphoreCreate_callee
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    CdStreamInitThread -->|"call"| OS_ThreadLaunch_callee
    StartTexdbThread_callee["StartTexdbThread"]
    CdStreamInitThread -->|"call"| StartTexdbThread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamInit` | `—` | `0x48ab1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreCreate` | `—` | `0x328860` | `0x48a92c` | No | Yes | OS_SemaphoreCreate |
| `OS_MutexCreate` | `—` | `0x31e430` | `0x48a93c` | No | Yes | OS_MutexCreate |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x48a978` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x48a990` | No | Yes | memset |
| `OS_SemaphoreCreate` | `—` | `0x328860` | `0x48a99c` | No | Yes | OS_SemaphoreCreate |
| `OS_ThreadLaunch` | `—` | `0x319ad0` | `0x48a9d0` | No | Yes | OS_ThreadLaunch |
| `StartTexdbThread` | `—` | `0x32fe40` | `0x48a9ec` | No | Yes | StartTexdbThread |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8702d0` | — | — | INDIRECTION | No | Yes |
| `0x8ae2b8` | — | — | DATA | No | Yes |
| `0x48abfc` | CdStreamInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CdStreamInitThread | — | WRITE | Yes | Yes |
