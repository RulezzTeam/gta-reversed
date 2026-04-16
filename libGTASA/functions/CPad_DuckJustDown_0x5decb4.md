# Function: `DuckJustDown`

> **Qualified Name:** `CPad::DuckJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5decb4` |
| **Signature** | `bool DuckJustDown(CPad * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x5decb4` .. `0x5ded67` |

## Function Metadata

**Comment:**

Pad.cpp:3589
DWARF DIE: a15bce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DuckJustDown(CPad * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5decb4
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool DuckJustDown(CPad * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: ClearTapHistory @ 0x329150 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3589
   DWARF DIE: a15bce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DuckJustDown(CPad * this, CPed * pPed) */

bool __thiscall CPad::DuckJustDown(CPad *this,CPed *pPed)

{
  bool bVar1;
  WidgetIDs WidgetID;
  
  if (this->DisablePlayerControls != 0) {
    return false;
  }
  bVar1 = false;
  if ((pPed != (CPed *)0x0) && (this->bDisablePlayerDuck == '\0')) {
    if ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
      return false;
    }
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0x20] == (CWidget *)0x0) {
      bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_PED_MOVE,true,0);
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
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5decc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5decc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5decc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5decc4` | **CBRANCH** | `` | `(ram, 0x5decd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5decd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5decd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5decd0` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 7 | `0x5decd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5decd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5decd8` | **CBRANCH** | `` | `(ram, 0x5ded54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5decdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5decdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12e, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dece0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5dece0` | **CBRANCH** | `` | `(ram, 0x5ded54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5dece4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5dece4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5dece4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5dece8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5dece8` | **CBRANCH** | `` | `(ram, 0x5decf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5decf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5decf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x5decf4` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 22 | `0x5ded04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2110, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x5ded04` | **CBRANCH** | `` | `(ram, 0x5ded24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5ded14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x20, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 25 | `0x5ded14` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ded18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x5ded18` | **CBRANCH** | `` | `(ram, 0x5ded5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5ded1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 29 | `0x5ded20` | **BRANCH** | `` | `(ram, 0x5ded44, 1)` | Unconditional jump to target address |
| 30 | `0x5ded30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), (const, 0x0, 4)` | Direct function call |
| 31 | `0x5ded30` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ded3c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x5ded3c` | **CBRANCH** | `` | `(ram, 0x5ded54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5ded40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa7, 4)` | Direct copy/assignment of a value |
| 35 | `0x5ded44` | **CALL** | `` | `(ram, 0x329150, 8), (register, 0x4000, 4)` | Direct function call |
| 36 | `0x5ded44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5ded44` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ded44` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5ded4c` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x1000, 4)` | Direct function call |
| 40 | `0x5ded4c` | **INDIRECT** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ded50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x5ded54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5ded54` | **MULTIEQUAL** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5ded58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x5ded58` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 46 | `0x5ded58` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 47 | `0x5ded58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x5ded58` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |
| 49 | `0x5ded58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x5ded64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x5ded64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x5ded64` | **COPY** | `(ram, 0x9d2110, 8)` | `(ram, 0x9d2110, 8)` | Direct copy/assignment of a value |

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
| WidgetID | (register, 0x4000, 4) | ? | — | 68 | 202 | 134 |
| WidgetID | (register, 0x4000, 4) | ? | — | 200 | 202 | 2 |
| WidgetID | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| this | (register, 0x4000, 8) | ? | — | 239 | 240 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 141 | 223 | 82 |
| bVar1 | (register, 0x4000, 1) | ? | — | 220 | 223 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 221 | 223 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 104 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 62 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 241 | 215 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | 0x5ded44 | CALL@0x5ded44 |
| bVar1 | (register, 0x4000, 1) | 0x5ded54 | COPY@0x5ded58 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5decb4 | — |
| block_1 | BlockNode | B1 | 0x5decc8 | — |
| block_2 | BlockNode | B2 | 0x5decd4 | — |
| block_3 | BlockNode | B3 | 0x5decdc | — |
| block_4 | BlockNode | B4 | 0x5dece4 | — |
| block_5 | BlockNode | B5 | 0x5decec | — |
| block_6 | BlockNode | B6 | 0x5decf8 | — |
| block_7 | BlockNode | B7 | 0x5ded24 | — |
| block_8 | BlockNode | B8 | 0x5ded54 | — |
| block_9 | BlockNode | B9 | 0x5ded40 | — |
| block_10 | BlockNode | B10 | 0x5ded08 | — |
| block_11 | BlockNode | B11 | 0x5ded5c | — |
| block_12 | BlockNode | B12 | 0x5ded1c | — |
| block_13 | BlockNode | B13 | 0x5ded44 | — |
| block_14 | BlockNode | B14 | 0x5ded54 | — |
| stmt_0 | StmtNode | load | 0x5decc0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5decc0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5decc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5decc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5decd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5decd0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5decd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5decd0 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5decd4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5decd8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5decd8 | 9 |
| expr_19 | ExprNode | None (ram, 0x5ded54, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5decdc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5decdc | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dece0 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5dece0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5ded54, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5dece4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dece4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dece4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x150, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dece8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5dece8 | 18 |
| expr_37 | ExprNode | None (ram, 0x5decf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5decf4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5decf4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5decf4 | 21 |
| expr_43 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ded04 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2110, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5ded04 | 23 |
| expr_47 | ExprNode | None (ram, 0x5ded24, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5ded14 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x20, 4), (const, 0x0, 8), ... | — | — |
| stmt_50 | StmtNode | assignment | 0x5ded14 | 25 |
| expr_51 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ded18 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5ded18 | 27 |
| expr_55 | ExprNode | None (ram, 0x5ded5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ded1c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x20, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5ded20 | 29 |
| expr_59 | ExprNode | None (ram, 0x5ded44, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5ded30 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), ... | — | — |
| stmt_62 | StmtNode | assignment | 0x5ded30 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ded3c | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5ded3c | 33 |
| expr_67 | ExprNode | None (ram, 0x5ded54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ded40 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0xa7, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5ded44 | 35 |
| expr_71 | ExprNode | None (ram, 0x329150, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ded44 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ded44 | 37 |
| expr_75 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ded44 | 38 |
| expr_77 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5ded4c | 39 |
| expr_79 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x1000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ded4c | 40 |
| expr_81 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ded50 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ded54 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x5ded54 | 43 |
| expr_87 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5ded58 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ded58 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ded58 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ded58 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ded58 | 48 |
| expr_97 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |
| stmt_98 | StmtNode | return | 0x5ded58 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | return | 0x5ded64 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ded64 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ded64 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2110, 8) (ram, 0x9d2110, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5decc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5decc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5decc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5decc4 | if ((unique, 0x31500, 1)) goto (ram, 0x5decd4, 1) |  | (ram, 0x5decd4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5decd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5decd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5decd0 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 7 | 0x5decd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5decd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5decd8 | if ((unique, 0x31600, 1)) goto (ram, 0x5ded54, 1) |  | (ram, 0x5ded54, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x5decdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5decdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12e, 8) | inferred |
| 12 | 0x5dece0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x5dece0 | if ((unique, 0x31300, 1)) goto (ram, 0x5ded54, 1) |  | (ram, 0x5ded54, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x5dece4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5dece4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5dece4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x150, 8) | inferred |
| 17 | 0x5dece8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5dece8 | if ((unique, 0x31600, 1)) goto (ram, 0x5decf8, 1) |  | (ram, 0x5decf8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5decf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5decf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x5decf4 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 22 | 0x5ded04 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2110, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2110, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5ded04 | if ((unique, 0x31600, 1)) goto (ram, 0x5ded24, 1) |  | (ram, 0x5ded24, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x5ded14 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x20, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x20, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 25 | 0x5ded14 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x3b, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x3b, 4) | inferred |
| 26 | 0x5ded18 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x5ded18 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ded5c, 1) |  | (ram, 0x5ded5c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x5ded1c | (register, 0x4000, 4) = copy((const, 0x20, 4)) | (register, 0x4000, 4) | (const, 0x20, 4) | inferred |
| 29 | 0x5ded20 | branch((ram, 0x5ded44, 1)) |  | (ram, 0x5ded44, 1) | inferred |
| 30 | 0x5ded30 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0xa7, 4), (const, 0x1, 1), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0xa7, 4), (const, 0x1, 1), (const, 0x0, 4) | inferred |
| 31 | 0x5ded30 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x62, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x62, 4) | inferred |
| 32 | 0x5ded3c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x5ded3c | if ((unique, 0x30c00, 1)) goto (ram, 0x5ded54, 1) |  | (ram, 0x5ded54, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x5ded40 | (register, 0x4000, 4) = copy((const, 0xa7, 4)) | (register, 0x4000, 4) | (const, 0xa7, 4) | inferred |
| 35 | 0x5ded44 | (ram, 0x329150, 8)((register, 0x4000, 4)) |  | (ram, 0x329150, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x5ded44 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x5ded44 | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x44, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x44, 4) | inferred |
| 38 | 0x5ded44 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 39 | 0x5ded4c | (ram, 0x31ae10, 8)((const, 0x1000, 4)) |  | (ram, 0x31ae10, 8), (const, 0x1000, 4) | inferred |
| 40 | 0x5ded4c | (ram, 0x9d2110, 8) = indirect((ram, 0x9d2110, 8), (const, 0x47, 4)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (const, 0x47, 4) | inferred |
| 41 | 0x5ded50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x5ded54 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x5ded54 | (ram, 0x9d2110, 8) = phi((ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8), (ram, 0x9d2110, 8), (ram, 0x9d2110, 8) | inferred |
| 44 | 0x5ded58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x5ded58 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 46 | 0x5ded58 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 47 | 0x5ded58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x5ded58 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |
| 49 | 0x5ded58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x5ded64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x5ded64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x5ded64 | (ram, 0x9d2110, 8) = copy((ram, 0x9d2110, 8)) | (ram, 0x9d2110, 8) | (ram, 0x9d2110, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5decb4\n0x5decc4"]
    BB1["Block 1\n0x5decc8\n0x5decd0"]
    BB2["Block 2\n0x5decd4\n0x5decd8"]
    BB3["Block 3\n0x5decdc\n0x5dece0"]
    BB4["Block 4\n0x5dece4\n0x5dece8"]
    BB5["Block 5\n0x5decec\n0x5decf4"]
    BB6["Block 6\n0x5decf8\n0x5ded04"]
    BB7["Block 7\n0x5ded24\n0x5ded3c"]
    BB8["Block 8\n0x5ded54\n0x5ded58"]
    BB9["Block 9\n0x5ded40\n0x5ded40"]
    BB10["Block 10\n0x5ded08\n0x5ded18"]
    BB11["Block 11\n0x5ded5c\n0x5ded64"]
    BB12["Block 12\n0x5ded1c\n0x5ded20"]
    BB13["Block 13\n0x5ded44\n0x5ded50"]
    BB14["Block 14\n0x5ded54\n0x5ded58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5decb4 | 0x5decc4 | 0 | 2 |
| 1 | 0x5decc8 | 0x5decd0 | 1 | 0 |
| 2 | 0x5decd4 | 0x5decd8 | 1 | 2 |
| 3 | 0x5decdc | 0x5dece0 | 1 | 2 |
| 4 | 0x5dece4 | 0x5dece8 | 1 | 2 |
| 5 | 0x5decec | 0x5decf4 | 1 | 0 |
| 6 | 0x5decf8 | 0x5ded04 | 1 | 2 |
| 7 | 0x5ded24 | 0x5ded3c | 1 | 2 |
| 8 | 0x5ded54 | 0x5ded58 | 1 | 0 |
| 9 | 0x5ded40 | 0x5ded40 | 1 | 1 |
| 10 | 0x5ded08 | 0x5ded18 | 1 | 2 |
| 11 | 0x5ded5c | 0x5ded64 | 1 | 0 |
| 12 | 0x5ded1c | 0x5ded20 | 1 | 1 |
| 13 | 0x5ded44 | 0x5ded50 | 2 | 1 |
| 14 | 0x5ded54 | 0x5ded58 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5decb4\n0x5decc7"]
    BB1["Block 1\n0x5decc8\n0x5decd3"]
    BB2["Block 2\n0x5decd4\n0x5decdb"]
    BB3["Block 3\n0x5decdc\n0x5dece3"]
    BB4["Block 4\n0x5dece4\n0x5deceb"]
    BB5["Block 5\n0x5decec\n0x5decf7"]
    BB6["Block 6\n0x5decf8\n0x5ded07"]
    BB7["Block 7\n0x5ded08\n0x5ded1b"]
    BB8["Block 8\n0x5ded1c\n0x5ded23"]
    BB9["Block 9\n0x5ded24\n0x5ded3f"]
    BB10["Block 10\n0x5ded40\n0x5ded43"]
    BB11["Block 11\n0x5ded44\n0x5ded53"]
    BB12["Block 12\n0x5ded54\n0x5ded5b"]
    BB13["Block 13\n0x5ded5c\n0x5ded67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5decb4 | 0x5decc7 | 5 |
| 1 | 0x5decc8 | 0x5decd3 | 3 |
| 2 | 0x5decd4 | 0x5decdb | 2 |
| 3 | 0x5decdc | 0x5dece3 | 2 |
| 4 | 0x5dece4 | 0x5deceb | 2 |
| 5 | 0x5decec | 0x5decf7 | 3 |
| 6 | 0x5decf8 | 0x5ded07 | 4 |
| 7 | 0x5ded08 | 0x5ded1b | 5 |
| 8 | 0x5ded1c | 0x5ded23 | 2 |
| 9 | 0x5ded24 | 0x5ded3f | 7 |
| 10 | 0x5ded40 | 0x5ded43 | 1 |
| 11 | 0x5ded44 | 0x5ded53 | 4 |
| 12 | 0x5ded54 | 0x5ded5b | 2 |
| 13 | 0x5ded5c | 0x5ded67 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | pPed | CPed * |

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
    DuckJustDown["DuckJustDown"]
    DuckJustDown_caller["DuckJustDown"]
    DuckJustDown_caller --> DuckJustDown
    IsReleased_callee["IsReleased"]
    DuckJustDown -->|"call"| IsReleased_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    DuckJustDown -->|"call"| IsDoubleTapped_callee
    ClearTapHistory_callee["ClearTapHistory"]
    DuckJustDown -->|"call"| ClearTapHistory_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    DuckJustDown -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DuckJustDown` | `CPad` | `0x3267b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5ded14` | No | Yes | IsReleased |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5ded30` | No | Yes | IsDoubleTapped |
| `ClearTapHistory` | `CTouchInterface` | `0x329150` | `0x5ded44` | No | Yes | ClearTapHistory |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5ded4c` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944488` | — | — | DATA | No | Yes |
| `0x3267bc` | CPad::DuckJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c38` | — | — | INDIRECTION | No | Yes |
| `0x8d1150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::DuckJustDown | CPad | WRITE | Yes | Yes |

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

