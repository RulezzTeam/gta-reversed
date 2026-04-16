# Function: `AddPedModel`

> **Qualified Name:** `CModelInfo::AddPedModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3316b0` |
| **Signature** | `CPedModelInfo * AddPedModel(int32 index)` |
| **Return Type** | `CPedModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3316b0` .. `0x3316bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3316b0
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CPedModelInfo * AddPedModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPedModel @ 0x55cc18 | CModelInfo
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

CPedModelInfo * CModelInfo::AddPedModel(int32 index)

{
  CPedModelInfo *pCVar1;
  
  pCVar1 = AddPedModel(index);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3316bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55cc18, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3316bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPedModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3316b0 | — |
| stmt_0 | StmtNode | call | 0x3316bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55cc18, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3316bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3316bc | (register, 0x4000, 8) = (ram, 0x55cc18, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x55cc18, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3316bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3316b0\n0x3316bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3316b0 | 0x3316bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3316b0\n0x3316bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3316b0 | 0x3316bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55cc18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddPedModel["AddPedModel"]
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> AddPedModel
    AddPedModel_callee["AddPedModel"]
    AddPedModel -->|"call"| AddPedModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPedModel` | `CModelInfo` | `0x55cc18` | `0x3316bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655474` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CModelInfo::AddPedModel | CModelInfo | DATA | Yes | Yes |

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

