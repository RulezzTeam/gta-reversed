# Function: `GetName`

> **Qualified Name:** `CWidgetButtonZoom::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4766b8` |
| **Signature** | `char * GetName(CWidgetButtonZoom * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonZoom` |
| **Class** | `CWidgetButtonZoom` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4766b8` .. `0x4766c3` |

## Function Metadata

**Comment:**

WidgetButtonZoom.h:19
DWARF DIE: 3692e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonZoom * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4766b8
 * Qualified namespace: CWidgetButtonZoom
 * Class / struct (namespace): CWidgetButtonZoom
 * Signature: char * GetName(CWidgetButtonZoom * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonZoom * | CWidgetButtonZoom
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonZoom.h:19
   DWARF DIE: 3692e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonZoom * this) */

char * __thiscall CWidgetButtonZoom::GetName(CWidgetButtonZoom *this)

{
  return "BT Zoom";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4766bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd6c, 8)` | Direct copy/assignment of a value |
| 1 | `0x4766c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetButtonZoom * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonZoom * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4766b8 | — |
| stmt_0 | StmtNode | assignment | 0x4766bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd6c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4766c0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4766bc | (register, 0x4000, 8) = copy((const, 0x83dd6c, 8)) | (register, 0x4000, 8) | (const, 0x83dd6c, 8) | inferred |
| 1 | 0x4766c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4766b8\n0x4766c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4766b8 | 0x4766c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4766b8\n0x4766c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4766b8 | 0x4766c3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonZoom * |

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
| `0x86f868` | — | — | INDIRECTION | No | Yes |
| `0x8ab618` | — | — | DATA | No | Yes |
| `0x9287f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonZoom::GetName | CWidgetButtonZoom | DATA | Yes | Yes |

## Class Context: `CWidgetButtonZoom`

```mermaid
classDiagram
    class CWidgetButtonZoom {
        CWidgetButton super_CWidgetButton
        CWidgetButtonZoom()
        CWidgetButtonZoom()
        virtual Update()
        virtual ~CWidgetButtonZoom()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9287d8`
