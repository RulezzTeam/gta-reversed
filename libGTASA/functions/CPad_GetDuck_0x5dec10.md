# Function: `GetDuck`

> **Qualified Name:** `CPad::GetDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dec10` |
| **Signature** | `bool GetDuck(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x5dec10` .. `0x5decb3` |

## Function Metadata

**Comment:**

Pad.cpp:3561
DWARF DIE: a15b8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetDuck(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dec10
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetDuck(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: ClearTapHistory @ 0x329150 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: WidgetIDs | WidgetIDs
 */

/* Pad.cpp:3561
   DWARF DIE: a15b8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetDuck(CPad * this) */

bool __thiscall CPad::GetDuck(CPad *this)

{
  bool bVar1;
  WidgetIDs WidgetID;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  if (this->bDisablePlayerDuck != '\0') {
    return false;
  }
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x20] == (CWidget *)0x0) {
    bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_PED_MOVE,true,1);
    if (!bVar1) {
      return false;
    }
    WidgetID = WIDGET_PED_MOVE;
  }
  else {
    bVar1 = CTouchInterface::IsReleased(WIDGET_BUTTON_CROUCH,(CVector2D *)0x0,1);
    if (!bVar1) {
      return false;
    }
    WidgetID = WIDGET_BUTTON_CROUCH;
  }
  CTouchInterface::ClearTapHistory(WidgetID);
  CWidgetHelpText::ConditionSatisfied(0x1000);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dec18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dec18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dec1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dec1c` | **CBRANCH** | `` | `(ram, 0x5dec2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dec28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5dec28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dec28` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 7 | `0x5dec2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x5dec2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12e, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5dec30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5dec30` | **CBRANCH** | `` | `(ram, 0x5dec40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5dec3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5dec3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x5dec3c` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 14 | `0x5dec4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2110, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5dec4c` | **CBRANCH** | `` | `(ram, 0x5dec6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dec5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x20, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x5dec5c` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dec60` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 19 | `0x5dec60` | **CBRANCH** | `` | `(ram, 0x5dec9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5dec64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 21 | `0x5dec68` | **BRANCH** | `` | `(ram, 0x5dec84, 1)` | Unconditional jump to target address |
| 22 | `0x5dec78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), (const, 0x1, 4)` | Direct function call |
| 23 | `0x5dec78` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5dec7c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x5dec7c` | **CBRANCH** | `` | `(ram, 0x5deca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5dec80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| 27 | `0x5dec84` | **CALL** | `` | `(ram, 0x329150, 8), (register, 0x4000, 4)` | Direct function call |
| 28 | `0x5dec84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5dec84` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dec84` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5dec8c` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x1000, 4)` | Direct function call |
| 32 | `0x5dec8c` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5dec98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x5dec98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x5dec98` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 36 | `0x5deca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x5deca4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x5deca4` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 39 | `0x5decb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5decb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x5decb0` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 197 | 198 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| WidgetID | (register, 0x4000, 4) | ? | — | 59 | 172 | 113 |
| WidgetID | (register, 0x4000, 4) | ? | — | 170 | 172 | 2 |
| WidgetID | (register, 0x4000, 4) | ? | — | 171 | 172 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | 0x5dec84 | CALL@0x5dec84 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dec10 | — |
| block_1 | BlockNode | B1 | 0x5dec2c | — |
| block_2 | BlockNode | B2 | 0x5dec40 | — |
| block_3 | BlockNode | B3 | 0x5dec6c | — |
| block_4 | BlockNode | B4 | 0x5deca8 | — |
| block_5 | BlockNode | B5 | 0x5dec80 | — |
| block_6 | BlockNode | B6 | 0x5dec50 | — |
| block_7 | BlockNode | B7 | 0x5dec9c | — |
| block_8 | BlockNode | B8 | 0x5dec64 | — |
| block_9 | BlockNode | B9 | 0x5dec84 | — |
| block_10 | BlockNode | B10 | 0x5dec34 | — |
| block_11 | BlockNode | B11 | 0x5dec20 | — |
| stmt_0 | StmtNode | load | 0x5dec18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dec18 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dec1c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dec1c | 3 |
| expr_7 | ExprNode | None (ram, 0x5dec2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dec28 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dec28 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dec28 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5dec2c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dec2c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dec30 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5dec30 | 10 |
| expr_21 | ExprNode | None (ram, 0x5dec40, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5dec3c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dec3c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dec3c | 13 |
| expr_27 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dec4c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2110, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5dec4c | 15 |
| expr_31 | ExprNode | None (ram, 0x5dec6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5dec5c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x20, 4), (const, 0x0, 8), ... | — | — |
| stmt_34 | StmtNode | assignment | 0x5dec5c | 17 |
| expr_35 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dec60 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5dec60 | 19 |
| expr_39 | ExprNode | None (ram, 0x5dec9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dec64 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5dec68 | 21 |
| expr_43 | ExprNode | None (ram, 0x5dec84, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5dec78 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), ... | — | — |
| stmt_46 | StmtNode | assignment | 0x5dec78 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dec7c | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5dec7c | 25 |
| expr_51 | ExprNode | None (ram, 0x5deca8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dec80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0xa7, 4) | — | — |
| stmt_54 | StmtNode | call | 0x5dec84 | 27 |
| expr_55 | ExprNode | None (ram, 0x329150, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dec84 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dec84 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x3b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dec84 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5dec8c | 31 |
| expr_63 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x1000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dec8c | 32 |
| expr_65 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | return | 0x5dec98 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dec98 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dec98 | 35 |
| expr_71 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_72 | StmtNode | return | 0x5deca4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5deca4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5deca4 | 38 |
| expr_77 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_78 | StmtNode | return | 0x5decb0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5decb0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5decb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dec18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dec18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dec1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dec1c | if ((unique, 0x31500, 1)) goto (ram, 0x5dec2c, 1) |  | (ram, 0x5dec2c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dec28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5dec28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5dec28 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 7 | 0x5dec2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x5dec2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12e, 8) | inferred |
| 9 | 0x5dec30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5dec30 | if ((unique, 0x31500, 1)) goto (ram, 0x5dec40, 1) |  | (ram, 0x5dec40, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5dec3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5dec3c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x5dec3c | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 14 | 0x5dec4c | (unique, 0x31600, 1) = int_equal((ram, 0x9d2110, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2110, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5dec4c | if ((unique, 0x31600, 1)) goto (ram, 0x5dec6c, 1) |  | (ram, 0x5dec6c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5dec5c | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x20, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x20, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 17 | 0x5dec5c | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x32, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x32, 4) | inferred |
| 18 | 0x5dec60 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x5dec60 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dec9c, 1) |  | (ram, 0x5dec9c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5dec64 | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 21 | 0x5dec68 | branch((ram, 0x5dec84, 1)) |  | (ram, 0x5dec84, 1) | inferred |
| 22 | 0x5dec78 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xa7, 4), (const, 0x1, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), (const, 0x1, 4) | inferred |
| 23 | 0x5dec78 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x58, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x58, 4) | inferred |
| 24 | 0x5dec7c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x5dec7c | if ((unique, 0x30c00, 1)) goto (ram, 0x5deca8, 1) |  | (ram, 0x5deca8, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x5dec80 | (register, 0x4000, 4) = copy((const, 0xa7, 4)) | (register, 0x4000, 4) | (const, 0xa7, 4) | inferred |
| 27 | 0x5dec84 | (ram, 0x329150, 8)((register, 0x4000, 4)) |  | (ram, 0x329150, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x5dec84 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x5dec84 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x3b, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x3b, 4) | inferred |
| 30 | 0x5dec84 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 31 | 0x5dec8c | (ram, 0x31ae10, 8)((const, 0x1000, 4)) |  | (ram, 0x31ae10, 8), (const, 0x1000, 4) | inferred |
| 32 | 0x5dec8c | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x3e, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x3e, 4) | inferred |
| 33 | 0x5dec98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x5dec98 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x5dec98 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 36 | 0x5deca4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x5deca4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x5deca4 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 39 | 0x5decb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5decb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x5decb0 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5dec10\n0x5dec1c"]
    BB1["Block 1\n0x5dec2c\n0x5dec30"]
    BB2["Block 2\n0x5dec40\n0x5dec4c"]
    BB3["Block 3\n0x5dec6c\n0x5dec7c"]
    BB4["Block 4\n0x5deca8\n0x5decb0"]
    BB5["Block 5\n0x5dec80\n0x5dec80"]
    BB6["Block 6\n0x5dec50\n0x5dec60"]
    BB7["Block 7\n0x5dec9c\n0x5deca4"]
    BB8["Block 8\n0x5dec64\n0x5dec68"]
    BB9["Block 9\n0x5dec84\n0x5dec98"]
    BB10["Block 10\n0x5dec34\n0x5dec3c"]
    BB11["Block 11\n0x5dec20\n0x5dec28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dec10 | 0x5dec1c | 0 | 2 |
| 1 | 0x5dec2c | 0x5dec30 | 1 | 2 |
| 2 | 0x5dec40 | 0x5dec4c | 1 | 2 |
| 3 | 0x5dec6c | 0x5dec7c | 1 | 2 |
| 4 | 0x5deca8 | 0x5decb0 | 1 | 0 |
| 5 | 0x5dec80 | 0x5dec80 | 1 | 1 |
| 6 | 0x5dec50 | 0x5dec60 | 1 | 2 |
| 7 | 0x5dec9c | 0x5deca4 | 1 | 0 |
| 8 | 0x5dec64 | 0x5dec68 | 1 | 1 |
| 9 | 0x5dec84 | 0x5dec98 | 2 | 0 |
| 10 | 0x5dec34 | 0x5dec3c | 1 | 0 |
| 11 | 0x5dec20 | 0x5dec28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5dec10\n0x5dec1f"]
    BB1["Block 1\n0x5dec20\n0x5dec2b"]
    BB2["Block 2\n0x5dec2c\n0x5dec33"]
    BB3["Block 3\n0x5dec34\n0x5dec3f"]
    BB4["Block 4\n0x5dec40\n0x5dec4f"]
    BB5["Block 5\n0x5dec50\n0x5dec63"]
    BB6["Block 6\n0x5dec64\n0x5dec6b"]
    BB7["Block 7\n0x5dec6c\n0x5dec7f"]
    BB8["Block 8\n0x5dec80\n0x5dec83"]
    BB9["Block 9\n0x5dec84\n0x5dec9b"]
    BB10["Block 10\n0x5dec9c\n0x5deca7"]
    BB11["Block 11\n0x5deca8\n0x5decb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dec10 | 0x5dec1f | 4 |
| 1 | 0x5dec20 | 0x5dec2b | 3 |
| 2 | 0x5dec2c | 0x5dec33 | 2 |
| 3 | 0x5dec34 | 0x5dec3f | 3 |
| 4 | 0x5dec40 | 0x5dec4f | 4 |
| 5 | 0x5dec50 | 0x5dec63 | 5 |
| 6 | 0x5dec64 | 0x5dec6b | 2 |
| 7 | 0x5dec6c | 0x5dec7f | 5 |
| 8 | 0x5dec80 | 0x5dec83 | 1 |
| 9 | 0x5dec84 | 0x5dec9b | 6 |
| 10 | 0x5dec9c | 0x5deca7 | 3 |
| 11 | 0x5deca8 | 0x5decb3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x330910, 8) |
| call_arg | callee: (ram, 0x329150, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDuck["GetDuck"]
    GetDuck_caller["GetDuck"]
    GetDuck_caller --> GetDuck
    IsReleased_callee["IsReleased"]
    GetDuck -->|"call"| IsReleased_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    GetDuck -->|"call"| IsDoubleTapped_callee
    ClearTapHistory_callee["ClearTapHistory"]
    GetDuck -->|"call"| ClearTapHistory_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetDuck -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDuck` | `CPad` | `0x31bdd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dec5c` | No | Yes | IsReleased |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5dec78` | No | Yes | IsDoubleTapped |
| `ClearTapHistory` | `CTouchInterface` | `0x329150` | `0x5dec84` | No | Yes | ClearTapHistory |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dec8c` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef98` | — | — | DATA | No | Yes |
| `0x31bddc` | CPad::GetDuck | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c30` | — | — | INDIRECTION | No | Yes |
| `0x8d1130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::GetDuck | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

