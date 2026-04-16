# Function: `tanf`

> **Qualified Name:** `<EXTERNAL>::tanf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322df0` |
| **Signature** | `float tanf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322df0` .. `0x322dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322df0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float tanf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: tanf @ 0xe3e360 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float tanf(float __x)

{
  float fVar1;
  
  fVar1 = tanf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322dfc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e360, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x322dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __x | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322df0 | — |
| stmt_0 | StmtNode | call | 0x322dfc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e360, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322dfc | (register, 0x5000, 4) = (ram, 0xe3e360, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e360, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x322dfc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322df0\n0x322dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322df0 | 0x322dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322df0\n0x322dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322df0 | 0x322dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    tanf["tanf"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> tanf
    Idle_caller["Idle"]
    Idle_caller --> tanf
    DoRWStuffStartOfFrame_Horizon_caller["DoRWStuffStartOfFrame_Horizon"]
    DoRWStuffStartOfFrame_Horizon_caller --> tanf
    Find3rdPersonCamTargetVector_caller["Find3rdPersonCamTargetVector"]
    Find3rdPersonCamTargetVector_caller --> tanf
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> tanf
    FUN_005a700c_caller["FUN_005a700c"]
    FUN_005a700c_caller --> tanf
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> tanf
    Update_caller["Update"]
    Update_caller --> tanf
    CBike_caller["CBike"]
    CBike_caller --> tanf
    DoDriveByAutoAiming_caller["DoDriveByAutoAiming"]
    DoDriveByAutoAiming_caller --> tanf
    Process_AimWeapon_caller["Process_AimWeapon"]
    Process_AimWeapon_caller --> tanf
    Get_TwoPlayer_AimVector_caller["Get_TwoPlayer_AimVector"]
    Get_TwoPlayer_AimVector_caller --> tanf
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> tanf
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> tanf
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> tanf
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> tanf
    Find3rdPersonQuickAimPitch_caller["Find3rdPersonQuickAimPitch"]
    Find3rdPersonQuickAimPitch_caller --> tanf
    tanf_callee["tanf"]
    tanf -->|"call"| tanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `Idle` | `—` | `0x5d8e60` |
| `DoRWStuffStartOfFrame_Horizon` | `—` | `0x5d7d54` |
| `Find3rdPersonCamTargetVector` | `CCamera` | `0x5b9ad8` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |
| `FUN_005a700c` | `—` | `0x5a700c` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `Update` | `CPlayerCrossHair` | `0x5eff18` |
| `CBike` | `CBike` | `0x781404` |
| `DoDriveByAutoAiming` | `CWeapon` | `0x804eec` |
| `Process_AimWeapon` | `CCam` | `0x5a5b04` |
| `Get_TwoPlayer_AimVector` | `CCam` | `0x5b4864` |
| `AppEventHandler` | `—` | `0x5d9438` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |
| `Find3rdPersonQuickAimPitch` | `CCamera` | `0x5b17e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `tanf` | `<EXTERNAL>` | `0xe3e360` | `0x322dfc` | No | Yes | tanf |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a7260` | FUN_005a700c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1efc` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2078` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5cc8` | CCam::Process_AimWeapon | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3c00` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a9be4` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1850` | CCamera::Find3rdPersonQuickAimPitch | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4970` | CCam::Get_TwoPlayer_AimVector | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9b54` | CCamera::Find3rdPersonCamTargetVector | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7ca8` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7d7c` | DoRWStuffStartOfFrame_Horizon | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9148` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9344` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0074` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f00a4` | CPlayerCrossHair::Update | CPlayerCrossHair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781558` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8051b8` | CWeapon::DoDriveByAutoAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803d4c` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d94bc` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | <EXTERNAL>::tanf | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

