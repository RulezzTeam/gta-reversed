# Function: `IsFlyingRCVehicle`

> **Qualified Name:** `CPad::IsFlyingRCVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3209c0` |
| **Signature** | `bool IsFlyingRCVehicle(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3209c0` .. `0x3209cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3209c0
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool IsFlyingRCVehicle(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFlyingRCVehicle @ 0x5dc3c4 | CPad
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

bool __thiscall CPad::IsFlyingRCVehicle(CPad *this)

{
  bool bVar1;
  
  bVar1 = IsFlyingRCVehicle(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5dc3c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3209cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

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
| block_0 | BlockNode | B0 | 0x3209c0 | — |
| stmt_0 | StmtNode | call | 0x3209cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5dc3c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3209cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209cc | (register, 0x4000, 1) = (ram, 0x5dc3c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5dc3c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3209cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209c0\n0x3209cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209c0 | 0x3209cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209c0\n0x3209cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3209c0 | 0x3209cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5dc3c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFlyingRCVehicle["IsFlyingRCVehicle"]
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> IsFlyingRCVehicle
    Process_caller["Process"]
    Process_caller --> IsFlyingRCVehicle
    GetCamDirectlyBehind_caller["GetCamDirectlyBehind"]
    GetCamDirectlyBehind_caller --> IsFlyingRCVehicle
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> IsFlyingRCVehicle
    RotCamIfInFrontCar_caller["RotCamIfInFrontCar"]
    RotCamIfInFrontCar_caller --> IsFlyingRCVehicle
    Update_caller["Update"]
    Update_caller --> IsFlyingRCVehicle
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> IsFlyingRCVehicle
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    IsFlyingRCVehicle -->|"call"| IsFlyingRCVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CCam` | `0x59eebc` |
| `GetCamDirectlyBehind` | `CCamera` | `0x59fcb8` |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |
| `RotCamIfInFrontCar` | `CCam` | `0x5b42f8` |
| `Update` | `CWidgetRegionDriveHybrid` | `0x4807dc` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFlyingRCVehicle` | `CPad` | `0x5dc3c4` | `0x3209cc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480940` | CWidgetRegionDriveHybrid::Update | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f238` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fd04` | CCamera::GetCamDirectlyBehind | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fd18` | CCamera::GetCamDirectlyBehind | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a030c` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0c78` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0ec0` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1284` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1c74` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a268c` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4534` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4584` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b459c` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b46e0` | CCam::RotCamIfInFrontCar | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPad::IsFlyingRCVehicle | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

