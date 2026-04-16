# Function: `GetName`

> **Qualified Name:** `CWidgetWager::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48a8e0` |
| **Signature** | `char * GetName(CWidgetWager * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x48a8e0` .. `0x48a8eb` |

## Function Metadata

**Comment:**

WidgetWager.h:34
DWARF DIE: 441db7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetWager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48a8e0
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: char * GetName(CWidgetWager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetWager * | CWidgetWager
 */

/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.h:34
   DWARF DIE: 441db7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetWager * this) */

char * __thiscall CWidgetWager::GetName(CWidgetWager *this)

{
  return "Wager";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48a8e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e72e, 8)` | Direct copy/assignment of a value |
| 1 | `0x48a8e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetWager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetWager * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48a8e0 | — |
| stmt_0 | StmtNode | assignment | 0x48a8e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e72e, 8) | — | — |
| stmt_2 | StmtNode | return | 0x48a8e8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48a8e4 | (register, 0x4000, 8) = copy((const, 0x83e72e, 8)) | (register, 0x4000, 8) | (const, 0x83e72e, 8) | inferred |
| 1 | 0x48a8e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48a8e0\n0x48a8e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48a8e0 | 0x48a8e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48a8e0\n0x48a8eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48a8e0 | 0x48a8eb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetWager * |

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
| `0x8702c0` | — | — | INDIRECTION | No | Yes |
| `0x8ae288` | — | — | DATA | No | Yes |
| `0x92b650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetWager::GetName | CWidgetWager | DATA | Yes | Yes |

## Class Context: `CWidgetWager`

```mermaid
classDiagram
    class CWidgetWager {
        CWidget super_CWidget
        char[128] m_szTitle
        SDataCell[4] m_DataCell
        bool m_bExtraCell
        undefined ?
        CWidgetWager()
        CWidgetWager()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b630`
