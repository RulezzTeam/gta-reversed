# Function: `GetTextPercent`

> **Qualified Name:** `SelectScreen::MenuSelection::GetTextPercent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4611bc` |
| **Signature** | `float GetTextPercent(MenuSelection * this)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen::MenuSelection` |
| **Class** | `MenuSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4611bc` .. `0x4611c7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1422
DWARF DIE: 2da8e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetTextPercent(MenuSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4611bc
 * Qualified namespace: SelectScreen::MenuSelection
 * Class / struct (namespace): MenuSelection
 * Signature: float GetTextPercent(MenuSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MenuSelection * | MenuSelection
 */

/* MobileMenu.cpp:1422
   DWARF DIE: 2da8e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetTextPercent(MenuSelection * this) */

float __thiscall SelectScreen::MenuSelection::GetTextPercent(MenuSelection *this)

{
  return 0.6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4611c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 1 | `0x4611c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuSelection * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4611bc | — |
| stmt_0 | StmtNode | assignment | 0x4611c0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4611c4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4611c0 | (register, 0x5000, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (const, 0x3f19999a, 4) | inferred |
| 1 | 0x4611c4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4611bc\n0x4611c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4611bc | 0x4611c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4611bc\n0x4611c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4611bc | 0x4611c7 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec38` | — | — | INDIRECTION | No | Yes |
| `0x8a84f8` | — | — | DATA | No | Yes |
| `0x926960` | — | — | DATA | No | Yes |
| `0x925fa8` | — | — | DATA | No | Yes |
| `0x925ef8` | — | — | DATA | No | Yes |
| `0x926228` | — | — | DATA | No | Yes |
| `0x926798` | — | — | DATA | No | Yes |
| `0x926688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | SelectScreen::MenuSelection::GetTextPercent | MenuSelection | DATA | Yes | Yes |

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

