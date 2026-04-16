# Function: `MakePlayerSafe`

> **Qualified Name:** `CPlayerInfo::MakePlayerSafe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e80` |
| **Signature** | `void MakePlayerSafe(CPlayerInfo * this, bool bSafeState, float ExtinguishRange)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e80` .. `0x320e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e80
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void MakePlayerSafe(CPlayerInfo * this, bool bSafeState, float ExtinguishRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakePlayerSafe @ 0x5f0874 | CPlayerInfo
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerInfo::MakePlayerSafe(CPlayerInfo *this,bool bSafeState,float ExtinguishRange)

{
  MakePlayerSafe(this,bSafeState,ExtinguishRange);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e8c` | **CALL** | `` | `(ram, 0x5f0874, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x320e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ExtinguishRange | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bSafeState | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ExtinguishRange | float | 1 |
| bSafeState | bool | 1 |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320e80 | — |
| stmt_0 | StmtNode | call | 0x320e8c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f0874, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e8c | (ram, 0x5f0874, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x5f0874, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x320e8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e80\n0x320e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e80 | 0x320e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e80\n0x320e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e80 | 0x320e8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ExtinguishRange | float |
| parameter | bSafeState | bool |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0874, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakePlayerSafe["MakePlayerSafe"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> MakePlayerSafe
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> MakePlayerSafe
    FinishCutscene_caller["FinishCutscene"]
    FinishCutscene_caller --> MakePlayerSafe
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> MakePlayerSafe
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> MakePlayerSafe
    SkipCutscene_caller["SkipCutscene"]
    SkipCutscene_caller --> MakePlayerSafe
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> MakePlayerSafe
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> MakePlayerSafe
    Update_caller["Update"]
    Update_caller --> MakePlayerSafe
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> MakePlayerSafe
    MakePlayerSafe_callee["MakePlayerSafe"]
    MakePlayerSafe -->|"call"| MakePlayerSafe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |
| `FinishCutscene` | `CCutsceneMgr` | `0x650a60` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `SkipCutscene` | `CCutsceneMgr` | `0x6509ac` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |
| `Update` | `CPhoneInfo` | `0x4e38b8` |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x64fcf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` | `0x320e8c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f03a0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd3ac` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3950` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3bf8` | CPhoneInfo::Update | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea04` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ffa8` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650964` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650a5c` | CCutsceneMgr::SkipCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650af4` | CCutsceneMgr::FinishCutscene | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e918` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2d0` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a8b0` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPlayerInfo::MakePlayerSafe | CPlayerInfo | DATA | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

