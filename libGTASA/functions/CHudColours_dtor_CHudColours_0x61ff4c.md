# Function: `~CHudColours`

> **Qualified Name:** `CHudColours::~CHudColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ff4c` |
| **Signature** | `void ~CHudColours(CHudColours * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHudColours` |
| **Class** | `CHudColours` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x61ff4c` .. `0x61ff4f` |

## Function Metadata

**Comment:**

hud_colour.h:37
DWARF DIE: b0f640
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CHudColours(CHudColours * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ff4c
 * Qualified namespace: CHudColours
 * Class / struct (namespace): CHudColours
 * Signature: void ~CHudColours(CHudColours * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHudColours * | CHudColours
 */

/* hud_colour.h:37
   DWARF DIE: b0f640
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CHudColours(CHudColours * this) */

void __thiscall CHudColours::~CHudColours(CHudColours *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ff4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHudColours * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ff4c | — |
| stmt_0 | StmtNode | return | 0x61ff4c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ff4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61ff4c\n0x61ff4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ff4c | 0x61ff4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61ff4c\n0x61ff4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ff4c | 0x61ff4f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHudColours * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fa98` | — | — | DATA | No | Yes |
| `0x87a1e8` | — | — | INDIRECTION | No | Yes |
| `0x8d6dc0` | — | — | DATA | No | Yes |
| `0x335e80` | _GLOBAL__sub_I_hud_colour.cpp | — | PARAM | No | Yes |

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

