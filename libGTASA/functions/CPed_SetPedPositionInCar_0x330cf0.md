# Function: `SetPedPositionInCar`

> **Qualified Name:** `CPed::SetPedPositionInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330cf0` |
| **Signature** | `void SetPedPositionInCar(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330cf0` .. `0x330cff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330cf0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedPositionInCar(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x69dfd8 | CPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPed::SetPedPositionInCar(CPed *this)

{
  SetPedPositionInCar(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330cfc` | **CALL** | `` | `(ram, 0x69dfd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330cf0 | — |
| stmt_0 | StmtNode | call | 0x330cfc | 0 |
| expr_1 | ExprNode | None (ram, 0x69dfd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330cfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330cfc | (ram, 0x69dfd8, 8)((register, 0x4000, 8)) |  | (ram, 0x69dfd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330cfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cf0\n0x330cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330cf0 | 0x330cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cf0\n0x330cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330cf0 | 0x330cff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69dfd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedPositionInCar["SetPedPositionInCar"]
    LookRight_caller["LookRight"]
    LookRight_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedSafePosition_caller["SetPedSafePosition"]
    SetPedSafePosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> SetPedPositionInCar
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedPositionInCar -->|"call"| SetPedPositionInCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` |
| `SetPedPosition` | `CTaskSimpleCarDrive` | `0x705ac8` |
| `SetPedPosition` | `CTaskSimpleCarJumpOut` | `0x7122e0` |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x549058` |
| `SetPedPosition` | `CTaskSimpleCarGetOut` | `0x711be4` |
| `SetPedPosition` | `CTaskSimpleCarShuffle` | `0x710080` |
| `SetPedPosition` | `CTaskSimpleCarWaitToSlowDown` | `0x71025c` |
| `SetPedPosition` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x71049c` |
| `SetPedPosition` | `CTaskSimpleCarFallOut` | `0x71517c` |
| `ProcessPed` | `CTaskSimpleCarGetOut` | `0x71178c` |
| `SetPedPosition` | `CTaskSimpleCarSlowBeDraggedOut` | `0x71375c` |
| `SetPedPosition` | `CTaskSimpleBikeJacked` | `0x714d78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` | `0x330cfc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5490a0` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afff8` | CCam::LookRight | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705c88` | CTaskSimpleCarDrive::SetPedPosition | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7100d0` | CTaskSimpleCarShuffle::SetPedPosition | CTaskSimpleCarShuffle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710270` | CTaskSimpleCarWaitToSlowDown::SetPedPosition | CTaskSimpleCarWaitToSlowDown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7104c4` | CTaskSimpleCarWaitForDoorNotToBeInUse::SetPedPosition | CTaskSimpleCarWaitForDoorNotToBeInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7118a0` | CTaskSimpleCarGetOut::ProcessPed | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711c04` | CTaskSimpleCarGetOut::SetPedPosition | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712310` | CTaskSimpleCarJumpOut::SetPedPosition | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7137b0` | CTaskSimpleCarSlowBeDraggedOut::SetPedPosition | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714d94` | CTaskSimpleBikeJacked::SetPedPosition | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7151b8` | CTaskSimpleCarFallOut::SetPedPosition | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPed::SetPedPositionInCar | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
