# Function: `OS_SemaphoreDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421ef8` |
| **Signature** | `void OS_SemaphoreDelete(OSSemaphore toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x421ef8` .. `0x421efb` |

## Function Metadata

**Comment:**

ANDThread.cpp:374
DWARF DIE: 23e17c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421ef8
 * Signature: void OS_SemaphoreDelete(OSSemaphore toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sem_destroy @ 0xe3e870 | <EXTERNAL>
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

/* ANDThread.cpp:374
   DWARF DIE: 23e17c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_SemaphoreDelete(OSSemaphore toDelete)

{
  sem_destroy(toDelete);
  return;
                    /* Unresolved local var: sem_t * sem@[DW_OP_reg0(x0)] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33155c` | **CALL** | `` | `(ram, 0xe3e870, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33155c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331550 | — |
| stmt_0 | StmtNode | call | 0x33155c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e870, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33155c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33155c | (ram, 0xe3e870, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e870, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33155c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331550\n0x421ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331550 | 0x421ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421ef8\n0x421efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421ef8 | 0x421efb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e870, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphoreDelete["OS_SemaphoreDelete"]
    OS_SemaphoreDelete_caller["OS_SemaphoreDelete"]
    OS_SemaphoreDelete_caller --> OS_SemaphoreDelete
    sem_destroy_callee["sem_destroy"]
    OS_SemaphoreDelete -->|"call"| sem_destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SemaphoreDelete` | `—` | `0x3302f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sem_destroy` | `<EXTERNAL>` | `0xe3e870` | `0x33155c` | No | Yes | sem_destroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949228` | — | — | DATA | No | Yes |
| `0x3302fc` | OS_SemaphoreDelete | — | COMPUTED_CALL | Yes | Yes |
| `0x86d340` | — | — | INDIRECTION | No | Yes |
| `0x8a1de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x331550` | <EXTERNAL>::sem_destroy | OS_SemaphoreDelete | — | UNCONDITIONAL_JUMP | No | Yes |
