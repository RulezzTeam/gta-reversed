# Function: `OS_SemaphoreWait`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421f00` |
| **Signature** | `void OS_SemaphoreWait(OSSemaphore forSem)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x421f00` .. `0x421f03` |

## Function Metadata

**Comment:**

ANDThread.cpp:390
DWARF DIE: 23e1ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421f00
 * Signature: void OS_SemaphoreWait(OSSemaphore forSem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sem_wait @ 0xe3e0c8 | <EXTERNAL>
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

/* ANDThread.cpp:390
   DWARF DIE: 23e1ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_SemaphoreWait(OSSemaphore forSem)

{
  sem_wait(forSem);
  return;
                    /* Unresolved local var: int ret@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b6ac` | **CALL** | `` | `(ram, 0xe3e0c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| forSem | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| forSem | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b6a0 | — |
| stmt_0 | StmtNode | call | 0x31b6ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e0c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b6ac | (ram, 0xe3e0c8, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e0c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b6ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6a0\n0x421f00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b6a0 | 0x421f00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421f00\n0x421f03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421f00 | 0x421f03 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | forSem | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e0c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreWait["OS_SemaphoreWait"]
    OS_SemaphoreWait_caller["OS_SemaphoreWait"]
    OS_SemaphoreWait_caller --> OS_SemaphoreWait
    sem_wait_callee["sem_wait"]
    OS_SemaphoreWait -->|"call"| sem_wait_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SemaphoreWait` | `—` | `0x3255a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sem_wait` | `<EXTERNAL>` | `0xe3e0c8` | `0x31b6ac` | No | Yes | sem_wait |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b80` | — | — | DATA | No | Yes |
| `0x3255ac` | OS_SemaphoreWait | — | COMPUTED_CALL | Yes | Yes |
| `0x86d350` | — | — | INDIRECTION | No | Yes |
| `0x8a1e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31b6a0` | <EXTERNAL>::sem_wait | OS_SemaphoreWait | — | UNCONDITIONAL_JUMP | No | Yes |
