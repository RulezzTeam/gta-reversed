# Function: `OS_SemaphorePost`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421efc` |
| **Signature** | `void OS_SemaphorePost(OSSemaphore onSem)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x421efc` .. `0x421eff` |

## Function Metadata

**Comment:**

ANDThread.cpp:382
DWARF DIE: 23e1b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421efc
 * Signature: void OS_SemaphorePost(OSSemaphore onSem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sem_post @ 0xe3e5f0 | <EXTERNAL>
 * TYPE: typedef OSSemaphore void * | typedef OSSemaphore void
 */

/* ANDThread.cpp:382
   DWARF DIE: 23e1b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void OS_SemaphorePost(OSSemaphore onSem)

{
  sem_post(onSem);
  return;
                    /* Unresolved local var: int ret@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a0ac` | **CALL** | `` | `(ram, 0xe3e5f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a0ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| onSem | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| onSem | typedef OSSemaphore void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a0a0 | — |
| stmt_0 | StmtNode | call | 0x32a0ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e5f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a0ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a0ac | (ram, 0xe3e5f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e5f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a0ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a0a0\n0x421efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a0a0 | 0x421efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421efc\n0x421eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421efc | 0x421eff | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | onSem | typedef OSSemaphore void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SemaphorePost["OS_SemaphorePost"]
    OS_SemaphorePost_caller["OS_SemaphorePost"]
    OS_SemaphorePost_caller --> OS_SemaphorePost
    sem_post_callee["sem_post"]
    OS_SemaphorePost -->|"call"| sem_post_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SemaphorePost` | `—` | `0x32e800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sem_post` | `<EXTERNAL>` | `0xe3e5f0` | `0x32a0ac` | No | Yes | sem_post |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484b0` | — | — | DATA | No | Yes |
| `0x32e80c` | OS_SemaphorePost | — | COMPUTED_CALL | Yes | Yes |
| `0x86d348` | — | — | INDIRECTION | No | Yes |
| `0x8a1df8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32a0a0` | <EXTERNAL>::sem_post | OS_SemaphorePost | — | UNCONDITIONAL_JUMP | No | Yes |
