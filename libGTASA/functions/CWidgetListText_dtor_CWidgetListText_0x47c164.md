# Function: `~CWidgetListText`

> **Qualified Name:** `CWidgetListText::~CWidgetListText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c164` |
| **Signature** | `void ~CWidgetListText(CWidgetListText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListText` |
| **Class** | `CWidgetListText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x47c164` .. `0x47c1b7` |

## Function Metadata

**Comment:**

WidgetListText.h:22
DWARF DIE: 38a5e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetListText(CWidgetListText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c164
 * Qualified namespace: CWidgetListText
 * Class / struct (namespace): CWidgetListText
 * Signature: void ~CWidgetListText(CWidgetListText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetListText * | CWidgetListText
 * TYPE: long | long
 */

/* WidgetListText.h:22
   DWARF DIE: 38a5e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetListText(CWidgetListText * this) */

void __thiscall CWidgetListText::~CWidgetListText(CWidgetListText *this)

{
  long lVar1;
  
                    /* Begin: inline void ~CWidgetList(CWidgetList * this) */
  lVar1 = 0x12088;
  (this->super_CWidgetList).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidgetList_00928c88;
  do {
                    /* Begin: inline void ~ItemData(ItemData * this) */
    CSprite2d::~CSprite2d
              ((CSprite2d *)
               ((long)(this->super_CWidgetList).super_CWidget.m_fTapHistory + lVar1 + -0x5c));
    lVar1 = lVar1 + -0x120;
  } while (lVar1 != 0x88);
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c180` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x12088, 8)` | Direct copy/assignment of a value |
| 1 | `0x47c188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 2 | `0x47c188` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x928c88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47c188` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47c188` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47c188` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47c188` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 7 | `0x47c18c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x47c18c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47c18c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47c18c` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8)` | Integer addition |
| 11 | `0x47c18c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000053, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47c18c` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (unique, 0x1000006b, 8)` | Integer addition |
| 13 | `0x47c18c` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 14 | `0x47c18c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 15 | `0x47c190` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x47c194` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8)` | Integer addition |
| 17 | `0x47c198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x88, 8)` | Integer inequality comparison (!=) |
| 18 | `0x47c19c` | **CBRANCH** | `` | `(ram, 0x47c18c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47c1a4` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 20 | `0x47c1a4` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x47c1b4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x47c1b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 75 | 163 | 88 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 45 | 157 | 112 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 26 | 129 | 103 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 45 | 129 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetListText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x47c18c | INT_ADD@0x47c18c, INT_ADD@0x47c194 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c164 | — |
| block_1 | BlockNode | B1 | 0x47c18c | — |
| block_2 | BlockNode | B2 | 0x47c1a0 | — |
| stmt_0 | StmtNode | assignment | 0x47c180 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x12088, 8) | — | — |
| stmt_2 | StmtNode | store | 0x47c188 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47c188 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x928c88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47c188 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47c188 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47c188 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47c188 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47c18c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47c18c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47c18c | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47c18c | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47c18c | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000053, 8), (const, 0x5c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47c18c | 12 |
| expr_25 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47c18c | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000073, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47c18c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000093, 8) | — | — |
| stmt_30 | StmtNode | call | 0x47c190 | 15 |
| expr_31 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47c194 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47c198 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x88, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x47c19c | 18 |
| expr_37 | ExprNode | None (ram, 0x47c18c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x47c1a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47c1a4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x47c1b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x47c1b4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c180 | (register, 0x40a0, 8) = copy((const, 0x12088, 8)) | (register, 0x40a0, 8) | (const, 0x12088, 8) | inferred |
| 1 | 0x47c188 | *((unique, 0x10000063, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | exact |
| 2 | 0x47c188 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x928c88, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x928c88, 8) | inferred |
| 3 | 0x47c188 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47c188 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47c188 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47c188 | (unique, 0x10000083, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8) | inferred |
| 7 | 0x47c18c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x47c18c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47c18c | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47c18c | (unique, 0x1000006b, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffa4, 8) | (unique, 0x1000006b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8) | exact |
| 11 | 0x47c18c | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x5c, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000053, 8), (const, 0x5c, 8) | inferred |
| 12 | 0x47c18c | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (unique, 0x1000006b, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (unique, 0x1000006b, 8) | exact |
| 13 | 0x47c18c | (unique, 0x1000008b, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000073, 8) | inferred |
| 14 | 0x47c18c | (unique, 0x24100, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x24100, 8) | (unique, 0x10000093, 8) | inferred |
| 15 | 0x47c190 | (ram, 0x329fc0, 8)((unique, 0x24100, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x47c194 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffee0, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8) | exact |
| 17 | 0x47c198 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x88, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x88, 8) | inferred |
| 18 | 0x47c19c | if ((register, 0x108, 1)) goto (ram, 0x47c18c, 1) |  | (ram, 0x47c18c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x47c1a4 | (ram, 0x32c420, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000009b, 8) | inferred |
| 20 | 0x47c1a4 | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x47c1b4 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x47c1b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47c164\n0x47c188"]
    BB1["Block 1\n0x47c18c\n0x47c19c"]
    BB2["Block 2\n0x47c1a0\n0x47c1b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c164 | 0x47c188 | 0 | 1 |
| 1 | 0x47c18c | 0x47c19c | 2 | 2 |
| 2 | 0x47c1a0 | 0x47c1b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47c164\n0x47c18b"]
    BB1["Block 1\n0x47c18c\n0x47c19f"]
    BB2["Block 2\n0x47c1a0\n0x47c1b7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c164 | 0x47c18b | 10 |
| 1 | 0x47c18c | 0x47c19f | 5 |
| 2 | 0x47c1a0 | 0x47c1b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000063, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetListText["~CWidgetListText"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetListText -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetListText -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetListText -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x47c190` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x47c1a4` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x47c1b4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa80` | — | — | INDIRECTION | No | Yes |
| `0x8ac000` | — | — | DATA | No | Yes |
| `0x928ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetListText::~CWidgetListText | CWidgetListText | WRITE | Yes | Yes |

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
