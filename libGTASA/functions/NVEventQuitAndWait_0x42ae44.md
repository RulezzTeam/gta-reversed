# Function: `NVEventQuitAndWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ae44` |
| **Signature** | `void NVEventQuitAndWait(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x42ae44` .. `0x42aeef` |

## Function Metadata

**Comment:**

nv_event.cpp:1089
DWARF DIE: 249d95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ae44
 * Signature: void NVEventQuitAndWait(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * CALLEE: pthread_cond_broadcast @ 0x3302b0 | <EXTERNAL>
 * CALLEE: pthread_join @ 0x325030 | <EXTERNAL>
 * TYPE: NVEvent * | NVEvent
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:1089
   DWARF DIE: 249d95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVEventQuitAndWait(void)

{
  NVEvent *ev;
  int32_t local_38;
  
  if ((s_alreadyFinishing & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: NVEvent ev@[???] */
    __android_log_print(3,"NVEvent","Posting quit event");
    local_38 = 7;
    s_eventQueue.m_headIndex = s_eventQueue.m_nextInsertIndex;
    NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffc8,ev);
                    /* Begin: inline void unlockAll(NVEventSem * sem) */
    s_eventQueue.m_nativeSync.m_block = false;
    pthread_cond_broadcast((pthread_cond_t *)&s_eventQueue.m_nativeSync);
    __android_log_print(3,"NVEvent","Waiting for main loop exit");
    pthread_join(s_mainThread,(void **)0x0);
    __android_log_print(3,"NVEvent","Main loop exited");
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ae4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x42ae4c` | **CBRANCH** | `` | `(ram, 0x42aeec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42ae4c` | **INT_AND** | `(unique, 0x10000046, 1)` | `(ram, 0x9bddd8, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x42ae78` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000048, 8), (unique...` | Direct function call |
| 4 | `0x42ae78` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x42ae78` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42ae78` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42ae78` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42ae78` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42ae78` | **INDIRECT** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42ae78` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 11 | `0x42ae78` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x838e15, 8)` | Direct copy/assignment of a value |
| 12 | `0x42ae8c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x42ae8c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 14 | `0x42ae90` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 15 | `0x42ae94` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 16 | `0x42ae98` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x42ae98` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42ae98` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42ae98` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x42ae98` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x42ae98` | **INDIRECT** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42ae98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42aea0` | **COPY** | `(ram, 0x9b6168, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x42aea4` | **CALL** | `` | `(ram, 0x3302b0, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 25 | `0x42aea4` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x42aea4` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42aea4` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42aea4` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42aea4` | **INDIRECT** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42aea4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42aea4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x42aea4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x42aea4` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 34 | `0x42aeb8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (unique...` | Direct function call |
| 35 | `0x42aeb8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42aeb8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42aeb8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42aeb8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42aeb8` | **INDIRECT** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42aeb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42aeb8` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 42 | `0x42aeb8` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x838e28, 8)` | Direct copy/assignment of a value |
| 43 | `0x42aec8` | **CALL** | `` | `(ram, 0x325030, 8), (ram, 0x9bdde0, 8), (const, 0x0, 8)` | Direct function call |
| 44 | `0x42aec8` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42aec8` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42aec8` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42aec8` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x42aec8` | **INDIRECT** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x42aec8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42aedc` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000058, 8), (unique...` | Direct function call |
| 51 | `0x42aedc` | **INDIRECT** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x42aedc` | **INDIRECT** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x42aedc` | **INDIRECT** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x42aedc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42aedc` | **INDIRECT** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42aedc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42aedc` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 58 | `0x42aedc` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x838e43, 8)` | Direct copy/assignment of a value |
| 59 | `0x42aeec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x42aeec` | **COPY** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4)` | Direct copy/assignment of a value |
| 61 | `0x42aeec` | **MULTIEQUAL** | `(ram, 0x9b6108, 4)` | `(ram, 0x9b6108, 4), (ram, 0x9b6108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x42aeec` | **COPY** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4)` | Direct copy/assignment of a value |
| 63 | `0x42aeec` | **MULTIEQUAL** | `(ram, 0x9b610c, 4)` | `(ram, 0x9b610c, 4), (ram, 0x9b610c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x42aeec` | **COPY** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1)` | Direct copy/assignment of a value |
| 65 | `0x42aeec` | **MULTIEQUAL** | `(ram, 0x9b6168, 1)` | `(ram, 0x9b6168, 1), (ram, 0x9b6168, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x42aeec` | **COPY** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1)` | Direct copy/assignment of a value |
| 67 | `0x42aeec` | **MULTIEQUAL** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x42aeec` | **COPY** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8)` | Direct copy/assignment of a value |
| 69 | `0x42aeec` | **MULTIEQUAL** | `(ram, 0x9bdde0, 8)` | `(ram, 0x9bdde0, 8), (ram, 0x9bdde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ev | (register, 0x4008, 8) | ? | — | 77 | 228 | 151 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 73 | 309 | 236 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 309 | 310 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 310 | 311 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 311 | 312 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 312 | 313 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 313 | 313 | 0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ae44 | — |
| block_1 | BlockNode | B1 | 0x42ae50 | — |
| block_2 | BlockNode | B2 | 0x42aeec | — |
| stmt_0 | StmtNode | assignment | 0x42ae4c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x42ae4c | 1 |
| expr_3 | ExprNode | None (ram, 0x42aeec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x42ae4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 1) (ram, 0x9bddd8, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x42ae78 | 3 |
| expr_7 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000048, 8), (unique, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x42ae78 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42ae78 | 5 |
| expr_11 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42ae78 | 6 |
| expr_13 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42ae78 | 7 |
| expr_15 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42ae78 | 8 |
| expr_17 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42ae78 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42ae78 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (const, 0x83740c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42ae78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (const, 0x838e15, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42ae8c | 12 |
| expr_25 | ExprNode | (unique, 0x10000098, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x42ae8c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42ae90 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42ae94 | 15 |
| expr_31 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_32 | StmtNode | call | 0x42ae98 | 16 |
| expr_33 | ExprNode | None (ram, 0x435044, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x42ae98 | 17 |
| expr_35 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42ae98 | 18 |
| expr_37 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42ae98 | 19 |
| expr_39 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x42ae98 | 20 |
| expr_41 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x42ae98 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42ae98 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42aea0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b6168, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | call | 0x42aea4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3302b0, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42aea4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42aea4 | 26 |
| expr_53 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42aea4 | 27 |
| expr_55 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42aea4 | 28 |
| expr_57 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42aea4 | 29 |
| expr_59 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42aea4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42aea4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42aea4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42aea4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000080, 8) | — | — |
| stmt_68 | StmtNode | call | 0x42aeb8 | 34 |
| expr_69 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (unique, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x42aeb8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42aeb8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x42aeb8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42aeb8 | 38 |
| expr_77 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42aeb8 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42aeb8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42aeb8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 8) (const, 0x83740c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42aeb8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000068, 8) (const, 0x838e28, 8) | — | — |
| stmt_86 | StmtNode | call | 0x42aec8 | 43 |
| expr_87 | ExprNode | None (ram, 0x325030, 8), (ram, 0x9bdde0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42aec8 | 44 |
| expr_89 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42aec8 | 45 |
| expr_91 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x6e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42aec8 | 46 |
| expr_93 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x6e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x42aec8 | 47 |
| expr_95 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x6e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42aec8 | 48 |
| expr_97 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42aec8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4) | — | — |
| stmt_100 | StmtNode | call | 0x42aedc | 50 |
| expr_101 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000058, 8), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x42aedc | 51 |
| expr_103 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x42aedc | 52 |
| expr_105 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x42aedc | 53 |
| expr_107 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (const, 0x7c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42aedc | 54 |
| expr_109 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42aedc | 55 |
| expr_111 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x42aedc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42aedc | 57 |
| expr_115 | ExprNode | (unique, 0x10000058, 8) (const, 0x83740c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42aedc | 58 |
| expr_117 | ExprNode | (unique, 0x10000070, 8) (const, 0x838e43, 8) | — | — |
| stmt_118 | StmtNode | return | 0x42aeec | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x42aeec | 60 |
| expr_121 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42aeec | 61 |
| expr_123 | ExprNode | (ram, 0x9b6108, 4) (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x42aeec | 62 |
| expr_125 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x42aeec | 63 |
| expr_127 | ExprNode | (ram, 0x9b610c, 4) (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x42aeec | 64 |
| expr_129 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x42aeec | 65 |
| expr_131 | ExprNode | (ram, 0x9b6168, 1) (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x42aeec | 66 |
| expr_133 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x42aeec | 67 |
| expr_135 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x42aeec | 68 |
| expr_137 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x42aeec | 69 |
| expr_139 | ExprNode | (ram, 0x9bdde0, 8) (ram, 0x9bdde0, 8), (ram, 0x9bdde0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ae4c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 1 | 0x42ae4c | if ((unique, 0x30c00, 1)) goto (ram, 0x42aeec, 1) |  | (ram, 0x42aeec, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x42ae4c | (unique, 0x10000046, 1) = int_and((ram, 0x9bddd8, 1), (const, 0x1, 1)) | (unique, 0x10000046, 1) | (ram, 0x9bddd8, 1), (const, 0x1, 1) | inferred |
| 3 | 0x42ae78 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000048, 8), (unique, 0x10000060, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000048, 8), (uniq... | inferred |
| 4 | 0x42ae78 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x32, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x32, 4) | inferred |
| 5 | 0x42ae78 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x32, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x32, 4) | inferred |
| 6 | 0x42ae78 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x32, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x32, 4) | inferred |
| 7 | 0x42ae78 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x32, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x32, 4) | inferred |
| 8 | 0x42ae78 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x32, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x32, 4) | inferred |
| 9 | 0x42ae78 | (ram, 0x9bdde0, 8) = indirect((ram, 0x9bdde0, 8), (const, 0x32, 4)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (const, 0x32, 4) | inferred |
| 10 | 0x42ae78 | (unique, 0x10000048, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000048, 8) | (const, 0x83740c, 8) | inferred |
| 11 | 0x42ae78 | (unique, 0x10000060, 8) = copy((const, 0x838e15, 8)) | (unique, 0x10000060, 8) | (const, 0x838e15, 8) | inferred |
| 12 | 0x42ae8c | (unique, 0x10000098, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x10000098, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 13 | 0x42ae8c | (unique, 0x23700, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x23700, 8) | (unique, 0x10000098, 8) | inferred |
| 14 | 0x42ae90 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x7, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x7, 4) | inferred |
| 15 | 0x42ae94 | (ram, 0x9b610c, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b6108, 4) | inferred |
| 16 | 0x42ae98 | (ram, 0x435044, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x42ae98 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x4d, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x42ae98 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x4d, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x42ae98 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x4d, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x4d, 4) | inferred |
| 20 | 0x42ae98 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x4d, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x4d, 4) | inferred |
| 21 | 0x42ae98 | (ram, 0x9bdde0, 8) = indirect((ram, 0x9bdde0, 8), (const, 0x4d, 4)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (const, 0x4d, 4) | inferred |
| 22 | 0x42ae98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x42aea0 | (ram, 0x9b6168, 1) = copy((const, 0x0, 1)) | (ram, 0x9b6168, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x42aea4 | (ram, 0x3302b0, 8)((unique, 0x100000a0, 8)) |  | (ram, 0x3302b0, 8), (unique, 0x100000a0, 8) | inferred |
| 25 | 0x42aea4 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x5a, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x5a, 4) | inferred |
| 26 | 0x42aea4 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x5a, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x42aea4 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x5a, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x5a, 4) | inferred |
| 28 | 0x42aea4 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x5a, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x5a, 4) | inferred |
| 29 | 0x42aea4 | (ram, 0x9bdde0, 8) = indirect((ram, 0x9bdde0, 8), (const, 0x5a, 4)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (const, 0x5a, 4) | inferred |
| 30 | 0x42aea4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x42aea4 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 32 | 0x42aea4 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x30, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x30, 8) | inferred |
| 33 | 0x42aea4 | (unique, 0x100000a0, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000080, 8) | inferred |
| 34 | 0x42aeb8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000050, 8), (unique, 0x10000068, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (uniq... | inferred |
| 35 | 0x42aeb8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x68, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x68, 4) | inferred |
| 36 | 0x42aeb8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x68, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x68, 4) | inferred |
| 37 | 0x42aeb8 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x68, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x68, 4) | inferred |
| 38 | 0x42aeb8 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x68, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x68, 4) | inferred |
| 39 | 0x42aeb8 | (ram, 0x9bdde0, 8) = indirect((ram, 0x9bdde0, 8), (const, 0x68, 4)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (const, 0x68, 4) | inferred |
| 40 | 0x42aeb8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x68, 4) | inferred |
| 41 | 0x42aeb8 | (unique, 0x10000050, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000050, 8) | (const, 0x83740c, 8) | inferred |
| 42 | 0x42aeb8 | (unique, 0x10000068, 8) = copy((const, 0x838e28, 8)) | (unique, 0x10000068, 8) | (const, 0x838e28, 8) | inferred |
| 43 | 0x42aec8 | (ram, 0x325030, 8)((ram, 0x9bdde0, 8), (const, 0x0, 8)) |  | (ram, 0x325030, 8), (ram, 0x9bdde0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x42aec8 | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x6e, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x6e, 4) | inferred |
| 45 | 0x42aec8 | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x6e, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x6e, 4) | inferred |
| 46 | 0x42aec8 | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x6e, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x6e, 4) | inferred |
| 47 | 0x42aec8 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x6e, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x6e, 4) | inferred |
| 48 | 0x42aec8 | (ram, 0x9bdde0, 8) = indirect((ram, 0x9bdde0, 8), (const, 0x6e, 4)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (const, 0x6e, 4) | inferred |
| 49 | 0x42aec8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6e, 4) | inferred |
| 50 | 0x42aedc | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000058, 8), (unique, 0x10000070, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000058, 8), (uniq... | inferred |
| 51 | 0x42aedc | (ram, 0x9b6108, 4) = indirect((ram, 0x9b6108, 4), (const, 0x7c, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (const, 0x7c, 4) | inferred |
| 52 | 0x42aedc | (ram, 0x9b610c, 4) = indirect((ram, 0x9b610c, 4), (const, 0x7c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (const, 0x7c, 4) | inferred |
| 53 | 0x42aedc | (ram, 0x9b6168, 1) = indirect((ram, 0x9b6168, 1), (const, 0x7c, 4)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (const, 0x7c, 4) | inferred |
| 54 | 0x42aedc | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x7c, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x7c, 4) | inferred |
| 55 | 0x42aedc | (ram, 0x9bdde0, 8) = indirect((ram, 0x9bdde0, 8), (const, 0x7c, 4)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (const, 0x7c, 4) | inferred |
| 56 | 0x42aedc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | inferred |
| 57 | 0x42aedc | (unique, 0x10000058, 8) = copy((const, 0x83740c, 8)) | (unique, 0x10000058, 8) | (const, 0x83740c, 8) | inferred |
| 58 | 0x42aedc | (unique, 0x10000070, 8) = copy((const, 0x838e43, 8)) | (unique, 0x10000070, 8) | (const, 0x838e43, 8) | inferred |
| 59 | 0x42aeec | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x42aeec | (ram, 0x9b6108, 4) = copy((ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4) | inferred |
| 61 | 0x42aeec | (ram, 0x9b6108, 4) = phi((ram, 0x9b6108, 4), (ram, 0x9b6108, 4)) | (ram, 0x9b6108, 4) | (ram, 0x9b6108, 4), (ram, 0x9b6108, 4) | inferred |
| 62 | 0x42aeec | (ram, 0x9b610c, 4) = copy((ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4) | inferred |
| 63 | 0x42aeec | (ram, 0x9b610c, 4) = phi((ram, 0x9b610c, 4), (ram, 0x9b610c, 4)) | (ram, 0x9b610c, 4) | (ram, 0x9b610c, 4), (ram, 0x9b610c, 4) | inferred |
| 64 | 0x42aeec | (ram, 0x9b6168, 1) = copy((ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1) | inferred |
| 65 | 0x42aeec | (ram, 0x9b6168, 1) = phi((ram, 0x9b6168, 1), (ram, 0x9b6168, 1)) | (ram, 0x9b6168, 1) | (ram, 0x9b6168, 1), (ram, 0x9b6168, 1) | inferred |
| 66 | 0x42aeec | (ram, 0x9bddd8, 1) = copy((ram, 0x9bddd8, 1)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1) | inferred |
| 67 | 0x42aeec | (ram, 0x9bddd8, 1) = phi((ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (ram, 0x9bddd8, 1) | inferred |
| 68 | 0x42aeec | (ram, 0x9bdde0, 8) = copy((ram, 0x9bdde0, 8)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8) | inferred |
| 69 | 0x42aeec | (ram, 0x9bdde0, 8) = phi((ram, 0x9bdde0, 8), (ram, 0x9bdde0, 8)) | (ram, 0x9bdde0, 8) | (ram, 0x9bdde0, 8), (ram, 0x9bdde0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42ae44\n0x42ae4c"]
    BB1["Block 1\n0x42ae50\n0x42aee8"]
    BB2["Block 2\n0x42aeec\n0x42aeec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ae44 | 0x42ae4c | 0 | 2 |
| 1 | 0x42ae50 | 0x42aee8 | 1 | 1 |
| 2 | 0x42aeec | 0x42aeec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42ae44\n0x42ae4f"]
    BB1["Block 1\n0x42ae50\n0x42aeeb"]
    BB2["Block 2\n0x42aeec\n0x42aeef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ae44 | 0x42ae4f | 3 |
| 1 | 0x42ae50 | 0x42aeeb | 39 |
| 2 | 0x42aeec | 0x42aeef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x435044, 8) |
| call_arg | callee: (ram, 0x3302b0, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x325030, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVEventQuitAndWait["NVEventQuitAndWait"]
    __android_log_print_callee["__android_log_print"]
    NVEventQuitAndWait -->|"call"| __android_log_print_callee
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventQuitAndWait -->|"call"| NVEventInsertNewest_callee
    pthread_cond_broadcast_callee["pthread_cond_broadcast"]
    NVEventQuitAndWait -->|"call"| pthread_cond_broadcast_callee
    __android_log_print_callee["__android_log_print"]
    NVEventQuitAndWait -->|"call"| __android_log_print_callee
    pthread_join_callee["pthread_join"]
    NVEventQuitAndWait -->|"call"| pthread_join_callee
    __android_log_print_callee["__android_log_print"]
    NVEventQuitAndWait -->|"call"| __android_log_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42ae78` | No | Yes | __android_log_print |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42ae98` | No | No |  |
| `pthread_cond_broadcast` | `<EXTERNAL>` | `0x3302b0` | `0x42aea4` | No | Yes | pthread_cond_broadcast |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42aeb8` | No | Yes | __android_log_print |
| `pthread_join` | `<EXTERNAL>` | `0x325030` | `0x42aec8` | No | Yes | pthread_join |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x42aedc` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d898` | — | — | INDIRECTION | No | Yes |
| `0x8a34a8` | — | — | DATA | No | Yes |
| `0x924cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9bd000` | — | NVEventQuitAndWait | — | DATA | Yes | Yes |
