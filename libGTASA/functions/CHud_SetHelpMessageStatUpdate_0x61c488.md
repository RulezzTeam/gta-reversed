# Function: `SetHelpMessageStatUpdate`

> **Qualified Name:** `CHud::SetHelpMessageStatUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c488` |
| **Signature** | `void SetHelpMessageStatUpdate(bool8 bIncrement, UInt16 nStatID, float fValue, float fMaxValue)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x61c488` .. `0x61c517` |

## Function Metadata

**Comment:**

hud.cpp:514
DWARF DIE: b0185f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c488
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetHelpMessageStatUpdate(bool8 bIncrement, UInt16 nStatID, float fValue, float fMaxValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: AddMessageToQueue @ 0x326aa0 | CWidgetHelpText
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* hud.cpp:514
   DWARF DIE: b0185f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::SetHelpMessageStatUpdate(bool8 bIncrement,UInt16 nStatID,float fValue,float fMaxValue)

{
  CWidget *this;
  GxtChar aGStack_360 [400];
  
                    /* Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???] */
  this = CTouchInterface::m_pWidgets[0xa2];
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: GxtChar[400] HelpMessage@[DW_OP_breg31(sp): 0] */
    gString[0] = '+';
    gString[1] = '\0';
    if (bIncrement == '\0') {
      gString[0] = '-';
      gString[1] = '\0';
    }
    AsciiToGxtChar((Char *)gString,aGStack_360);
    CWidgetHelpText::AddMessageToQueue
              ((CWidgetHelpText *)this,aGStack_360,false,nStatID,fValue,fMaxValue,0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c488` | **COPY** | `(unique, 0x10000034, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 1 | `0x61c49c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61c49c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x61c4b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x61c4b8` | **CBRANCH** | `` | `(ram, 0x61c500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x61c4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x61c4d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x61c4d0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4048, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x61c4d0` | **PIECE** | `(register, 0x4048, 2)` | `(register, 0x4049, 1), (register, 0x4048, 1)` | Concatenate two values into a larger one |
| 9 | `0x61c4d0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| 10 | `0x61c4d0` | **COPY** | `(register, 0x4049, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x61c4d0` | **PIECE** | `(register, 0x4040, 2)` | `(register, 0x4041, 1), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 12 | `0x61c4d0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| 13 | `0x61c4d0` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x61c4dc` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000003c, 8), (register, 0x8, 8)` | Direct function call |
| 15 | `0x61c4dc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61c4dc` | **INDIRECT** | `(ram, 0xcc0ce8, 2)` | `(unique, 0x3b200, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61c4dc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61c4dc` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 19 | `0x61c4fc` | **CALL** | `` | `(ram, 0x326aa0, 8), (unique, 0x10000044, 8), (register, 0x8, 8), (con...` | Direct function call |
| 20 | `0x61c4fc` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x61c4fc` | **INDIRECT** | `(ram, 0xcc0ce8, 2)` | `(ram, 0xcc0ce8, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61c4fc` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 23 | `0x61c500` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x61c500` | **MULTIEQUAL** | `(ram, 0xcc0ce8, 2)` | `(ram, 0xcc0ce8, 2), (ram, 0xcc0ce8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x61c514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x61c514` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 27 | `0x61c514` | **COPY** | `(ram, 0xcc0ce8, 2)` | `(ram, 0xcc0ce8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nStatID | (register, 0x4008, 2) | ? | — | 77 | 77 | 0 |
| bIncrement | (register, 0x4000, 1) | ? | — | 42 | 42 | 0 |
| fMaxValue | (register, 0x5020, 4) | ? | — | 77 | 77 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 77 | 77 | 0 |
| this | (unique, 0x10000034, 8) | ? | — | 295 | 297 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nStatID | typedef UInt16 word | 1 |
| bIncrement | typedef bool8 uchar | 1 |
| fMaxValue | float | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c488 | — |
| block_1 | BlockNode | B1 | 0x61c4bc | — |
| block_2 | BlockNode | B2 | 0x61c4d0 | — |
| block_3 | BlockNode | B3 | 0x61c4d0 | — |
| block_4 | BlockNode | B4 | 0x61c500 | — |
| stmt_0 | StmtNode | assignment | 0x61c488 | 0 |
| expr_1 | ExprNode | (unique, 0x10000034, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61c49c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c49c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c4b8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2520, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x61c4b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x61c500, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c4bc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x61c4d0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x61c4d0 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 2) (register, 0x4048, 2), (register, 0x4040, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x61c4d0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 2) (register, 0x4049, 1), (register, 0x4048, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61c4d0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 1) (const, 0x2b, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x61c4d0 | 10 |
| expr_21 | ExprNode | (register, 0x4049, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61c4d0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 2) (register, 0x4041, 1), (register, 0x4040, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c4d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 1) (const, 0x2d, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c4d0 | 13 |
| expr_27 | ExprNode | (register, 0x4041, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | call | 0x61c4dc | 14 |
| expr_29 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x1000003c, 8), (register, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61c4dc | 15 |
| expr_31 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61c4dc | 16 |
| expr_33 | ExprNode | (ram, 0xcc0ce8, 2) (unique, 0x3b200, 2), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61c4dc | 17 |
| expr_35 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61c4dc | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_38 | StmtNode | call | 0x61c4fc | 19 |
| expr_39 | ExprNode | None (ram, 0x326aa0, 8), (unique, 0x10000044, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x61c4fc | 20 |
| expr_41 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61c4fc | 21 |
| expr_43 | ExprNode | (ram, 0xcc0ce8, 2) (ram, 0xcc0ce8, 2), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61c4fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000034, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61c500 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61c500 | 24 |
| expr_49 | ExprNode | (ram, 0xcc0ce8, 2) (ram, 0xcc0ce8, 2), (ram, 0xcc0ce8, 2) | — | — |
| stmt_50 | StmtNode | return | 0x61c514 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61c514 | 26 |
| expr_53 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x61c514 | 27 |
| expr_55 | ExprNode | (ram, 0xcc0ce8, 2) (ram, 0xcc0ce8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c488 | (unique, 0x10000034, 8) = copy((ram, 0x9d2520, 8)) | (unique, 0x10000034, 8) | (ram, 0x9d2520, 8) | inferred |
| 1 | 0x61c49c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | inferred |
| 2 | 0x61c49c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | inferred |
| 3 | 0x61c4b8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2520, 8), (const, 0x0, 8) | inferred |
| 4 | 0x61c4b8 | if ((unique, 0x31600, 1)) goto (ram, 0x61c500, 1) |  | (ram, 0x61c500, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x61c4bc | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x61c4d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x61c4d0 | (unique, 0x3b200, 2) = phi((register, 0x4048, 2), (register, 0x4040, 2)) | (unique, 0x3b200, 2) | (register, 0x4048, 2), (register, 0x4040, 2) | inferred |
| 8 | 0x61c4d0 | (register, 0x4048, 2) = piece((register, 0x4049, 1), (register, 0x4048, 1)) | (register, 0x4048, 2) | (register, 0x4049, 1), (register, 0x4048, 1) | inferred |
| 9 | 0x61c4d0 | (register, 0x4048, 1) = copy((const, 0x2b, 1)) | (register, 0x4048, 1) | (const, 0x2b, 1) | inferred |
| 10 | 0x61c4d0 | (register, 0x4049, 1) = copy((const, 0x0, 1)) | (register, 0x4049, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x61c4d0 | (register, 0x4040, 2) = piece((register, 0x4041, 1), (register, 0x4040, 1)) | (register, 0x4040, 2) | (register, 0x4041, 1), (register, 0x4040, 1) | inferred |
| 12 | 0x61c4d0 | (register, 0x4040, 1) = copy((const, 0x2d, 1)) | (register, 0x4040, 1) | (const, 0x2d, 1) | inferred |
| 13 | 0x61c4d0 | (register, 0x4041, 1) = copy((const, 0x0, 1)) | (register, 0x4041, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x61c4dc | (ram, 0x325eb0, 8)((unique, 0x1000003c, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x1000003c, 8), (register, 0x8, 8) | inferred |
| 15 | 0x61c4dc | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x3e, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x3e, 4) | inferred |
| 16 | 0x61c4dc | (ram, 0xcc0ce8, 2) = indirect((unique, 0x3b200, 2), (const, 0x3e, 4)) | (ram, 0xcc0ce8, 2) | (unique, 0x3b200, 2), (const, 0x3e, 4) | inferred |
| 17 | 0x61c4dc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 18 | 0x61c4dc | (unique, 0x1000003c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000001c, 8) | inferred |
| 19 | 0x61c4fc | (ram, 0x326aa0, 8)((unique, 0x10000044, 8), (register, 0x8, 8), (const, 0x0, 1), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4)) |  | (ram, 0x326aa0, 8), (unique, 0x10000044, 8), (register, 0x8, 8), (c... | inferred |
| 20 | 0x61c4fc | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x4d, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x4d, 4) | inferred |
| 21 | 0x61c4fc | (ram, 0xcc0ce8, 2) = indirect((ram, 0xcc0ce8, 2), (const, 0x4d, 4)) | (ram, 0xcc0ce8, 2) | (ram, 0xcc0ce8, 2), (const, 0x4d, 4) | inferred |
| 22 | 0x61c4fc | (unique, 0x10000044, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000034, 8) | inferred |
| 23 | 0x61c500 | (ram, 0x9d2520, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 24 | 0x61c500 | (ram, 0xcc0ce8, 2) = phi((ram, 0xcc0ce8, 2), (ram, 0xcc0ce8, 2)) | (ram, 0xcc0ce8, 2) | (ram, 0xcc0ce8, 2), (ram, 0xcc0ce8, 2) | inferred |
| 25 | 0x61c514 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x61c514 | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 27 | 0x61c514 | (ram, 0xcc0ce8, 2) = copy((ram, 0xcc0ce8, 2)) | (ram, 0xcc0ce8, 2) | (ram, 0xcc0ce8, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x61c488\n0x61c4b8"]
    BB1["Block 1\n0x61c4bc\n0x61c4d0"]
    BB2["Block 2\n0x61c4d0\n0x61c4d0"]
    BB3["Block 3\n0x61c4d0\n0x61c4fc"]
    BB4["Block 4\n0x61c500\n0x61c514"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c488 | 0x61c4b8 | 0 | 2 |
| 1 | 0x61c4bc | 0x61c4d0 | 1 | 2 |
| 2 | 0x61c4d0 | 0x61c4d0 | 1 | 1 |
| 3 | 0x61c4d0 | 0x61c4fc | 2 | 1 |
| 4 | 0x61c500 | 0x61c514 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x61c488\n0x61c4bb"]
    BB1["Block 1\n0x61c4bc\n0x61c4ff"]
    BB2["Block 2\n0x61c500\n0x61c517"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c488 | 0x61c4bb | 13 |
| 1 | 0x61c4bc | 0x61c4ff | 17 |
| 2 | 0x61c500 | 0x61c517 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nStatID | typedef UInt16 word |
| parameter | bIncrement | typedef bool8 uchar |
| parameter | fMaxValue | float |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x326aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetHelpMessageStatUpdate["SetHelpMessageStatUpdate"]
    SetHelpMessageStatUpdate_caller["SetHelpMessageStatUpdate"]
    SetHelpMessageStatUpdate_caller --> SetHelpMessageStatUpdate
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    SetHelpMessageStatUpdate -->|"call"| AsciiToGxtChar_callee
    AddMessageToQueue_callee["AddMessageToQueue"]
    SetHelpMessageStatUpdate -->|"call"| AddMessageToQueue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHelpMessageStatUpdate` | `CHud` | `0x330ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x61c4dc` | No | Yes | AsciiToGxtChar |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x326aa0` | `0x61c4fc` | No | Yes | AddMessageToQueue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949608` | — | — | DATA | No | Yes |
| `0x330abc` | CHud::SetHelpMessageStatUpdate | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a118` | — | — | INDIRECTION | No | Yes |
| `0x8d6ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CHud::SetHelpMessageStatUpdate | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

