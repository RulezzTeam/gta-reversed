# Function: `FindSpeedMultiplierWithSpeedFromNodes`

> **Qualified Name:** `CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba30` |
| **Signature** | `float FindSpeedMultiplierWithSpeedFromNodes(Int8 SpeedFromNodes)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba30` .. `0x31ba3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba30
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindSpeedMultiplierWithSpeedFromNodes(Int8 SpeedFromNodes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindSpeedMultiplierWithSpeedFromNodes @ 0x4aef8c | CCarCtrl
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 */

float CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes(Int8 SpeedFromNodes)

{
  float fVar1;
  
  fVar1 = FindSpeedMultiplierWithSpeedFromNodes(SpeedFromNodes);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4aef8c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31ba3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SpeedFromNodes | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SpeedFromNodes | typedef Int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ba30 | — |
| stmt_0 | StmtNode | call | 0x31ba3c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4aef8c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31ba3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba3c | (register, 0x5000, 4) = (ram, 0x4aef8c, 8)((register, 0x4000, 1)) | (register, 0x5000, 4) | (ram, 0x4aef8c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31ba3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba30\n0x31ba3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba30 | 0x31ba3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba30\n0x31ba3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba30 | 0x31ba3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SpeedFromNodes | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aef8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindSpeedMultiplierWithSpeedFromNodes["FindSpeedMultiplierWithSpeedFromNodes"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> FindSpeedMultiplierWithSpeedFromNodes
    FindSpeedMultiplierWithSpeedFromNodes_callee["FindSpeedMultiplierWithSpeedFromNodes"]
    FindSpeedMultiplierWithSpeedFromNodes -->|"call"| FindSpeedMultiplierWithSpeedFromNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindSpeedMultiplierWithSpeedFromNodes` | `CCarCtrl` | `0x4aef8c` | `0x31ba3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a8eb0` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCarCtrl::FindSpeedMultiplierWithSpeedFromNodes | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

