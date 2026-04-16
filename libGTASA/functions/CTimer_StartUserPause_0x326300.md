# Function: `StartUserPause`

> **Qualified Name:** `CTimer::StartUserPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326300` |
| **Signature** | `void StartUserPause(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326300` .. `0x32630f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326300
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: void StartUserPause(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartUserPause @ 0x604934 | CTimer
 */

void CTimer::StartUserPause(void)

{
  StartUserPause();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32630c` | **CALL** | `` | `(ram, 0x604934, 8)` | Direct function call |
| 1 | `0x32630c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326300 | — |
| stmt_0 | StmtNode | call | 0x32630c | 0 |
| expr_1 | ExprNode | None (ram, 0x604934, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32630c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32630c | (ram, 0x604934, 8)() |  | (ram, 0x604934, 8) | inferred |
| 1 | 0x32630c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326300\n0x32630c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326300 | 0x32630c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326300\n0x32630f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326300 | 0x32630f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604934, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartUserPause["StartUserPause"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> StartUserPause
    Load_caller["Load"]
    Load_caller --> StartUserPause
    OS_ApplicationEvent_caller["OS_ApplicationEvent"]
    OS_ApplicationEvent_caller --> StartUserPause
    WeaponSlotCheat_caller["WeaponSlotCheat"]
    WeaponSlotCheat_caller --> StartUserPause
    HandleCarCheat_caller["HandleCarCheat"]
    HandleCarCheat_caller --> StartUserPause
    HandleMissionJump_caller["HandleMissionJump"]
    HandleMissionJump_caller --> StartUserPause
    OnReleasedTouch_caller["OnReleasedTouch"]
    OnReleasedTouch_caller --> StartUserPause
    Update_caller["Update"]
    Update_caller --> StartUserPause
    Initialise_caller["Initialise"]
    Initialise_caller --> StartUserPause
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> StartUserPause
    Menu_PauseGame_caller["Menu_PauseGame"]
    Menu_PauseGame_caller --> StartUserPause
    HandleGameCheats_caller["HandleGameCheats"]
    HandleGameCheats_caller --> StartUserPause
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> StartUserPause
    StartUserPause_callee["StartUserPause"]
    StartUserPause -->|"call"| StartUserPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |
| `Load` | `MobileMenu` | `0x45729c` |
| `OS_ApplicationEvent` | `—` | `0x80afec` |
| `WeaponSlotCheat` | `CCheat` | `0x4c30f8` |
| `HandleCarCheat` | `CCheat` | `0x4c3ff8` |
| `HandleMissionJump` | `CCheat` | `0x4c40d8` |
| `OnReleasedTouch` | `CWidgetReplay` | `0x487340` |
| `Update` | `CPad` | `0x5db63c` |
| `Initialise` | `CMenuManager` | `0x6138ec` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `Menu_PauseGame` | `—` | `0x4683f4` |
| `HandleGameCheats` | `CCheat` | `0x4c3f20` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartUserPause` | `CTimer` | `0x604934` | `0x32630c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457394` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4873e4` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c33a0` | CCheat::WeaponSlotCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e4c` | CCheat::StartPause | CCheat | UNCONDITIONAL_JUMP | No | Yes |
| `0x4c3fe4` | CCheat::HandleGameCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c40c4` | CCheat::HandleCarCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4230` | CCheat::HandleMissionJump | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c43d4` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5390` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbdf8` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be40` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4683f8` | Menu_PauseGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61398c` | CMenuManager::Initialise | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b044` | OS_ApplicationEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTimer::StartUserPause | CTimer | DATA | Yes | Yes |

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

