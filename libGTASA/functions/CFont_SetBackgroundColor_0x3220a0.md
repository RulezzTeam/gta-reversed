# Function: `SetBackgroundColor`

> **Qualified Name:** `CFont::SetBackgroundColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3220a0` |
| **Signature** | `void SetBackgroundColor(CRGBA Color)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3220a0` .. `0x3220af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3220a0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetBackgroundColor(CRGBA Color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBackgroundColor @ 0x7cf1a0 | CFont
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

void CFont::SetBackgroundColor(CRGBA Color)

{
  SetBackgroundColor(Color);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3220ac` | **CALL** | `` | `(ram, 0x7cf1a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3220ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3220a0 | — |
| stmt_0 | StmtNode | call | 0x3220ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf1a0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3220ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3220ac | (ram, 0x7cf1a0, 8)((register, 0x4000, 4)) |  | (ram, 0x7cf1a0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3220ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220a0\n0x3220ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3220a0 | 0x3220ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220a0\n0x3220af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3220a0 | 0x3220af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf1a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBackgroundColor["SetBackgroundColor"]
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetBackgroundColor
    Initialise_caller["Initialise"]
    Initialise_caller --> SetBackgroundColor
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetBackgroundColor
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetBackgroundColor
    SetBackgroundColor_callee["SetBackgroundColor"]
    SetBackgroundColor -->|"call"| SetBackgroundColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `DisplayFPS` | `—` | `0x5d79c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBackgroundColor` | `CFont` | `0x7cf1a0` | `0x3220ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c0dc` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a50` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e148` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2b4` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CFont::SetBackgroundColor | CFont | DATA | Yes | Yes |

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

