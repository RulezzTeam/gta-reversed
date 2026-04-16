# Function: `AffectControllerStateOn_ButtonDown_FirstPersonOnly`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstPersonOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c70b8` |
| **Signature** | `void AffectControllerStateOn_ButtonDown_FirstPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5c70b8` .. `0x5c7103` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1382
DWARF DIE: 993469
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown_FirstPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c70b8
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown_FirstPersonOnly(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: CControllerState * | CControllerState
 * TYPE: eControllerType | eControllerType
 */

/* ControllerConfig.cpp:1382
   DWARF DIE: 993469
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonDown_FirstPersonOnly(CControllerConfigManager * this, RwInt32
   ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown_FirstPersonOnly
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[8][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonSquare = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[9][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ButtonCross = 0xff;
  }
  if (this->ConfigurationForAction[0xf][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->ShockButtonL = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c70b8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c70b8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c70b8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c70bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 4 | `0x5c70bc` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c70bc` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5c70bc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c70bc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c70bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5c70c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x5c70c8` | **CBRANCH** | `` | `(ram, 0x5c70d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5c70d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 12 | `0x5c70d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c70d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 14 | `0x5c70d8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c70d8` | **PTRADD** | `(unique, 0x100000af, 8)` | `(unique, 0x1000005f, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5c70d8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c70d8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c70d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b7, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c70dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 20 | `0x5c70e0` | **CBRANCH** | `` | `(ram, 0x5c70ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5c70e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 22 | `0x5c70e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c70ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 24 | `0x5c70ec` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c70ec` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000007f, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5c70ec` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c70ec` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c70ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000cf, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c70f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 30 | `0x5c70f4` | **CBRANCH** | `` | `(ram, 0x5c7100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5c70fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 32 | `0x5c70fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c7100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ButtonPress | (register, 0x4008, 4) | ? | — | 17 | 66 | 49 |
| this | (register, 0x4000, 8) | ? | — | 141 | 153 | 12 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 143 | 155 | 12 |
| ControllerType | (register, 0x4010, 4) | ? | — | 171 | 173 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ButtonPress | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |
| ControllerToUpdate | CControllerState * | 1 |
| ControllerType | eControllerType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c70b8 | — |
| block_1 | BlockNode | B1 | 0x5c70cc | — |
| block_2 | BlockNode | B2 | 0x5c70d4 | — |
| block_3 | BlockNode | B3 | 0x5c70e4 | — |
| block_4 | BlockNode | B4 | 0x5c70ec | — |
| block_5 | BlockNode | B5 | 0x5c70f8 | — |
| block_6 | BlockNode | B6 | 0x5c7100 | — |
| stmt_0 | StmtNode | assignment | 0x5c70b8 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c70b8 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c70b8 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x5c70bc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c70bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c70bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000001f, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_12 | StmtNode | assignment | 0x5c70bc | 6 |
| expr_13 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c70bc | 7 |
| expr_15 | ExprNode | (unique, 0x100000df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c70bc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x5c70c0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5c70c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5c70d4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | store | 0x5c70d0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c70d0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5c70d8 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c70d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c70d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000005f, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_32 | StmtNode | assignment | 0x5c70d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c70d8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c70d8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b7, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x5c70dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5c70e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5c70ec, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | store | 0x5c70e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c70e8 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5c70ec | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c70ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c70ec | 25 |
| expr_51 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000007f, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x5c70ec | 26 |
| expr_53 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c70ec | 27 |
| expr_55 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c70ec | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cf, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5c70f0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5c70f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5c7100, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | store | 0x5c70fc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c70fc | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | return | 0x5c7100 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c70b8 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c70b8 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c70b8 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x5c70bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 4 | 0x5c70bc | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 5 | 0x5c70bc | (unique, 0x10000097, 8) = ptradd((unique, 0x1000001f, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 6 | 0x5c70bc | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c70bc | (unique, 0x100000df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c70bc | (unique, 0xc000, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5c70c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x5c70c8 | if ((register, 0x108, 1)) goto (ram, 0x5c70d4, 1) |  | (ram, 0x5c70d4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5c70d0 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 12 | 0x5c70d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x5c70d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 14 | 0x5c70d8 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 15 | 0x5c70d8 | (unique, 0x100000af, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000005f, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5c70d8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c70d8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c70d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b7, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5c70dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 20 | 0x5c70e0 | if ((register, 0x108, 1)) goto (ram, 0x5c70ec, 1) |  | (ram, 0x5c70ec, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5c70e8 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 22 | 0x5c70e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x20, 8) | inferred |
| 23 | 0x5c70ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 24 | 0x5c70ec | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 25 | 0x5c70ec | (unique, 0x100000c7, 8) = ptradd((unique, 0x1000007f, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000007f, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 26 | 0x5c70ec | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5c70ec | (unique, 0x100000ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5c70ec | (unique, 0xc000, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cf, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5c70f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 30 | 0x5c70f4 | if ((register, 0x108, 1)) goto (ram, 0x5c7100, 1) |  | (ram, 0x5c7100, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5c70fc | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 32 | 0x5c70fc | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x24, 8) | inferred |
| 33 | 0x5c7100 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5c70b8\n0x5c70c8"]
    BB1["Block 1\n0x5c70cc\n0x5c70d0"]
    BB2["Block 2\n0x5c70d4\n0x5c70e0"]
    BB3["Block 3\n0x5c70e4\n0x5c70e8"]
    BB4["Block 4\n0x5c70ec\n0x5c70f4"]
    BB5["Block 5\n0x5c70f8\n0x5c70fc"]
    BB6["Block 6\n0x5c7100\n0x5c7100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c70b8 | 0x5c70c8 | 0 | 2 |
| 1 | 0x5c70cc | 0x5c70d0 | 1 | 1 |
| 2 | 0x5c70d4 | 0x5c70e0 | 2 | 2 |
| 3 | 0x5c70e4 | 0x5c70e8 | 1 | 1 |
| 4 | 0x5c70ec | 0x5c70f4 | 2 | 2 |
| 5 | 0x5c70f8 | 0x5c70fc | 1 | 1 |
| 6 | 0x5c7100 | 0x5c7100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5c70b8\n0x5c70cb"]
    BB1["Block 1\n0x5c70cc\n0x5c70d3"]
    BB2["Block 2\n0x5c70d4\n0x5c70e3"]
    BB3["Block 3\n0x5c70e4\n0x5c70eb"]
    BB4["Block 4\n0x5c70ec\n0x5c70f7"]
    BB5["Block 5\n0x5c70f8\n0x5c70ff"]
    BB6["Block 6\n0x5c7100\n0x5c7103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c70b8 | 0x5c70cb | 5 |
| 1 | 0x5c70cc | 0x5c70d3 | 2 |
| 2 | 0x5c70d4 | 0x5c70e3 | 4 |
| 3 | 0x5c70e4 | 0x5c70eb | 2 |
| 4 | 0x5c70ec | 0x5c70f7 | 3 |
| 5 | 0x5c70f8 | 0x5c70ff | 2 |
| 6 | 0x5c7100 | 0x5c7103 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerToUpdate | CControllerState * |
| parameter | ControllerType | eControllerType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878068` | — | — | INDIRECTION | No | Yes |
| `0x8ce278` | — | — | DATA | No | Yes |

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

