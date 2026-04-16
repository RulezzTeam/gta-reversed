# Function: `Draw`

> **Qualified Name:** `CWidgetButtonHelpText::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4748a4` |
| **Signature** | `void Draw(CWidgetButtonHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonHelpText` |
| **Class** | `CWidgetButtonHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4748a4` .. `0x4748a7` |

## Function Metadata

**Comment:**

WidgetButtonHelpText.h:19
DWARF DIE: 32118a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Draw(CWidgetButtonHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4748a4
 * Qualified namespace: CWidgetButtonHelpText
 * Class / struct (namespace): CWidgetButtonHelpText
 * Signature: void Draw(CWidgetButtonHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonHelpText * | CWidgetButtonHelpText
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonHelpText.h:19
   DWARF DIE: 32118a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Draw(CWidgetButtonHelpText * this) */

void __thiscall CWidgetButtonHelpText::Draw(CWidgetButtonHelpText *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4748a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonHelpText * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4748a4 | — |
| stmt_0 | StmtNode | return | 0x4748a4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4748a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4748a4\n0x4748a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4748a4 | 0x4748a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4748a4\n0x4748a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4748a4 | 0x4748a7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f5f8` | — | — | INDIRECTION | No | Yes |
| `0x8aacb0` | — | — | DATA | No | Yes |
| `0x927468` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonHelpText`

```mermaid
classDiagram
    class CWidgetButtonHelpText {
        CWidgetButton super_CWidgetButton
        CWidgetButtonHelpText()
        virtual ~CWidgetButtonHelpText()
        virtual GetName()
        virtual Draw()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927430`
