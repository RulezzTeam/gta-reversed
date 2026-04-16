# Function: `DrawWindow`

> **Qualified Name:** `CMenuManager::DrawWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324180` |
| **Signature** | `void DrawWindow(CMenuManager * this, CRect * Rectangle, char * Header, uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324180` .. `0x32418f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324180
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawWindow(CMenuManager * this, CRect * Rectangle, char * Header, uint8 FadedAmount, CRGBA colour, uint8 swirls, bool8 background)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawWindow @ 0x617e08 | CMenuManager
 * TYPE: CRect * | CRect
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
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
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
CMenuManager::DrawWindow
          (CMenuManager *this,CRect *Rectangle,char *Header,uint8 FadedAmount,CRGBA colour,
          uint8 swirls,bool8 background)

{
  DrawWindow(this,Rectangle,Header,FadedAmount,colour,swirls,background);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32418c` | **CALL** | `` | `(ram, 0x617e08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32418c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| FadedAmount | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Header | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| swirls | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| colour | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| background | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| FadedAmount | typedef uint8 uchar | 1 |
| Header | char * | 1 |
| swirls | typedef uint8 uchar | 1 |
| colour | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| this | CMenuManager * | 1 |
| background | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324180 | — |
| stmt_0 | StmtNode | call | 0x32418c | 0 |
| expr_1 | ExprNode | None (ram, 0x617e08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32418c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32418c | (ram, 0x617e08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x617e08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32418c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324180\n0x32418c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324180 | 0x32418c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324180\n0x32418f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324180 | 0x32418f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | FadedAmount | typedef uint8 uchar |
| parameter | Header | char * |
| parameter | swirls | typedef uint8 uchar |
| parameter | colour | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | this | CMenuManager * |
| parameter | background | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617e08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWindow["DrawWindow"]
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> DrawWindow
    DrawScriptSpritesAndRectangles_caller["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller --> DrawWindow
    PrintString_caller["PrintString"]
    PrintString_caller --> DrawWindow
    DisplayGridMenu_caller["DisplayGridMenu"]
    DisplayGridMenu_caller --> DrawWindow
    DrawWindow_callee["DrawWindow"]
    DrawWindow -->|"call"| DrawWindow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `PrintString` | `CFont` | `0x7cdeb0` |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawWindow` | `CMenuManager` | `0x617e08` | `0x32418c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x622088` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622764` | CMenuSystem::DisplayGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce020` | CFont::PrintString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2984` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMenuManager::DrawWindow | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

