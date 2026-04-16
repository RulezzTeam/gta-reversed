# Function: `DrawTextDirect`

> **Qualified Name:** `MenuScreen::DrawTextDirect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32be50` |
| **Signature** | `CVector2D DrawTextDirect(MenuScreen * this, GxtChar * text, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap, int * pnLines)` |
| **Return Type** | `/DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4 ` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32be50` .. `0x32be5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32be50
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: CVector2D DrawTextDirect(MenuScreen * this, GxtChar * text, TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D bounds, bool wrap, int * pnLines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawTextDirect @ 0x4552f8 | MenuScreen
 * TYPE: bool | bool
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
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: int * | int
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: GxtChar * | GxtChar
 * TYPE: TextAlign | TextAlign
 */

CVector2D __thiscall
MenuScreen::DrawTextDirect
          (MenuScreen *this,GxtChar *text,TextAlign alignment,int style,CRGBA color,bool shadow,
          CVector2D position,CVector2D bounds,bool wrap,int *pnLines)

{
  CVector2D CVar1;
  
  CVar1 = DrawTextDirect(this,text,alignment,style,color,shadow,position,bounds,wrap,pnLines);
  return CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32be5c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32be5c` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 8)` | Return from current function |
| 2 | `0x32be5c` | **COPY** | `(VARIABLE, 0x0, 8)` | `(VARIABLE, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shadow | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| color | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bounds | (VARIABLE, 0x10, 8) | ? | — | 11 | 11 | 0 |
| position | (VARIABLE, 0x0, 8) | ? | — | 11 | 11 | 0 |
| pnLines | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| wrap | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| CVar1 | (VARIABLE, 0x0, 8) | ? | — | 11 | 24 | 13 |
| text | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| style | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| alignment | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shadow | bool | 1 |
| color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| pnLines | int * | 1 |
| this | MenuScreen * | 1 |
| wrap | bool | 1 |
| text | GxtChar * | 1 |
| style | int | 1 |
| alignment | TextAlign | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| position | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |
| CVar1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | (VARIABLE, 0x0, 8) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 12

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32be50 | — |
| stmt_0 | StmtNode | call | 0x32be5c | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x40... | — | — |
| stmt_2 | StmtNode | return | 0x32be5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32be5c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 8) (VARIABLE, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32be5c | (VARIABLE, 0x0, 8) = (ram, 0x4552f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 1), (VARIABLE, 0x0, 8), (VARIABLE, 0x10, 8), (register, 0x4030, 1), (register, 0x4038, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x4552f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32be5c | return (VARIABLE, 0x0, 8) |  | (const, 0x0, 8), (VARIABLE, 0x0, 8) | inferred |
| 2 | 0x32be5c | (VARIABLE, 0x0, 8) = copy((VARIABLE, 0x0, 8)) | (VARIABLE, 0x0, 8) | (VARIABLE, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be50\n0x32be5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32be50 | 0x32be5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32be50\n0x32be5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32be50 | 0x32be5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shadow | bool |
| parameter | color | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | position | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | pnLines | int * |
| parameter | this | MenuScreen * |
| parameter | wrap | bool |
| parameter | text | GxtChar * |
| parameter | style | int |
| parameter | alignment | TextAlign |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4552f8, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    DrawTextDirect["DrawTextDirect"]
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    ComputeTotalHeight_caller["ComputeTotalHeight"]
    ComputeTotalHeight_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    Render_caller["Render"]
    Render_caller --> DrawTextDirect
    DrawTextDirect_callee["DrawTextDirect"]
    DrawTextDirect -->|"call"| DrawTextDirect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `ComputeTotalHeight` | `BriefScreen` | `0x465930` |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `Render` | `KeyboardControlsScreen::KeyboardMappingSelection` | `0x460f30` |
| `Render` | `SelectScreen::MenuSelection` | `0x4612cc` |
| `Render` | `YesNoScreen` | `0x467770` |
| `Render` | `SelectScreen::SettingSelection` | `0x461c3c` |
| `Render` | `BriefScreen` | `0x465c84` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `Render` | `ConfirmationScreen` | `0x467544` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Render` | `StatsScreen` | `0x464e30` |
| `Render` | `SelectScreen` | `0x45bf40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` | `0x32be5c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458bf4` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4592d4` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459658` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4597e8` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c018` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4601bc` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460230` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4602ac` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460540` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4605ac` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461054` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4610c0` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461150` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4611a0` | KeyboardControlsScreen::KeyboardMappingSelection::Render | KeyboardMappingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46137c` | SelectScreen::MenuSelection::Render | MenuSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461cf8` | SelectScreen::SettingSelection::Render | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461dd4` | SelectScreen::SettingSelection::Render | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465350` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4651bc` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465238` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465590` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4656ec` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465740` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465a28` | BriefScreen::ComputeTotalHeight | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465df4` | BriefScreen::Render | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466d04` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4673e0` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4675f8` | ConfirmationScreen::Render | ConfirmationScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467824` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467910` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | MenuScreen::DrawTextDirect | MenuScreen | DATA | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
