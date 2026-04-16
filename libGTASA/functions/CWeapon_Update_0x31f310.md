# Function: `Update`

> **Qualified Name:** `CWeapon::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f310` |
| **Signature** | `void Update(CWeapon * this, CPed * pOwnerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f310` .. `0x31f31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f310
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Update(CWeapon * this, CPed * pOwnerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x807730 | CWeapon
 * TYPE: CWeapon * | CWeapon
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CWeapon::Update(CWeapon *this,CPed *pOwnerPed)

{
  Update(this,pOwnerPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f31c` | **CALL** | `` | `(ram, 0x807730, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pOwnerPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| pOwnerPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f310 | — |
| stmt_0 | StmtNode | call | 0x31f31c | 0 |
| expr_1 | ExprNode | None (ram, 0x807730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f31c | (ram, 0x807730, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x807730, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f31c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f310\n0x31f31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f310 | 0x31f31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f310\n0x31f31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f310 | 0x31f31f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | pOwnerPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x807730, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Update
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Update
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Update
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Update
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Update
    Process_Cam_TwoPlayer_InCarAndShooting_caller["Process_Cam_TwoPlayer_InCarAndShooting"]
    Process_Cam_TwoPlayer_InCarAndShooting_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessControl` | `CCivilianPed` | `0x693fc4` |
| `ProcessControl` | `CCopPed` | `0x694464` |
| `ProcessControl` | `CEmergencyPed` | `0x6949bc` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |
| `Process_Cam_TwoPlayer_InCarAndShooting` | `CCam` | `0x5a9330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWeapon` | `0x807730` | `0x31f31c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a9b30` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6944cc` | CCopPed::ProcessControl | CCopPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6949f4` | CEmergencyPed::ProcessControl | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2830` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e88bc` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694020` | CCivilianPed::ProcessControl | CCivilianPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694a28` | CEmergencyPed::ProcessControl | CEmergencyPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWeapon::Update | CWeapon | DATA | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

