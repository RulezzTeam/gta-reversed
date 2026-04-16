# Function: `CMemoryHeap`

> **Qualified Name:** `CMemoryHeap::CMemoryHeap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321400` |
| **Signature** | `void CMemoryHeap(CMemoryHeap * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321400` .. `0x32140f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321400
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void CMemoryHeap(CMemoryHeap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMemoryHeap @ 0x7f6b2c | CMemoryHeap
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

void __thiscall CMemoryHeap::CMemoryHeap(CMemoryHeap *this)

{
  CMemoryHeap(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32140c` | **CALL** | `` | `(ram, 0x7f6b2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32140c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321400 | — |
| stmt_0 | StmtNode | call | 0x32140c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6b2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32140c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32140c | (ram, 0x7f6b2c, 8)((register, 0x4000, 8)) |  | (ram, 0x7f6b2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32140c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321400\n0x32140c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321400 | 0x32140c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321400\n0x32140f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321400 | 0x32140f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6b2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMemoryHeap["CMemoryHeap"]
    _GLOBAL__sub_I_MemoryMgr_cpp_caller["_GLOBAL__sub_I_MemoryMgr.cpp"]
    _GLOBAL__sub_I_MemoryMgr_cpp_caller --> CMemoryHeap
    CMemoryHeap_callee["CMemoryHeap"]
    CMemoryHeap -->|"call"| CMemoryHeap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_MemoryMgr.cpp` | `—` | `0x339d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMemoryHeap` | `CMemoryHeap` | `0x7f6b2c` | `0x32140c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x339d60` | _GLOBAL__sub_I_MemoryMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339d6c` | _GLOBAL__sub_I_MemoryMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339d78` | _GLOBAL__sub_I_MemoryMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CMemoryHeap::CMemoryHeap | CMemoryHeap | DATA | Yes | Yes |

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

