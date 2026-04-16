# Function: `~MenuSelection`

> **Qualified Name:** `SelectScreen::MenuSelection::~MenuSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4662a0` |
| **Signature** | `void ~MenuSelection(MenuSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::MenuSelection` |
| **Class** | `MenuSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4662a0` .. `0x4662a3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1411
DWARF DIE: 2ddbec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~MenuSelection(MenuSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4662a0
 * Qualified namespace: SelectScreen::MenuSelection
 * Class / struct (namespace): MenuSelection
 * Signature: void ~MenuSelection(MenuSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MenuSelection * | MenuSelection
 */

/* MobileMenu.cpp:1411
   DWARF DIE: 2ddbec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~MenuSelection(MenuSelection * this) */

void __thiscall SelectScreen::MenuSelection::~MenuSelection(MenuSelection *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4662a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | MenuSelection * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4662a0 | — |
| stmt_0 | StmtNode | return | 0x4662a0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4662a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4662a0\n0x4662a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4662a0 | 0x4662a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4662a0\n0x4662a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4662a0 | 0x4662a3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee40` | — | — | INDIRECTION | No | Yes |
| `0x8a8dd0` | — | — | DATA | No | Yes |
| `0x926948` | — | — | DATA | No | Yes |
| `0x925f38` | — | — | DATA | No | Yes |
| `0x925f90` | — | — | DATA | No | Yes |
| `0x925ee0` | — | — | DATA | No | Yes |
| `0x926780` | — | — | DATA | No | Yes |
| `0x926670` | — | — | DATA | No | Yes |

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

