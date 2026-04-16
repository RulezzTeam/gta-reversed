# Function: `Free`

> **Qualified Name:** `CMemoryMgr::Free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7a64` |
| **Signature** | `void Free(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f7a64` .. `0x7f7a67` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:461
DWARF DIE: 12d8e6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7a64
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void Free(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0xe3e728 | <EXTERNAL>
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:461
   DWARF DIE: 12d8e6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::Free(void *pMem)

{
  free(pMem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd1c` | **CALL** | `` | `(ram, 0xe3e728, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd10 | — |
| stmt_0 | StmtNode | call | 0x32dd1c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e728, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd1c | (ram, 0xe3e728, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e728, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dd1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd10\n0x7f7a64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd10 | 0x7f7a64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7a64\n0x7f7a67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7a64 | 0x7f7a67 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e728, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Free["Free"]
    Free_caller["Free"]
    Free_caller --> Free
    free_callee["free"]
    Free -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0xe3e728` | `0x32dd1c` | No | Yes | free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942af0` | — | — | DATA | No | Yes |
| `0x32348c` | CMemoryMgr::Free | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x98f878` | — | — | DATA | No | Yes |
| `0x887490` | — | — | INDIRECTION | No | Yes |
| `0x90e798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32dd10` | <EXTERNAL>::free | CMemoryMgr::Free | CMemoryMgr | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

