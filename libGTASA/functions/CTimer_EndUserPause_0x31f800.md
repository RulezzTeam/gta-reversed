# Function: `EndUserPause`

> **Qualified Name:** `CTimer::EndUserPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f800` |
| **Signature** | `void EndUserPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f800` .. `0x31f80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f800
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void EndUserPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: EndUserPause @ 0x604948 | CTimer
 */

void CTimer::EndUserPause(void)

{
  EndUserPause();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f80c` | **CALL** | `` | `(ram, 0x604948, 8)` | Direct function call |
| 1 | `0x31f80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f800 | — |
| stmt_0 | StmtNode | call | 0x31f80c | 0 |
| expr_1 | ExprNode | None (ram, 0x604948, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f80c | (ram, 0x604948, 8)() |  | (ram, 0x604948, 8) | inferred |
| 1 | 0x31f80c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f800\n0x31f80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f800 | 0x31f80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f800\n0x31f80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f800 | 0x31f80f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndUserPause["EndUserPause"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> EndUserPause
    ClearGameCheatsList_caller["ClearGameCheatsList"]
    ClearGameCheatsList_caller --> EndUserPause
    Unload_caller["Unload"]
    Unload_caller --> EndUserPause
    EndPause_caller["EndPause"]
    EndPause_caller --> EndUserPause
    ProcessCheats_caller["ProcessCheats"]
    ProcessCheats_caller --> EndUserPause
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> EndUserPause
    ProcessDebugMissionSkip_caller["ProcessDebugMissionSkip"]
    ProcessDebugMissionSkip_caller --> EndUserPause
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> EndUserPause
    HandleCarCheat_caller["HandleCarCheat"]
    HandleCarCheat_caller --> EndUserPause
    HandleMissionJump_caller["HandleMissionJump"]
    HandleMissionJump_caller --> EndUserPause
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> EndUserPause
    Menu_SwitchOffToGame_caller["Menu_SwitchOffToGame"]
    Menu_SwitchOffToGame_caller --> EndUserPause
    ClearMissionSkip_caller["ClearMissionSkip"]
    ClearMissionSkip_caller --> EndUserPause
    ProcessDebugCarCheats_caller["ProcessDebugCarCheats"]
    ProcessDebugCarCheats_caller --> EndUserPause
    Update_caller["Update"]
    Update_caller --> EndUserPause
    Update_caller["Update"]
    Update_caller --> EndUserPause
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> EndUserPause
    Menu_PauseGame_caller["Menu_PauseGame"]
    Menu_PauseGame_caller --> EndUserPause
    HandleGameCheats_caller["HandleGameCheats"]
    HandleGameCheats_caller --> EndUserPause
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> EndUserPause
    EndUserPause_callee["EndUserPause"]
    EndUserPause -->|"call"| EndUserPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `ClearGameCheatsList` | `CCheat` | `0x4c3ed0` |
| `Unload` | `MobileMenu` | `0x4574ec` |
| `EndPause` | `CCheat` | `0x4c3ea0` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `OnReleasedTouch` | `CWidgetReplay` | `0x487340` |
| `Menu_SwitchOffToGame` | `—` | `0x4682f0` |
| `ClearMissionSkip` | `CCheat` | `0x4c3e50` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `Update` | `CPad` | `0x5db63c` |
| `Update` | `CWidgetReplay` | `0x487270` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `Menu_PauseGame` | `—` | `0x4683f4` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EndUserPause` | `CTimer` | `0x604948` | `0x31f80c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4576a4` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468364` | Menu_SwitchOffToGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4872b8` | CWidgetReplay::Update | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487378` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e78` | CCheat::ClearMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3ea8` | CCheat::EndPause | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3ef8` | CCheat::ClearGameCheatsList | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3f60` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4038` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c412c` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c42fc` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c44d4` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c45f0` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4820` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5434` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe30` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bebc` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457584` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4683fc` | Menu_PauseGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b08c` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTimer::EndUserPause | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

