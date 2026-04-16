# Function: `GetNumOfSettingsForAction`

> **Qualified Name:** `CControllerConfigManager::GetNumOfSettingsForAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9af0` |
| **Signature** | `UInt32 GetNumOfSettingsForAction(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `typedef UInt32 dword` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5c9af0` .. `0x5c9b33` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4248
DWARF DIE: 997e0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt32 GetNumOfSettingsForAction(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9af0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: UInt32 GetNumOfSettingsForAction(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: bool | bool
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:4248
   DWARF DIE: 997e0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt32 GetNumOfSettingsForAction(CControllerConfigManager * this,
   e_ControllerAction Action) */

UInt32 __thiscall
CControllerConfigManager::GetNumOfSettingsForAction
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  UInt32 UVar1;
  bool bVar2;
  UInt32 UVar3;
  
                    /* Unresolved local var: UInt32 NumOfActions@[DW_OP_constu: 0;
                       DW_OP_stack_value] */
  bVar2 = this->ConfigurationForAction[Action][0].m_uiActionInitiator != 0x420;
  UVar3 = 1;
  if (bVar2) {
    UVar3 = 2;
  }
  UVar1 = (uint)bVar2;
  if (this->ConfigurationForAction[Action][1].m_uiActionInitiator != 0x420) {
    UVar1 = UVar3;
  }
  if (this->ConfigurationForAction[Action][2].m_uiActionInitiator != 0) {
    UVar1 = UVar1 + 1;
  }
  if (this->ConfigurationForAction[Action][3].m_uiActionInitiator != 0) {
    UVar1 = UVar1 + 1;
  }
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9af0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9af0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c9af0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c9af0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c9af8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 5 | `0x5c9af8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c9af8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c9af8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c9af8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c9afc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 10 | `0x5c9afc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c9afc` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000074, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5c9afc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c9afc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c9afc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c9b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 16 | `0x5c9b00` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c9b00` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000008c, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c9b00` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c9b00` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c9b00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c9b04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 22 | `0x5c9b04` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c9b04` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000a4, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5c9b04` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c9b04` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c9b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5c9b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 28 | `0x5c9b14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5c9b14` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 30 | `0x5c9b14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5c9b14` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 32 | `0x5c9b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5c9b1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5c9b1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5c9b1c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5c9b1c` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 37 | `0x5c9b1c` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 38 | `0x5c9b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x5c9b24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5c9b24` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 41 | `0x5c9b24` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5c9b28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x5c9b2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5c9b2c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x5c9b2c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5c9b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x5c9b30` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x34700, 4) | ? | — | 89 | 93 | 4 |
| UVar1 | (unique, 0x34700, 4) | ? | — | 84 | 90 | 6 |
| UVar1 | (unique, 0x34700, 4) | ? | — | 84 | 89 | 5 |
| UVar1 | (unique, 0x34700, 4) | ? | — | 68 | 90 | 22 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 68 | 92 | 24 |
| UVar1 | (unique, 0x10000144, 4) | ? | — | 92 | 174 | 82 |
| UVar1 | (unique, 0x10000148, 4) | ? | — | 92 | 175 | 83 |
| this | (register, 0x4000, 8) | ? | — | 145 | 154 | 9 |
| UVar3 | (unique, 0x34700, 4) | ? | — | 91 | 175 | 84 |
| UVar3 | (unique, 0x34700, 4) | ? | — | 38 | 91 | 53 |
| UVar3 | (register, 0x4050, 4) | ? | — | 91 | 107 | 16 |
| bVar2 | (register, 0x108, 1) | ? | — | 27 | 102 | 75 |
| Action | (register, 0x4008, 4) | ? | — | 140 | 143 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| Action | e_ControllerAction | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x34700, 4) | 0x5c9b2c | COPY@0x5c9b30 |
| UVar1 | (unique, 0x34700, 4) | 0x5c9b24 | INT_ADD@0x5c9b2c, MULTIEQUAL@0x5c9b2c |
| UVar1 | (unique, 0x3b200, 4) | 0x5c9b1c | INT_ADD@0x5c9b24, MULTIEQUAL@0x5c9b24 |
| UVar3 | (unique, 0x34700, 4) | 0x5c9b14 | COPY@0x5c9b1c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 33

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9af0 | — |
| block_1 | BlockNode | B1 | 0x5c9b14 | — |
| block_2 | BlockNode | B2 | 0x5c9b14 | — |
| block_3 | BlockNode | B3 | 0x5c9b1c | — |
| block_4 | BlockNode | B4 | 0x5c9b1c | — |
| block_5 | BlockNode | B5 | 0x5c9b24 | — |
| block_6 | BlockNode | B6 | 0x5c9b24 | — |
| block_7 | BlockNode | B7 | 0x5c9b2c | — |
| block_8 | BlockNode | B8 | 0x5c9b2c | — |
| stmt_0 | StmtNode | assignment | 0x5c9af0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9af0 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c9af0 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9af0 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5c9af8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9af8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9af8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5c9af8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9af8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5c9afc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c9afc | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c9afc | 11 |
| expr_23 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000074, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9afc | 12 |
| expr_25 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c9afc | 13 |
| expr_27 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9afc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5c9b00 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c9b00 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c9b00 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000008c, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9b00 | 18 |
| expr_37 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c9b00 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c9b00 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5c9b04 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c9b04 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c9b04 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000a4, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x5c9b04 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c9b04 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c9b04 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c9b0c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5c9b14 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c9b14 | 29 |
| expr_59 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c9b14 | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c9b14 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c9b18 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5c9b1c | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c9b1c | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000144, 4), (unique, 0x10000148, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c9b1c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c9b1c | 36 |
| expr_73 | ExprNode | (unique, 0x10000144, 4) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c9b1c | 37 |
| expr_75 | ExprNode | (unique, 0x10000148, 4) (unique, 0x34700, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c9b20 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5c9b24 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c9b24 | 40 |
| expr_81 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c9b24 | 41 |
| expr_83 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c9b28 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x5c9b2c | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c9b2c | 44 |
| expr_89 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c9b2c | 45 |
| expr_91 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_92 | StmtNode | return | 0x5c9b30 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c9b30 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9af0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9af0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c9af0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5c9af0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x5c9af8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 5 | 0x5c9af8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 6 | 0x5c9af8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5c9af8 | (unique, 0x10000104, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5c9af8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5c9afc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 10 | 0x5c9afc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 11 | 0x5c9afc | (unique, 0x100000bc, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000074, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 12 | 0x5c9afc | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c9afc | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c9afc | (unique, 0xc000, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5c9b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 16 | 0x5c9b00 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 17 | 0x5c9b00 | (unique, 0x100000d4, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000008c, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 18 | 0x5c9b00 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c9b00 | (unique, 0x1000011c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5c9b00 | (unique, 0xc000, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5c9b04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 22 | 0x5c9b04 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 23 | 0x5c9b04 | (unique, 0x100000ec, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000a4, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 24 | 0x5c9b04 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5c9b04 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5c9b04 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5c9b0c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 28 | 0x5c9b14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5c9b14 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 30 | 0x5c9b14 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 31 | 0x5c9b14 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 32 | 0x5c9b18 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 33 | 0x5c9b1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x5c9b1c | (unique, 0x3b200, 4) = phi((unique, 0x10000144, 4), (unique, 0x10000148, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000144, 4), (unique, 0x10000148, 4) | inferred |
| 35 | 0x5c9b1c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 36 | 0x5c9b1c | (unique, 0x10000144, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000144, 4) | (register, 0x4048, 4) | inferred |
| 37 | 0x5c9b1c | (unique, 0x10000148, 4) = copy((unique, 0x34700, 4)) | (unique, 0x10000148, 4) | (unique, 0x34700, 4) | inferred |
| 38 | 0x5c9b20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x5c9b24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x5c9b24 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 41 | 0x5c9b24 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 42 | 0x5c9b28 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5c9b2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5c9b2c | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 45 | 0x5c9b2c | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 46 | 0x5c9b30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x5c9b30 | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9af0\n0x5c9b14"]
    BB1["Block 1\n0x5c9b14\n0x5c9b14"]
    BB2["Block 2\n0x5c9b14\n0x5c9b1c"]
    BB3["Block 3\n0x5c9b1c\n0x5c9b1c"]
    BB4["Block 4\n0x5c9b1c\n0x5c9b24"]
    BB5["Block 5\n0x5c9b24\n0x5c9b24"]
    BB6["Block 6\n0x5c9b24\n0x5c9b2c"]
    BB7["Block 7\n0x5c9b2c\n0x5c9b2c"]
    BB8["Block 8\n0x5c9b2c\n0x5c9b30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9af0 | 0x5c9b14 | 0 | 2 |
| 1 | 0x5c9b14 | 0x5c9b14 | 1 | 1 |
| 2 | 0x5c9b14 | 0x5c9b1c | 2 | 2 |
| 3 | 0x5c9b1c | 0x5c9b1c | 1 | 1 |
| 4 | 0x5c9b1c | 0x5c9b24 | 2 | 2 |
| 5 | 0x5c9b24 | 0x5c9b24 | 1 | 1 |
| 6 | 0x5c9b24 | 0x5c9b2c | 2 | 2 |
| 7 | 0x5c9b2c | 0x5c9b2c | 1 | 1 |
| 8 | 0x5c9b2c | 0x5c9b30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9af0\n0x5c9b33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9af0 | 0x5c9b33 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878168` | — | — | INDIRECTION | No | Yes |
| `0x8ce658` | — | — | DATA | No | Yes |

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

