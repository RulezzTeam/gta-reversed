# Function: `~CWidgetListShop`

> **Qualified Name:** `CWidgetListShop::~CWidgetListShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47bccc` |
| **Signature** | `void ~CWidgetListShop(CWidgetListShop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x47bccc` .. `0x47bd1f` |

## Function Metadata

**Comment:**

WidgetListShop.h:66
DWARF DIE: 385f5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetListShop(CWidgetListShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47bccc
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void ~CWidgetListShop(CWidgetListShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetListShop * | CWidgetListShop
 * TYPE: long | long
 */

/* WidgetListShop.h:66
   DWARF DIE: 385f5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetListShop(CWidgetListShop * this) */

void __thiscall CWidgetListShop::~CWidgetListShop(CWidgetListShop *this)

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
| 0 | `0x47bce8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x12088, 8)` | Direct copy/assignment of a value |
| 1 | `0x47bcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 2 | `0x47bcf0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x928c88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47bcf0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47bcf0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47bcf0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47bcf0` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 7 | `0x47bcf4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x47bcf4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47bcf4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47bcf4` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8)` | Integer addition |
| 11 | `0x47bcf4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000053, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x47bcf4` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (unique, 0x1000006b, 8)` | Integer addition |
| 13 | `0x47bcf4` | **CAST** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 14 | `0x47bcf4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 15 | `0x47bcf8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x47bcfc` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8)` | Integer addition |
| 17 | `0x47bd00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x88, 8)` | Integer inequality comparison (!=) |
| 18 | `0x47bd04` | **CBRANCH** | `` | `(ram, 0x47bcf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47bd0c` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 20 | `0x47bd0c` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x47bd1c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x47bd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetListShop * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x47bcf4 | INT_ADD@0x47bcf4, INT_ADD@0x47bcfc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47bccc | — |
| block_1 | BlockNode | B1 | 0x47bcf4 | — |
| block_2 | BlockNode | B2 | 0x47bd08 | — |
| stmt_0 | StmtNode | assignment | 0x47bce8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x12088, 8) | — | — |
| stmt_2 | StmtNode | store | 0x47bcf0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47bcf0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x928c88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47bcf0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47bcf0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47bcf0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47bcf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47bcf4 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47bcf4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47bcf4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47bcf4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47bcf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000053, 8), (const, 0x5c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47bcf4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47bcf4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000073, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47bcf4 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000093, 8) | — | — |
| stmt_30 | StmtNode | call | 0x47bcf8 | 15 |
| expr_31 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47bcfc | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47bd00 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x88, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x47bd04 | 18 |
| expr_37 | ExprNode | None (ram, 0x47bcf4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x47bd0c | 19 |
| expr_39 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47bd0c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x47bd1c | 21 |
| expr_43 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x47bd1c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47bce8 | (register, 0x40a0, 8) = copy((const, 0x12088, 8)) | (register, 0x40a0, 8) | (const, 0x12088, 8) | inferred |
| 1 | 0x47bcf0 | *((unique, 0x10000063, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (unique, 0x10000083, 8) | exact |
| 2 | 0x47bcf0 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x928c88, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x928c88, 8) | inferred |
| 3 | 0x47bcf0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47bcf0 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47bcf0 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47bcf0 | (unique, 0x10000083, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8) | inferred |
| 7 | 0x47bcf4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x47bcf4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47bcf4 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47bcf4 | (unique, 0x1000006b, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffa4, 8) | (unique, 0x1000006b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8) | exact |
| 11 | 0x47bcf4 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x5c, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000053, 8), (const, 0x5c, 8) | inferred |
| 12 | 0x47bcf4 | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (unique, 0x1000006b, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (unique, 0x1000006b, 8) | exact |
| 13 | 0x47bcf4 | (unique, 0x1000008b, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000073, 8) | inferred |
| 14 | 0x47bcf4 | (unique, 0x24100, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x24100, 8) | (unique, 0x10000093, 8) | inferred |
| 15 | 0x47bcf8 | (ram, 0x329fc0, 8)((unique, 0x24100, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x47bcfc | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffee0, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8) | exact |
| 17 | 0x47bd00 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x88, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x88, 8) | inferred |
| 18 | 0x47bd04 | if ((register, 0x108, 1)) goto (ram, 0x47bcf4, 1) |  | (ram, 0x47bcf4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x47bd0c | (ram, 0x32c420, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000009b, 8) | inferred |
| 20 | 0x47bd0c | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x47bd1c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x47bd1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47bccc\n0x47bcf0"]
    BB1["Block 1\n0x47bcf4\n0x47bd04"]
    BB2["Block 2\n0x47bd08\n0x47bd1c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47bccc | 0x47bcf0 | 0 | 1 |
| 1 | 0x47bcf4 | 0x47bd04 | 2 | 2 |
| 2 | 0x47bd08 | 0x47bd1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47bccc\n0x47bcf3"]
    BB1["Block 1\n0x47bcf4\n0x47bd07"]
    BB2["Block 2\n0x47bd08\n0x47bd1f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47bccc | 0x47bcf3 | 10 |
| 1 | 0x47bcf4 | 0x47bd07 | 5 |
| 2 | 0x47bd08 | 0x47bd1f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListShop * |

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
    _CWidgetListShop["~CWidgetListShop"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetListShop -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetListShop -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetListShop -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x47bcf8` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x47bd0c` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x47bd1c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa58` | — | — | INDIRECTION | No | Yes |
| `0x8abf20` | — | — | DATA | No | Yes |
| `0x928dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetListShop::~CWidgetListShop | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`
