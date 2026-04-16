# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetWager::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48a8ec` |
| **Signature** | `void SetWidgetValue(CWidgetWager * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x48a8ec` .. `0x48a8ff` |

## Function Metadata

**Comment:**

WidgetWager.h:36
DWARF DIE: 441fcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue(CWidgetWager * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48a8ec
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: void SetWidgetValue(CWidgetWager * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidgetWager * | CWidgetWager
 */

/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.h:36
   DWARF DIE: 441fcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue(CWidgetWager * this, float fValue) */

void __thiscall CWidgetWager::SetWidgetValue(CWidgetWager *this,float fValue)

{
  this->m_bExtraCell = fValue == 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48a8f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1 | `0x48a8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x101, 1)` | Store value to memory address |
| 2 | `0x48a8f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48a8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue | (register, 0x5000, 4) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue | float | 1 |
| this | CWidgetWager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48a8ec | — |
| stmt_0 | StmtNode | assignment | 0x48a8f0 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x48a8f8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48a8f8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x554, 8) | — | — |
| stmt_6 | StmtNode | return | 0x48a8fc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48a8f0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 1 | 0x48a8f8 | *((unique, 0xbc00, 8)) = (register, 0x101, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x101, 1) | exact |
| 2 | 0x48a8f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x554, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x554, 8) | inferred |
| 3 | 0x48a8fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48a8ec\n0x48a8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48a8ec | 0x48a8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48a8ec\n0x48a8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48a8ec | 0x48a8ff | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue | float |
| parameter | this | CWidgetWager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8702c8` | — | — | INDIRECTION | No | Yes |
| `0x8ae2a0` | — | — | DATA | No | Yes |
| `0x92b720` | — | — | DATA | No | Yes |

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
