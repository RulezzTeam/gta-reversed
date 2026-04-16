# Function: `Update`

> **Qualified Name:** `CWidgetSaveNotification::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487834` |
| **Signature** | `void Update(CWidgetSaveNotification * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSaveNotification` |
| **Class** | `CWidgetSaveNotification` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x487834` .. `0x487893` |

## Function Metadata

**Comment:**

WidgetSaveNotification.cpp:22
DWARF DIE: 421a9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetSaveNotification * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487834
 * Qualified namespace: CWidgetSaveNotification
 * Class / struct (namespace): CWidgetSaveNotification
 * Signature: void Update(CWidgetSaveNotification * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x31d930 | CWidget
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * TYPE: CWidgetSaveNotification * | CWidgetSaveNotification
 * TYPE: double | double
 * TYPE: float | float
 */

/* WARNING: Struct "CWidgetSaveNotification": ignoring overlapping field "m_fTimeRemaining" */
/* WidgetSaveNotification.cpp:22
   DWARF DIE: 421a9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetSaveNotification * this) */

void __thiscall CWidgetSaveNotification::Update(CWidgetSaveNotification *this)

{
  float fVar1;
  double dVar2;
  
  CWidget::Update(&this->super_CWidget);
  dVar2 = (double)*(float *)&(this->super_CWidget).field_0xa4 - CWidget::m_fElapsedTime;
  fVar1 = 0.0;
  if (0.0 < dVar2) {
    fVar1 = (float)dVar2;
  }
  *(float *)&(this->super_CWidget).field_0xa4 = fVar1;
  if (0.0 < fVar1) {
    (this->super_CWidget).m_bEnabled = true;
  }
  CWidget::ManageAlpha(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487844` | **CALL** | `` | `(ram, 0x31d930, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 1 | `0x487844` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x487844` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x48784c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 4 | `0x48784c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48784c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48784c` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x487854` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x48785c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (ram, 0x9d8df0, 8)` | Floating-point subtraction |
| 9 | `0x487860` | **FLOAT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 10 | `0x487868` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x48786c` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 12 | `0x48786c` | **CBRANCH** | `` | `(ram, 0x487870, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48786c` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x48786c` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x487870` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x487874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x487874` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x487874` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x487874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x487874` | **CAST** | `(unique, 0x1000008e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x487878` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x487878` | **CBRANCH** | `` | `(ram, 0x487884, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x487880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x487880` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x487880` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x487880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x487884` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x487890` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x10000096, 8)` | Direct function call |
| 29 | `0x487890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x487890` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x487890` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 32 | `0x487890` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 245 | 259 | 14 |
| dVar2 | (register, 0x5000, 8) | ? | — | 37 | 66 | 29 |
| fVar1 | (unique, 0x10000076, 4) | ? | — | 216 | 254 | 38 |
| fVar1 | (unique, 0x1000007a, 4) | ? | — | 216 | 255 | 39 |
| fVar1 | (register, 0x5000, 4) | ? | — | 93 | 216 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSaveNotification * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x487870 | STORE@0x487874, FLOAT_LESS@0x487878 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487834 | — |
| block_1 | BlockNode | B1 | 0x48786c | — |
| block_2 | BlockNode | B2 | 0x487870 | — |
| block_3 | BlockNode | B3 | 0x48787c | — |
| block_4 | BlockNode | B4 | 0x487884 | — |
| stmt_0 | StmtNode | call | 0x487844 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d930, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487844 | 1 |
| expr_3 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x487844 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x48784c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48784c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48784c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002e, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48784c | 6 |
| expr_13 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x487854 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48785c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x487860 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487868 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48786c | 11 |
| expr_23 | ExprNode | (unique, 0x4400, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x48786c | 12 |
| expr_25 | ExprNode | None (ram, 0x487870, 1), (unique, 0x4400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x48786c | 13 |
| expr_27 | ExprNode | (unique, 0x10000076, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48786c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x487870 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_32 | StmtNode | store | 0x487874 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x487874 | 17 |
| expr_35 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x5d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x487874 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x487874 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0xa4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x487874 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x487878 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x487878 | 22 |
| expr_45 | ExprNode | None (ram, 0x487884, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x487880 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x487880 | 24 |
| expr_49 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x487880 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x487880 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x59, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x487884 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x487890 | 28 |
| expr_57 | ExprNode | None (ram, 0x327060, 8), (unique, 0x10000096, 8) | — | — |
| stmt_58 | StmtNode | return | 0x487890 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x487890 | 30 |
| expr_61 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x6f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x487890 | 31 |
| expr_63 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x487890 | 32 |
| expr_65 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487844 | (ram, 0x31d930, 8)((unique, 0x1000007e, 8)) |  | (ram, 0x31d930, 8), (unique, 0x1000007e, 8) | inferred |
| 1 | 0x487844 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12, 4) | inferred |
| 2 | 0x487844 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x48784c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 4 | 0x48784c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48784c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002e, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x48784c | (unique, 0x10000086, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000086, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x487854 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 8 | 0x48785c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (ram, 0x9d8df0, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (ram, 0x9d8df0, 8) | inferred |
| 9 | 0x487860 | (register, 0x5020, 4) = float2float((register, 0x5000, 8)) | (register, 0x5020, 4) | (register, 0x5000, 8) | inferred |
| 10 | 0x487868 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x48786c | (unique, 0x4400, 1) = float_less((const, 0x0, 8), (register, 0x5000, 8)) | (unique, 0x4400, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 12 | 0x48786c | if ((unique, 0x4400, 1)) goto (ram, 0x487870, 1) |  | (ram, 0x487870, 1), (unique, 0x4400, 1) | inferred |
| 13 | 0x48786c | (unique, 0x10000076, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000076, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x48786c | (unique, 0x1000007a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000007a, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x487870 | (register, 0x5000, 4) = phi((unique, 0x10000076, 4), (unique, 0x1000007a, 4)) | (register, 0x5000, 4) | (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | inferred |
| 16 | 0x487874 | *((unique, 0x1000008e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5000, 4) | exact |
| 17 | 0x487874 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x5d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x5d, 4) | inferred |
| 18 | 0x487874 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x487874 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0xa4, 8) | inferred |
| 20 | 0x487874 | (unique, 0x1000008e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000008e, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x487878 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x487878 | if ((unique, 0x2b00, 1)) goto (ram, 0x487884, 1) |  | (ram, 0x487884, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x487880 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x487880 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x64, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x64, 4) | inferred |
| 25 | 0x487880 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x487880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x59, 8) | inferred |
| 27 | 0x487884 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 28 | 0x487890 | (ram, 0x327060, 8)((unique, 0x10000096, 8)) |  | (ram, 0x327060, 8), (unique, 0x10000096, 8) | inferred |
| 29 | 0x487890 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x487890 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x6f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x6f, 4) | inferred |
| 31 | 0x487890 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 32 | 0x487890 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x487834\n0x48786c"]
    BB1["Block 1\n0x48786c\n0x48786c"]
    BB2["Block 2\n0x487870\n0x487878"]
    BB3["Block 3\n0x48787c\n0x487880"]
    BB4["Block 4\n0x487884\n0x487890"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487834 | 0x48786c | 0 | 2 |
| 1 | 0x48786c | 0x48786c | 1 | 1 |
| 2 | 0x487870 | 0x487878 | 2 | 2 |
| 3 | 0x48787c | 0x487880 | 1 | 1 |
| 4 | 0x487884 | 0x487890 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x487834\n0x48787b"]
    BB1["Block 1\n0x48787c\n0x487883"]
    BB2["Block 2\n0x487884\n0x487893"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487834 | 0x48787b | 18 |
| 1 | 0x48787c | 0x487883 | 2 |
| 2 | 0x487884 | 0x487893 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSaveNotification * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d930, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidget` | `0x31d930` | `0x487844` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x487890` | No | Yes | ManageAlpha |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870150` | — | — | INDIRECTION | No | Yes |
| `0x8adc50` | — | — | DATA | No | Yes |
| `0x92b180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetSaveNotification::Update | CWidgetSaveNotification | WRITE | Yes | Yes |

## Class Context: `CWidgetSaveNotification`

```mermaid
classDiagram
    class CWidgetSaveNotification {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetSaveNotification()
        CWidgetSaveNotification()
        virtual Update()
        virtual Draw()
        EndSave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b068`
