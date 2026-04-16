# Function: `FreeAlign`

> **Qualified Name:** `CMemoryMgr::FreeAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c1d0` |
| **Signature** | `void FreeAlign(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c1d0` .. `0x32c1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c1d0
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void FreeAlign(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x7f7c88 | CMemoryMgr
 * TYPE: void * | void
 */

void CMemoryMgr::FreeAlign(void *pMem)

{
  FreeAlign(pMem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c1dc` | **CALL** | `` | `(ram, 0x7f7c88, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x32c1d0 | — |
| stmt_0 | StmtNode | call | 0x32c1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f7c88, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c1dc | (ram, 0x7f7c88, 8)((register, 0x4000, 8)) |  | (ram, 0x7f7c88, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c1d0\n0x32c1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c1d0 | 0x32c1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c1d0\n0x32c1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c1d0 | 0x32c1df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7c88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeAlign["FreeAlign"]
    FreeAnimBlendNodeArray_caller["FreeAnimBlendNodeArray"]
    FreeAnimBlendNodeArray_caller --> FreeAlign
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FreeAlign
    SetNumberOfBones_caller["SetNumberOfBones"]
    SetNumberOfBones_caller --> FreeAlign
    _CAnimBlendAssociation_caller["~CAnimBlendAssociation"]
    _CAnimBlendAssociation_caller --> FreeAlign
    _CAnimBlendClumpData_caller["~CAnimBlendClumpData"]
    _CAnimBlendClumpData_caller --> FreeAlign
    _CAnimBlendAssociation_caller["~CAnimBlendAssociation"]
    _CAnimBlendAssociation_caller --> FreeAlign
    FreeAlign_callee["FreeAlign"]
    FreeAlign -->|"call"| FreeAlign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FreeAnimBlendNodeArray` | `CAnimBlendAssociation` | `0x561eac` |
| `Shutdown` | `CStreaming` | `0x491680` |
| `SetNumberOfBones` | `CAnimBlendClumpData` | `0x562154` |
| `~CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561ebc` |
| `~CAnimBlendClumpData` | `CAnimBlendClumpData` | `0x56211c` |
| `~CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x7f7c88` | `0x32c1dc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491698` | CStreaming::Shutdown | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561e58` | CAnimBlendAssociation::~CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561ee4` | CAnimBlendAssociation::~CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562170` | CAnimBlendClumpData::SetNumberOfBones | CAnimBlendClumpData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561eb4` | CAnimBlendAssociation::FreeAnimBlendNodeArray | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56214c` | CAnimBlendClumpData::~CAnimBlendClumpData | CAnimBlendClumpData | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMemoryMgr::FreeAlign | CMemoryMgr | DATA | Yes | Yes |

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

