# Function: `GxtCharStrcpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319dd0` |
| **Signature** | `GxtChar * GxtCharStrcpy(GxtChar * Dest, GxtChar * Src)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319dd0` .. `0x319ddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319dd0
 * Signature: GxtChar * GxtCharStrcpy(GxtChar * Dest, GxtChar * Src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GxtCharStrcpy @ 0x7cbf58 | (global)
 * TYPE: GxtChar * | GxtChar
 */

GxtChar * GxtCharStrcpy(GxtChar *Dest,GxtChar *Src)

{
  GxtChar *pGVar1;
  
  pGVar1 = GxtCharStrcpy(Dest,Src);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cbf58, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x319ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Dest | GxtChar * | 1 |
| Src | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |
| Dest | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319dd0 | — |
| stmt_0 | StmtNode | call | 0x319ddc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7cbf58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319ddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319ddc | (register, 0x4000, 8) = (ram, 0x7cbf58, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7cbf58, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x319ddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319dd0\n0x319ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319dd0 | 0x319ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319dd0\n0x319ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319dd0 | 0x319ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Dest | GxtChar * |
| parameter | Src | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbf58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharStrcpy["GxtCharStrcpy"]
    Draw_caller["Draw"]
    Draw_caller --> GxtCharStrcpy
    GetTitle_caller["GetTitle"]
    GetTitle_caller --> GxtCharStrcpy
    ConstructStatLine_caller["ConstructStatLine"]
    ConstructStatLine_caller --> GxtCharStrcpy
    SaveStatsToFile_caller["SaveStatsToFile"]
    SaveStatsToFile_caller --> GxtCharStrcpy
    Draw_caller["Draw"]
    Draw_caller --> GxtCharStrcpy
    BuildStatLine_caller["BuildStatLine"]
    BuildStatLine_caller --> GxtCharStrcpy
    Render_caller["Render"]
    Render_caller --> GxtCharStrcpy
    Draw_caller["Draw"]
    Draw_caller --> GxtCharStrcpy
    Draw_caller["Draw"]
    Draw_caller --> GxtCharStrcpy
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    GxtCharStrcpy -->|"call"| GxtCharStrcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `GetTitle` | `SaveSelectScreen::SaveSelection` | `0x4662f8` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `BuildStatLine` | `CStats` | `0x5fdb7c` |
| `Render` | `StatsScreen` | `0x464e30` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `Draw` | `CWidgetListText` | `0x47be00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GxtCharStrcpy` | `—` | `0x7cbf58` | `0x319ddc` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4654e4` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4655e4` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466340` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478834` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b600` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c068` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c504` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c59c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c854` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd7b4` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdd44` | CStats::BuildStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b05c` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478a20` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fce8c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcd8c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd1c8` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcd6c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd70c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | GxtCharStrcpy | — | DATA | Yes | Yes |
