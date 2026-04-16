# Function: `FreeAlign`

> **Qualified Name:** `CMemoryMgr::FreeAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7c88` |
| **Signature** | `void FreeAlign(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7f7c88` .. `0x7f7c8f` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:635
DWARF DIE: 12d91cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7c88
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void FreeAlign(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: void * | void
 */

/* MemoryMgr.cpp:635
   DWARF DIE: 12d91cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::FreeAlign(void *pMem)

{
                    /* Unresolved local var: void * pAddr@[???] */
  free(*(void **)((long)pMem + -8));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7c88` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1 | `0x7f7c88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2 | `0x7f7c88` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7f7c88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x7f7c8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x7f7c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7c88 | — |
| stmt_0 | StmtNode | assignment | 0x7f7c88 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f7c88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7c88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7c88 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f7c8c | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7f7c8c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7c88 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 1 | 0x7f7c88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 2 | 0x7f7c88 | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7f7c88 | (unique, 0xcb00, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x7f7c8c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7f7c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7c88\n0x7f7c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7c88 | 0x7f7c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7c88\n0x7f7c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7c88 | 0x7f7c8f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeAlign["FreeAlign"]
    FreeAlign_caller["FreeAlign"]
    FreeAlign_caller --> FreeAlign
    free_callee["free"]
    FreeAlign -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7f7c8c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947198` | — | — | DATA | No | Yes |
| `0x32c1dc` | CMemoryMgr::FreeAlign | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x8874e8` | — | — | INDIRECTION | No | Yes |
| `0x90e8b8` | — | — | DATA | No | Yes |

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

