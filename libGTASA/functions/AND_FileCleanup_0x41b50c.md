# Function: `AND_FileCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b50c` |
| **Signature** | `void AND_FileCleanup(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x41b50c` .. `0x41b54f` |

## Function Metadata

**Comment:**

ANDFile.cpp:29
DWARF DIE: 236a2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b50c
 * Signature: void AND_FileCleanup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_destroy @ 0x3205a0 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDFile.cpp:29
   DWARF DIE: 236a2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_FileCleanup(void)

{
  OSMutex pvVar1;
  
  pvVar1 = fileMutex;
                    /* Begin: inline void OS_MutexDelete(OSMutex toDelete) */
  if (fileMutex != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
    pthread_mutex_destroy(fileMutex);
    pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)pvVar1 + 0x28));
    operator_delete(pvVar1);
  }
  fileMutex = (OSMutex)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b50c` | **COPY** | `(unique, 0x1000001c, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 1 | `0x41b524` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4698, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x41b524` | **CBRANCH** | `` | `(ram, 0x41b540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41b52c` | **CALL** | `` | `(ram, 0x32f860, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 4 | `0x41b52c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41b530` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 6 | `0x41b530` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 7 | `0x41b530` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 8 | `0x41b534` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x41b534` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41b53c` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 11 | `0x41b53c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41b544` | **COPY** | `(ram, 0x9b4698, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x41b54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x41b54c` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x1000001c, 8) | ? | — | 40 | 123 | 83 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b50c | — |
| block_1 | BlockNode | B1 | 0x41b528 | — |
| block_2 | BlockNode | B2 | 0x41b540 | — |
| stmt_0 | StmtNode | assignment | 0x41b50c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x9b4698, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41b524 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4698, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x41b524 | 2 |
| expr_5 | ExprNode | None (ram, 0x41b540, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x41b52c | 3 |
| expr_7 | ExprNode | None (ram, 0x32f860, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b52c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41b530 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b530 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41b530 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x41b534 | 8 |
| expr_17 | ExprNode | None (ram, 0x3205a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41b534 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | call | 0x41b53c | 10 |
| expr_21 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41b53c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41b544 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4698, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x41b54c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41b54c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b50c | (unique, 0x1000001c, 8) = copy((ram, 0x9b4698, 8)) | (unique, 0x1000001c, 8) | (ram, 0x9b4698, 8) | inferred |
| 1 | 0x41b524 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4698, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4698, 8), (const, 0x0, 8) | inferred |
| 2 | 0x41b524 | if ((unique, 0x31600, 1)) goto (ram, 0x41b540, 1) |  | (ram, 0x41b540, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x41b52c | (ram, 0x32f860, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x32f860, 8), (ram, 0x9b4698, 8) | inferred |
| 4 | 0x41b52c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1c, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x41b530 | (unique, 0x1000002c, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 6 | 0x41b530 | (unique, 0x10000024, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8) | inferred |
| 7 | 0x41b530 | (unique, 0x23700, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8) | inferred |
| 8 | 0x41b534 | (ram, 0x3205a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x41b534 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x25, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x25, 4) | inferred |
| 10 | 0x41b53c | (ram, 0x3209a0, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000001c, 8) | inferred |
| 11 | 0x41b53c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x28, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x28, 4) | inferred |
| 12 | 0x41b544 | (ram, 0x9b4698, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4698, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x41b54c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x41b54c | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b50c\n0x41b524"]
    BB1["Block 1\n0x41b528\n0x41b53c"]
    BB2["Block 2\n0x41b540\n0x41b54c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b50c | 0x41b524 | 0 | 2 |
| 1 | 0x41b528 | 0x41b53c | 1 | 1 |
| 2 | 0x41b540 | 0x41b54c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41b50c\n0x41b527"]
    BB1["Block 1\n0x41b528\n0x41b53f"]
    BB2["Block 2\n0x41b540\n0x41b54f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b50c | 0x41b527 | 7 |
| 1 | 0x41b528 | 0x41b53f | 6 |
| 2 | 0x41b540 | 0x41b54f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x3205a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_FileCleanup["AND_FileCleanup"]
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    AND_FileCleanup -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    AND_FileCleanup -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    AND_FileCleanup -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41b52c` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41b534` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41b53c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ce50` | — | — | INDIRECTION | No | Yes |
| `0x8a0910` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_FileCleanup | — | WRITE | Yes | Yes |
