# Function: `Menu_SaveSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f370` |
| **Signature** | `void Menu_SaveSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f370` .. `0x32f37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f370
 * Signature: void Menu_SaveSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_SaveSettings @ 0x467cc4 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_SaveSettings(void)

{
  Menu_SaveSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f37c` | **CALL** | `` | `(ram, 0x467cc4, 8)` | Direct function call |
| 1 | `0x32f37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32f370 | — |
| stmt_0 | StmtNode | call | 0x32f37c | 0 |
| expr_1 | ExprNode | None (ram, 0x467cc4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f37c | (ram, 0x467cc4, 8)() |  | (ram, 0x467cc4, 8) | inferred |
| 1 | 0x32f37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f370\n0x32f37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f370 | 0x32f37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f370\n0x32f37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f370 | 0x32f37f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467cc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_SaveSettings["Menu_SaveSettings"]
    Update_caller["Update"]
    Update_caller --> Menu_SaveSettings
    DrawQuitGameScreen_caller["DrawQuitGameScreen"]
    DrawQuitGameScreen_caller --> Menu_SaveSettings
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> Menu_SaveSettings
    OnBack_caller["OnBack"]
    OnBack_caller --> Menu_SaveSettings
    CheckCodesForControls_caller["CheckCodesForControls"]
    CheckCodesForControls_caller --> Menu_SaveSettings
    Menu_SaveSettings_callee["Menu_SaveSettings"]
    Menu_SaveSettings -->|"call"| Menu_SaveSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPad` | `0x5db63c` |
| `DrawQuitGameScreen` | `CMenuManager` | `0x619988` |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |
| `OnBack` | `SettingsScreen` | `0x45adb8` |
| `CheckCodesForControls` | `CMenuManager` | `0x61aa3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_SaveSettings` | `—` | `0x467cc4` | `0x32f37c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45adc0` | SettingsScreen::OnBack | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbe2c` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6199dc` | CMenuManager::DrawQuitGameScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6199f8` | CMenuManager::SaveSettings | CMenuManager | UNCONDITIONAL_JUMP | No | Yes |
| `0x61ac3c` | CMenuManager::CheckCodesForControls | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b4c8` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b624` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b758` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | Menu_SaveSettings | — | DATA | Yes | Yes |
