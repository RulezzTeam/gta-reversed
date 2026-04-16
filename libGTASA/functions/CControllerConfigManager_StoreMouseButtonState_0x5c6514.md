# Function: `StoreMouseButtonState`

> **Qualified Name:** `CControllerConfigManager::StoreMouseButtonState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6514` |
| **Signature** | `void StoreMouseButtonState(CControllerConfigManager * this, eMouseButtons MouseButton, bool ButtonState)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5c6514` .. `0x5c65a7` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:865
DWARF DIE: 9928c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StoreMouseButtonState(CControllerConfigManager * this, eMouseButtons MouseButton, bool ButtonState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c6514
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void StoreMouseButtonState(CControllerConfigManager * this, eMouseButtons MouseButton, bool ButtonState)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: eMouseButtons | eMouseButtons
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:865
   DWARF DIE: 9928c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StoreMouseButtonState(CControllerConfigManager * this,
   eMouseButtons MouseButton, bool ButtonState) */

void __thiscall
CControllerConfigManager::StoreMouseButtonState
          (CControllerConfigManager *this,eMouseButtons MouseButton,bool ButtonState)

{
  switch(MouseButton) {
  case LEFT_MS_BUTTON:
    CPad::PCTempMouseControllerState.m_bLeftButton = ButtonState;
    return;
  case MIDDLE_MS_BUTTON:
    CPad::PCTempMouseControllerState.m_bMiddleButton = ButtonState;
    return;
  case RIGHT_MS_BUTTON:
    CPad::PCTempMouseControllerState.m_bRightButton = ButtonState;
    return;
  case WHEEL_MS_UP:
    CPad::PCTempMouseControllerState.m_bWheelMovedUp = ButtonState;
    return;
  case WHEEL_MS_DOWN:
    CPad::PCTempMouseControllerState.m_bWheelMovedDown = ButtonState;
    return;
  case FIRST_MS_X_BUTTON:
    CPad::PCTempMouseControllerState.m_bMsFirstXButton = ButtonState;
    return;
  case SECOND_MS_X_BUTTON:
    CPad::PCTempMouseControllerState.m_bMsSecondXButton = ButtonState;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6534` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x5c6540` | **COPY** | `(ram, 0xcc29a4, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 2 | `0x5c6544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x5c6544` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 4 | `0x5c6544` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 5 | `0x5c6544` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 6 | `0x5c6544` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 7 | `0x5c6544` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 8 | `0x5c6544` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 9 | `0x5c6544` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 10 | `0x5c6550` | **COPY** | `(ram, 0xcc29a6, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 11 | `0x5c6554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x5c6554` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 13 | `0x5c6554` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c6554` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 15 | `0x5c6554` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 16 | `0x5c6554` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 17 | `0x5c6554` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c6554` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 19 | `0x5c6560` | **COPY** | `(ram, 0xcc29a5, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 20 | `0x5c6564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x5c6564` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 22 | `0x5c6564` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 23 | `0x5c6564` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 24 | `0x5c6564` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 25 | `0x5c6564` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 26 | `0x5c6564` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 27 | `0x5c6564` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 28 | `0x5c6570` | **COPY** | `(ram, 0xcc29a7, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 29 | `0x5c6574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5c6574` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 31 | `0x5c6574` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 32 | `0x5c6574` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 33 | `0x5c6574` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 34 | `0x5c6574` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 35 | `0x5c6574` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 36 | `0x5c6574` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 37 | `0x5c6580` | **COPY** | `(ram, 0xcc29a8, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 38 | `0x5c6584` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x5c6584` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 40 | `0x5c6584` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 41 | `0x5c6584` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 42 | `0x5c6584` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 43 | `0x5c6584` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 44 | `0x5c6584` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 45 | `0x5c6584` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 46 | `0x5c6590` | **COPY** | `(ram, 0xcc29a9, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 47 | `0x5c6594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x5c6594` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 49 | `0x5c6594` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 50 | `0x5c6594` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 51 | `0x5c6594` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 52 | `0x5c6594` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 53 | `0x5c6594` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 54 | `0x5c6594` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 55 | `0x5c65a0` | **COPY** | `(unique, 0x10000009, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 56 | `0x5c65a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x5c65a4` | **COPY** | `(ram, 0xcc29a4, 1)` | `(ram, 0xcc29a4, 1)` | Direct copy/assignment of a value |
| 58 | `0x5c65a4` | **COPY** | `(ram, 0xcc29a5, 1)` | `(ram, 0xcc29a5, 1)` | Direct copy/assignment of a value |
| 59 | `0x5c65a4` | **COPY** | `(ram, 0xcc29a6, 1)` | `(ram, 0xcc29a6, 1)` | Direct copy/assignment of a value |
| 60 | `0x5c65a4` | **COPY** | `(ram, 0xcc29a7, 1)` | `(ram, 0xcc29a7, 1)` | Direct copy/assignment of a value |
| 61 | `0x5c65a4` | **COPY** | `(ram, 0xcc29a8, 1)` | `(ram, 0xcc29a8, 1)` | Direct copy/assignment of a value |
| 62 | `0x5c65a4` | **COPY** | `(ram, 0xcc29a9, 1)` | `(ram, 0xcc29a9, 1)` | Direct copy/assignment of a value |
| 63 | `0x5c65a4` | **COPY** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1)` | Direct copy/assignment of a value |
| 64 | `0x5c65a4` | **MULTIEQUAL** | `(ram, 0xcc29aa, 1)` | `(ram, 0xcc29aa, 1), (unique, 0x10000009, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ButtonState | (register, 0x4010, 1) | ? | — | 53 | 211 | 158 |
| MouseButton | (register, 0x4008, 4) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ButtonState | bool | 1 |
| MouseButton | eMouseButtons | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c6514 | — |
| block_1 | BlockNode | B1 | 0x5c6598 | — |
| block_2 | BlockNode | B2 | 0x5c65a4 | — |
| block_3 | BlockNode | B3 | 0x5c6588 | — |
| block_4 | BlockNode | B4 | 0x5c6578 | — |
| block_5 | BlockNode | B5 | 0x5c6568 | — |
| block_6 | BlockNode | B6 | 0x5c6558 | — |
| block_7 | BlockNode | B7 | 0x5c6548 | — |
| block_8 | BlockNode | B8 | 0x5c6538 | — |
| stmt_0 | StmtNode | branch | 0x5c6534 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c6540 | 1 |
| expr_3 | ExprNode | (ram, 0xcc29a4, 1) (register, 0x4010, 1) | — | — |
| stmt_4 | StmtNode | return | 0x5c6544 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c6544 | 3 |
| expr_7 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c6544 | 4 |
| expr_9 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c6544 | 5 |
| expr_11 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c6544 | 6 |
| expr_13 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c6544 | 7 |
| expr_15 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c6544 | 8 |
| expr_17 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c6544 | 9 |
| expr_19 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c6550 | 10 |
| expr_21 | ExprNode | (ram, 0xcc29a6, 1) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5c6554 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c6554 | 12 |
| expr_25 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c6554 | 13 |
| expr_27 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c6554 | 14 |
| expr_29 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c6554 | 15 |
| expr_31 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c6554 | 16 |
| expr_33 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c6554 | 17 |
| expr_35 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c6554 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c6560 | 19 |
| expr_39 | ExprNode | (ram, 0xcc29a5, 1) (register, 0x4010, 1) | — | — |
| stmt_40 | StmtNode | return | 0x5c6564 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c6564 | 21 |
| expr_43 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c6564 | 22 |
| expr_45 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c6564 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c6564 | 24 |
| expr_49 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c6564 | 25 |
| expr_51 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c6564 | 26 |
| expr_53 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c6564 | 27 |
| expr_55 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c6570 | 28 |
| expr_57 | ExprNode | (ram, 0xcc29a7, 1) (register, 0x4010, 1) | — | — |
| stmt_58 | StmtNode | return | 0x5c6574 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c6574 | 30 |
| expr_61 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c6574 | 31 |
| expr_63 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c6574 | 32 |
| expr_65 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c6574 | 33 |
| expr_67 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c6574 | 34 |
| expr_69 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c6574 | 35 |
| expr_71 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c6574 | 36 |
| expr_73 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c6580 | 37 |
| expr_75 | ExprNode | (ram, 0xcc29a8, 1) (register, 0x4010, 1) | — | — |
| stmt_76 | StmtNode | return | 0x5c6584 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c6584 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c6584 | 40 |
| expr_81 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c6584 | 41 |
| expr_83 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c6584 | 42 |
| expr_85 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c6584 | 43 |
| expr_87 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c6584 | 44 |
| expr_89 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c6584 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c6590 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29a9, 1) (register, 0x4010, 1) | — | — |
| stmt_94 | StmtNode | return | 0x5c6594 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c6594 | 48 |
| expr_97 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c6594 | 49 |
| expr_99 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c6594 | 50 |
| expr_101 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c6594 | 51 |
| expr_103 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c6594 | 52 |
| expr_105 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c6594 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c6594 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c65a0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000009, 1) (register, 0x4010, 1) | — | — |
| stmt_112 | StmtNode | return | 0x5c65a4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c65a4 | 57 |
| expr_115 | ExprNode | (ram, 0xcc29a4, 1) (ram, 0xcc29a4, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c65a4 | 58 |
| expr_117 | ExprNode | (ram, 0xcc29a5, 1) (ram, 0xcc29a5, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c65a4 | 59 |
| expr_119 | ExprNode | (ram, 0xcc29a6, 1) (ram, 0xcc29a6, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c65a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcc29a7, 1) (ram, 0xcc29a7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c65a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcc29a8, 1) (ram, 0xcc29a8, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c65a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc29a9, 1) (ram, 0xcc29a9, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c65a4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c65a4 | 64 |
| expr_129 | ExprNode | (ram, 0xcc29aa, 1) (ram, 0xcc29aa, 1), (unique, 0x10000009, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c6534 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x5c6540 | (ram, 0xcc29a4, 1) = copy((register, 0x4010, 1)) | (ram, 0xcc29a4, 1) | (register, 0x4010, 1) | inferred |
| 2 | 0x5c6544 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x5c6544 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 4 | 0x5c6544 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 5 | 0x5c6544 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 6 | 0x5c6544 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 7 | 0x5c6544 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 8 | 0x5c6544 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 9 | 0x5c6544 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 10 | 0x5c6550 | (ram, 0xcc29a6, 1) = copy((register, 0x4010, 1)) | (ram, 0xcc29a6, 1) | (register, 0x4010, 1) | inferred |
| 11 | 0x5c6554 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x5c6554 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 13 | 0x5c6554 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 14 | 0x5c6554 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 15 | 0x5c6554 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 16 | 0x5c6554 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 17 | 0x5c6554 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 18 | 0x5c6554 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 19 | 0x5c6560 | (ram, 0xcc29a5, 1) = copy((register, 0x4010, 1)) | (ram, 0xcc29a5, 1) | (register, 0x4010, 1) | inferred |
| 20 | 0x5c6564 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x5c6564 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 22 | 0x5c6564 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 23 | 0x5c6564 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 24 | 0x5c6564 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 25 | 0x5c6564 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 26 | 0x5c6564 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 27 | 0x5c6564 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 28 | 0x5c6570 | (ram, 0xcc29a7, 1) = copy((register, 0x4010, 1)) | (ram, 0xcc29a7, 1) | (register, 0x4010, 1) | inferred |
| 29 | 0x5c6574 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x5c6574 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 31 | 0x5c6574 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 32 | 0x5c6574 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 33 | 0x5c6574 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 34 | 0x5c6574 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 35 | 0x5c6574 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 36 | 0x5c6574 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 37 | 0x5c6580 | (ram, 0xcc29a8, 1) = copy((register, 0x4010, 1)) | (ram, 0xcc29a8, 1) | (register, 0x4010, 1) | inferred |
| 38 | 0x5c6584 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x5c6584 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 40 | 0x5c6584 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 41 | 0x5c6584 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 42 | 0x5c6584 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 43 | 0x5c6584 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 44 | 0x5c6584 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 45 | 0x5c6584 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 46 | 0x5c6590 | (ram, 0xcc29a9, 1) = copy((register, 0x4010, 1)) | (ram, 0xcc29a9, 1) | (register, 0x4010, 1) | inferred |
| 47 | 0x5c6594 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x5c6594 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 49 | 0x5c6594 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 50 | 0x5c6594 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 51 | 0x5c6594 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 52 | 0x5c6594 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 53 | 0x5c6594 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 54 | 0x5c6594 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 55 | 0x5c65a0 | (unique, 0x10000009, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000009, 1) | (register, 0x4010, 1) | inferred |
| 56 | 0x5c65a4 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x5c65a4 | (ram, 0xcc29a4, 1) = copy((ram, 0xcc29a4, 1)) | (ram, 0xcc29a4, 1) | (ram, 0xcc29a4, 1) | inferred |
| 58 | 0x5c65a4 | (ram, 0xcc29a5, 1) = copy((ram, 0xcc29a5, 1)) | (ram, 0xcc29a5, 1) | (ram, 0xcc29a5, 1) | inferred |
| 59 | 0x5c65a4 | (ram, 0xcc29a6, 1) = copy((ram, 0xcc29a6, 1)) | (ram, 0xcc29a6, 1) | (ram, 0xcc29a6, 1) | inferred |
| 60 | 0x5c65a4 | (ram, 0xcc29a7, 1) = copy((ram, 0xcc29a7, 1)) | (ram, 0xcc29a7, 1) | (ram, 0xcc29a7, 1) | inferred |
| 61 | 0x5c65a4 | (ram, 0xcc29a8, 1) = copy((ram, 0xcc29a8, 1)) | (ram, 0xcc29a8, 1) | (ram, 0xcc29a8, 1) | inferred |
| 62 | 0x5c65a4 | (ram, 0xcc29a9, 1) = copy((ram, 0xcc29a9, 1)) | (ram, 0xcc29a9, 1) | (ram, 0xcc29a9, 1) | inferred |
| 63 | 0x5c65a4 | (ram, 0xcc29aa, 1) = copy((ram, 0xcc29aa, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1) | inferred |
| 64 | 0x5c65a4 | (ram, 0xcc29aa, 1) = phi((ram, 0xcc29aa, 1), (unique, 0x10000009, 1)) | (ram, 0xcc29aa, 1) | (ram, 0xcc29aa, 1), (unique, 0x10000009, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6514\n0x5c6534"]
    BB1["Block 1\n0x5c6598\n0x5c65a0"]
    BB2["Block 2\n0x5c65a4\n0x5c65a4"]
    BB3["Block 3\n0x5c6588\n0x5c6594"]
    BB4["Block 4\n0x5c6578\n0x5c6584"]
    BB5["Block 5\n0x5c6568\n0x5c6574"]
    BB6["Block 6\n0x5c6558\n0x5c6564"]
    BB7["Block 7\n0x5c6548\n0x5c6554"]
    BB8["Block 8\n0x5c6538\n0x5c6544"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6514 | 0x5c6534 | 0 | 8 |
| 1 | 0x5c6598 | 0x5c65a0 | 1 | 1 |
| 2 | 0x5c65a4 | 0x5c65a4 | 2 | 0 |
| 3 | 0x5c6588 | 0x5c6594 | 1 | 0 |
| 4 | 0x5c6578 | 0x5c6584 | 1 | 0 |
| 5 | 0x5c6568 | 0x5c6574 | 1 | 0 |
| 6 | 0x5c6558 | 0x5c6564 | 1 | 0 |
| 7 | 0x5c6548 | 0x5c6554 | 1 | 0 |
| 8 | 0x5c6538 | 0x5c6544 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6514\n0x5c651f"]
    BB1["Block 1\n0x5c6520\n0x5c6533"]
    BB2["Block 2\n0x5c6534\n0x5c6537"]
    BB3["Block 3\n0x5c6538\n0x5c6547"]
    BB4["Block 4\n0x5c6548\n0x5c6557"]
    BB5["Block 5\n0x5c6558\n0x5c6567"]
    BB6["Block 6\n0x5c6568\n0x5c6577"]
    BB7["Block 7\n0x5c6578\n0x5c6587"]
    BB8["Block 8\n0x5c6588\n0x5c6597"]
    BB9["Block 9\n0x5c6598\n0x5c65a3"]
    BB10["Block 10\n0x5c65a4\n0x5c65a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c6514 | 0x5c651f | 3 |
| 1 | 0x5c6520 | 0x5c6533 | 5 |
| 2 | 0x5c6534 | 0x5c6537 | 1 |
| 3 | 0x5c6538 | 0x5c6547 | 4 |
| 4 | 0x5c6548 | 0x5c6557 | 4 |
| 5 | 0x5c6558 | 0x5c6567 | 4 |
| 6 | 0x5c6568 | 0x5c6577 | 4 |
| 7 | 0x5c6578 | 0x5c6587 | 4 |
| 8 | 0x5c6588 | 0x5c6597 | 4 |
| 9 | 0x5c6598 | 0x5c65a3 | 3 |
| 10 | 0x5c65a4 | 0x5c65a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 8, 7, 6, 5, 4, 3, 1, 2 | out_edges=8 |
| indirect_branch | 0 | 0x5c6534 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ButtonState | bool |
| parameter | MouseButton | eMouseButtons |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878038` | — | — | INDIRECTION | No | Yes |
| `0x8ce1c0` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

