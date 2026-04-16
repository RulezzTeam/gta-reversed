# Function: `GetFirstKeyboardControllerText`

> **Qualified Name:** `CControllerConfigManager::GetFirstKeyboardControllerText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9a90` |
| **Signature** | `GxtChar * GetFirstKeyboardControllerText(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5c9a90` .. `0x5c9aef` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3922
DWARF DIE: 997dca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetFirstKeyboardControllerText(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9a90
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetFirstKeyboardControllerText(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * CALLEE: GetControllerSettingTextKeyBoard @ 0x5c9474 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: GxtChar * | GxtChar
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:3922
   DWARF DIE: 997dca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetFirstKeyboardControllerText(CControllerConfigManager *
   this, e_ControllerAction Action) */

GxtChar * __thiscall
CControllerConfigManager::GetFirstKeyboardControllerText
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  GxtChar *pGVar1;
  eControllerType ArrayToEnter;
  
  ResetSettingOrder(this,Action);
                    /* Unresolved local var: int ControllerTypes@[???] */
  if (this->ConfigurationForAction[Action][0].m_uiSetOrder == NO_ORDER_SET) {
    if (this->ConfigurationForAction[Action][1].m_uiSetOrder == NO_ORDER_SET) {
      return (GxtChar *)0x0;
    }
    ArrayToEnter = OPTIONAL_EXTRA_KEY;
  }
  else {
    ArrayToEnter = KEYBOARD;
  }
  pGVar1 = GetControllerSettingTextKeyBoard(this,Action,ArrayToEnter);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9a9c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9a9c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c9aa4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 3 | `0x5c9ab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x5c9ab0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c9ab0` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5c9ab0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c9ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c9ab4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x5c9ab4` | **CBRANCH** | `` | `(ram, 0x5c9ac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c9ab8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5c9abc` | **BRANCH** | `` | `(ram, 0x5c9acc, 1)` | Unconditional jump to target address |
| 12 | `0x5c9ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5c9ac0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c9ac0` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000052, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c9ac0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c9ac0` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c9ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c9ac4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x5c9ac4` | **CBRANCH** | `` | `(ram, 0x5c9ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c9ac8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x5c9acc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5c9adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 23 | `0x5c9adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x5c9ae4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x5c9aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 22 | 142 | 120 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 55 | 121 | 66 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 120 | 121 | 1 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 121 | 122 | 1 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 55 | 56 | 1 |
| Action | (register, 0x4008, 4) | ? | — | 22 | 137 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| Action | e_ControllerAction | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CControllerConfigManager * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ArrayToEnter | (register, 0x4010, 4) | 0x5c9acc | CALL@0x5c9adc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9a90 | — |
| block_1 | BlockNode | B1 | 0x5c9ac0 | — |
| block_2 | BlockNode | B2 | 0x5c9ae0 | — |
| block_3 | BlockNode | B3 | 0x5c9ac8 | — |
| block_4 | BlockNode | B4 | 0x5c9ab8 | — |
| block_5 | BlockNode | B5 | 0x5c9acc | — |
| stmt_0 | StmtNode | assignment | 0x5c9a9c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9a9c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5c9aa4 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x5c9ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9ab0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9ab0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9ab0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c9ab0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9ab4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5c9ab4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c9ac0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c9ab8 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5c9abc | 11 |
| expr_23 | ExprNode | None (ram, 0x5c9acc, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5c9ac0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c9ac0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9ac0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000052, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c9ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c9ac0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | assignment | 0x5c9ac0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9ac4 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5c9ac4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5c9ae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c9ac8 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c9acc | 21 |
| expr_43 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5c9adc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | return | 0x5c9adc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c9ae4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x5c9aec | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9a9c | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9a9c | (register, 0x4098, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4098, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c9aa4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 3 | 0x5c9ab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x5c9ab0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 5 | 0x5c9ab0 | (unique, 0x10000062, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 6 | 0x5c9ab0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c9ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5c9ab4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x5c9ab4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9ac0, 1) |  | (ram, 0x5c9ac0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5c9ab8 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5c9abc | branch((ram, 0x5c9acc, 1)) |  | (ram, 0x5c9acc, 1) | inferred |
| 12 | 0x5c9ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5c9ac0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 14 | 0x5c9ac0 | (unique, 0x1000007a, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000052, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 15 | 0x5c9ac0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c9ac0 | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5c9ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 18 | 0x5c9ac4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x5c9ac4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9ae0, 1) |  | (ram, 0x5c9ae0, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x5c9ac8 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x5c9acc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 22 | 0x5c9adc | (register, 0x4000, 8) = (ram, 0x5c9474, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x5c9474, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 23 | 0x5c9adc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5c9ae4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x5c9aec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9a90\n0x5c9ab4"]
    BB1["Block 1\n0x5c9ac0\n0x5c9ac4"]
    BB2["Block 2\n0x5c9ae0\n0x5c9aec"]
    BB3["Block 3\n0x5c9ac8\n0x5c9ac8"]
    BB4["Block 4\n0x5c9ab8\n0x5c9abc"]
    BB5["Block 5\n0x5c9acc\n0x5c9adc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9a90 | 0x5c9ab4 | 0 | 2 |
| 1 | 0x5c9ac0 | 0x5c9ac4 | 1 | 2 |
| 2 | 0x5c9ae0 | 0x5c9aec | 1 | 0 |
| 3 | 0x5c9ac8 | 0x5c9ac8 | 1 | 1 |
| 4 | 0x5c9ab8 | 0x5c9abc | 1 | 1 |
| 5 | 0x5c9acc | 0x5c9adc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9a90\n0x5c9ab7"]
    BB1["Block 1\n0x5c9ab8\n0x5c9abf"]
    BB2["Block 2\n0x5c9ac0\n0x5c9ac7"]
    BB3["Block 3\n0x5c9ac8\n0x5c9acb"]
    BB4["Block 4\n0x5c9acc\n0x5c9adf"]
    BB5["Block 5\n0x5c9ae0\n0x5c9aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9a90 | 0x5c9ab7 | 10 |
| 1 | 0x5c9ab8 | 0x5c9abf | 2 |
| 2 | 0x5c9ac0 | 0x5c9ac7 | 2 |
| 3 | 0x5c9ac8 | 0x5c9acb | 1 |
| 4 | 0x5c9acc | 0x5c9adf | 5 |
| 5 | 0x5c9ae0 | 0x5c9aef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| call_arg | callee: (ram, 0x5c9474, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFirstKeyboardControllerText["GetFirstKeyboardControllerText"]
    ResetSettingOrder_callee["ResetSettingOrder"]
    GetFirstKeyboardControllerText -->|"call"| ResetSettingOrder_callee
    GetControllerSettingTextKeyBoard_callee["GetControllerSettingTextKeyBoard"]
    GetFirstKeyboardControllerText -->|"call"| GetControllerSettingTextKeyBoard_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c9aa4` | No | No |  |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` | `0x5c9adc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878160` | — | — | INDIRECTION | No | Yes |
| `0x8ce638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CControllerConfigManager::GetFirstKeyboardControllerText | CControllerConfigManager | WRITE | Yes | Yes |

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

