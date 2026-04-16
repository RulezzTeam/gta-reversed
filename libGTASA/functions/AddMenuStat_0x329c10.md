# Function: `AddMenuStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329c10` |
| **Signature** | `void AddMenuStat(MenuStat stat, int count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329c10` .. `0x329c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329c10
 * Signature: void AddMenuStat(MenuStat stat, int count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x46bc08 | (global)
 * TYPE: int | int
 * TYPE: MenuStat | MenuStat
 */

void AddMenuStat(MenuStat stat,int count)

{
  AddMenuStat(stat,count);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329c1c` | **CALL** | `` | `(ram, 0x46bc08, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x329c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| count | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| stat | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| count | int | 1 |
| stat | MenuStat | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329c10 | — |
| stmt_0 | StmtNode | call | 0x329c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x46bc08, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x329c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329c1c | (ram, 0x46bc08, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x46bc08, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x329c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c10\n0x329c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329c10 | 0x329c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329c10\n0x329c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329c10 | 0x329c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | count | int |
| parameter | stat | MenuStat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46bc08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMenuStat["AddMenuStat"]
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> AddMenuStat
    OnAdjustControls_caller["OnAdjustControls"]
    OnAdjustControls_caller --> AddMenuStat
    OnGameOptions_caller["OnGameOptions"]
    OnGameOptions_caller --> AddMenuStat
    OnSettings_caller["OnSettings"]
    OnSettings_caller --> AddMenuStat
    OnLanguageOptions_caller["OnLanguageOptions"]
    OnLanguageOptions_caller --> AddMenuStat
    OnLoadGame_caller["OnLoadGame"]
    OnLoadGame_caller --> AddMenuStat
    OnSocialClub_caller["OnSocialClub"]
    OnSocialClub_caller --> AddMenuStat
    OnSoundOptions_caller["OnSoundOptions"]
    OnSoundOptions_caller --> AddMenuStat
    OnRestoreDefaults_caller["OnRestoreDefaults"]
    OnRestoreDefaults_caller --> AddMenuStat
    OnDeleteGame_caller["OnDeleteGame"]
    OnDeleteGame_caller --> AddMenuStat
    StatsCat_caller["StatsCat"]
    StatsCat_caller --> AddMenuStat
    OnResume_caller["OnResume"]
    OnResume_caller --> AddMenuStat
    OnDisplayOptions_caller["OnDisplayOptions"]
    OnDisplayOptions_caller --> AddMenuStat
    StatsScreen_caller["StatsScreen"]
    StatsScreen_caller --> AddMenuStat
    AddMenuStat_callee["AddMenuStat"]
    AddMenuStat -->|"call"| AddMenuStat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `OnAdjustControls` | `SettingsScreen` | `0x45ab3c` |
| `OnGameOptions` | `SettingsScreen` | `0x45abb4` |
| `OnSettings` | `MainMenuScreen` | `0x45a208` |
| `OnLanguageOptions` | `SettingsScreen` | `0x45ad1c` |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |
| `OnSocialClub` | `SelectScreen` | `0x4634fc` |
| `OnSoundOptions` | `SettingsScreen` | `0x45aca4` |
| `OnRestoreDefaults` | `SelectScreen` | `0x45b428` |
| `OnDeleteGame` | `StartGameScreen` | `0x465fd4` |
| `StatsCat` | `StatsScreen` | `0x464cb4` |
| `OnResume` | `MainMenuScreen` | `0x45a0f8` |
| `OnDisplayOptions` | `SettingsScreen` | `0x45ac2c` |
| `StatsScreen` | `StatsScreen` | `0x464a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x46bc08` | `0x329c1c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a10c` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a21c` | MainMenuScreen::OnSettings | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a338` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ab50` | SettingsScreen::OnAdjustControls | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45abc8` | SettingsScreen::OnGameOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ac40` | SettingsScreen::OnDisplayOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45acb8` | SettingsScreen::OnSoundOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ad30` | SettingsScreen::OnLanguageOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b4ac` | SelectScreen::OnRestoreDefaults | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463514` | SelectScreen::OnSocialClub | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b08` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464b18` | StatsScreen::StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465f60` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465ff8` | StartGameScreen::OnDeleteGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464cdc` | StatsScreen::StatsCat | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | AddMenuStat | — | DATA | Yes | Yes |
