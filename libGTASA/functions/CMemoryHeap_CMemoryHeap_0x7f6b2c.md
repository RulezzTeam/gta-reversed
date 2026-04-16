# Function: `CMemoryHeap`

> **Qualified Name:** `CMemoryHeap::CMemoryHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6b2c` |
| **Signature** | `void CMemoryHeap(CMemoryHeap * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7f6b2c` .. `0x7f6b33` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:128
DWARF DIE: 12d54de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CMemoryHeap(CMemoryHeap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6b2c
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void CMemoryHeap(CMemoryHeap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

/* MemoryHeap.cpp:128
   DWARF DIE: 12d54de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CMemoryHeap(CMemoryHeap * this) */

void __thiscall CMemoryHeap::CMemoryHeap(CMemoryHeap *this)

{
  this->m_pHeap = (uint8 *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x7f6b2c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f6b30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6b2c | — |
| stmt_0 | StmtNode | store | 0x7f6b2c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6b2c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x7f6b30 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6b2c | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x7f6b2c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f6b30 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6b2c\n0x7f6b30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6b2c | 0x7f6b30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6b2c\n0x7f6b33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6b2c | 0x7f6b33 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMemoryHeap["CMemoryHeap"]
    CMemoryHeap_caller["CMemoryHeap"]
    CMemoryHeap_caller --> CMemoryHeap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CMemoryHeap` | `CMemoryHeap` | `0x321400` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ab0` | — | — | DATA | No | Yes |
| `0x32140c` | CMemoryHeap::CMemoryHeap | CMemoryHeap | COMPUTED_CALL | Yes | Yes |
| `0x8873d0` | — | — | INDIRECTION | No | Yes |
| `0x90e4d0` | — | — | DATA | No | Yes |

## Class Context: `CMemoryHeap`

```mermaid
classDiagram
    class CMemoryHeap {
        uint8 * m_pHeap
        HeapBlockDesc * m_pHeapEnd
        HeapFreeBlockDesc m_startFreeBlock
        HeapFreeBlockDesc m_endFreeBlock
        CommonSize * m_pCommonSizes
        Realloc()
        CMemoryHeap()
        GetSizeOfHoles()
        Malloc()
        Init()
    }
    note "No inheritance relations found"
```

