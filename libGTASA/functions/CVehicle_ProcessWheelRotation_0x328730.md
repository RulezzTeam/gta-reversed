# Function: `ProcessWheelRotation`

> **Qualified Name:** `CVehicle::ProcessWheelRotation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328730` |
| **Signature** | `float ProcessWheelRotation(CVehicle * this, tWheelState WheelState, CVector * vecForward, CVector * WheelSpeed, float fRadius)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328730` .. `0x32873f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328730
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float ProcessWheelRotation(CVehicle * this, tWheelState WheelState, CVector * vecForward, CVector * WheelSpeed, float fRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessWheelRotation @ 0x7a6994 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: tWheelState | tWheelState
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall
CVehicle::ProcessWheelRotation
          (CVehicle *this,tWheelState WheelState,CVector *vecForward,CVector *WheelSpeed,
          float fRadius)

{
  float fVar1;
  
  fVar1 = ProcessWheelRotation(this,WheelState,vecForward,WheelSpeed,fRadius);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32873c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7a6994, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32873c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| vecForward | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| WheelState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| WheelSpeed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| vecForward | CVector * | 1 |
| WheelState | tWheelState | 1 |
| fRadius | float | 1 |
| WheelSpeed | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fRadius | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328730 | — |
| stmt_0 | StmtNode | call | 0x32873c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7a6994, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32873c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32873c | (register, 0x5000, 4) = (ram, 0x7a6994, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x7a6994, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32873c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328730\n0x32873c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328730 | 0x32873c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328730\n0x32873f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328730 | 0x32873f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | vecForward | CVector * |
| parameter | WheelState | tWheelState |
| parameter | fRadius | float |
| parameter | WheelSpeed | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a6994, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessWheelRotation["ProcessWheelRotation"]
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessWheelRotation
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessWheelRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessWheelRotation
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessWheelRotation
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessWheelRotation
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessWheelRotation
    ProcessWheelRotation_callee["ProcessWheelRotation"]
    ProcessWheelRotation -->|"call"| ProcessWheelRotation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CBmx` | `0x78ab64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessWheelRotation` | `CVehicle` | `0x7a6994` | `0x32873c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77b49c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7866d0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78676c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c5b0` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c648` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ad38` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ad64` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77875c` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785830` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785860` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVehicle::ProcessWheelRotation | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
