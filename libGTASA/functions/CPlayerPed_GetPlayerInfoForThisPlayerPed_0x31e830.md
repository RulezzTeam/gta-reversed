# Function: `GetPlayerInfoForThisPlayerPed`

> **Qualified Name:** `CPlayerPed::GetPlayerInfoForThisPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e830` |
| **Signature** | `CPlayerInfo * GetPlayerInfoForThisPlayerPed(CPlayerPed * this)` |
| **Return Type** | `CPlayerInfo *` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e830` .. `0x31e83f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e830
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: CPlayerInfo * GetPlayerInfoForThisPlayerPed(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x6c7a2c | CPlayerPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPlayerInfo * __thiscall CPlayerPed::GetPlayerInfoForThisPlayerPed(CPlayerPed *this)

{
  CPlayerInfo *pCVar1;
  
  pCVar1 = GetPlayerInfoForThisPlayerPed(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e83c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6c7a2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPlayerInfo * | (register, 0x4000, 8) |
| this | CPlayerPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e830 | — |
| stmt_0 | StmtNode | call | 0x31e83c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6c7a2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e83c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e83c | (register, 0x4000, 8) = (ram, 0x6c7a2c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6c7a2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e83c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e830\n0x31e83c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e830 | 0x31e83c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e830\n0x31e83f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e830 | 0x31e83f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c7a2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayerInfoForThisPlayerPed["GetPlayerInfoForThisPlayerPed"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetPlayerInfoForThisPlayerPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPlayerInfoForThisPlayerPed
    RemoveWeaponWhenEnteringVehicle_caller["RemoveWeaponWhenEnteringVehicle"]
    RemoveWeaponWhenEnteringVehicle_caller --> GetPlayerInfoForThisPlayerPed
    PlayerTarget_caller["PlayerTarget"]
    PlayerTarget_caller --> GetPlayerInfoForThisPlayerPed
    Process_caller["Process"]
    Process_caller --> GetPlayerInfoForThisPlayerPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPlayerInfoForThisPlayerPed
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> GetPlayerInfoForThisPlayerPed
    DoDriveByShootings_caller["DoDriveByShootings"]
    DoDriveByShootings_caller --> GetPlayerInfoForThisPlayerPed
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    GetPlayerInfoForThisPlayerPed -->|"call"| GetPlayerInfoForThisPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleGangDriveBy` | `0x6e7f00` |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x69ba8c` |
| `PlayerTarget` | `CTaskSimpleGangDriveBy` | `0x6e8a60` |
| `Process` | `CTheScripts` | `0x4f3ad8` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `DoDriveByShootings` | `CVehicle` | `0x80801c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x6c7a2c` | `0x31e83c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd2b4` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bad0` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7fdc` | CTaskSimpleGangDriveBy::MakeAbortable | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8c54` | CTaskSimpleGangDriveBy::PlayerTarget | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730384` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730d8c` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80804c` | CVehicle::DoDriveByShootings | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3edc` | CTheScripts::Process | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPlayerPed::GetPlayerInfoForThisPlayerPed | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
