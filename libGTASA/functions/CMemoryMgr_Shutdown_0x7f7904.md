# Function: `Shutdown`

> **Qualified Name:** `CMemoryMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7904` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f7904` .. `0x7f7907` |

## Function Metadata

**Comment:**

MemoryMgr.cpp:261
DWARF DIE: 12d89a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7904
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* MemoryMgr.cpp:261
   DWARF DIE: 12d89a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMemoryMgr::Shutdown(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7904 | — |
| stmt_0 | StmtNode | return | 0x7f7904 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7904 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7904\n0x7f7904"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7904 | 0x7f7904 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7904\n0x7f7907"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7904 | 0x7f7907 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CMemoryMgr` | `0x330190` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949178` | — | — | DATA | No | Yes |
| `0x33019c` | CMemoryMgr::Shutdown | CMemoryMgr | COMPUTED_CALL | Yes | Yes |
| `0x887478` | — | — | INDIRECTION | No | Yes |
| `0x90e740` | — | — | DATA | No | Yes |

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

