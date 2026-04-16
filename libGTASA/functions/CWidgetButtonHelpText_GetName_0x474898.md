# Function: `GetName`

> **Qualified Name:** `CWidgetButtonHelpText::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474898` |
| **Signature** | `char * GetName(CWidgetButtonHelpText * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonHelpText` |
| **Class** | `CWidgetButtonHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x474898` .. `0x4748a3` |

## Function Metadata

**Comment:**

WidgetButtonHelpText.h:20
DWARF DIE: 321167
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474898
 * Qualified namespace: CWidgetButtonHelpText
 * Class / struct (namespace): CWidgetButtonHelpText
 * Signature: char * GetName(CWidgetButtonHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonHelpText * | CWidgetButtonHelpText
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonHelpText.h:20
   DWARF DIE: 321167
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonHelpText * this) */

char * __thiscall CWidgetButtonHelpText::GetName(CWidgetButtonHelpText *this)

{
  return "BTN HLP";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47489c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83db9a, 8)` | Direct copy/assignment of a value |
| 1 | `0x4748a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonHelpText * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonHelpText * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474898 | — |
| stmt_0 | StmtNode | assignment | 0x47489c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83db9a, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4748a0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47489c | (register, 0x4000, 8) = copy((const, 0x83db9a, 8)) | (register, 0x4000, 8) | (const, 0x83db9a, 8) | inferred |
| 1 | 0x4748a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474898\n0x4748a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474898 | 0x4748a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x474898\n0x4748a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474898 | 0x4748a3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f5f0` | — | — | INDIRECTION | No | Yes |
| `0x8aac98` | — | — | DATA | No | Yes |
| `0x927450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonHelpText::GetName | CWidgetButtonHelpText | DATA | Yes | Yes |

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
