# Function: `DeleteMatchingVehicle_3rdPersonControls`

> **Qualified Name:** `CControllerConfigManager::DeleteMatchingVehicle_3rdPersonControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8c20` |
| **Signature** | `void DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5c8c20` .. `0x5c8c8b` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3666
DWARF DIE: 997701
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c8c20
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 */

/* ControllerConfig.cpp:3666
   DWARF DIE: 997701
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager *
   this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
   ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatchingVehicle_3rdPersonControls
          (CControllerConfigManager *this,e_ControllerAction Action,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
                    /* Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
  if (ControllerTypeToBeChecked < MOUSE) {
    if (KeyToBeChecked == 0x420) {
      return;
    }
  }
  else {
    if ((ControllerTypeToBeChecked != MOUSE) && (ControllerTypeToBeChecked != JOY_STICK)) {
      return;
    }
    if (KeyToBeChecked == 0) {
      return;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[10][ControllerTypeToBeChecked].m_uiActionInitiator !=
      KeyToBeChecked) {
    return;
  }
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
  if (ControllerTypeToBeChecked < 4) {
    this->ConfigurationForAction[10][ControllerTypeToBeChecked].m_uiActionInitiator =
         *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
    this->ConfigurationForAction[10][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
  }
  ResetSettingOrder(this,VEHICLE_ENTER_EXIT);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8c20` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1 | `0x5c8c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c8c24` | **CBRANCH** | `` | `(ram, 0x5c8c3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c8c28` | **CBRANCH** | `` | `(ram, 0x5c8c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c8c2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5c8c30` | **CBRANCH** | `` | `(ram, 0x5c8c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c8c34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x5c8c34` | **CBRANCH** | `` | `(ram, 0x5c8c44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5c8c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 9 | `0x5c8c40` | **CBRANCH** | `` | `(ram, 0x5c8c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c8c44` | **INT_ZEXT** | `(unique, 0x10000049, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c8c44` | **INT_ZEXT** | `(unique, 0x10000051, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c8c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 13 | `0x5c8c48` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c8c48` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000061, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c8c48` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c8c48` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c8c48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c8c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5c8c50` | **CBRANCH** | `` | `(ram, 0x5c8c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c8c58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 21 | `0x5c8c58` | **CBRANCH** | `` | `(ram, 0x5c8c80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5c8c64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000012a, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x5c8c64` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 24 | `0x5c8c64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5c8c64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 26 | `0x5c8c64` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c8c64` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 28 | `0x5c8c64` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 29 | `0x5c8c68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5c8c70` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c8c70` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000079, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5c8c70` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c8c70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000c9, 8), (unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c8c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 35 | `0x5c8c78` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c8c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x5c8c7c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c8c7c` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000099, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c8c7c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c8c7c` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5c8c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c8c84` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 43 | `0x5c8c84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x5c8c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x5c8c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x5c8c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x5c8c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 25 | 111 | 86 |
| Action | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 104 | 258 | 154 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 1 | 280 | 279 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c8c20 | — |
| block_1 | BlockNode | B1 | 0x5c8c3c | — |
| block_2 | BlockNode | B2 | 0x5c8c88 | — |
| block_3 | BlockNode | B3 | 0x5c8c28 | — |
| block_4 | BlockNode | B4 | 0x5c8c2c | — |
| block_5 | BlockNode | B5 | 0x5c8c88 | — |
| block_6 | BlockNode | B6 | 0x5c8c34 | — |
| block_7 | BlockNode | B7 | 0x5c8c88 | — |
| block_8 | BlockNode | B8 | 0x5c8c44 | — |
| block_9 | BlockNode | B9 | 0x5c8c54 | — |
| block_10 | BlockNode | B10 | 0x5c8c5c | — |
| block_11 | BlockNode | B11 | 0x5c8c80 | — |
| block_12 | BlockNode | B12 | 0x5c8c88 | — |
| stmt_0 | StmtNode | assignment | 0x5c8c20 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c8c20 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5c8c24 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c8c3c, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5c8c28 | 3 |
| expr_7 | ExprNode | None (ram, 0x5c8c34, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c8c2c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5c8c30 | 5 |
| expr_11 | ExprNode | None (ram, 0x5c8c88, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c8c34 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5c8c34 | 7 |
| expr_15 | ExprNode | None (ram, 0x5c8c44, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c8c3c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5c8c40 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c8c88, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c8c44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c8c44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5c8c48 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c8c48 | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c8c48 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000061, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c8c48 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c8c48 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c8c48 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (unique, 0x10000049, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x5c8c4c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5c8c50 | 19 |
| expr_39 | ExprNode | None (ram, 0x5c8c88, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c8c58 | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5c8c58 | 21 |
| expr_43 | ExprNode | None (ram, 0x5c8c80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c8c64 | 22 |
| expr_45 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000012a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c8c64 | 23 |
| expr_47 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c8c64 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | load | 0x5c8c64 | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c8c64 | 26 |
| expr_53 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c8c64 | 27 |
| expr_55 | ExprNode | (unique, 0x1000012a, 4) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c8c64 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c8c68 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c8c70 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c8c70 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000079, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x5c8c70 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c8c70 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000c9, 8), (unique, 0x10000051, 8), (const... | — | — |
| stmt_68 | StmtNode | store | 0x5c8c78 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x49a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c8c78 | 35 |
| expr_71 | ExprNode | (unique, 0x10000111, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5c8c7c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c8c7c | 37 |
| expr_75 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c8c7c | 38 |
| expr_77 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000099, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_78 | StmtNode | assignment | 0x5c8c7c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c8c7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000e9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x5c8c7c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5c8c84 | 42 |
| expr_85 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4) | — | — |
| stmt_86 | StmtNode | return | 0x5c8c84 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x5c8c88 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5c8c88 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x5c8c88 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | return | 0x5c8c88 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c8c20 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5c8c20 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 2 | 0x5c8c24 | if ((register, 0x105, 1)) goto (ram, 0x5c8c3c, 1) |  | (ram, 0x5c8c3c, 1), (register, 0x105, 1) | inferred |
| 3 | 0x5c8c28 | if ((register, 0x108, 1)) goto (ram, 0x5c8c34, 1) |  | (ram, 0x5c8c34, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5c8c2c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 5 | 0x5c8c30 | if ((register, 0x108, 1)) goto (ram, 0x5c8c88, 1) |  | (ram, 0x5c8c88, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5c8c34 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5c8c34 | if ((unique, 0x31300, 1)) goto (ram, 0x5c8c44, 1) |  | (ram, 0x5c8c44, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5c8c3c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 9 | 0x5c8c40 | if ((register, 0x108, 1)) goto (ram, 0x5c8c88, 1) |  | (ram, 0x5c8c88, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5c8c44 | (unique, 0x10000049, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000049, 8) | (register, 0x4018, 4) | inferred |
| 11 | 0x5c8c44 | (unique, 0x10000051, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000051, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x5c8c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 13 | 0x5c8c48 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 14 | 0x5c8c48 | (unique, 0x100000a9, 8) = ptradd((unique, 0x10000061, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000061, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 15 | 0x5c8c48 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c8c48 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c8c48 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b1, 8), (unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5c8c4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 19 | 0x5c8c50 | if ((register, 0x108, 1)) goto (ram, 0x5c8c88, 1) |  | (ram, 0x5c8c88, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5c8c58 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 21 | 0x5c8c58 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8c80, 1) |  | (ram, 0x5c8c80, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x5c8c64 | (unique, 0xb700, 8) = int_sext((unique, 0x1000012a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000012a, 4) | inferred |
| 23 | 0x5c8c64 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5c8c64 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 25 | 0x5c8c64 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 26 | 0x5c8c64 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 27 | 0x5c8c64 | (unique, 0x1000012a, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000012a, 4) | (register, 0x4018, 4) | inferred |
| 28 | 0x5c8c64 | (unique, 0x1000012e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000012e, 8) | (unique, 0xe300, 8) | inferred |
| 29 | 0x5c8c68 | (register, 0x4048, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4048, 8) | (register, 0x4018, 4) | inferred |
| 30 | 0x5c8c70 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 31 | 0x5c8c70 | (unique, 0x100000c1, 8) = ptradd((unique, 0x10000079, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000079, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 32 | 0x5c8c70 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5c8c70 | (unique, 0x24100, 8) = ptradd((unique, 0x100000c9, 8), (unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000c9, 8), (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5c8c78 | *((unique, 0x10000111, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x49a00, 4) | exact |
| 35 | 0x5c8c78 | (unique, 0x10000111, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5c8c7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x5c8c7c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 38 | 0x5c8c7c | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000099, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000099, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5c8c7c | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5c8c7c | (unique, 0x10000119, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5c8c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5c8c84 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xa, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4) | inferred |
| 43 | 0x5c8c84 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x5c8c88 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x5c8c88 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x5c8c88 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x5c8c88 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8c20\n0x5c8c24"]
    BB1["Block 1\n0x5c8c3c\n0x5c8c40"]
    BB2["Block 2\n0x5c8c88\n0x5c8c88"]
    BB3["Block 3\n0x5c8c28\n0x5c8c28"]
    BB4["Block 4\n0x5c8c2c\n0x5c8c30"]
    BB5["Block 5\n0x5c8c88\n0x5c8c88"]
    BB6["Block 6\n0x5c8c34\n0x5c8c34"]
    BB7["Block 7\n0x5c8c88\n0x5c8c88"]
    BB8["Block 8\n0x5c8c44\n0x5c8c50"]
    BB9["Block 9\n0x5c8c54\n0x5c8c58"]
    BB10["Block 10\n0x5c8c5c\n0x5c8c7c"]
    BB11["Block 11\n0x5c8c80\n0x5c8c84"]
    BB12["Block 12\n0x5c8c88\n0x5c8c88"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8c20 | 0x5c8c24 | 0 | 2 |
| 1 | 0x5c8c3c | 0x5c8c40 | 1 | 2 |
| 2 | 0x5c8c88 | 0x5c8c88 | 1 | 0 |
| 3 | 0x5c8c28 | 0x5c8c28 | 1 | 2 |
| 4 | 0x5c8c2c | 0x5c8c30 | 1 | 2 |
| 5 | 0x5c8c88 | 0x5c8c88 | 1 | 0 |
| 6 | 0x5c8c34 | 0x5c8c34 | 2 | 2 |
| 7 | 0x5c8c88 | 0x5c8c88 | 1 | 0 |
| 8 | 0x5c8c44 | 0x5c8c50 | 2 | 2 |
| 9 | 0x5c8c54 | 0x5c8c58 | 1 | 2 |
| 10 | 0x5c8c5c | 0x5c8c7c | 1 | 1 |
| 11 | 0x5c8c80 | 0x5c8c84 | 2 | 0 |
| 12 | 0x5c8c88 | 0x5c8c88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8c20\n0x5c8c27"]
    BB1["Block 1\n0x5c8c28\n0x5c8c2b"]
    BB2["Block 2\n0x5c8c2c\n0x5c8c33"]
    BB3["Block 3\n0x5c8c34\n0x5c8c37"]
    BB4["Block 4\n0x5c8c38\n0x5c8c3b"]
    BB5["Block 5\n0x5c8c3c\n0x5c8c43"]
    BB6["Block 6\n0x5c8c44\n0x5c8c53"]
    BB7["Block 7\n0x5c8c54\n0x5c8c5b"]
    BB8["Block 8\n0x5c8c5c\n0x5c8c7f"]
    BB9["Block 9\n0x5c8c80\n0x5c8c87"]
    BB10["Block 10\n0x5c8c88\n0x5c8c8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c8c20 | 0x5c8c27 | 2 |
| 1 | 0x5c8c28 | 0x5c8c2b | 1 |
| 2 | 0x5c8c2c | 0x5c8c33 | 2 |
| 3 | 0x5c8c34 | 0x5c8c37 | 1 |
| 4 | 0x5c8c38 | 0x5c8c3b | 1 |
| 5 | 0x5c8c3c | 0x5c8c43 | 2 |
| 6 | 0x5c8c44 | 0x5c8c53 | 4 |
| 7 | 0x5c8c54 | 0x5c8c5b | 2 |
| 8 | 0x5c8c5c | 0x5c8c7f | 9 |
| 9 | 0x5c8c80 | 0x5c8c87 | 2 |
| 10 | 0x5c8c88 | 0x5c8c8b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | Action | e_ControllerAction |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerTypeToBeChecked | eControllerType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteMatchingVehicle_3rdPersonControls["DeleteMatchingVehicle_3rdPersonControls"]
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicle_3rdPersonControls -->|"call"| ResetSettingOrder_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8c84` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878118` | — | — | INDIRECTION | No | Yes |
| `0x8ce528` | — | — | DATA | No | Yes |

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

