# Function: `~CWidgetInfoFrame`

> **Qualified Name:** `CWidgetInfoFrame::~CWidgetInfoFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478cf0` |
| **Signature** | `void ~CWidgetInfoFrame(CWidgetInfoFrame * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x478cf0` .. `0x478d5b` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:41
DWARF DIE: 379415
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetInfoFrame(CWidgetInfoFrame * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478cf0
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: void ~CWidgetInfoFrame(CWidgetInfoFrame * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 */

/* WidgetInfoFrame.cpp:41
   DWARF DIE: 379415
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetInfoFrame(CWidgetInfoFrame * this) */

void __thiscall CWidgetInfoFrame::~CWidgetInfoFrame(CWidgetInfoFrame *this)

{
  CWidgetInfoFrame **ppCVar1;
  CWidgetInfoFrame *pCVar2;
  CWidgetInfoFrame *pCVar3;
  
                    /* Begin: inline void ~CWidgetInfoFrame(CWidgetInfoFrame * this) */
  pCVar2 = this->m_pPrev;
  pCVar3 = this->m_pNext;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetInfoFrame_00928b60;
  ppCVar1 = &m_pChainHead;
  if (pCVar2 != (CWidgetInfoFrame *)0x0) {
    ppCVar1 = &pCVar2->m_pNext;
  }
  *ppCVar1 = pCVar3;
  ppCVar1 = &m_pChainTail;
  if (this->m_pNext != (CWidgetInfoFrame *)0x0) {
    ppCVar1 = &this->m_pNext->m_pPrev;
  }
  *ppCVar1 = this->m_pPrev;
  CWidget::~CWidget(&this->super_CWidget);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478d08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x478d08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x478d08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x478d08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x478d10` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x9d8ec8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x478d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8)` | Store value to memory address |
| 6 | `0x478d18` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x928b60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x478d18` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x478d18` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x478d18` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 10 | `0x478d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x478d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x478d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x478d24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x478d24` | **COPY** | `(unique, 0x1000007c, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 15 | `0x478d24` | **COPY** | `(unique, 0x10000084, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x478d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 17 | `0x478d2c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x478d2c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x478d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x478d2c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x478d34` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9d8ed0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x478d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48700, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x478d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x478d40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x478d40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x478d40` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 27 | `0x478d40` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x478d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 29 | `0x478d48` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000094, 8)` | Direct function call |
| 30 | `0x478d48` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x478d58` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x478d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 105 | 163 | 58 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 21 | 153 | 132 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 60 | 112 | 52 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 92 | 111 | 19 |
| ppCVar1 | (unique, 0x1000006c, 8) | ? | — | 111 | 158 | 47 |
| ppCVar1 | (unique, 0x10000074, 8) | ? | — | 111 | 159 | 48 |
| ppCVar1 | (unique, 0x1000007c, 8) | ? | — | 112 | 160 | 48 |
| ppCVar1 | (unique, 0x10000084, 8) | ? | — | 112 | 161 | 49 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 23 | 60 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetInfoFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x478d24 | STORE@0x478d28 |
| ppCVar1 | (unique, 0x3b500, 8) | 0x478d40 | STORE@0x478d44 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478cf0 | — |
| block_1 | BlockNode | B1 | 0x478d24 | — |
| block_2 | BlockNode | B2 | 0x478d24 | — |
| block_3 | BlockNode | B3 | 0x478d40 | — |
| block_4 | BlockNode | B4 | 0x478d40 | — |
| stmt_0 | StmtNode | load | 0x478d08 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x478d08 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x478d08 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x478d08 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x478d10 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x9d8ec8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x478d18 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x478d18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x928b60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x478d18 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x478d18 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x478d18 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x478d1c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0xb0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478d20 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x478d24 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x478d24 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x478d24 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x478d24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | store | 0x478d28 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x478d2c | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x478d2c | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x478d2c | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x478d2c | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x478d34 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9d8ed0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x478d38 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x48700, 8), (const, 0xa8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x478d3c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x478d40 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x478d40 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x478d40 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x478d40 | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | store | 0x478d44 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48400, 8) | — | — |
| stmt_58 | StmtNode | call | 0x478d48 | 29 |
| expr_59 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000094, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x478d48 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x478d58 | 31 |
| expr_63 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x478d58 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478d08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x478d08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x478d08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x478d08 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 4 | 0x478d10 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8ec8, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x9d8ec8, 8) | inferred |
| 5 | 0x478d18 | *((unique, 0x10000064, 8)) = (unique, 0x1000008c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x1000008c, 8) | exact |
| 6 | 0x478d18 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x928b60, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x928b60, 8) | inferred |
| 7 | 0x478d18 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x478d18 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x478d18 | (unique, 0x1000008c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000024, 8) | inferred |
| 10 | 0x478d1c | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0xb0, 8) | inferred |
| 11 | 0x478d20 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 12 | 0x478d24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x478d24 | (unique, 0x3b500, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 14 | 0x478d24 | (unique, 0x1000007c, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000007c, 8) | (register, 0x4058, 8) | inferred |
| 15 | 0x478d24 | (unique, 0x10000084, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000084, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x478d28 | *((unique, 0x3b500, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | exact |
| 17 | 0x478d2c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x478d2c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x478d2c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 20 | 0x478d2c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 21 | 0x478d34 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8ed0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9d8ed0, 8) | inferred |
| 22 | 0x478d38 | (unique, 0x23700, 8) = ptrsub((unique, 0x48700, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (unique, 0x48700, 8), (const, 0xa8, 8) | inferred |
| 23 | 0x478d3c | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x478d40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x478d40 | (unique, 0x3b500, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 26 | 0x478d40 | (unique, 0x1000006c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000006c, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x478d40 | (unique, 0x10000074, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000074, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x478d44 | *((unique, 0x3b500, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48400, 8) | exact |
| 29 | 0x478d48 | (ram, 0x32c420, 8)((unique, 0x10000094, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000094, 8) | inferred |
| 30 | 0x478d48 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x478d58 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x478d58 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x478cf0\n0x478d24"]
    BB1["Block 1\n0x478d24\n0x478d24"]
    BB2["Block 2\n0x478d24\n0x478d40"]
    BB3["Block 3\n0x478d40\n0x478d40"]
    BB4["Block 4\n0x478d40\n0x478d58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478cf0 | 0x478d24 | 0 | 2 |
| 1 | 0x478d24 | 0x478d24 | 1 | 1 |
| 2 | 0x478d24 | 0x478d40 | 2 | 2 |
| 3 | 0x478d40 | 0x478d40 | 1 | 1 |
| 4 | 0x478d40 | 0x478d58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x478cf0\n0x478d5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478cf0 | 0x478d5b | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetInfoFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetInfoFrame["~CWidgetInfoFrame"]
    _CWidget_callee["~CWidget"]
    _CWidgetInfoFrame -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetInfoFrame -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CWidget` | `CWidget` | `0x32c420` | `0x478d48` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x478d58` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f948` | — | — | INDIRECTION | No | Yes |
| `0x8aba00` | — | — | DATA | No | Yes |
| `0x928b68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetInfoFrame::~CWidgetInfoFrame | CWidgetInfoFrame | WRITE | Yes | Yes |

## Class Context: `CWidgetInfoFrame`

```mermaid
classDiagram
    class CWidgetInfoFrame {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetInfoFrame()
        AnyObjectEnabled()
        CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928b50`
