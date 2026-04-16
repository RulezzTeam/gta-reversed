# Function: `Malloc`

> **Qualified Name:** `CMemoryHeap::Malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e10` |
| **Signature** | `void * Malloc(CMemoryHeap * this, size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e10` .. `0x325e1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e10
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void * Malloc(CMemoryHeap * this, size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x7f6c3c | CMemoryHeap
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

void * __thiscall CMemoryHeap::Malloc(CMemoryHeap *this,size_t size)

{
  void *pvVar1;
  
  pvVar1 = Malloc(this,size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f6c3c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x325e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |
| this | CMemoryHeap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| this | CMemoryHeap * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e10 | — |
| stmt_0 | StmtNode | call | 0x325e1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325e1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e1c | (register, 0x4000, 8) = (ram, 0x7f6c3c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7f6c3c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x325e1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e10\n0x325e1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e10 | 0x325e1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e10\n0x325e1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e10 | 0x325e1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6c3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Malloc["Malloc"]
    InternalRealloc_caller["InternalRealloc"]
    InternalRealloc_caller --> Malloc
    InternalMalloc_caller["InternalMalloc"]
    InternalMalloc_caller --> Malloc
    MallocFromScratchPad_caller["MallocFromScratchPad"]
    MallocFromScratchPad_caller --> Malloc
    MallocAlignFromScratchPad_caller["MallocAlignFromScratchPad"]
    MallocAlignFromScratchPad_caller --> Malloc
    Malloc_callee["Malloc"]
    Malloc -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InternalRealloc` | `CMemoryMgr` | `0x7f7958` |
| `InternalMalloc` | `CMemoryMgr` | `0x7f7908` |
| `MallocFromScratchPad` | `CMemoryMgr` | `0x7f7a90` |
| `MallocAlignFromScratchPad` | `CMemoryMgr` | `0x7f7b98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryHeap` | `0x7f6c3c` | `0x325e1c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f792c` | CMemoryMgr::InternalMalloc | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a04` | CMemoryMgr::InternalRealloc | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a1c` | CMemoryMgr::InternalRealloc | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7aa8` | CMemoryMgr::MallocFromScratchPad | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7bb4` | CMemoryMgr::MallocAlignFromScratchPad | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7954` | CMemoryMgr::InternalMalloc | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMemoryHeap::Malloc | CMemoryHeap | DATA | Yes | Yes |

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

