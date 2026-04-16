# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionPoolEnglish::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482890` |
| **Signature** | `bool IsTouched(CWidgetRegionPoolEnglish * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionPoolEnglish` |
| **Class** | `CWidgetRegionPoolEnglish` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x482890` .. `0x4828ab` |

## Function Metadata

**Comment:**

WidgetRegionPoolEnglish.cpp:27
DWARF DIE: 3ec3a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsTouched(CWidgetRegionPoolEnglish * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482890
 * Qualified namespace: CWidgetRegionPoolEnglish
 * Class / struct (namespace): CWidgetRegionPoolEnglish
 * Signature: bool IsTouched(CWidgetRegionPoolEnglish * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetRegionPoolEnglish * | CWidgetRegionPoolEnglish
 */

/* WidgetRegionPoolEnglish.cpp:27
   DWARF DIE: 3ec3a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionPoolEnglish * this, CVector2D * pVecOut) */

bool __thiscall
CWidgetRegionPoolEnglish::IsTouched(CWidgetRegionPoolEnglish *this,CVector2D *pVecOut)

{
  return CWidget::m_pInitialTouchWidget[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex] ==
         (CWidget *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482894` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x482894` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x482894` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482894` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48289c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x48289c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48289c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4828a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000040, 8)` | Integer equality comparison (==) |
| 9 | `0x4828a0` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x4828a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x4828a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecOut | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 27 | 33 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecOut | CVector2D * | 1 |
| this | CWidgetRegionPoolEnglish * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482890 | — |
| stmt_0 | StmtNode | load | 0x482894 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482894 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x482894 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482894 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x482894 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x84, 8) | — | — |
| stmt_10 | StmtNode | load | 0x48289c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48289c | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48289c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x4828a0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4828a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4828a8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4828a8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482894 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x482894 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x482894 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x482894 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x482894 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x84, 8) | inferred |
| 5 | 0x48289c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x48289c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 7 | 0x48289c | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4828a0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000040, 8) | inferred |
| 9 | 0x4828a0 | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x4828a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x4828a8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482890\n0x4828a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482890 | 0x4828a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482890\n0x4828ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482890 | 0x4828ab | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionPoolEnglish * |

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
| `0x86fec0` | — | — | INDIRECTION | No | Yes |
| `0x8ad1d0` | — | — | DATA | No | Yes |
| `0x92a460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWidgetRegionPoolEnglish::IsTouched | CWidgetRegionPoolEnglish | DATA | Yes | Yes |

## Class Context: `CWidgetRegionPoolEnglish`

```mermaid
classDiagram
    class CWidgetRegionPoolEnglish {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolEnglish()
        CWidgetRegionPoolEnglish()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual ~CWidgetRegionPoolEnglish()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a3b0`
