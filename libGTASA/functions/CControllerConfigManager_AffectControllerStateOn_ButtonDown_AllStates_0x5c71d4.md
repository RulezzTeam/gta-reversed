# Function: `AffectControllerStateOn_ButtonDown_AllStates`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonDown_AllStates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c71d4` |
| **Signature** | `void AffectControllerStateOn_ButtonDown_AllStates(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5c71d4` .. `0x5c725b` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1637
DWARF DIE: 993657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonDown_AllStates(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c71d4
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonDown_AllStates(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: CControllerState * | CControllerState
 * TYPE: eControllerType | eControllerType
 */

/* ControllerConfig.cpp:1637
   DWARF DIE: 993657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonDown_AllStates(CControllerConfigManager * this, RwInt32
   ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonDown_AllStates
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
  int16 iVar1;
  
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xb][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->Select = 0xff;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x30][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (ControllerToUpdate->DPadRight == 0) {
      ControllerToUpdate->DPadLeft = 0xff;
    }
    else {
      ControllerToUpdate->DPadLeft = 0;
      ControllerToUpdate->DPadRight = 0;
    }
  }
  if (this->ConfigurationForAction[0x2f][ControllerType].m_uiActionInitiator == ButtonPress) {
    if (ControllerToUpdate->DPadLeft == 0) {
      iVar1 = 0xff;
    }
    else {
      iVar1 = 0;
      ControllerToUpdate->DPadLeft = 0;
    }
    ControllerToUpdate->DPadRight = iVar1;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x2e][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bChatIndicated = 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c71d4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c71d4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c71d4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c71d4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c71d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 5 | `0x5c71d8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c71d8` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000024, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c71d8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c71d8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c71d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5c71dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 11 | `0x5c71e4` | **CBRANCH** | `` | `(ram, 0x5c71f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5c71ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 13 | `0x5c71ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c71f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 15 | `0x5c71f4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c71f4` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000064, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c71f4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c71f4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c71f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5c71f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 21 | `0x5c71fc` | **CBRANCH** | `` | `(ram, 0x5c7218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5c7200` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x5c7200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c7204` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 25 | `0x5c7204` | **CBRANCH** | `` | `(ram, 0x5c7210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5c7208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 2)` | Store value to memory address |
| 27 | `0x5c7208` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c7208` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4018, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c7208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x5c720c` | **BRANCH** | `` | `(ram, 0x5c7218, 1)` | Unconditional jump to target address |
| 31 | `0x5c7214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 32 | `0x5c7214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c7218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 34 | `0x5c7218` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c7218` | **PTRADD** | `(unique, 0x10000114, 8)` | `(unique, 0x10000094, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5c7218` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c7218` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c7218` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5c721c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 40 | `0x5c7220` | **CBRANCH** | `` | `(ram, 0x5c7240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5c7224` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x5c7224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c7228` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 44 | `0x5c7228` | **CBRANCH** | `` | `(ram, 0x5c7238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5c722c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 46 | `0x5c7230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x5c7230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c7234` | **BRANCH** | `` | `(ram, 0x5c723c, 1)` | Unconditional jump to target address |
| 49 | `0x5c7238` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 50 | `0x5c723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 51 | `0x5c723c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5c723c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c7244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 54 | `0x5c7244` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c7244` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000cc, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c7244` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c7244` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c7244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c7248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 60 | `0x5c724c` | **CBRANCH** | `` | `(ram, 0x5c7258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5c7254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 62 | `0x5c7254` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c7258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ButtonPress | (register, 0x4008, 4) | ? | — | 17 | 106 | 89 |
| iVar1 | (register, 0x4048, 2) | ? | — | 90 | 226 | 136 |
| iVar1 | (register, 0x4048, 2) | ? | — | 224 | 226 | 2 |
| iVar1 | (register, 0x4048, 2) | ? | — | 225 | 226 | 1 |
| this | (register, 0x4000, 8) | ? | — | 230 | 251 | 21 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 232 | 279 | 47 |
| ControllerType | (register, 0x4010, 4) | ? | — | 274 | 277 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ButtonPress | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |
| ControllerToUpdate | CControllerState * | 1 |
| ControllerType | eControllerType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4048, 2) | 0x5c723c | STORE@0x5c723c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c71d4 | — |
| block_1 | BlockNode | B1 | 0x5c71e8 | — |
| block_2 | BlockNode | B2 | 0x5c71f0 | — |
| block_3 | BlockNode | B3 | 0x5c7200 | — |
| block_4 | BlockNode | B4 | 0x5c7210 | — |
| block_5 | BlockNode | B5 | 0x5c7208 | — |
| block_6 | BlockNode | B6 | 0x5c7218 | — |
| block_7 | BlockNode | B7 | 0x5c7224 | — |
| block_8 | BlockNode | B8 | 0x5c7238 | — |
| block_9 | BlockNode | B9 | 0x5c722c | — |
| block_10 | BlockNode | B10 | 0x5c723c | — |
| block_11 | BlockNode | B11 | 0x5c7240 | — |
| block_12 | BlockNode | B12 | 0x5c7250 | — |
| block_13 | BlockNode | B13 | 0x5c7258 | — |
| stmt_0 | StmtNode | assignment | 0x5c71d4 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c71d4 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c71d4 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c71d4 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5c71d8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c71d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c71d8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000024, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x5c71d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c71d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000144, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c71d8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5c71dc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5c71e4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5c71f0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | store | 0x5c71ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c71ec | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x1a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5c71f4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c71f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c71f4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000064, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x5c71f4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c71f4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000154, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c71f4 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x5c71f8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5c71fc | 21 |
| expr_43 | ExprNode | None (ram, 0x5c7218, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5c7200 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c7200 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x16, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7204 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x5c7204 | 25 |
| expr_51 | ExprNode | None (ram, 0x5c7210, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5c7208 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7208 | 27 |
| expr_55 | ExprNode | (unique, 0x10000184, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c7208 | 28 |
| expr_57 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4018, 8), (const, 0x16, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5c7208 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x5c720c | 30 |
| expr_61 | ExprNode | None (ram, 0x5c7218, 1) | — | — |
| stmt_62 | StmtNode | store | 0x5c7214 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7214 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5c7218 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7218 | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c7218 | 35 |
| expr_71 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000094, 8), (const, 0x2f, 8), (const, 0x... | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7218 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7218 | 37 |
| expr_75 | ExprNode | (unique, 0x10000164, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7218 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x5c721c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5c7220 | 40 |
| expr_81 | ExprNode | None (ram, 0x5c7240, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5c7224 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7224 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c7228 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x5c7228 | 44 |
| expr_89 | ExprNode | None (ram, 0x5c7238, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c722c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | store | 0x5c7230 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c7230 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5c7234 | 48 |
| expr_97 | ExprNode | None (ram, 0x5c723c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c7238 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 2) (const, 0xff, 2) | — | — |
| stmt_100 | StmtNode | store | 0x5c723c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c723c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (register, 0x4048, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c723c | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x16, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5c7244 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7244 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c7244 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000cc, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7244 | 56 |
| expr_113 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7244 | 57 |
| expr_115 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7244 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c7248 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5c724c | 60 |
| expr_121 | ExprNode | None (ram, 0x5c7258, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | store | 0x5c7254 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c7254 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | return | 0x5c7258 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c71d4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c71d4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c71d4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x5c71d4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x5c71d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 5 | 0x5c71d8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 6 | 0x5c71d8 | (unique, 0x100000e4, 8) = ptradd((unique, 0x10000024, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000024, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5c71d8 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c71d8 | (unique, 0x10000144, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c71d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5c71dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 11 | 0x5c71e4 | if ((register, 0x108, 1)) goto (ram, 0x5c71f0, 1) |  | (ram, 0x5c71f0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5c71ec | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 13 | 0x5c71ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x1a, 8) | inferred |
| 14 | 0x5c71f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 15 | 0x5c71f4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 16 | 0x5c71f4 | (unique, 0x100000fc, 8) = ptradd((unique, 0x10000064, 8), (const, 0x30, 8), (const, 0x20, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000064, 8), (const, 0x30, 8), (const, 0x20, 8) | inferred |
| 17 | 0x5c71f4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c71f4 | (unique, 0x10000154, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c71f4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5c71f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x5c71fc | if ((register, 0x108, 1)) goto (ram, 0x5c7218, 1) |  | (ram, 0x5c7218, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5c7200 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x5c7200 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x16, 8) | inferred |
| 24 | 0x5c7204 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 25 | 0x5c7204 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7210, 1) |  | (ram, 0x5c7210, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x5c7208 | *((unique, 0x10000184, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 2) | exact |
| 27 | 0x5c7208 | (unique, 0x10000184, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0x10000184, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 28 | 0x5c7208 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4018, 8), (const, 0x16, 8)) | (unique, 0x1000018c, 8) | (register, 0x4018, 8), (const, 0x16, 8) | inferred |
| 29 | 0x5c7208 | *((unique, 0x1000018c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 2) | exact |
| 30 | 0x5c720c | branch((ram, 0x5c7218, 1)) |  | (ram, 0x5c7218, 1) | inferred |
| 31 | 0x5c7214 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 32 | 0x5c7214 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 33 | 0x5c7218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 34 | 0x5c7218 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 35 | 0x5c7218 | (unique, 0x10000114, 8) = ptradd((unique, 0x10000094, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000094, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 36 | 0x5c7218 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5c7218 | (unique, 0x10000164, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5c7218 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5c721c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 40 | 0x5c7220 | if ((register, 0x108, 1)) goto (ram, 0x5c7240, 1) |  | (ram, 0x5c7240, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5c7224 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x5c7224 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 43 | 0x5c7228 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 44 | 0x5c7228 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7238, 1) |  | (ram, 0x5c7238, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x5c722c | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 46 | 0x5c7230 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 47 | 0x5c7230 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x14, 8) | inferred |
| 48 | 0x5c7234 | branch((ram, 0x5c723c, 1)) |  | (ram, 0x5c723c, 1) | inferred |
| 49 | 0x5c7238 | (register, 0x4048, 2) = copy((const, 0xff, 2)) | (register, 0x4048, 2) | (const, 0xff, 2) | inferred |
| 50 | 0x5c723c | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 51 | 0x5c723c | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2) | inferred |
| 52 | 0x5c723c | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x16, 8) | inferred |
| 53 | 0x5c7244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 54 | 0x5c7244 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 55 | 0x5c7244 | (unique, 0x1000012c, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000cc, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 56 | 0x5c7244 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c7244 | (unique, 0x10000174, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5c7244 | (unique, 0xc000, 8) = ptradd((unique, 0x10000134, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5c7248 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 60 | 0x5c724c | if ((register, 0x108, 1)) goto (ram, 0x5c7258, 1) |  | (ram, 0x5c7258, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5c7254 | *((unique, 0xbe00, 8)) = (const, 0xff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2) | exact |
| 62 | 0x5c7254 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 63 | 0x5c7258 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c71d4\n0x5c71e4"]
    BB1["Block 1\n0x5c71e8\n0x5c71ec"]
    BB2["Block 2\n0x5c71f0\n0x5c71fc"]
    BB3["Block 3\n0x5c7200\n0x5c7204"]
    BB4["Block 4\n0x5c7210\n0x5c7214"]
    BB5["Block 5\n0x5c7208\n0x5c720c"]
    BB6["Block 6\n0x5c7218\n0x5c7220"]
    BB7["Block 7\n0x5c7224\n0x5c7228"]
    BB8["Block 8\n0x5c7238\n0x5c7238"]
    BB9["Block 9\n0x5c722c\n0x5c7234"]
    BB10["Block 10\n0x5c723c\n0x5c723c"]
    BB11["Block 11\n0x5c7240\n0x5c724c"]
    BB12["Block 12\n0x5c7250\n0x5c7254"]
    BB13["Block 13\n0x5c7258\n0x5c7258"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c71d4 | 0x5c71e4 | 0 | 2 |
| 1 | 0x5c71e8 | 0x5c71ec | 1 | 1 |
| 2 | 0x5c71f0 | 0x5c71fc | 2 | 2 |
| 3 | 0x5c7200 | 0x5c7204 | 1 | 2 |
| 4 | 0x5c7210 | 0x5c7214 | 1 | 1 |
| 5 | 0x5c7208 | 0x5c720c | 1 | 1 |
| 6 | 0x5c7218 | 0x5c7220 | 3 | 2 |
| 7 | 0x5c7224 | 0x5c7228 | 1 | 2 |
| 8 | 0x5c7238 | 0x5c7238 | 1 | 1 |
| 9 | 0x5c722c | 0x5c7234 | 1 | 1 |
| 10 | 0x5c723c | 0x5c723c | 2 | 1 |
| 11 | 0x5c7240 | 0x5c724c | 2 | 2 |
| 12 | 0x5c7250 | 0x5c7254 | 1 | 1 |
| 13 | 0x5c7258 | 0x5c7258 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c71d4\n0x5c71e7"]
    BB1["Block 1\n0x5c71e8\n0x5c71ef"]
    BB2["Block 2\n0x5c71f0\n0x5c71ff"]
    BB3["Block 3\n0x5c7200\n0x5c7207"]
    BB4["Block 4\n0x5c7208\n0x5c720f"]
    BB5["Block 5\n0x5c7210\n0x5c7217"]
    BB6["Block 6\n0x5c7218\n0x5c7223"]
    BB7["Block 7\n0x5c7224\n0x5c722b"]
    BB8["Block 8\n0x5c722c\n0x5c7237"]
    BB9["Block 9\n0x5c7238\n0x5c723b"]
    BB10["Block 10\n0x5c723c\n0x5c723f"]
    BB11["Block 11\n0x5c7240\n0x5c724f"]
    BB12["Block 12\n0x5c7250\n0x5c7257"]
    BB13["Block 13\n0x5c7258\n0x5c725b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c71d4 | 0x5c71e7 | 5 |
| 1 | 0x5c71e8 | 0x5c71ef | 2 |
| 2 | 0x5c71f0 | 0x5c71ff | 4 |
| 3 | 0x5c7200 | 0x5c7207 | 2 |
| 4 | 0x5c7208 | 0x5c720f | 2 |
| 5 | 0x5c7210 | 0x5c7217 | 2 |
| 6 | 0x5c7218 | 0x5c7223 | 3 |
| 7 | 0x5c7224 | 0x5c722b | 2 |
| 8 | 0x5c722c | 0x5c7237 | 3 |
| 9 | 0x5c7238 | 0x5c723b | 1 |
| 10 | 0x5c723c | 0x5c723f | 1 |
| 11 | 0x5c7240 | 0x5c724f | 4 |
| 12 | 0x5c7250 | 0x5c7257 | 2 |
| 13 | 0x5c7258 | 0x5c725b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |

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
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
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
| `0x878078` | — | — | INDIRECTION | No | Yes |
| `0x8ce2a8` | — | — | DATA | No | Yes |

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

