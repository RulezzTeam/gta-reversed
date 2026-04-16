# Function: `SetTranslateOnly`

> **Qualified Name:** `CMatrix::SetTranslateOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a3b0` |
| **Signature** | `void SetTranslateOnly(CMatrix * this, float tx, float ty, float tz)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a3b0` .. `0x32a3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a3b0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetTranslateOnly(CMatrix * this, float tx, float ty, float tz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslateOnly @ 0x637894 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

void __thiscall CMatrix::SetTranslateOnly(CMatrix *this,float tx,float ty,float tz)

{
  SetTranslateOnly(this,tx,ty,tz);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a3bc` | **CALL** | `` | `(ram, 0x637894, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32a3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ty | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| tx | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| tz | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| ty | float | 1 |
| tx | float | 1 |
| tz | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a3b0 | — |
| stmt_0 | StmtNode | call | 0x32a3bc | 0 |
| expr_1 | ExprNode | None (ram, 0x637894, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a3bc | (ram, 0x637894, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x637894, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32a3bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a3b0\n0x32a3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a3b0 | 0x32a3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a3b0\n0x32a3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a3b0 | 0x32a3bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | ty | float |
| parameter | tx | float |
| parameter | tz | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637894, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTranslateOnly["SetTranslateOnly"]
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> SetTranslateOnly
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTranslateOnly
    PreRender_caller["PreRender"]
    PreRender_caller --> SetTranslateOnly
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> SetTranslateOnly
    BuildCamMatrix_caller["BuildCamMatrix"]
    BuildCamMatrix_caller --> SetTranslateOnly
    BuildCameraMatrixForScreens_caller["BuildCameraMatrixForScreens"]
    BuildCameraMatrixForScreens_caller --> SetTranslateOnly
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> SetTranslateOnly
    ScanToGrabSectorList_caller["ScanToGrabSectorList"]
    ScanToGrabSectorList_caller --> SetTranslateOnly
    SetTranslateOnly_callee["SetTranslateOnly"]
    SetTranslateOnly -->|"call"| SetTranslateOnly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `BuildCamMatrix` | `CMirrors` | `0x7e9ce8` |
| `BuildCameraMatrixForScreens` | `CMirrors` | `0x7e9010` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `ScanToGrabSectorList` | `CTaskSimpleClimb` | `0x74a290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslateOnly` | `CMatrix` | `0x637894` | `0x32a3bc` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee378` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee978` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea218` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db414` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a634` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aec8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79af90` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e90c8` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9134` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9178` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9d20` | CMirrors::BuildCamMatrix | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9240` | CMirrors::BuildCameraMatrixForScreens | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77be30` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CMatrix::SetTranslateOnly | CMatrix | DATA | Yes | Yes |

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

