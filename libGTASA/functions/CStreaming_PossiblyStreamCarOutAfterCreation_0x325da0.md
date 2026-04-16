# Function: `PossiblyStreamCarOutAfterCreation`

> **Qualified Name:** `CStreaming::PossiblyStreamCarOutAfterCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325da0` |
| **Signature** | `void PossiblyStreamCarOutAfterCreation(Int32 MI)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325da0` .. `0x325daf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325da0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void PossiblyStreamCarOutAfterCreation(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PossiblyStreamCarOutAfterCreation @ 0x49b6c4 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CStreaming::PossiblyStreamCarOutAfterCreation(Int32 MI)

{
  PossiblyStreamCarOutAfterCreation(MI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325dac` | **CALL** | `` | `(ram, 0x49b6c4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x325dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325da0 | — |
| stmt_0 | StmtNode | call | 0x325dac | 0 |
| expr_1 | ExprNode | None (ram, 0x49b6c4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x325dac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325dac | (ram, 0x49b6c4, 8)((register, 0x4000, 4)) |  | (ram, 0x49b6c4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x325dac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325da0\n0x325dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325da0 | 0x325dac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325da0\n0x325daf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325da0 | 0x325daf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49b6c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PossiblyStreamCarOutAfterCreation["PossiblyStreamCarOutAfterCreation"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> PossiblyStreamCarOutAfterCreation
    PossiblyStreamCarOutAfterCreation_callee["PossiblyStreamCarOutAfterCreation"]
    PossiblyStreamCarOutAfterCreation -->|"call"| PossiblyStreamCarOutAfterCreation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PossiblyStreamCarOutAfterCreation` | `CStreaming` | `0x49b6c4` | `0x325dac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ada14` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStreaming::PossiblyStreamCarOutAfterCreation | CStreaming | DATA | Yes | Yes |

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

