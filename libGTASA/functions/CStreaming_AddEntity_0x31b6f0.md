# Function: `AddEntity`

> **Qualified Name:** `CStreaming::AddEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b6f0` |
| **Signature** | `CLink<CEntity_*> * AddEntity(CEntity * pEntity)` |
| **Return Type** | `CLink<CEntity_*> *` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b6f0` .. `0x31b6ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b6f0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: CLink<CEntity_*> * AddEntity(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEntity @ 0x498ce4 | CStreaming
 * TYPE: CEntity * | CEntity
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 */

CLink<CEntity_*> * CStreaming::AddEntity(CEntity *pEntity)

{
  CLink<CEntity_*> *pCVar1;
  
  pCVar1 = AddEntity(pEntity);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b6fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x498ce4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEntity | CEntity * | (register, 0x4000, 8) |
| pCVar1 | CLink<CEntity_*> * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b6f0 | — |
| stmt_0 | StmtNode | call | 0x31b6fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x498ce4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b6fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b6fc | (register, 0x4000, 8) = (ram, 0x498ce4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x498ce4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b6fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6f0\n0x31b6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b6f0 | 0x31b6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b6f0\n0x31b6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b6f0 | 0x31b6ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x498ce4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddEntity["AddEntity"]
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> AddEntity
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> AddEntity
    AddEntity_callee["AddEntity"]
    AddEntity -->|"call"| AddEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddEntity` | `CStreaming` | `0x498ce4` | `0x31b6fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb44c` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb594` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CStreaming::AddEntity | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

