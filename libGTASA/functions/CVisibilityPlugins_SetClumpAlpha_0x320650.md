# Function: `SetClumpAlpha`

> **Qualified Name:** `CVisibilityPlugins::SetClumpAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320650` |
| **Signature** | `void SetClumpAlpha(RpClump * pClump, int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320650` .. `0x32065f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320650
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetClumpAlpha(RpClump * pClump, int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClumpAlpha @ 0x7fb9c0 | CVisibilityPlugins
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 */

void CVisibilityPlugins::SetClumpAlpha(RpClump *pClump,int32 alpha)

{
  SetClumpAlpha(pClump,alpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32065c` | **CALL** | `` | `(ram, 0x7fb9c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32065c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320650 | — |
| stmt_0 | StmtNode | call | 0x32065c | 0 |
| expr_1 | ExprNode | None (ram, 0x7fb9c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32065c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32065c | (ram, 0x7fb9c0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7fb9c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32065c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320650\n0x32065c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320650 | 0x32065c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320650\n0x32065f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320650 | 0x32065f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef int32 sdword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb9c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClumpAlpha["SetClumpAlpha"]
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> SetClumpAlpha
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> SetClumpAlpha
    AddToPopulation_caller["AddToPopulation"]
    AddToPopulation_caller --> SetClumpAlpha
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> SetClumpAlpha
    PreRender_caller["PreRender"]
    PreRender_caller --> SetClumpAlpha
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SetClumpAlpha
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> SetClumpAlpha
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> SetClumpAlpha
    UpdateClumpAlpha_caller["UpdateClumpAlpha"]
    UpdateClumpAlpha_caller --> SetClumpAlpha
    AddDeadPedInFrontOfCar_caller["AddDeadPedInFrontOfCar"]
    AddDeadPedInFrontOfCar_caller --> SetClumpAlpha
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> SetClumpAlpha
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> SetClumpAlpha
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> SetClumpAlpha
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> SetClumpAlpha
    SetClumpAlpha_callee["SetClumpAlpha"]
    SetClumpAlpha -->|"call"| SetClumpAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `AddToPopulation` | `CPopulation` | `0x6cbe9c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `PreRender` | `CObject` | `0x63de48` |
| `ProcessControl` | `CPed` | `0x698730` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `UpdateClumpAlpha` | `CVehicle` | `0x7adb48` |
| `AddDeadPedInFrontOfCar` | `CPopulation` | `0x6cf0c0` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x7fb9c0` | `0x32065c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad3cc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee680` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef118` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e040` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6988f0` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2ff4` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b37f4` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f00` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cccc0` | CPopulation::AddToPopulation | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce6c0` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce984` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf320` | CPopulation::AddDeadPedInFrontOfCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fc74` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adba0` | CVehicle::UpdateClumpAlpha | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f8d8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVisibilityPlugins::SetClumpAlpha | CVisibilityPlugins | DATA | Yes | Yes |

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

