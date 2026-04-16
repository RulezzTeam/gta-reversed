# Function: `RotateX`

> **Qualified Name:** `CMatrix::RotateX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c330` |
| **Signature** | `void RotateX(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c330` .. `0x31c33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c330
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void RotateX(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RotateX @ 0x637c38 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

void __thiscall CMatrix::RotateX(CMatrix *this,float a)

{
  RotateX(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c33c` | **CALL** | `` | `(ram, 0x637c38, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31c33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c330 | — |
| stmt_0 | StmtNode | call | 0x31c33c | 0 |
| expr_1 | ExprNode | None (ram, 0x637c38, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c33c | (ram, 0x637c38, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637c38, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31c33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c330\n0x31c33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c330 | 0x31c33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c330\n0x31c33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c330 | 0x31c33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | a | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637c38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateX["RotateX"]
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> RotateX
    PreRender_caller["PreRender"]
    PreRender_caller --> RotateX
    PitchForSlope_caller["PitchForSlope"]
    PitchForSlope_caller --> RotateX
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> RotateX
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> RotateX
    RotateX_callee["RotateX"]
    RotateX -->|"call"| RotateX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RotateX` | `CMatrix` | `0x637c38` | `0x31c33c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eae88` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4ed8` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b51cc` | CPedIK::PitchForSlope | CPedIK | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758850` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b774` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac3cc` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CMatrix::RotateX | CMatrix | DATA | Yes | Yes |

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

