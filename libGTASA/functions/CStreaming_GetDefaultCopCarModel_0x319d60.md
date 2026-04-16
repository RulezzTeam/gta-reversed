# Function: `GetDefaultCopCarModel`

> **Qualified Name:** `CStreaming::GetDefaultCopCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d60` |
| **Signature** | `int32 GetDefaultCopCarModel(Bool bNoBikes)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d60` .. `0x319d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d60
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultCopCarModel(Bool bNoBikes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultCopCarModel @ 0x499718 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 */

int32 CStreaming::GetDefaultCopCarModel(Bool bNoBikes)

{
  int32 iVar1;
  
  iVar1 = GetDefaultCopCarModel(bNoBikes);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x499718, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x319d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x319d6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| bNoBikes | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNoBikes | typedef Bool uint32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| bNoBikes | typedef Bool uint32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d60 | — |
| stmt_0 | StmtNode | call | 0x319d6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x499718, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x319d6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d6c | (register, 0x4000, 4) = (ram, 0x499718, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x499718, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x319d6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x319d6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d60\n0x319d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d60 | 0x319d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d60\n0x319d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d60 | 0x319d6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNoBikes | typedef Bool uint32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x499718, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultCopCarModel["GetDefaultCopCarModel"]
    PickRiotRoadBlockCar_caller["PickRiotRoadBlockCar"]
    PickRiotRoadBlockCar_caller --> GetDefaultCopCarModel
    TryToGenerateCopCar_caller["TryToGenerateCopCar"]
    TryToGenerateCopCar_caller --> GetDefaultCopCarModel
    ChoosePoliceCarModel_caller["ChoosePoliceCarModel"]
    ChoosePoliceCarModel_caller --> GetDefaultCopCarModel
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> GetDefaultCopCarModel
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> GetDefaultCopCarModel
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> GetDefaultCopCarModel
    GetDefaultCopCarModel_callee["GetDefaultCopCarModel"]
    GetDefaultCopCarModel -->|"call"| GetDefaultCopCarModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRiotRoadBlockCar` | `CPopulation` | `0x6d11e8` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `ChoosePoliceCarModel` | `CCarCtrl` | `0x4adcd8` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultCopCarModel` | `CStreaming` | `0x499718` | `0x319d6c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4edf28` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf50` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eede4` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52daf8` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4addf4` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1324` | CPopulation::PickRiotRoadBlockCar | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfbc4` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CStreaming::GetDefaultCopCarModel | CStreaming | DATA | Yes | Yes |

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

