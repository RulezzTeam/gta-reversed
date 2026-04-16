# Function: `GetRGBA`

> **Qualified Name:** `CHudColours::GetRGBA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324270` |
| **Signature** | `CRGBA GetRGBA(CHudColours * this, uint8 colour_id)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324270` .. `0x32427f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324270
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: CRGBA GetRGBA(CHudColours * this, uint8 colour_id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRGBA @ 0x61fed0 | CHudColours
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CHudColours * | CHudColours
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 */

CRGBA __thiscall CHudColours::GetRGBA(CHudColours *this,uint8 colour_id)

{
  CRGBA CVar1;
  
  CVar1 = GetRGBA(this,colour_id);
  return (RwRGBA)(RwRGBA)CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32427c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x61fed0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32427c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32427c` | **COPY** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |
| 3 | `0x32427c` | **CAST** | `(unique, 0x10000009, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x32427c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colour_id | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 33 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colour_id | typedef uint8 uchar | 1 |
| this | CHudColours * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324270 | — |
| stmt_0 | StmtNode | call | 0x32427c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x61fed0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32427c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32427c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 4) (unique, 0x10000009, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x32427c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x32427c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32427c | (register, 0x4000, 4) = (ram, 0x61fed0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x61fed0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32427c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32427c | (unique, 0x1000000d, 4) = copy((unique, 0x10000009, 4)) | (unique, 0x1000000d, 4) | (unique, 0x10000009, 4) | inferred |
| 3 | 0x32427c | (unique, 0x10000009, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000009, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x32427c | (register, 0x4000, 4) = cast((unique, 0x1000000d, 4)) | (register, 0x4000, 4) | (unique, 0x1000000d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324270\n0x32427c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324270 | 0x32427c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324270\n0x32427f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324270 | 0x32427f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colour_id | typedef uint8 uchar |
| parameter | this | CHudColours * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61fed0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRGBA["GetRGBA"]
    Draw_caller["Draw"]
    Draw_caller --> GetRGBA
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetRGBA
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> GetRGBA
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> GetRGBA
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> GetRGBA
    RenderLoadingBar_caller["RenderLoadingBar"]
    RenderLoadingBar_caller --> GetRGBA
    User3dMarkerSet_caller["User3dMarkerSet"]
    User3dMarkerSet_caller --> GetRGBA
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> GetRGBA
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> GetRGBA
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> GetRGBA
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GetRGBA
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> GetRGBA
    GetRGBA_callee["GetRGBA"]
    GetRGBA -->|"call"| GetRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` |
| `User3dMarkerSet` | `C3dMarkers` | `0x7e3778` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `PrintMessages` | `CGarages` | `0x4d932c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRGBA` | `CHudColours` | `0x61fed0` | `0x32427c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47c558` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c5d0` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8d2c` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d93f8` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f504` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f594` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61477c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614794` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618374` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618264` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619dd4` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee34` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef40` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f03c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f140` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f3e0` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6208a0` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6208b4` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6208c8` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3810` | C3dMarkers::User3dMarkerSet | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3828` | C3dMarkers::User3dMarkerSet | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3840` | C3dMarkers::User3dMarkerSet | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50681c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CHudColours::GetRGBA | CHudColours | DATA | Yes | Yes |

## Class Context: `CHudColours`

```mermaid
classDiagram
    class CHudColours {
        CRGBA[16] value
        GetRGBA()
        GetIntColour()
        GetRGB()
        CHudColours()
        SetRGBAValue()
    }
    note "No inheritance relations found"
```

