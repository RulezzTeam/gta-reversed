# Function: `AND_OnSnapshotCountLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42575c` |
| **Signature** | `void AND_OnSnapshotCountLoaded(int count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x42575c` .. `0x425797` |

## Function Metadata

**Comment:**

ANDGameService.cpp:533
DWARF DIE: 2427e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42575c
 * Signature: void AND_OnSnapshotCountLoaded(int count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: int | int
 */

/* ANDGameService.cpp:533
   DWARF DIE: 2427e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OnSnapshotCountLoaded(int count)

{
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  s_snapshotCount = count;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42577c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x42577c` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42577c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x425794` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 4 | `0x425794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x425794` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(unique, 0x10000012, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x425794` | **COPY** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4)` | Direct copy/assignment of a value |
| 7 | `0x425794` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x425794` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 9 | `0x425794` | **COPY** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| count | (register, 0x4000, 4) | ? | — | 91 | 91 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| count | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42575c | — |
| stmt_0 | StmtNode | call | 0x42577c | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42577c | 1 |
| expr_3 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42577c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | call | 0x425794 | 3 |
| expr_7 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_8 | StmtNode | return | 0x425794 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x425794 | 5 |
| expr_11 | ExprNode | (ram, 0x95dc7c, 4) (unique, 0x10000012, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x425794 | 6 |
| expr_13 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x425794 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x425794 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x425794 | 9 |
| expr_19 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42577c | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x42577c | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x1b, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x42577c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x1b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x425794 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 4 | 0x425794 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x425794 | (ram, 0x95dc7c, 4) = indirect((unique, 0x10000012, 4), (const, 0x2e, 4)) | (ram, 0x95dc7c, 4) | (unique, 0x10000012, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x425794 | (ram, 0x95dc7c, 4) = copy((ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4) | inferred |
| 7 | 0x425794 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x425794 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 9 | 0x425794 | (unique, 0x10000012, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42575c\n0x425794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42575c | 0x425794 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42575c\n0x425797"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42575c | 0x425797 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | count | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnSnapshotCountLoaded["AND_OnSnapshotCountLoaded"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_OnSnapshotCountLoaded -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_OnSnapshotCountLoaded -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x42577c` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x425794` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d650` | — | — | INDIRECTION | No | Yes |
| `0x8a2a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_OnSnapshotCountLoaded | — | WRITE | Yes | Yes |
