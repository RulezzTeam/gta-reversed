# Function: `AddDamageAtomicModel`

> **Qualified Name:** `CModelInfo::AddDamageAtomicModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e80` |
| **Signature** | `CDamageAtomicModelInfo * AddDamageAtomicModel(int32 index)` |
| **Return Type** | `CDamageAtomicModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e80` .. `0x330e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e80
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CDamageAtomicModelInfo * AddDamageAtomicModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddDamageAtomicModel @ 0x55c994 | CModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CDamageAtomicModelInfo * | CDamageAtomicModelInfo
 */

CDamageAtomicModelInfo * CModelInfo::AddDamageAtomicModel(int32 index)

{
  CDamageAtomicModelInfo *pCVar1;
  
  pCVar1 = AddDamageAtomicModel(index);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55c994, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x330e8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pCVar1 | CDamageAtomicModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e80 | — |
| stmt_0 | StmtNode | call | 0x330e8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55c994, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e8c | (register, 0x4000, 8) = (ram, 0x55c994, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x55c994, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x330e8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e80\n0x330e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e80 | 0x330e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e80\n0x330e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e80 | 0x330e8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c994, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddDamageAtomicModel["AddDamageAtomicModel"]
    LoadObject_caller["LoadObject"]
    LoadObject_caller --> AddDamageAtomicModel
    AddDamageAtomicModel_callee["AddDamageAtomicModel"]
    AddDamageAtomicModel -->|"call"| AddDamageAtomicModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObject` | `CFileLoader` | `0x6547bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddDamageAtomicModel` | `CModelInfo` | `0x55c994` | `0x330e8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6548fc` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CModelInfo::AddDamageAtomicModel | CModelInfo | DATA | Yes | Yes |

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

