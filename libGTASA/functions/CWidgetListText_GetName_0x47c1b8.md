# Function: `GetName`

> **Qualified Name:** `CWidgetListText::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c1b8` |
| **Signature** | `char * GetName(CWidgetListText * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetListText` |
| **Class** | `CWidgetListText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47c1b8` .. `0x47c1c3` |

## Function Metadata

**Comment:**

WidgetListText.h:25
DWARF DIE: 38a63d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetListText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c1b8
 * Qualified namespace: CWidgetListText
 * Class / struct (namespace): CWidgetListText
 * Signature: char * GetName(CWidgetListText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetListText * | CWidgetListText
 */

/* WidgetListText.h:25
   DWARF DIE: 38a63d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetListText * this) */

char * __thiscall CWidgetListText::GetName(CWidgetListText *this)

{
  return "ListText";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c1bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83defd, 8)` | Direct copy/assignment of a value |
| 1 | `0x47c1c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetListText * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetListText * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c1b8 | — |
| stmt_0 | StmtNode | assignment | 0x47c1bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83defd, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47c1c0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c1bc | (register, 0x4000, 8) = copy((const, 0x83defd, 8)) | (register, 0x4000, 8) | (const, 0x83defd, 8) | inferred |
| 1 | 0x47c1c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c1b8\n0x47c1c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c1b8 | 0x47c1c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c1b8\n0x47c1c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c1b8 | 0x47c1c3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListText * |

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
| `0x86fa88` | — | — | INDIRECTION | No | Yes |
| `0x8ac020` | — | — | DATA | No | Yes |
| `0x928ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetListText::GetName | CWidgetListText | DATA | Yes | Yes |

## Class Context: `CWidgetListText`

```mermaid
classDiagram
    class CWidgetListText {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetListText()
        CWidgetListText()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetListText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928ed8`
