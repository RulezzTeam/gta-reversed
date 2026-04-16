# Function: `GetRGB`

> **Qualified Name:** `CHudColours::GetRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e7c0` |
| **Signature** | `CRGBA GetRGB(CHudColours * this, uint8 colour_id, uint8 alpha)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e7c0` .. `0x32e7cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e7c0
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: CRGBA GetRGB(CHudColours * this, uint8 colour_id, uint8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRGB @ 0x61ff28 | CHudColours
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: CHudColours * | CHudColours
 */

CRGBA __thiscall CHudColours::GetRGB(CHudColours *this,uint8 colour_id,uint8 alpha)

{
  CRGBA CVar1;
  
  CVar1 = GetRGB(this,colour_id,alpha);
  return (RwRGBA)(RwRGBA)CVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e7cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x61ff28, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32e7cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32e7cc` | **COPY** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |
| 3 | `0x32e7cc` | **CAST** | `(unique, 0x10000009, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x32e7cc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |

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
| alpha | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| colour_id | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| CVar1 | (register, 0x4000, 4) | ? | — | 11 | 38 | 27 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef uint8 uchar | 1 |
| colour_id | typedef uint8 uchar | 1 |
| this | CHudColours * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar1 | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e7c0 | — |
| stmt_0 | StmtNode | call | 0x32e7cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x61ff28, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32e7cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32e7cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 4) (unique, 0x10000009, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x32e7cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x32e7cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e7cc | (register, 0x4000, 4) = (ram, 0x61ff28, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x61ff28, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32e7cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32e7cc | (unique, 0x1000000d, 4) = copy((unique, 0x10000009, 4)) | (unique, 0x1000000d, 4) | (unique, 0x10000009, 4) | inferred |
| 3 | 0x32e7cc | (unique, 0x10000009, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000009, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x32e7cc | (register, 0x4000, 4) = cast((unique, 0x1000000d, 4)) | (register, 0x4000, 4) | (unique, 0x1000000d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e7c0\n0x32e7cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e7c0 | 0x32e7cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e7c0\n0x32e7cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e7c0 | 0x32e7cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef uint8 uchar |
| parameter | colour_id | typedef uint8 uchar |
| parameter | this | CHudColours * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61ff28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRGB["GetRGB"]
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> GetRGB
    ParseToken_caller["ParseToken"]
    ParseToken_caller --> GetRGB
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> GetRGB
    Draw_caller["Draw"]
    Draw_caller --> GetRGB
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> GetRGB
    RenderHealthBar_caller["RenderHealthBar"]
    RenderHealthBar_caller --> GetRGB
    RenderArmorBar_caller["RenderArmorBar"]
    RenderArmorBar_caller --> GetRGB
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> GetRGB
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> GetRGB
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> GetRGB
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> GetRGB
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> GetRGB
    GetRGB_callee["GetRGB"]
    GetRGB -->|"call"| GetRGB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `ParseToken` | `CFont` | `0x7cd4c8` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `RenderHealthBar` | `CWidgetPlayerInfo` | `0x47d770` |
| `RenderArmorBar` | `CWidgetPlayerInfo` | `0x47d93c` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `DrawVehicleName` | `CHud` | `0x61db48` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRGB` | `CHudColours` | `0x61ff28` | `0x32e7cc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x477a5c` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477a78` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d330` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d47c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d490` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d8d8` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47da84` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e040` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e304` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61da28` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61decc` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e830` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ecf4` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f678` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd78c` | CFont::ParseToken | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CHudColours::GetRGB | CHudColours | DATA | Yes | Yes |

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

