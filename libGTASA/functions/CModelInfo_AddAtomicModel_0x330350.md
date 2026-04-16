# Function: `AddAtomicModel`

> **Qualified Name:** `CModelInfo::AddAtomicModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330350` |
| **Signature** | `CAtomicModelInfo * AddAtomicModel(int32 index)` |
| **Return Type** | `CAtomicModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330350` .. `0x33035f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330350
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CAtomicModelInfo * AddAtomicModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAtomicModel @ 0x55c2ac | CModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

CAtomicModelInfo * CModelInfo::AddAtomicModel(int32 index)

{
  CAtomicModelInfo *pCVar1;
  
  pCVar1 = AddAtomicModel(index);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33035c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55c2ac, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33035c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAtomicModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330350 | — |
| stmt_0 | StmtNode | call | 0x33035c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55c2ac, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33035c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33035c | (register, 0x4000, 8) = (ram, 0x55c2ac, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x55c2ac, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33035c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330350\n0x33035c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330350 | 0x33035c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330350\n0x33035f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330350 | 0x33035f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c2ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAtomicModel["AddAtomicModel"]
    LoadObject_caller["LoadObject"]
    LoadObject_caller --> AddAtomicModel
    AddAtomicModel_callee["AddAtomicModel"]
    AddAtomicModel -->|"call"| AddAtomicModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObject` | `CFileLoader` | `0x6547bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAtomicModel` | `CModelInfo` | `0x55c2ac` | `0x33035c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6548f4` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CModelInfo::AddAtomicModel | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

