# Function: `GetWidgetPosition`

> **Qualified Name:** `CTouchInterface::GetWidgetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4717d8` |
| **Signature** | `bool GetWidgetPosition(WidgetIDs WidgetID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4717d8` .. `0x47182b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1992
DWARF DIE: 300842
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4717d8
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool GetWidgetPosition(WidgetIDs WidgetID, float * fOriginX, float * fOriginY, float * fScaleX, float * fScaleY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: WidgetIDs | WidgetIDs
 */

/* TouchInterface.cpp:1992
   DWARF DIE: 300842
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CTouchInterface::GetWidgetPosition
               (WidgetIDs WidgetID,float *fOriginX,float *fOriginY,float *fScaleX,float *fScaleY)

{
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    *fOriginX = m_pWidgets[WidgetID]->m_fOriginX;
    *fOriginY = m_pWidgets[WidgetID]->m_fOriginY;
    *fScaleX = m_pWidgets[WidgetID]->m_fScaleX;
    *fScaleY = m_pWidgets[WidgetID]->m_fScaleY;
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4717e0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4717e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x4717e0` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4717e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4717e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4717e4` | **CBRANCH** | `` | `(ram, 0x471824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4717e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4717e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4717ec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4717ec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4717ec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4717f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x4717fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x4717fc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4717fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x471800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x471800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x471804` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x471808` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x471808` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x471808` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x47180c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x47180c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x471810` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x471814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x471814` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x471814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x471818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x471818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47181c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x471820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x471820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x471828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x471828` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fOriginX | (register, 0x4008, 8) | ? | — | 17 | 17 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 3 | 85 | 82 |
| fScaleX | (register, 0x4018, 8) | ? | — | 37 | 37 | 0 |
| fOriginY | (register, 0x4010, 8) | ? | — | 27 | 27 | 0 |
| fScaleY | (register, 0x4020, 8) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fOriginX | float * | 1 |
| WidgetID | WidgetIDs | 1 |
| fScaleX | float * | 1 |
| fOriginY | float * | 1 |
| fScaleY | float * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4717d8 | — |
| block_1 | BlockNode | B1 | 0x471824 | — |
| block_2 | BlockNode | B2 | 0x4717e8 | — |
| stmt_0 | StmtNode | assignment | 0x4717e0 | 0 |
| expr_1 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4717e0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4717e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4717e0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x4717e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4717e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x471824, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4717e8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4717e8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4717ec | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4717ec | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4717ec | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4717f8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4717fc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4717fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4717fc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | load | 0x471800 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x471800 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x471804 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x471808 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x471808 | 19 |
| expr_39 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x471808 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x47180c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47180c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | store | 0x471810 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | load | 0x471814 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x471814 | 25 |
| expr_51 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x471814 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x471818 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x471818 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_58 | StmtNode | store | 0x47181c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | return | 0x471820 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x471820 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | return | 0x471828 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x471828 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4717e0 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4717e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x4717e0 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 3 | 0x4717e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4717e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4717e4 | if ((unique, 0x31600, 1)) goto (ram, 0x471824, 1) |  | (ram, 0x471824, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4717e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4717e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4717ec | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x4717ec | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x4717ec | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x4717f8 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x4717fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x4717fc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 14 | 0x4717fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x471800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x471800 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x471804 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x471808 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x471808 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 20 | 0x471808 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 21 | 0x47180c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x47180c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 23 | 0x471810 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x471814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x471814 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 26 | 0x471814 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 27 | 0x471818 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x471818 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 29 | 0x47181c | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x471820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x471820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x471828 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x471828 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4717d8\n0x4717e4"]
    BB1["Block 1\n0x471824\n0x471828"]
    BB2["Block 2\n0x4717e8\n0x471820"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4717d8 | 0x4717e4 | 0 | 2 |
| 1 | 0x471824 | 0x471828 | 1 | 0 |
| 2 | 0x4717e8 | 0x471820 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4717d8\n0x4717e7"]
    BB1["Block 1\n0x4717e8\n0x471823"]
    BB2["Block 2\n0x471824\n0x47182b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4717d8 | 0x4717e7 | 4 |
| 1 | 0x4717e8 | 0x471823 | 15 |
| 2 | 0x471824 | 0x47182b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fOriginX | float * |
| parameter | WidgetID | WidgetIDs |
| parameter | fScaleX | float * |
| parameter | fOriginY | float * |
| parameter | fScaleY | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWidgetPosition["GetWidgetPosition"]
    GetWidgetPosition_caller["GetWidgetPosition"]
    GetWidgetPosition_caller --> GetWidgetPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWidgetPosition` | `CTouchInterface` | `0x31c600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3b0` | — | — | DATA | No | Yes |
| `0x31c60c` | CTouchInterface::GetWidgetPosition | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2b0` | — | — | INDIRECTION | No | Yes |
| `0x8aa050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

