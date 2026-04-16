# Function: `IsButton`

> **Qualified Name:** `CWidgetButton::IsButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473bdc` |
| **Signature** | `bool IsButton(CWidgetButton * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x473bdc` .. `0x473be3` |

## Function Metadata

**Comment:**

WidgetButton.h:44
DWARF DIE: 30ce28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsButton(CWidgetButton * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473bdc
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: bool IsButton(CWidgetButton * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButton * | CWidgetButton
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.h:44
   DWARF DIE: 30ce28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsButton(CWidgetButton * this) */

bool __thiscall CWidgetButton::IsButton(CWidgetButton *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473be0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x473be0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButton * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473bdc | — |
| stmt_0 | StmtNode | return | 0x473be0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x473be0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473be0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x473be0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473bdc\n0x473be0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473bdc | 0x473be0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473bdc\n0x473be3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473bdc | 0x473be3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f528` | — | — | INDIRECTION | No | Yes |
| `0x8aa978` | — | — | DATA | No | Yes |
| `0x926d38` | — | — | DATA | No | Yes |
| `0x926e60` | — | — | DATA | No | Yes |
| `0x926f88` | — | — | DATA | No | Yes |
| `0x9270b8` | — | — | DATA | No | Yes |
| `0x927360` | — | — | DATA | No | Yes |
| `0x927488` | — | — | DATA | No | Yes |
| `0x9275b0` | — | — | DATA | No | Yes |
| `0x9276d8` | — | — | DATA | No | Yes |
| `0x927800` | — | — | DATA | No | Yes |
| `0x927928` | — | — | DATA | No | Yes |
| `0x927a50` | — | — | DATA | No | Yes |
| `0x927b78` | — | — | DATA | No | Yes |
| `0x927ca0` | — | — | DATA | No | Yes |
| `0x927dc8` | — | — | DATA | No | Yes |
| `0x927ef0` | — | — | DATA | No | Yes |
| `0x928018` | — | — | DATA | No | Yes |
| `0x928140` | — | — | DATA | No | Yes |
| `0x928268` | — | — | DATA | No | Yes |
| `0x928390` | — | — | DATA | No | Yes |
| `0x9284b8` | — | — | DATA | No | Yes |
| `0x9285e0` | — | — | DATA | No | Yes |
| `0x928708` | — | — | DATA | No | Yes |
| `0x928830` | — | — | DATA | No | Yes |
| `0x92a658` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
