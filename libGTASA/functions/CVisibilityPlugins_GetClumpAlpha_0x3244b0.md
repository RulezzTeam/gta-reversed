# Function: `GetClumpAlpha`

> **Qualified Name:** `CVisibilityPlugins::GetClumpAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3244b0` |
| **Signature** | `int32 GetClumpAlpha(RpClump * pClump)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3244b0` .. `0x3244bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3244b0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: int32 GetClumpAlpha(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClumpAlpha @ 0x7fa290 | CVisibilityPlugins
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CVisibilityPlugins::GetClumpAlpha(RpClump *pClump)

{
  int32 iVar1;
  
  iVar1 = GetClumpAlpha(pClump);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3244bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7fa290, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3244bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3244bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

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
| block_0 | BlockNode | B0 | 0x3244b0 | — |
| stmt_0 | StmtNode | call | 0x3244bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7fa290, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3244bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3244bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3244bc | (register, 0x4000, 4) = (ram, 0x7fa290, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7fa290, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3244bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3244bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244b0\n0x3244bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3244b0 | 0x3244bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3244b0\n0x3244bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3244b0 | 0x3244bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fa290, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClumpAlpha["GetClumpAlpha"]
    UpdateClumpAlpha_caller["UpdateClumpAlpha"]
    UpdateClumpAlpha_caller --> GetClumpAlpha
    ManagePed_caller["ManagePed"]
    ManagePed_caller --> GetClumpAlpha
    RenderEverythingBarRoads_caller["RenderEverythingBarRoads"]
    RenderEverythingBarRoads_caller --> GetClumpAlpha
    ManageObject_caller["ManageObject"]
    ManageObject_caller --> GetClumpAlpha
    PreRender_caller["PreRender"]
    PreRender_caller --> GetClumpAlpha
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> GetClumpAlpha
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> GetClumpAlpha
    GetClumpAlpha_callee["GetClumpAlpha"]
    GetClumpAlpha -->|"call"| GetClumpAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateClumpAlpha` | `CVehicle` | `0x7adb48` |
| `ManagePed` | `CPopulation` | `0x6cd970` |
| `RenderEverythingBarRoads` | `CRenderer` | `0x5f51ac` |
| `ManageObject` | `CPopulation` | `0x6cd398` |
| `PreRender` | `CObject` | `0x63de48` |
| `ProcessControl` | `CPed` | `0x698730` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClumpAlpha` | `CVisibilityPlugins` | `0x7fa290` | `0x3244bc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b068c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f528c` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5380` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5544` | CRenderer::RenderEverythingBarRoads | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e02c` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698888` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd5fc` | CPopulation::ManageObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cda24` | CPopulation::ManagePed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adb5c` | CVehicle::UpdateClumpAlpha | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVisibilityPlugins::GetClumpAlpha | CVisibilityPlugins | DATA | Yes | Yes |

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

