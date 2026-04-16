# Function: `WeAreTryingToPhaseVehicleOut`

> **Qualified Name:** `CStreaming::WeAreTryingToPhaseVehicleOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3256f0` |
| **Signature** | `bool WeAreTryingToPhaseVehicleOut(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3256f0` .. `0x3256ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3256f0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool WeAreTryingToPhaseVehicleOut(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeAreTryingToPhaseVehicleOut @ 0x49b7c4 | CStreaming
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CStreaming::WeAreTryingToPhaseVehicleOut(Int32 MI)

{
  bool bVar1;
  
  bVar1 = WeAreTryingToPhaseVehicleOut(MI);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3256fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49b7c4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3256fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3256fc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| MI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3256f0 | — |
| stmt_0 | StmtNode | call | 0x3256fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49b7c4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3256fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3256fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3256fc | (register, 0x4000, 1) = (ram, 0x49b7c4, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49b7c4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3256fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3256fc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256f0\n0x3256fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3256f0 | 0x3256fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3256f0\n0x3256ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3256f0 | 0x3256ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49b7c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WeAreTryingToPhaseVehicleOut["WeAreTryingToPhaseVehicleOut"]
    PickRandomCar_caller["PickRandomCar"]
    PickRandomCar_caller --> WeAreTryingToPhaseVehicleOut
    WeAreTryingToPhaseVehicleOut_callee["WeAreTryingToPhaseVehicleOut"]
    WeAreTryingToPhaseVehicleOut -->|"call"| WeAreTryingToPhaseVehicleOut_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeAreTryingToPhaseVehicleOut` | `CStreaming` | `0x49b7c4` | `0x3256fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1194` | CLoadedCarGroup::PickRandomCar | CLoadedCarGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStreaming::WeAreTryingToPhaseVehicleOut | CStreaming | DATA | Yes | Yes |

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

