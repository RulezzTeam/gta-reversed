# Function: `MainLoop`

> **Qualified Name:** `CAEStreamThread::MainLoop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586b9c` |
| **Signature** | `uint MainLoop(void * pData)` |
| **Return Type** | `uint` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x586b9c` .. `0x586c37` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:176
DWARF DIE: 90119e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586b9c
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: uint MainLoop(void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: GetCurrentTimeInMilliseconds @ 0x320e70 | CAEAudioUtility
 * CALLEE: Service @ 0x586cfc | CAEStreamThread
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: typedef uint64 qword | typedef uint64 qword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:176
   DWARF DIE: 90119e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint CAEStreamThread::MainLoop(void *pData)

{
  char cVar1;
  uint64 uVar2;
  uint64 uVar3;
  
                    /* Unresolved local var: bool wasPlaying@[???]
                       Unresolved local var: bool Foreground@[???]
                       Unresolved local var: bool wasForeground@[???]
                       Unresolved local var: UInt32 lastTime@[???]
                       Unresolved local var: UInt32 now@[???]
                       Unresolved local var: CAEStreamThread * _this@[???] */
  OS_SemaphoreWait(*(OSSemaphore *)((long)pData + 0x10));
  cVar1 = *(char *)((long)pData + 0x31);
  while (cVar1 != '\0') {
    uVar2 = CAEAudioUtility::GetCurrentTimeInMilliseconds();
                    /* Begin: inline void Check(CAEStreamThread * this) */
    OS_MutexObtain(*(OSMutex *)((long)pData + 8));
    Service(pData);
    (**(code **)(**(long **)((long)pData + 0x20) + 0x10))();
    OS_MutexRelease(*(OSMutex *)((long)pData + 8));
    uVar3 = CAEAudioUtility::GetCurrentTimeInMilliseconds();
    if ((uint)((int)uVar3 - (int)uVar2) < 5) {
      OS_ThreadSleep(5000);
    }
    OS_MutexObtain(*(OSMutex *)((long)pData + 0x18));
    OS_MutexRelease(*(OSMutex *)((long)pData + 0x18));
    cVar1 = *(char *)((long)pData + 0x31);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586bac` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x586bac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x586bac` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x586bac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 4 | `0x586bb0` | **CALL** | `` | `(ram, 0x3255a0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x586bb4` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x31, 8)` | Integer addition |
| 6 | `0x586bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x586bb4` | **CAST** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x586bb4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 9 | `0x586bb8` | **INT_NOTEQUAL** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x586bb8` | **CBRANCH** | `` | `(ram, 0x586bd8, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 11 | `0x586bb8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x586bc0` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x18, 8)` | Integer addition |
| 13 | `0x586bc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x586bc0` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x586bc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 16 | `0x586bc4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x586bc8` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x18, 8)` | Integer addition |
| 18 | `0x586bc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x586bc8` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x586bc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 21 | `0x586bcc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x586bd0` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x31, 8)` | Integer addition |
| 23 | `0x586bd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x586bd0` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x586bd0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 26 | `0x586bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320e70, 8)` | Direct function call |
| 27 | `0x586bdc` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Integer addition |
| 28 | `0x586bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x586bdc` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x586bdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 31 | `0x586be8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4040, 8)` | Direct function call |
| 32 | `0x586bf0` | **CALL** | `` | `(ram, 0x586cfc, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x586bf4` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x20, 8)` | Integer addition |
| 34 | `0x586bf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x586bf4` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x586bf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 37 | `0x586bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 38 | `0x586bfc` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 39 | `0x586bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x586bfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 41 | `0x586c00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x586c04` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Integer addition |
| 43 | `0x586c04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x586c04` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x586c04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 46 | `0x586c08` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x586c0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320e70, 8)` | Direct function call |
| 48 | `0x586c10` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 49 | `0x586c10` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x586c10` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x586c18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000bd, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 52 | `0x586c18` | **CBRANCH** | `` | `(ram, 0x586bc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x586c18` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 54 | `0x586c20` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x1388, 4)` | Direct function call |
| 55 | `0x586c24` | **BRANCH** | `` | `(ram, 0x586bc0, 1)` | Unconditional jump to target address |
| 56 | `0x586c34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x586c34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 359 | 332 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 25 | 359 | 334 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 101 | 359 | 258 |
| pData | (register, 0x4000, 8) | ? | — | 57 | 376 | 319 |
| uVar2 | (register, 0x4000, 8) | ? | — | 48 | 294 | 246 |
| uVar3 | (register, 0x4000, 8) | ? | — | 72 | 262 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x586bb8 | INT_NOTEQUAL@0x586bb8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586b9c | — |
| block_1 | BlockNode | B1 | 0x586bb8 | — |
| block_2 | BlockNode | B2 | 0x586bd8 | — |
| block_3 | BlockNode | B3 | 0x586c1c | — |
| block_4 | BlockNode | B4 | 0x586bc0 | — |
| block_5 | BlockNode | B5 | 0x586c28 | — |
| stmt_0 | StmtNode | assignment | 0x586bac | 0 |
| expr_1 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x586bac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x586bac | 2 |
| expr_5 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x586bac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_8 | StmtNode | call | 0x586bb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3255a0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x586bb4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x31, 8) | — | — |
| stmt_12 | StmtNode | load | 0x586bb4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x586bb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x586bb4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x586bb8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x586bb8 | 10 |
| expr_21 | ExprNode | None (ram, 0x586bd8, 1), (unique, 0x10000064, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x586bb8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x586bc0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x586bc0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x586bc0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x586bc0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_32 | StmtNode | call | 0x586bc4 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x586bc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x586bc8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x586bc8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x586bc8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_42 | StmtNode | call | 0x586bcc | 21 |
| expr_43 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x586bd0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x31, 8) | — | — |
| stmt_46 | StmtNode | load | 0x586bd0 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x586bd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x586bd0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_52 | StmtNode | call | 0x586bd8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x320e70, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x586bdc | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x586bdc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x586bdc | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x586bdc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_62 | StmtNode | call | 0x586be8 | 31 |
| expr_63 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | call | 0x586bf0 | 32 |
| expr_65 | ExprNode | None (ram, 0x586cfc, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x586bf4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | load | 0x586bf4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x586bf4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x586bf4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_74 | StmtNode | load | 0x586bf8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x586bfc | 38 |
| expr_77 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x586bfc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x586bfc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_82 | StmtNode | call | 0x586c00 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x586c04 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x586c04 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x586c04 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x586c04 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_92 | StmtNode | call | 0x586c08 | 46 |
| expr_93 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x586c0c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x320e70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x586c10 | 48 |
| expr_97 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x586c10 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x586c10 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x586c18 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000bd, 4), (const, 0x5, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x586c18 | 52 |
| expr_105 | ExprNode | None (ram, 0x586bc0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x586c18 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x79a00, 4) | — | — |
| stmt_108 | StmtNode | call | 0x586c20 | 54 |
| expr_109 | ExprNode | None (ram, 0x322b90, 8), (const, 0x1388, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x586c24 | 55 |
| expr_111 | ExprNode | None (ram, 0x586bc0, 1) | — | — |
| stmt_112 | StmtNode | return | 0x586c34 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x586c34 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586bac | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x10, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | exact |
| 1 | 0x586bac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x586bac | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x586bac | (unique, 0xc200, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8) | inferred |
| 4 | 0x586bb0 | (ram, 0x3255a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3255a0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x586bb4 | (unique, 0x1000007d, 8) = (unique, 0x10000075, 8) + (const, 0x31, 8) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x31, 8) | exact |
| 6 | 0x586bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x586bb4 | (unique, 0x10000075, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x586bb4 | (unique, 0xbc00, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8) | inferred |
| 9 | 0x586bb8 | (unique, 0x10000064, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x586bb8 | if ((unique, 0x10000064, 1)) goto (ram, 0x586bd8, 1) |  | (ram, 0x586bd8, 1), (unique, 0x10000064, 1) | inferred |
| 11 | 0x586bb8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 12 | 0x586bc0 | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (const, 0x18, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x18, 8) | exact |
| 13 | 0x586bc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x586bc0 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x586bc0 | (unique, 0xc200, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8) | inferred |
| 16 | 0x586bc4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x586bc8 | (unique, 0x100000d9, 8) = (unique, 0x100000d1, 8) + (const, 0x18, 8) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x18, 8) | exact |
| 18 | 0x586bc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x586bc8 | (unique, 0x100000d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x586bc8 | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 21 | 0x586bcc | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x586bd0 | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (const, 0x31, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x31, 8) | exact |
| 23 | 0x586bd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x586bd0 | (unique, 0x100000e1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x586bd0 | (unique, 0xbc00, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8) | inferred |
| 26 | 0x586bd8 | (register, 0x4000, 8) = (ram, 0x320e70, 8)() | (register, 0x4000, 8) | (ram, 0x320e70, 8) | inferred |
| 27 | 0x586bdc | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x8, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | exact |
| 28 | 0x586bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x586bdc | (unique, 0x10000085, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x586bdc | (unique, 0xc200, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8) | inferred |
| 31 | 0x586be8 | (ram, 0x31d690, 8)((register, 0x4040, 8)) |  | (ram, 0x31d690, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x586bf0 | (ram, 0x586cfc, 8)((register, 0x4000, 8)) |  | (ram, 0x586cfc, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x586bf4 | (unique, 0x1000009d, 8) = (unique, 0x10000095, 8) + (const, 0x20, 8) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x20, 8) | exact |
| 34 | 0x586bf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x586bf4 | (unique, 0x10000095, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x586bf4 | (unique, 0xc200, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8) | inferred |
| 37 | 0x586bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 38 | 0x586bfc | (unique, 0x100000a5, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 39 | 0x586bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x586bfc | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 41 | 0x586c00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 42 | 0x586c04 | (unique, 0x100000b5, 8) = (unique, 0x100000ad, 8) + (const, 0x8, 8) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | exact |
| 43 | 0x586c04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x586c04 | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x586c04 | (unique, 0xc200, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8) | inferred |
| 46 | 0x586c08 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x586c0c | (register, 0x4000, 8) = (ram, 0x320e70, 8)() | (register, 0x4000, 8) | (ram, 0x320e70, 8) | inferred |
| 48 | 0x586c10 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x40a0, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | exact |
| 49 | 0x586c10 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x586c10 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x586c18 | (unique, 0x1d00, 1) = int_less((unique, 0x100000bd, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000bd, 4), (const, 0x5, 4) | inferred |
| 52 | 0x586c18 | if ((unique, 0x1d00, 1)) goto (ram, 0x586bc0, 1) |  | (ram, 0x586bc0, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x586c18 | (unique, 0x100000bd, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000bd, 4) | (unique, 0x79a00, 4) | inferred |
| 54 | 0x586c20 | (ram, 0x322b90, 8)((const, 0x1388, 4)) |  | (ram, 0x322b90, 8), (const, 0x1388, 4) | inferred |
| 55 | 0x586c24 | branch((ram, 0x586bc0, 1)) |  | (ram, 0x586bc0, 1) | inferred |
| 56 | 0x586c34 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x586c34 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x586b9c\n0x586bb8"]
    BB1["Block 1\n0x586bb8\n0x586bb8"]
    BB2["Block 2\n0x586bd8\n0x586c18"]
    BB3["Block 3\n0x586c1c\n0x586c24"]
    BB4["Block 4\n0x586bc0\n0x586bd4"]
    BB5["Block 5\n0x586c28\n0x586c34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586b9c | 0x586bb8 | 0 | 1 |
| 1 | 0x586bb8 | 0x586bb8 | 2 | 2 |
| 2 | 0x586bd8 | 0x586c18 | 1 | 2 |
| 3 | 0x586c1c | 0x586c24 | 1 | 1 |
| 4 | 0x586bc0 | 0x586bd4 | 2 | 1 |
| 5 | 0x586c28 | 0x586c34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x586b9c\n0x586bbb"]
    BB1["Block 1\n0x586bbc\n0x586bbf"]
    BB2["Block 2\n0x586bc0\n0x586bd7"]
    BB3["Block 3\n0x586bd8\n0x586c1b"]
    BB4["Block 4\n0x586c1c\n0x586c27"]
    BB5["Block 5\n0x586c28\n0x586c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586b9c | 0x586bbb | 8 |
| 1 | 0x586bbc | 0x586bbf | 1 |
| 2 | 0x586bc0 | 0x586bd7 | 6 |
| 3 | 0x586bd8 | 0x586c1b | 17 |
| 4 | 0x586c1c | 0x586c27 | 3 |
| 5 | 0x586c28 | 0x586c37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3255a0, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x320e70, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x586cfc, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x320e70, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MainLoop["MainLoop"]
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    MainLoop -->|"call"| OS_SemaphoreWait_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    MainLoop -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    MainLoop -->|"call"| OS_MutexRelease_callee
    GetCurrentTimeInMilliseconds_callee["GetCurrentTimeInMilliseconds"]
    MainLoop -->|"call"| GetCurrentTimeInMilliseconds_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    MainLoop -->|"call"| OS_MutexObtain_callee
    Service_callee["Service"]
    MainLoop -->|"call"| Service_callee
    None_callee[""]
    MainLoop --->|"indirect"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    MainLoop -->|"call"| OS_MutexRelease_callee
    GetCurrentTimeInMilliseconds_callee["GetCurrentTimeInMilliseconds"]
    MainLoop -->|"call"| GetCurrentTimeInMilliseconds_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    MainLoop -->|"call"| OS_ThreadSleep_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x586bb0` | No | Yes | OS_SemaphoreWait |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x586bc4` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x586bcc` | No | Yes | OS_MutexRelease |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x320e70` | `0x586bd8` | No | Yes | GetCurrentTimeInMilliseconds |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x586be8` | No | Yes | OS_MutexObtain |
| `Service` | `CAEStreamThread` | `0x586cfc` | `0x586bf0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586c00` | Yes | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x586c08` | No | Yes | OS_MutexRelease |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x320e70` | `0x586c0c` | No | Yes | GetCurrentTimeInMilliseconds |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x586c20` | No | Yes | OS_ThreadSleep |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d788` | — | — | DATA | No | Yes |
| `0x876f30` | — | — | INDIRECTION | No | Yes |
| `0x8c9940` | — | — | DATA | No | Yes |
| `0x586b38` | CAEStreamThread::Initialise | CAEStreamThread | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamThread::MainLoop | CAEStreamThread | WRITE | Yes | Yes |

## Class Context: `CAEStreamThread`

```mermaid
classDiagram
    class CAEStreamThread {
        OSThreadHandle m_thread
        OSMutex m_mutex
        OSSemaphore m_sem
        OSMutex m_pauseMutex
        CAEStreamingChannel * m_pStreamingChannel
        Initialise()
        StopTrack()
        WaitForExit()
        ~CAEStreamThread()
        PlayTrack()
    }
    note "No inheritance relations found"
```

