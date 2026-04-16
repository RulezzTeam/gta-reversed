# Function: `AND_GameServiceShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fca8` |
| **Signature** | `void AND_GameServiceShutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x41fca8` .. `0x41fcf7` |

## Function Metadata

**Comment:**

ANDGameService.cpp:110
DWARF DIE: 23b5fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fca8
 * Signature: void AND_GameServiceShutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AND_ClearAchievementData @ 0x42344c | (global)
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_destroy @ 0x3205a0 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGameService.cpp:110
   DWARF DIE: 23b5fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_GameServiceShutdown(void)

{
  OSMutex pvVar1;
  
  AND_ClearAchievementData(true);
  pvVar1 = billingMutex;
                    /* Begin: inline void OS_MutexDelete(OSMutex toDelete) */
  if (billingMutex != (OSMutex)0x0) {
                    /* Begin: inline void ~ANDMutex(ANDMutex * this) */
    pthread_mutex_destroy(billingMutex);
    pthread_mutexattr_destroy((pthread_mutexattr_t *)((long)pvVar1 + 0x28));
    operator_delete(pvVar1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fcb8` | **CALL** | `` | `(ram, 0x42344c, 8), (const, 0x1, 1)` | Direct function call |
| 1 | `0x41fcb8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41fcb8` | **COPY** | `(unique, 0x10000025, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 3 | `0x41fcc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4f68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x41fcc8` | **CBRANCH** | `` | `(ram, 0x41fcec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41fcd0` | **CALL** | `` | `(ram, 0x32f860, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 6 | `0x41fcd0` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41fcd4` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 8 | `0x41fcd4` | **CAST** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 9 | `0x41fcd4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 10 | `0x41fcd8` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x41fcd8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41fce8` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10000025, 8)` | Direct function call |
| 13 | `0x41fce8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x41fce8` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41fce8` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |
| 16 | `0x41fcf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x41fcf4` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000025, 8) | ? | — | 48 | 126 | 78 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fca8 | — |
| block_1 | BlockNode | B1 | 0x41fcec | — |
| block_2 | BlockNode | B2 | 0x41fccc | — |
| stmt_0 | StmtNode | call | 0x41fcb8 | 0 |
| expr_1 | ExprNode | None (ram, 0x42344c, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x41fcb8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41fcb8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fcc8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4f68, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x41fcc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x41fcec, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x41fcd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x32f860, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41fcd0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41fcd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fcd4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fcd4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000035, 8) | — | — |
| stmt_20 | StmtNode | call | 0x41fcd8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3205a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41fcd8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | call | 0x41fce8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x10000025, 8) | — | — |
| stmt_26 | StmtNode | return | 0x41fce8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41fce8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fce8 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |
| stmt_32 | StmtNode | return | 0x41fcf4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fcf4 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fcb8 | (ram, 0x42344c, 8)((const, 0x1, 1)) |  | (ram, 0x42344c, 8), (const, 0x1, 1) | inferred |
| 1 | 0x41fcb8 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x12, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x12, 4) | inferred |
| 2 | 0x41fcb8 | (unique, 0x10000025, 8) = copy((ram, 0x9b4f68, 8)) | (unique, 0x10000025, 8) | (ram, 0x9b4f68, 8) | inferred |
| 3 | 0x41fcc8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4f68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4f68, 8), (const, 0x0, 8) | inferred |
| 4 | 0x41fcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x41fcec, 1) |  | (ram, 0x41fcec, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x41fcd0 | (ram, 0x32f860, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x32f860, 8), (ram, 0x9b4f68, 8) | inferred |
| 6 | 0x41fcd0 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x1c, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x41fcd4 | (unique, 0x10000035, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 8 | 0x41fcd4 | (unique, 0x1000002d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8) | inferred |
| 9 | 0x41fcd4 | (unique, 0x23700, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x23700, 8) | (unique, 0x10000035, 8) | inferred |
| 10 | 0x41fcd8 | (ram, 0x3205a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205a0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x41fcd8 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x25, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x25, 4) | inferred |
| 12 | 0x41fce8 | (ram, 0x3209a0, 8)((unique, 0x10000025, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x10000025, 8) | inferred |
| 13 | 0x41fce8 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x41fce8 | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x30, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x30, 4) | inferred |
| 15 | 0x41fce8 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |
| 16 | 0x41fcf4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x41fcf4 | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41fca8\n0x41fcc8"]
    BB1["Block 1\n0x41fcec\n0x41fcf4"]
    BB2["Block 2\n0x41fccc\n0x41fce8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fca8 | 0x41fcc8 | 0 | 2 |
| 1 | 0x41fcec | 0x41fcf4 | 1 | 0 |
| 2 | 0x41fccc | 0x41fce8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41fca8\n0x41fccb"]
    BB1["Block 1\n0x41fccc\n0x41fceb"]
    BB2["Block 2\n0x41fcec\n0x41fcf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fca8 | 0x41fccb | 9 |
| 1 | 0x41fccc | 0x41fceb | 8 |
| 2 | 0x41fcec | 0x41fcf7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42344c, 8) |
| call_arg | callee: (ram, 0x32f860, 8) |
| call_arg | callee: (ram, 0x3205a0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_GameServiceShutdown["AND_GameServiceShutdown"]
    AND_ClearAchievementData_callee["AND_ClearAchievementData"]
    AND_GameServiceShutdown -->|"call"| AND_ClearAchievementData_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    AND_GameServiceShutdown -->|"call"| pthread_mutex_destroy_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    AND_GameServiceShutdown -->|"call"| pthread_mutexattr_destroy_callee
    operator_delete_callee["operator.delete"]
    AND_GameServiceShutdown -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AND_ClearAchievementData` | `—` | `0x42344c` | `0x41fcb8` | No | No |  |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x41fcd0` | No | Yes | pthread_mutex_destroy |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x41fcd8` | No | Yes | pthread_mutexattr_destroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41fce8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d180` | — | — | INDIRECTION | No | Yes |
| `0x8a1688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_GameServiceShutdown | — | WRITE | Yes | Yes |
