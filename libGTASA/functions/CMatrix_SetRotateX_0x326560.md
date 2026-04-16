# Function: `SetRotateX`

> **Qualified Name:** `CMatrix::SetRotateX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326560` |
| **Signature** | `void SetRotateX(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326560` .. `0x32656f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326560
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotateX(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateX @ 0x6379b0 | CMatrix
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::SetRotateX(CMatrix *this,float a)

{
  SetRotateX(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32656c` | **CALL** | `` | `(ram, 0x6379b0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32656c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | float | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326560 | — |
| stmt_0 | StmtNode | call | 0x32656c | 0 |
| expr_1 | ExprNode | None (ram, 0x6379b0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32656c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32656c | (ram, 0x6379b0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x6379b0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32656c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326560\n0x32656c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326560 | 0x32656c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326560\n0x32656f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326560 | 0x32656f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6379b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotateX["SetRotateX"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotateX
    SetTransmissionRotation_caller["SetTransmissionRotation"]
    SetTransmissionRotation_caller --> SetRotateX
    UpdateMovingCollision_caller["UpdateMovingCollision"]
    UpdateMovingCollision_caller --> SetRotateX
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotateX
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> SetRotateX
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> SetRotateX
    CalculateLeanMatrix_caller["CalculateLeanMatrix"]
    CalculateLeanMatrix_caller --> SetRotateX
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> SetRotateX
    ProcessAllSearchLights_caller["ProcessAllSearchLights"]
    ProcessAllSearchLights_caller --> SetRotateX
    SetRotateX_callee["SetRotateX"]
    SetRotateX -->|"call"| SetRotateX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `SetTransmissionRotation` | `CVehicle` | `0x7ac42c` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `CalculateLeanMatrix` | `CBike` | `0x786c20` |
| `FUN_00795008` | `—` | `0x795008` |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateX` | `CMatrix` | `0x6379b0` | `0x32656c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795324` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79538c` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e5c` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525ed8` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7703d8` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770408` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770480` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786a6c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786b28` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786bb0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786c64` | CBike::CalculateLeanMatrix | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c8f4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c984` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ca44` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac3ac` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac4d8` | CVehicle::SetTransmissionRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d397c` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMatrix::SetRotateX | CMatrix | DATA | Yes | Yes |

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

