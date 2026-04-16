# Function: `SetRightJustifyWrap`

> **Qualified Name:** `CFont::SetRightJustifyWrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327340` |
| **Signature** | `void SetRightJustifyWrap(float Wrap)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327340` .. `0x32734f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327340
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetRightJustifyWrap(float Wrap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRightJustifyWrap @ 0x7cf0d0 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CFont::SetRightJustifyWrap(float Wrap)

{
  SetRightJustifyWrap(Wrap);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32734c` | **CALL** | `` | `(ram, 0x7cf0d0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x32734c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Wrap | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Wrap | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327340 | — |
| stmt_0 | StmtNode | call | 0x32734c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf0d0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32734c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32734c | (ram, 0x7cf0d0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x7cf0d0, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x32734c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327340\n0x32734c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327340 | 0x32734c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327340\n0x32734f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327340 | 0x32734f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Wrap | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRightJustifyWrap["SetRightJustifyWrap"]
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    Initialise_caller["Initialise"]
    Initialise_caller --> SetRightJustifyWrap
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetRightJustifyWrap
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetRightJustifyWrap
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetRightJustifyWrap
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    Draw_caller["Draw"]
    Draw_caller --> SetRightJustifyWrap
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetRightJustifyWrap
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetRightJustifyWrap
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    SetRightJustifyWrap -->|"call"| SetRightJustifyWrap_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawVehicleName` | `CHud` | `0x61db48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRightJustifyWrap` | `CFont` | `0x7cf0d0` | `0x32734c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c0f4` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1b8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a7b8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47849c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e24` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c888` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d2c8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3e4` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8f0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47efe8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f850` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487604` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487978` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e90` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8cdc` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f4b8` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146e4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6149c8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617ff4` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618208` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d984` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61dea0` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f4f0` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee848` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bbc8` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CFont::SetRightJustifyWrap | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

