# Function: `GetNotchedValue`

> **Qualified Name:** `CWidgetSlider::GetNotchedValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48852c` |
| **Signature** | `float GetNotchedValue(CWidgetSlider * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x48852c` .. `0x488557` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:221
DWARF DIE: 42900a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetNotchedValue(CWidgetSlider * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48852c
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: float GetNotchedValue(CWidgetSlider * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetSlider * | CWidgetSlider
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:221
   DWARF DIE: 42900a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetNotchedValue(CWidgetSlider * this) */

float __thiscall CWidgetSlider::GetNotchedValue(CWidgetSlider *this)

{
  int iVar1;
  
  if (this->m_fSliderPosition == 1.0) {
    iVar1 = *(int *)&(this->super_CWidget).field_0xa4 + -1;
  }
  else {
    iVar1 = this->m_nCurrentNotch;
  }
  return this->m_fNotchValues[iVar1];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48852c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x48852c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x488534` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 3 | `0x488538` | **CBRANCH** | `` | `(ram, 0x488548, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48853c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 5 | `0x48853c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48853c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48853c` | **CAST** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x488540` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x488544` | **BRANCH** | `` | `(ram, 0x48854c, 1)` | Unconditional jump to target address |
| 10 | `0x488548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x488548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48854c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x48854c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x488550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x488550` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x488550` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x488554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 72 | 78 | 6 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 50 | 69 | 19 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 28 | 69 | 41 |
| iVar1 | (register, 0x4040, 4) | ? | — | 31 | 69 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x48854c | INT_SEXT@0x48854c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48852c | — |
| block_1 | BlockNode | B1 | 0x488548 | — |
| block_2 | BlockNode | B2 | 0x48853c | — |
| block_3 | BlockNode | B3 | 0x48854c | — |
| stmt_0 | StmtNode | load | 0x48852c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48852c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x488534 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x488538 | 3 |
| expr_7 | ExprNode | None (ram, 0x488548, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x48853c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48853c | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48853c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0xa4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48853c | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x488540 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x488544 | 9 |
| expr_19 | ExprNode | None (ram, 0x48854c, 1) | — | — |
| stmt_20 | StmtNode | load | 0x488548 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x488548 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48854c | 12 |
| expr_25 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48854c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x488550 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x488550 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x488550 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | return | 0x488554 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48852c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x48852c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 2 | 0x488534 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 3 | 0x488538 | if ((register, 0x101, 1)) goto (ram, 0x488548, 1) |  | (ram, 0x488548, 1), (register, 0x101, 1) | inferred |
| 4 | 0x48853c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 5 | 0x48853c | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48853c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0xa4, 8) | inferred |
| 7 | 0x48853c | (unique, 0x10000058, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x488540 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x488544 | branch((ram, 0x48854c, 1)) |  | (ram, 0x48854c, 1) | inferred |
| 10 | 0x488548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x488548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 12 | 0x48854c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 13 | 0x48854c | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x488550 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x488550 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x488550 | (unique, 0xc000, 8) = ptradd((unique, 0x10000038, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 17 | 0x488554 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48852c\n0x488538"]
    BB1["Block 1\n0x488548\n0x488548"]
    BB2["Block 2\n0x48853c\n0x488544"]
    BB3["Block 3\n0x48854c\n0x488554"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48852c | 0x488538 | 0 | 2 |
| 1 | 0x488548 | 0x488548 | 1 | 1 |
| 2 | 0x48853c | 0x488544 | 1 | 1 |
| 3 | 0x48854c | 0x488554 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48852c\n0x48853b"]
    BB1["Block 1\n0x48853c\n0x488547"]
    BB2["Block 2\n0x488548\n0x48854b"]
    BB3["Block 3\n0x48854c\n0x488557"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48852c | 0x48853b | 4 |
| 1 | 0x48853c | 0x488547 | 3 |
| 2 | 0x488548 | 0x48854b | 1 |
| 3 | 0x48854c | 0x488557 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8701a0` | — | — | INDIRECTION | No | Yes |
| `0x8addb8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetSlider`

```mermaid
classDiagram
    class CWidgetSlider {
        CWidget super_CWidget
        int m_nNotches
        float[100] m_fNotchValues
        float m_fSliderPosition
        int m_nCurrentNotch
        CWidgetSlider()
        SetupNotches()
        virtual Update()
        virtual Draw()
        GetTweenedValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b190`
