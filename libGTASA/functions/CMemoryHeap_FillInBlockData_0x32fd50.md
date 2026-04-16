# Function: `FillInBlockData`

> **Qualified Name:** `CMemoryHeap::FillInBlockData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fd50` |
| **Signature** | `void FillInBlockData(CMemoryHeap * this, HeapBlockDesc * pBlock, HeapBlockDesc * pNextBlock, size_t size)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fd50` .. `0x32fd5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fd50
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void FillInBlockData(CMemoryHeap * this, HeapBlockDesc * pBlock, HeapBlockDesc * pNextBlock, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillInBlockData @ 0x7f7780 | CMemoryHeap
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

void __thiscall
CMemoryHeap::FillInBlockData
          (CMemoryHeap *this,HeapBlockDesc *pBlock,HeapBlockDesc *pNextBlock,size_t size)

{
  FillInBlockData(this,pBlock,pNextBlock,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fd5c` | **CALL** | `` | `(ram, 0x7f7780, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32fd5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBlock | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pNextBlock | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBlock | HeapBlockDesc * | 1 |
| size | typedef size_t ulong | 1 |
| pNextBlock | HeapBlockDesc * | 1 |
| this | CMemoryHeap * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fd50 | — |
| stmt_0 | StmtNode | call | 0x32fd5c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f7780, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fd5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fd5c | (ram, 0x7f7780, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x7f7780, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32fd5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd50\n0x32fd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fd50 | 0x32fd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fd50\n0x32fd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fd50 | 0x32fd5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBlock | HeapBlockDesc * |
| parameter | size | typedef size_t ulong |
| parameter | pNextBlock | HeapBlockDesc * |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillInBlockData["FillInBlockData"]
    Malloc_caller["Malloc"]
    Malloc_caller --> FillInBlockData
    MoveHeapBlock_caller["MoveHeapBlock"]
    MoveHeapBlock_caller --> FillInBlockData
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> FillInBlockData
    MoveMemory_caller["MoveMemory"]
    MoveMemory_caller --> FillInBlockData
    Realloc_caller["Realloc"]
    Realloc_caller --> FillInBlockData
    FillInBlockData_callee["FillInBlockData"]
    FillInBlockData -->|"call"| FillInBlockData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x7f6c3c` |
| `MoveHeapBlock` | `CMemoryHeap` | `0x7f7354` |
| `MoveMemory` | `CMemoryHeap` | `0x7f7498` |
| `MoveMemory` | `CMemoryHeap` | `0x7f75e0` |
| `Realloc` | `CMemoryHeap` | `0x7f6f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillInBlockData` | `CMemoryHeap` | `0x7f7780` | `0x32fd5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6d40` | CMemoryHeap::Malloc | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6fe0` | CMemoryHeap::Realloc | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f73a4` | CMemoryHeap::MoveHeapBlock | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7584` | CMemoryHeap::MoveMemory | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f76f0` | CMemoryHeap::MoveMemory | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMemoryHeap::FillInBlockData | CMemoryHeap | DATA | Yes | Yes |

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

