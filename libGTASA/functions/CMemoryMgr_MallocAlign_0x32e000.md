# Function: `MallocAlign`

> **Qualified Name:** `CMemoryMgr::MallocAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e000` |
| **Signature** | `void * MallocAlign(size_t size, size_t align)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e000` .. `0x32e00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e000
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * MallocAlign(size_t size, size_t align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MallocAlign @ 0x7f7c50 | CMemoryMgr
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void * CMemoryMgr::MallocAlign(size_t size,size_t align)

{
  void *pvVar1;
  
  pvVar1 = MallocAlign(size,align);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e00c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f7c50, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| align | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| align | typedef size_t ulong | 1 |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| size | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e000 | — |
| stmt_0 | StmtNode | call | 0x32e00c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f7c50, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e00c | (register, 0x4000, 8) = (ram, 0x7f7c50, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7f7c50, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32e00c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e000\n0x32e00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e000 | 0x32e00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e000\n0x32e00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e000 | 0x32e00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | align | typedef size_t ulong |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MallocAlign["MallocAlign"]
    Init_caller["Init"]
    Init_caller --> MallocAlign
    Init_caller["Init"]
    Init_caller --> MallocAlign
    SetNumberOfBones_caller["SetNumberOfBones"]
    SetNumberOfBones_caller --> MallocAlign
    AllocateAnimBlendNodeArray_caller["AllocateAnimBlendNodeArray"]
    AllocateAnimBlendNodeArray_caller --> MallocAlign
    Init_caller["Init"]
    Init_caller --> MallocAlign
    Init2_caller["Init2"]
    Init2_caller --> MallocAlign
    MallocAlign_callee["MallocAlign"]
    MallocAlign -->|"call"| MallocAlign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAnimBlendAssociation` | `0x561bb4` |
| `Init` | `CAnimBlendAssociation` | `0x561d4c` |
| `SetNumberOfBones` | `CAnimBlendClumpData` | `0x562154` |
| `AllocateAnimBlendNodeArray` | `CAnimBlendAssociation` | `0x561f34` |
| `Init` | `CAnimBlendAssociation` | `0x5619e8` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MallocAlign` | `CMemoryMgr` | `0x7f7c50` | `0x32e00c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561a3c` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561c04` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561d9c` | CAnimBlendAssociation::Init | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561f5c` | CAnimBlendAssociation::AllocateAnimBlendNodeArray | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562184` | CAnimBlendClumpData::SetNumberOfBones | CAnimBlendClumpData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6576ec` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMemoryMgr::MallocAlign | CMemoryMgr | DATA | Yes | Yes |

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

