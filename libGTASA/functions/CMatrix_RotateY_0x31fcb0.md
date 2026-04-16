# Function: `RotateY`

> **Qualified Name:** `CMatrix::RotateY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fcb0` |
| **Signature** | `void RotateY(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fcb0` .. `0x31fcbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fcb0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void RotateY(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RotateY @ 0x637cd0 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

void __thiscall CMatrix::RotateY(CMatrix *this,float a)

{
  RotateY(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fcbc` | **CALL** | `` | `(ram, 0x637cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31fcbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| a | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| a | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fcb0 | — |
| stmt_0 | StmtNode | call | 0x31fcbc | 0 |
| expr_1 | ExprNode | None (ram, 0x637cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31fcbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fcbc | (ram, 0x637cd0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31fcbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcb0\n0x31fcbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fcb0 | 0x31fcbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fcb0\n0x31fcbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fcb0 | 0x31fcbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | a | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637cd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateY["RotateY"]
    PreRender_caller["PreRender"]
    PreRender_caller --> RotateY
    SetTransmissionRotation_caller["SetTransmissionRotation"]
    SetTransmissionRotation_caller --> RotateY
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> RotateY
    PreRender_caller["PreRender"]
    PreRender_caller --> RotateY
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> RotateY
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> RotateY
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> RotateY
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> RotateY
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> RotateY
    CalculateLeanMatrix_caller["CalculateLeanMatrix"]
    CalculateLeanMatrix_caller --> RotateY
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> RotateY
    RotateY_callee["RotateY"]
    RotateY -->|"call"| RotateY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RotateY` | `CMatrix` | `0x637cd0` | `0x31fcbc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee31c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e1c0` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ee4` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758844` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786bbc` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786c70` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ca58` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac3dc` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac4e4` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbfdc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a2e0` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a394` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CMatrix::RotateY | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

