# Function: `OS_MutexDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b550` |
| **Signature** | `void OS_MutexDelete(OSMutex toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x41b550` .. `0x41b58f` |

## Function Metadata

**Comment:**

ANDThread.cpp:328
DWARF DIE: 236a7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b550
 * Signature: void OS_MutexDelete(OSMutex toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_destroy @ 0x3205a0 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

/* ANDThread.cpp:328
   DWARF DIE: 236a7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_MutexDelete(OSMutex toDelete)

{
  if (toDelete != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
    pthread_mutex_destroy(toDelete);
    pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)toDelete + 0x28));
    operator_delete(toDelete);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x41b560` | **CBRANCH** | `` | `(ram, 0x41b584, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41b568` | **CALL** | `` | `(ram, 0x32f860, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x41b56c` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x41b56c` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x41b56c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 6 | `0x41b570` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x41b580` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x41b580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x41b58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 17 | 96 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | typedef OSMutex void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b550 | — |
| block_1 | BlockNode | B1 | 0x41b584 | — |
| block_2 | BlockNode | B2 | 0x41b564 | — |
| stmt_0 | StmtNode | assignment | 0x41b560 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41b560 | 1 |
| expr_3 | ExprNode | None (ram, 0x41b584, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41b568 | 2 |
| expr_5 | ExprNode | None (ram, 0x32f860, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b56c | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b56c | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41b56c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | call | 0x41b570 | 6 |
| expr_13 | ExprNode | None (ram, 0x3205a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | call | 0x41b580 | 7 |
| expr_15 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x41b580 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x41b58c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b560 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41b560 | if ((unique, 0x31600, 1)) goto (ram, 0x41b584, 1) |  | (ram, 0x41b584, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41b568 | (ram, 0x32f860, 8)((register, 0x4000, 8)) |  | (ram, 0x32f860, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x41b56c | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (const, 0x28, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (const, 0x28, 8) | exact |
| 4 | 0x41b56c | (unique, 0x1000001c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x41b56c | (unique, 0x23700, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8) | inferred |
| 6 | 0x41b570 | (ram, 0x3205a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205a0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x41b580 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x41b580 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x41b58c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41b550\n0x41b560"]
    BB1["Block 1\n0x41b584\n0x41b58c"]
    BB2["Block 2\n0x41b564\n0x41b580"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b550 | 0x41b560 | 0 | 2 |
| 1 | 0x41b584 | 0x41b58c | 1 | 0 |
| 2 | 0x41b564 | 0x41b580 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41b550\n0x41b563"]
    BB1["Block 1\n0x41b564\n0x41b583"]
    BB2["Block 2\n0x41b584\n0x41b58f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b550 | 0x41b563 | 5 |
| 1 | 0x41b564 | 0x41b583 | 8 |
| 2 | 0x41b584 | 0x41b58f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | typedef OSMutex void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x3205a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MutexDelete["OS_MutexDelete"]
    OS_MutexDelete_caller["OS_MutexDelete"]
    OS_MutexDelete_caller --> OS_MutexDelete
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    OS_MutexDelete -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    OS_MutexDelete -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    OS_MutexDelete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_MutexDelete` | `—` | `0x331a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41b568` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41b570` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41b580` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949df0` | — | — | DATA | No | Yes |
| `0x331a8c` | OS_MutexDelete | — | COMPUTED_CALL | Yes | Yes |
| `0x86ce58` | — | — | INDIRECTION | No | Yes |
| `0x8a0930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_MutexDelete | — | WRITE | Yes | Yes |
