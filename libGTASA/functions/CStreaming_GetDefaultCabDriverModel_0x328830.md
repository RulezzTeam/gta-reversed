# Function: `GetDefaultCabDriverModel`

> **Qualified Name:** `CStreaming::GetDefaultCabDriverModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328830` |
| **Signature** | `int32 GetDefaultCabDriverModel(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328830` .. `0x32883f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328830
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultCabDriverModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultCabDriverModel @ 0x499874 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CStreaming::GetDefaultCabDriverModel(void)

{
  int32 iVar1;
  
  iVar1 = GetDefaultCabDriverModel();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32883c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x499874, 8)` | Direct function call |
| 1 | `0x32883c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328830 | — |
| stmt_0 | StmtNode | call | 0x32883c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x499874, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32883c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32883c | (register, 0x4000, 4) = (ram, 0x499874, 8)() | (register, 0x4000, 4) | (ram, 0x499874, 8) | inferred |
| 1 | 0x32883c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328830\n0x32883c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328830 | 0x32883c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328830\n0x32883f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328830 | 0x32883f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499874, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultCabDriverModel["GetDefaultCabDriverModel"]
    RemoveSpecificDriverModelsForCar_caller["RemoveSpecificDriverModelsForCar"]
    RemoveSpecificDriverModelsForCar_caller --> GetDefaultCabDriverModel
    LoadSpecificDriverModelsForCar_caller["LoadSpecificDriverModelsForCar"]
    LoadSpecificDriverModelsForCar_caller --> GetDefaultCabDriverModel
    AddPedInCar_caller["AddPedInCar"]
    AddPedInCar_caller --> GetDefaultCabDriverModel
    FindSpecificDriverModelForCar_ToUse_caller["FindSpecificDriverModelForCar_ToUse"]
    FindSpecificDriverModelForCar_ToUse_caller --> GetDefaultCabDriverModel
    GetDefaultCabDriverModel_callee["GetDefaultCabDriverModel"]
    GetDefaultCabDriverModel -->|"call"| GetDefaultCabDriverModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveSpecificDriverModelsForCar` | `CPopulation` | `0x6d09ac` |
| `LoadSpecificDriverModelsForCar` | `CPopulation` | `0x6d0930` |
| `AddPedInCar` | `CPopulation` | `0x6d008c` |
| `FindSpecificDriverModelForCar_ToUse` | `CPopulation` | `0x6d0564` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x499874` | `0x32883c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d011c` | CPopulation::AddPedInCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0958` | CPopulation::LoadSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d09d8` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0588` | CPopulation::FindSpecificDriverModelForCar_ToUse | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CStreaming::GetDefaultCabDriverModel | CStreaming | DATA | Yes | Yes |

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

