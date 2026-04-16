# Function: `SetRotateZ`

> **Qualified Name:** `CMatrix::SetRotateZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f6d0` |
| **Signature** | `void SetRotateZ(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f6d0` .. `0x32f6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f6d0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotateZ(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotateZ @ 0x637a78 | CMatrix
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::SetRotateZ(CMatrix *this,float a)

{
  SetRotateZ(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f6dc` | **CALL** | `` | `(ram, 0x637a78, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32f6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f6d0 | — |
| stmt_0 | StmtNode | call | 0x32f6dc | 0 |
| expr_1 | ExprNode | None (ram, 0x637a78, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f6dc | (ram, 0x637a78, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637a78, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32f6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f6d0\n0x32f6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f6d0 | 0x32f6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f6d0\n0x32f6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f6d0 | 0x32f6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637a78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotateZ["SetRotateZ"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetRotateZ
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> SetRotateZ
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> SetRotateZ
    PreRender_caller["PreRender"]
    PreRender_caller --> SetRotateZ
    AddOne_caller["AddOne"]
    AddOne_caller --> SetRotateZ
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> SetRotateZ
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> SetRotateZ
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> SetRotateZ
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> SetRotateZ
    IsInArea_caller["IsInArea"]
    IsInArea_caller --> SetRotateZ
    SetRotateZ_callee["SetRotateZ"]
    SetRotateZ -->|"call"| SetRotateZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `PositionAttachedPed` | `CPed` | `0x69e844` |
| `FUN_00795008` | `—` | `0x795008` |
| `IsInArea` | `CEntryExit` | `0x4caed8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotateZ` | `CMatrix` | `0x637a78` | `0x32f6dc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795254` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7952bc` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caf9c` | CEntryExit::IsInArea | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb884` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ea40` | CPed::PositionAttachedPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a410` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e534` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac370` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d39a4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbfbc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513ae8` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMatrix::SetRotateZ | CMatrix | DATA | Yes | Yes |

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

