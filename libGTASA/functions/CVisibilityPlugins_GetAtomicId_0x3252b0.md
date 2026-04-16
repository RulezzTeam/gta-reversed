# Function: `GetAtomicId`

> **Qualified Name:** `CVisibilityPlugins::GetAtomicId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3252b0` |
| **Signature** | `int32 GetAtomicId(RpAtomic * pAtomic)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3252b0` .. `0x3252bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3252b0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: int32 GetAtomicId(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x7f9d68 | CVisibilityPlugins
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CVisibilityPlugins::GetAtomicId(RpAtomic *pAtomic)

{
  int32 iVar1;
  
  iVar1 = GetAtomicId(pAtomic);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3252bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f9d68, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3252bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3252bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3252b0 | — |
| stmt_0 | StmtNode | call | 0x3252bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f9d68, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3252bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3252bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3252bc | (register, 0x4000, 4) = (ram, 0x7f9d68, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7f9d68, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3252bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3252bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252b0\n0x3252bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3252b0 | 0x3252bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3252b0\n0x3252bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3252b0 | 0x3252bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAtomicId["GetAtomicId"]
    SetAtomicVisibilityCB_caller["SetAtomicVisibilityCB"]
    SetAtomicVisibilityCB_caller --> GetAtomicId
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> GetAtomicId
    GetOkAndDamagedAtomicCB_caller["GetOkAndDamagedAtomicCB"]
    GetOkAndDamagedAtomicCB_caller --> GetAtomicId
    CustomPipeRenderCB_caller["CustomPipeRenderCB"]
    CustomPipeRenderCB_caller --> GetAtomicId
    FindUpgradeCB_caller["FindUpgradeCB"]
    FindUpgradeCB_caller --> GetAtomicId
    HideAllComponentsAtomicCB_caller["HideAllComponentsAtomicCB"]
    HideAllComponentsAtomicCB_caller --> GetAtomicId
    SetVehicleAtomicVisibilityCB_caller["SetVehicleAtomicVisibilityCB"]
    SetVehicleAtomicVisibilityCB_caller --> GetAtomicId
    SetEditableMaterialsCB_caller["SetEditableMaterialsCB"]
    SetEditableMaterialsCB_caller --> GetAtomicId
    UseReducedMaterialListCB_caller["UseReducedMaterialListCB"]
    UseReducedMaterialListCB_caller --> GetAtomicId
    RemoveObjectsCB_caller["RemoveObjectsCB"]
    RemoveObjectsCB_caller --> GetAtomicId
    FindReplacementUpgradeCB_caller["FindReplacementUpgradeCB"]
    FindReplacementUpgradeCB_caller --> GetAtomicId
    RemoveUpgradeCB_caller["RemoveUpgradeCB"]
    RemoveUpgradeCB_caller --> GetAtomicId
    GetAtomicId_callee["GetAtomicId"]
    GetAtomicId -->|"call"| GetAtomicId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicVisibilityCB` | `—` | `0x69b0a0` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `GetOkAndDamagedAtomicCB` | `—` | `0x55f9a0` |
| `CustomPipeRenderCB` | `CCustomCarEnvMapPipeline` | `0x48d1d0` |
| `FindUpgradeCB` | `—` | `0x7b0d54` |
| `HideAllComponentsAtomicCB` | `CVehicleModelInfo` | `0x55f3c4` |
| `SetVehicleAtomicVisibilityCB` | `—` | `0x7ac20c` |
| `SetEditableMaterialsCB` | `CVehicleModelInfo` | `0x560350` |
| `UseReducedMaterialListCB` | `—` | `0x560a84` |
| `RemoveObjectsCB` | `—` | `0x7b0da4` |
| `FindReplacementUpgradeCB` | `—` | `0x7b0ee0` |
| `RemoveUpgradeCB` | `—` | `0x7b0cc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x7f9d68` | `0x3252bc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48d224` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d230` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ea10` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ea64` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f3d8` | CVehicleModelInfo::HideAllComponentsAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f9b4` | GetOkAndDamagedAtomicCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f9c0` | GetOkAndDamagedAtomicCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560370` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560aa8` | UseReducedMaterialListCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b0b4` | SetAtomicVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac220` | SetVehicleAtomicVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac230` | SetVehicleAtomicVisibilityCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ce0` | RemoveUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0d68` | FindUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0dcc` | RemoveObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0f04` | FindReplacementUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVisibilityPlugins::GetAtomicId | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

