# Function: `AND_ConnectionChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422c4c` |
| **Signature** | `void AND_ConnectionChange(bool isConnected)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x422c4c` .. `0x422c8f` |

## Function Metadata

**Comment:**

ANDBilling.cpp:93
DWARF DIE: 23f3c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422c4c
 * Signature: void AND_ConnectionChange(bool isConnected)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: bool | bool
 */

/* ANDBilling.cpp:93
   DWARF DIE: 23f3c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_ConnectionChange(bool isConnected)

{
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(billingMutex);
  appDenied = (bool)(~isConnected & 1);
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(billingMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422c6c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 1 | `0x422c6c` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x422c6c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x422c70` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 4 | `0x422c74` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x422c74` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000012, 1)` | Type cast without changing bit representation |
| 6 | `0x422c8c` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f68, 8)` | Direct function call |
| 7 | `0x422c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x422c8c` | **INDIRECT** | `(ram, 0x9b4f80, 1)` | `(unique, 0x24300, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x422c8c` | **COPY** | `(ram, 0x9b4f80, 1)` | `(ram, 0x9b4f80, 1)` | Direct copy/assignment of a value |
| 10 | `0x422c8c` | **INDIRECT** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x422c8c` | **COPY** | `(ram, 0x9b4f68, 8)` | `(ram, 0x9b4f68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| isConnected | (register, 0x4000, 1) | ? | — | 90 | 90 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| isConnected | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422c4c | — |
| stmt_0 | StmtNode | call | 0x422c6c | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x422c6c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x422c6c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x422c70 | 3 |
| expr_7 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x422c74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x422c74 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000012, 1) | — | — |
| stmt_12 | StmtNode | call | 0x422c8c | 6 |
| expr_13 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | — | — |
| stmt_14 | StmtNode | return | 0x422c8c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x422c8c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f80, 1) (unique, 0x24300, 1), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x422c8c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f80, 1) (ram, 0x9b4f80, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x422c8c | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x422c8c | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f68, 8) (ram, 0x9b4f68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422c6c | (ram, 0x326d00, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f68, 8) | inferred |
| 1 | 0x422c6c | (ram, 0x9b4f80, 1) = indirect((ram, 0x9b4f80, 1), (const, 0x1b, 4)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1), (const, 0x1b, 4) | inferred |
| 2 | 0x422c6c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x1b, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x422c70 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x422c74 | (unique, 0x10000012, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 5 | 0x422c74 | (unique, 0x24300, 1) = cast((unique, 0x10000012, 1)) | (unique, 0x24300, 1) | (unique, 0x10000012, 1) | inferred |
| 6 | 0x422c8c | (ram, 0x31c990, 8)((ram, 0x9b4f68, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f68, 8) | inferred |
| 7 | 0x422c8c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x422c8c | (ram, 0x9b4f80, 1) = indirect((unique, 0x24300, 1), (const, 0x33, 4)) | (ram, 0x9b4f80, 1) | (unique, 0x24300, 1), (const, 0x33, 4) | inferred |
| 9 | 0x422c8c | (ram, 0x9b4f80, 1) = copy((ram, 0x9b4f80, 1)) | (ram, 0x9b4f80, 1) | (ram, 0x9b4f80, 1) | inferred |
| 10 | 0x422c8c | (ram, 0x9b4f68, 8) = indirect((ram, 0x9b4f68, 8), (const, 0x33, 4)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8), (const, 0x33, 4) | inferred |
| 11 | 0x422c8c | (ram, 0x9b4f68, 8) = copy((ram, 0x9b4f68, 8)) | (ram, 0x9b4f68, 8) | (ram, 0x9b4f68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422c4c\n0x422c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422c4c | 0x422c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422c4c\n0x422c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422c4c | 0x422c8f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | isConnected | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_ConnectionChange["AND_ConnectionChange"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_ConnectionChange -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_ConnectionChange -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x422c6c` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x422c8c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d420` | — | — | INDIRECTION | No | Yes |
| `0x8a2178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_ConnectionChange | — | WRITE | Yes | Yes |
