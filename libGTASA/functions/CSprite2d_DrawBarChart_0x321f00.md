# Function: `DrawBarChart`

> **Qualified Name:** `CSprite2d::DrawBarChart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f00` |
| **Signature** | `void DrawBarChart(float x, float y, uint16 w, uint8 h, float value, int8 increase, bool8 legend, bool8 border, CRGBA c, CRGBA c2)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f00` .. `0x321f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f00
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawBarChart(float x, float y, uint16 w, uint8 h, float value, int8 increase, bool8 legend, bool8 border, CRGBA c, CRGBA c2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawBarChart @ 0x7ee5e4 | CSprite2d
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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

void CSprite2d::DrawBarChart
               (float x,float y,uint16 w,uint8 h,float value,int8 increase,bool8 legend,bool8 border
               ,CRGBA c,CRGBA c2)

{
  DrawBarChart(x,y,w,h,value,increase,legend,border,c,c2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f0c` | **CALL** | `` | `(ram, 0x7ee5e4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x321f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| h | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| w | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| increase | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| value | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| border | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| legend | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| c2 | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| c | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| h | typedef uint8 uchar | 1 |
| w | typedef uint16 word | 1 |
| increase | typedef int8 char | 1 |
| value | float | 1 |
| border | typedef bool8 uchar | 1 |
| legend | typedef bool8 uchar | 1 |
| c2 | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| c | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321f00 | — |
| stmt_0 | StmtNode | call | 0x321f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ee5e4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f0c | (ram, 0x7ee5e4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 2), (register, 0x4008, 1), (register, 0x5040, 4), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x7ee5e4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x321f0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f00\n0x321f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f00 | 0x321f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f00\n0x321f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f00 | 0x321f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | h | typedef uint8 uchar |
| parameter | w | typedef uint16 word |
| parameter | increase | typedef int8 char |
| parameter | value | float |
| parameter | border | typedef bool8 uchar |
| parameter | legend | typedef bool8 uchar |
| parameter | c2 | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | c | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee5e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBarChart["DrawBarChart"]
    Draw_caller["Draw"]
    Draw_caller --> DrawBarChart
    RenderLoadingBar_caller["RenderLoadingBar"]
    RenderLoadingBar_caller --> DrawBarChart
    RenderHealthBar_caller["RenderHealthBar"]
    RenderHealthBar_caller --> DrawBarChart
    RenderArmorBar_caller["RenderArmorBar"]
    RenderArmorBar_caller --> DrawBarChart
    RenderBreathBar_caller["RenderBreathBar"]
    RenderBreathBar_caller --> DrawBarChart
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> DrawBarChart
    Draw_caller["Draw"]
    Draw_caller --> DrawBarChart
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> DrawBarChart
    DrawBarChart_callee["DrawBarChart"]
    DrawBarChart -->|"call"| DrawBarChart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `RenderLoadingBar` | `CLoadingScreen` | `0x620870` |
| `RenderHealthBar` | `CWidgetPlayerInfo` | `0x47d770` |
| `RenderArmorBar` | `CWidgetPlayerInfo` | `0x47d93c` |
| `RenderBreathBar` | `CWidgetPlayerInfo` | `0x47dae4` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` | `0x321f0c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x477aa4` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cc74` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d91c` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dac8` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dc20` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489b24` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6209b8` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5754` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c57fc` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5938` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CSprite2d::DrawBarChart | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

