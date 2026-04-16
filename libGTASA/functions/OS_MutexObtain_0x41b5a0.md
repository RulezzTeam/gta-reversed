# Function: `OS_MutexObtain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b5a0` |
| **Signature** | `void OS_MutexObtain(OSMutex onMutex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x41b5a0` .. `0x41b5a3` |

## Function Metadata

**Comment:**

ANDThread.cpp:337
DWARF DIE: 236b34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b5a0
 * Signature: void OS_MutexObtain(OSMutex onMutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0xe3e4a8 | <EXTERNAL>
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 */

/* ANDThread.cpp:337
   DWARF DIE: 236b34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_MutexObtain(OSMutex onMutex)

{
  pthread_mutex_lock(onMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d0c` | **CALL** | `` | `(ram, 0xe3e4a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326d0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| onMutex | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| onMutex | typedef OSMutex void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d00 | — |
| stmt_0 | StmtNode | call | 0x326d0c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e4a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326d0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d0c | (ram, 0xe3e4a8, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e4a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326d0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d00\n0x41b5a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d00 | 0x41b5a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41b5a0\n0x41b5a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b5a0 | 0x41b5a3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | onMutex | typedef OSMutex void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_MutexObtain["OS_MutexObtain"]
    OS_MutexObtain_caller["OS_MutexObtain"]
    OS_MutexObtain_caller --> OS_MutexObtain
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    OS_MutexObtain -->|"call"| pthread_mutex_lock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0xe3e4a8` | `0x326d0c` | No | Yes | pthread_mutex_lock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbf8` | — | — | DATA | No | Yes |
| `0x31d69c` | OS_MutexObtain | — | COMPUTED_CALL | Yes | Yes |
| `0x86ce68` | — | — | INDIRECTION | No | Yes |
| `0x8a0968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x326d00` | <EXTERNAL>::pthread_mutex_lock | OS_MutexObtain | — | UNCONDITIONAL_JUMP | No | Yes |
