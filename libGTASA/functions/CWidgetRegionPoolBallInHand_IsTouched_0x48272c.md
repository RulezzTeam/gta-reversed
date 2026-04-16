# Function: `IsTouched`

> **Qualified Name:** `CWidgetRegionPoolBallInHand::IsTouched`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48272c` |
| **Signature** | `bool IsTouched(CWidgetRegionPoolBallInHand * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetRegionPoolBallInHand` |
| **Class** | `CWidgetRegionPoolBallInHand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48272c` .. `0x482747` |

## Function Metadata

**Comment:**

WidgetRegionPoolBallInHand.cpp:28
DWARF DIE: 3e880d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsTouched(CWidgetRegionPoolBallInHand * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48272c
 * Qualified namespace: CWidgetRegionPoolBallInHand
 * Class / struct (namespace): CWidgetRegionPoolBallInHand
 * Signature: bool IsTouched(CWidgetRegionPoolBallInHand * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector2D * | CVector2D
 * TYPE: CWidgetRegionPoolBallInHand * | CWidgetRegionPoolBallInHand
 */

/* WidgetRegionPoolBallInHand.cpp:28
   DWARF DIE: 3e880d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsTouched(CWidgetRegionPoolBallInHand * this, CVector2D * pVecOut)
    */

bool __thiscall
CWidgetRegionPoolBallInHand::IsTouched(CWidgetRegionPoolBallInHand *this,CVector2D *pVecOut)

{
  return CWidget::m_pInitialTouchWidget[(this->super_CWidgetRegion).super_CWidget.m_nTouchIndex] ==
         (CWidget *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482730` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x482730` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x482730` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x482730` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x482730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x482738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x482738` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x482738` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x48273c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000040, 8)` | Integer equality comparison (==) |
| 9 | `0x48273c` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x482744` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x482744` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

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
| this | CWidgetRegionPoolBallInHand * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48272c | — |
| stmt_0 | StmtNode | load | 0x482730 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482730 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x482730 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x482730 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x482730 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x84, 8) | — | — |
| stmt_10 | StmtNode | load | 0x482738 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x482738 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x482738 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x48273c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48273c | 9 |
| expr_19 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x482744 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x482744 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482730 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x482730 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x482730 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x482730 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x482730 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x84, 8) | inferred |
| 5 | 0x482738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x482738 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 7 | 0x482738 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x48273c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000040, 8) | inferred |
| 9 | 0x48273c | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x482744 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x482744 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48272c\n0x482744"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48272c | 0x482744 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48272c\n0x482747"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48272c | 0x482747 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecOut | CVector2D * |
| parameter | this | CWidgetRegionPoolBallInHand * |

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
| `0x86fe90` | — | — | INDIRECTION | No | Yes |
| `0x8ad120` | — | — | DATA | No | Yes |
| `0x92a338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CWidgetRegionPoolBallInHand::IsTouched | CWidgetRegionPoolBallInHand | DATA | Yes | Yes |

## Class Context: `CWidgetRegionPoolBallInHand`

```mermaid
classDiagram
    class CWidgetRegionPoolBallInHand {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolBallInHand()
        CWidgetRegionPoolBallInHand()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual SetWidgetValue3()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a288`
