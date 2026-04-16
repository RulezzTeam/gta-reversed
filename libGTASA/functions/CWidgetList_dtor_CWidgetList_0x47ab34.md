# Function: `~CWidgetList`

> **Qualified Name:** `CWidgetList::~CWidgetList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ab34` |
| **Signature** | `void ~CWidgetList(CWidgetList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x47ab34` .. `0x47ab7f` |

## Function Metadata

**Comment:**

WidgetList.h:88
DWARF DIE: 380efd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetList(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ab34
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void ~CWidgetList(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: long | long
 * TYPE: CWidgetList * | CWidgetList
 */

/* WidgetList.h:88
   DWARF DIE: 380efd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetList(CWidgetList * this) */

void __thiscall CWidgetList::~CWidgetList(CWidgetList *this)

{
  long lVar1;
  
  lVar1 = 0x12088;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetList_00928c88;
  do {
                    /* Begin: inline void ~ItemData(ItemData * this) */
    CSprite2d::~CSprite2d((CSprite2d *)((long)(this->super_CWidget).m_fTapHistory + lVar1 + -0x5c));
    lVar1 = lVar1 + -0x120;
  } while (lVar1 != 0x88);
  CWidget::~CWidget(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ab50` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x12088, 8)` | Direct copy/assignment of a value |
| 1 | `0x47ab58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 2 | `0x47ab58` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x928c88, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47ab58` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47ab58` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47ab58` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 6 | `0x47ab5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x47ab5c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47ab5c` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8)` | Integer addition |
| 9 | `0x47ab5c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000032, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47ab5c` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (unique, 0x1000004a, 8)` | Integer addition |
| 11 | `0x47ab5c` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 12 | `0x47ab5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 13 | `0x47ab60` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x24100, 8)` | Direct function call |
| 14 | `0x47ab64` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8)` | Integer addition |
| 15 | `0x47ab68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x88, 8)` | Integer inequality comparison (!=) |
| 16 | `0x47ab6c` | **CBRANCH** | `` | `(ram, 0x47ab5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x47ab7c` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 18 | `0x47ab7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x47ab7c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| lVar1 | (register, 0x40a0, 8) | ? | — | 45 | 135 | 90 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 26 | 114 | 88 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 45 | 114 | 69 |
| this | (register, 0x4000, 8) | ? | — | 131 | 141 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x47ab5c | INT_ADD@0x47ab5c, INT_ADD@0x47ab64 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ab34 | — |
| block_1 | BlockNode | B1 | 0x47ab5c | — |
| block_2 | BlockNode | B2 | 0x47ab70 | — |
| stmt_0 | StmtNode | assignment | 0x47ab50 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x12088, 8) | — | — |
| stmt_2 | StmtNode | store | 0x47ab58 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000062, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ab58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x928c88, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47ab58 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47ab58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47ab58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000022, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47ab5c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47ab5c | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47ab5c | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47ab5c | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000032, 8), (const, 0x5c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47ab5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47ab5c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000052, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47ab5c | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000072, 8) | — | — |
| stmt_26 | StmtNode | call | 0x47ab60 | 13 |
| expr_27 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47ab64 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47ab68 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x88, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x47ab6c | 16 |
| expr_33 | ExprNode | None (ram, 0x47ab5c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x47ab7c | 17 |
| expr_35 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_36 | StmtNode | return | 0x47ab7c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47ab7c | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ab50 | (register, 0x40a0, 8) = copy((const, 0x12088, 8)) | (register, 0x40a0, 8) | (const, 0x12088, 8) | inferred |
| 1 | 0x47ab58 | *((unique, 0x10000042, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000062, 8) | exact |
| 2 | 0x47ab58 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x928c88, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x928c88, 8) | inferred |
| 3 | 0x47ab58 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47ab58 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47ab58 | (unique, 0x10000062, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000022, 8) | inferred |
| 6 | 0x47ab5c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x47ab5c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47ab5c | (unique, 0x1000004a, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffa4, 8) | (unique, 0x1000004a, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffa4, 8) | exact |
| 9 | 0x47ab5c | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x5c, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000032, 8), (const, 0x5c, 8) | inferred |
| 10 | 0x47ab5c | (unique, 0x10000072, 8) = (unique, 0x1000006a, 8) + (unique, 0x1000004a, 8) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (unique, 0x1000004a, 8) | exact |
| 11 | 0x47ab5c | (unique, 0x1000006a, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000052, 8) | inferred |
| 12 | 0x47ab5c | (unique, 0x24100, 8) = cast((unique, 0x10000072, 8)) | (unique, 0x24100, 8) | (unique, 0x10000072, 8) | inferred |
| 13 | 0x47ab60 | (ram, 0x329fc0, 8)((unique, 0x24100, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x24100, 8) | inferred |
| 14 | 0x47ab64 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffee0, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffee0, 8) | exact |
| 15 | 0x47ab68 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x88, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x88, 8) | inferred |
| 16 | 0x47ab6c | if ((register, 0x108, 1)) goto (ram, 0x47ab5c, 1) |  | (ram, 0x47ab5c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x47ab7c | (ram, 0x32c420, 8)((unique, 0x1000007a, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000007a, 8) | inferred |
| 18 | 0x47ab7c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x47ab7c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47ab34\n0x47ab58"]
    BB1["Block 1\n0x47ab5c\n0x47ab6c"]
    BB2["Block 2\n0x47ab70\n0x47ab7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ab34 | 0x47ab58 | 0 | 1 |
| 1 | 0x47ab5c | 0x47ab6c | 2 | 2 |
| 2 | 0x47ab70 | 0x47ab7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x47ab34\n0x47ab5b"]
    BB1["Block 1\n0x47ab5c\n0x47ab6f"]
    BB2["Block 2\n0x47ab70\n0x47ab7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ab34 | 0x47ab5b | 10 |
| 1 | 0x47ab5c | 0x47ab6f | 5 |
| 2 | 0x47ab70 | 0x47ab7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000042, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetList["~CWidgetList"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetList -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetList -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x47ab60` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x47ab7c` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f9f0` | — | — | INDIRECTION | No | Yes |
| `0x8abd40` | — | — | DATA | No | Yes |
| `0x928c88` | — | — | DATA | No | Yes |
| `0x928db8` | — | — | DATA | No | Yes |
| `0x928ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetList::~CWidgetList | CWidgetList | WRITE | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
