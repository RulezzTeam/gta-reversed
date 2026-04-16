# Function: `AND_BillingShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fc40` |
| **Signature** | `void AND_BillingShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x41fc40` .. `0x41fca7` |

## Function Metadata

**Comment:**

ANDBilling.cpp:39
DWARF DIE: 23b5af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fc40
 * Signature: void AND_BillingShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_destroy @ 0x3205a0 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDBilling.cpp:39
   DWARF DIE: 23b5af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_BillingShutdown(void)

{
  OSMutex pvVar1;
  
  if (items != (ANDBillingItem *)0x0) {
    free(items);
    items = (ANDBillingItem *)0x0;
    numItems = 0;
  }
  pvVar1 = billingMutex;
                    /* Begin: inline void OS_MutexDelete(OSMutex toDelete) */
  if (billingMutex != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
    pthread_mutex_destroy(billingMutex);
    pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)pvVar1 + 0x28));
    operator_delete(pvVar1);
  }
  billingMutex = (OSMutex)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fc58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4f70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x41fc58` | **CBRANCH** | `` | `(ram, 0x41fc70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41fc5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (ram, 0x9b4f70, 8)` | Direct function call |
| 3 | `0x41fc5c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41fc5c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41fc5c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41fc60` | **COPY** | `(ram, 0x9b4f70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x41fc6c` | **COPY** | `(ram, 0x9b4f78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x41fc70` | **MULTIEQUAL** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x41fc70` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x41fc70` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x41fc70` | **COPY** | `(unique, 0x10000026, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 12 | `0x41fc7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4f68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x41fc7c` | **CBRANCH** | `` | `(ram, 0x41fc98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41fc84` | **CALL** | `` | `(ram, 0x32f860, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 15 | `0x41fc84` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41fc84` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41fc84` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41fc88` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0x28, 8)` | Integer addition |
| 19 | `0x41fc88` | **CAST** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 20 | `0x41fc88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 21 | `0x41fc8c` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x41fc8c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41fc8c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41fc8c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41fc94` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000026, 8)` | Direct function call |
| 26 | `0x41fc94` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41fc94` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41fc94` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41fc98` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x41fc98` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x41fc9c` | **COPY** | `(ram, 0x9b4f68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x41fca4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x41fca4` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 34 | `0x41fca4` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 35 | `0x41fca4` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000026, 8) | ? | — | 58 | 192 | 134 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fc40 | — |
| block_1 | BlockNode | B1 | 0x41fc5c | — |
| block_2 | BlockNode | B2 | 0x41fc70 | — |
| block_3 | BlockNode | B3 | 0x41fc80 | — |
| block_4 | BlockNode | B4 | 0x41fc98 | — |
| stmt_0 | StmtNode | assignment | 0x41fc58 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4f70, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41fc58 | 1 |
| expr_3 | ExprNode | None (ram, 0x41fc70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41fc5c | 2 |
| expr_5 | ExprNode | None (ram, 0x32dd10, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fc5c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41fc5c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41fc5c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41fc60 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f70, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41fc6c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f78, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fc70 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fc70 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41fc70 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41fc70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41fc7c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4f68, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x41fc7c | 13 |
| expr_27 | ExprNode | None (ram, 0x41fc98, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x41fc84 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f860, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fc84 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41fc84 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fc84 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41fc88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41fc88 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41fc88 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000036, 8) | — | — |
| stmt_42 | StmtNode | call | 0x41fc8c | 21 |
| expr_43 | ExprNode | None (ram, 0x3205a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41fc8c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41fc8c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41fc8c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | call | 0x41fc94 | 25 |
| expr_51 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000026, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41fc94 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41fc94 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41fc94 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x3a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41fc98 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41fc98 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41fc9c | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f68, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x41fca4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41fca4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41fca4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41fca4 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fc58 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4f70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4f70, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41fc58 | if ((unique, 0x31600, 1)) goto (ram, 0x41fc70, 1) |  | (ram, 0x41fc70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41fc5c | (ram, 0x32dd10, 8)((ram, 0x9b4f70, 8)) |  | (ram, 0x32dd10, 8), (ram, 0x9b4f70, 8) | inferred |
| 3 | 0x41fc5c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x1b, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x41fc5c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x1b, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x41fc5c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x1b, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x41fc60 | (ram, 0x9b4f70, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4f70, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x41fc6c | (ram, 0x9b4f78, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4f78, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x41fc70 | (ram, 0x9b4f68, 8) = phi((ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (ram, 0x9b4f68, 8) | inferred |
| 9 | 0x41fc70 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 10 | 0x41fc70 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 11 | 0x41fc70 | (unique, 0x10000026, 8) = copy((ram, 0x9b4f68, 8)) | (unique, 0x10000026, 8) | (ram, 0x9b4f68, 8) | inferred |
| 12 | 0x41fc7c | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4f68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4f68, 8), (const, 0x0, 8) | inferred |
| 13 | 0x41fc7c | if ((unique, 0x31600, 1)) goto (ram, 0x41fc98, 1) |  | (ram, 0x41fc98, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x41fc84 | (ram, 0x32f860, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x32f860, 8), (ram, 0x9b4f68, 8) | inferred |
| 15 | 0x41fc84 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x2e, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x2e, 4) | inferred |
| 16 | 0x41fc84 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x2e, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x2e, 4) | inferred |
| 17 | 0x41fc84 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x2e, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x2e, 4) | inferred |
| 18 | 0x41fc88 | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (const, 0x28, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0x28, 8) | exact |
| 19 | 0x41fc88 | (unique, 0x1000002e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000002e, 8) | (unique, 0x10000026, 8) | inferred |
| 20 | 0x41fc88 | (unique, 0x23700, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x23700, 8) | (unique, 0x10000036, 8) | inferred |
| 21 | 0x41fc8c | (ram, 0x3205a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205a0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x41fc8c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x37, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x37, 4) | inferred |
| 23 | 0x41fc8c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x37, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x37, 4) | inferred |
| 24 | 0x41fc8c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x37, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x37, 4) | inferred |
| 25 | 0x41fc94 | (ram, 0x3209a0, 8)((unique, 0x10000026, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000026, 8) | inferred |
| 26 | 0x41fc94 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x3a, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x3a, 4) | inferred |
| 27 | 0x41fc94 | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x3a, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x3a, 4) | inferred |
| 28 | 0x41fc94 | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x3a, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x3a, 4) | inferred |
| 29 | 0x41fc98 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 30 | 0x41fc98 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 31 | 0x41fc9c | (ram, 0x9b4f68, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4f68, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x41fca4 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x41fca4 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 34 | 0x41fca4 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 35 | 0x41fca4 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41fc40\n0x41fc58"]
    BB1["Block 1\n0x41fc5c\n0x41fc6c"]
    BB2["Block 2\n0x41fc70\n0x41fc7c"]
    BB3["Block 3\n0x41fc80\n0x41fc94"]
    BB4["Block 4\n0x41fc98\n0x41fca4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fc40 | 0x41fc58 | 0 | 2 |
| 1 | 0x41fc5c | 0x41fc6c | 1 | 1 |
| 2 | 0x41fc70 | 0x41fc7c | 2 | 2 |
| 3 | 0x41fc80 | 0x41fc94 | 1 | 1 |
| 4 | 0x41fc98 | 0x41fca4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41fc40\n0x41fc5b"]
    BB1["Block 1\n0x41fc5c\n0x41fc6f"]
    BB2["Block 2\n0x41fc70\n0x41fc7f"]
    BB3["Block 3\n0x41fc80\n0x41fc97"]
    BB4["Block 4\n0x41fc98\n0x41fca7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fc40 | 0x41fc5b | 7 |
| 1 | 0x41fc5c | 0x41fc6f | 5 |
| 2 | 0x41fc70 | 0x41fc7f | 4 |
| 3 | 0x41fc80 | 0x41fc97 | 6 |
| 4 | 0x41fc98 | 0x41fca7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x3205a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_BillingShutdown["AND_BillingShutdown"]
    free_callee["free"]
    AND_BillingShutdown -->|"call"| free_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    AND_BillingShutdown -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    AND_BillingShutdown -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    AND_BillingShutdown -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41fc5c` | No | Yes | free |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41fc84` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41fc8c` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41fc94` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d178` | — | — | INDIRECTION | No | Yes |
| `0x8a1668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_BillingShutdown | — | WRITE | Yes | Yes |
