# Function: `Init`

> **Qualified Name:** `CMemoryHeap::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326dc0` |
| **Signature** | `void Init(CMemoryHeap * this, void * pBuffer, size_t size, bool bIncludeCommonSizes)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326dc0` .. `0x326dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326dc0
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: void Init(CMemoryHeap * this, void * pBuffer, size_t size, bool bIncludeCommonSizes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x7f6b34 | CMemoryHeap
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: CMemoryHeap * | CMemoryHeap
 */

void __thiscall
CMemoryHeap::Init(CMemoryHeap *this,void *pBuffer,size_t size,bool bIncludeCommonSizes)

{
  Init(this,pBuffer,size,bIncludeCommonSizes);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326dcc` | **CALL** | `` | `(ram, 0x7f6b34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bIncludeCommonSizes | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |
| pBuffer | void * | 1 |
| bIncludeCommonSizes | bool | 1 |
| this | CMemoryHeap * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326dc0 | — |
| stmt_0 | StmtNode | call | 0x326dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6b34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326dcc | (ram, 0x7f6b34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x7f6b34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326dc0\n0x326dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326dc0 | 0x326dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326dc0\n0x326dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326dc0 | 0x326dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |
| parameter | pBuffer | void * |
| parameter | bIncludeCommonSizes | bool |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6b34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    InitScratchPad_caller["InitScratchPad"]
    InitScratchPad_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitScratchPad` | `CMemoryMgr` | `0x7f7a74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CMemoryHeap` | `0x7f6b34` | `0x326dcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f7a8c` | CMemoryMgr::InitScratchPad | CMemoryMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMemoryHeap::Init | CMemoryHeap | DATA | Yes | Yes |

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

