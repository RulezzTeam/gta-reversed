# Function: `GetColor`

> **Qualified Name:** `SelectScreen::MenuSelection::GetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4611c8` |
| **Signature** | `CRGBA GetColor(MenuSelection * this)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `SelectScreen::MenuSelection` |
| **Class** | `MenuSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4611c8` .. `0x4611df` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1426
DWARF DIE: 2da906
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRGBA GetColor(MenuSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4611c8
 * Qualified namespace: SelectScreen::MenuSelection
 * Class / struct (namespace): MenuSelection
 * Signature: CRGBA GetColor(MenuSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: CRGBA * | CRGBA
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 */

/* MobileMenu.cpp:1426
   DWARF DIE: 2da906
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRGBA GetColor(MenuSelection * this) */

CRGBA __thiscall SelectScreen::MenuSelection::GetColor(MenuSelection *this)

{
  RwRGBA extraout_w0;
  CRGBA *in_x8;
  
  CRGBA::CRGBA(in_x8,0xff,0xff,0xff,0xff);
  return (RwRGBA)(RwRGBA)extraout_w0.super_RwRGBA_Base.field_0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4611dc` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4040, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 1 | `0x4611dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x4611dc` | **COPY** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4)` | Direct copy/assignment of a value |
| 3 | `0x4611dc` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4611dc` | **CAST** | `(unique, 0x10000009, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x4611dc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_x8 | (register, 0x4040, 8) | ? | — | 13 | 13 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuSelection * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_w0 | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4611c8 | — |
| stmt_0 | StmtNode | call | 0x4611dc | 0 |
| expr_1 | ExprNode | None (ram, 0x327980, 8), (register, 0x4040, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_2 | StmtNode | return | 0x4611dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4611dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 4) (unique, 0x10000009, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4611dc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4611dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4611dc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x1000000d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4611dc | (ram, 0x327980, 8)((register, 0x4040, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4040, 8), (const, 0xff, 1), (const... | inferred |
| 1 | 0x4611dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x4611dc | (unique, 0x1000000d, 4) = copy((unique, 0x10000009, 4)) | (unique, 0x1000000d, 4) | (unique, 0x10000009, 4) | inferred |
| 3 | 0x4611dc | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0xd, 4) | inferred |
| 4 | 0x4611dc | (unique, 0x10000009, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000009, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x4611dc | (register, 0x4000, 4) = cast((unique, 0x1000000d, 4)) | (register, 0x4000, 4) | (unique, 0x1000000d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4611c8\n0x4611dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4611c8 | 0x4611dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4611c8\n0x4611df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4611c8 | 0x4611df | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetColor["GetColor"]
    CRGBA_callee["CRGBA"]
    GetColor -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4611dc` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec40` | — | — | INDIRECTION | No | Yes |
| `0x8a8510` | — | — | DATA | No | Yes |
| `0x925f58` | — | — | DATA | No | Yes |
| `0x925fb0` | — | — | DATA | No | Yes |
| `0x925f00` | — | — | DATA | No | Yes |
| `0x926230` | — | — | DATA | No | Yes |

## Class Context: `MenuSelection`

```mermaid
classDiagram
    class MenuSelection {
        _func_int * * _vptr$MenuSelection
        char * tag
        GetTextPercent()
        GetColor()
        GetTitle()
        SetDefault()
        Deselected()
    }
    note "No inheritance relations found"
```

