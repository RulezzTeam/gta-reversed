# Function: `SetControllerKeyAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::SetControllerKeyAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5c94` |
| **Signature** | `void SetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 RwKeyCode, eControllerType ControllerArraytoEnter)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5c5c94` .. `0x5c5d1b` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4381
DWARF DIE: 99278f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 RwKeyCode, eControllerType ControllerArraytoEnter)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c5c94
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void SetControllerKeyAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 RwKeyCode, eControllerType ControllerArraytoEnter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: uint | uint
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CControllerConfig * | CControllerConfig
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:4381
   DWARF DIE: 99278f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetControllerKeyAssociatedWithAction(CControllerConfigManager *
   this, e_ControllerAction Action, Int32 RwKeyCode, eControllerType ControllerArraytoEnter) */

void __thiscall
CControllerConfigManager::SetControllerKeyAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action,Int32 RwKeyCode,
          eControllerType ControllerArraytoEnter)

{
  CControllerConfig *pCVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  
                    /* Unresolved local var: UInt32 SetOrder@[???] */
  ResetSettingOrder(this,Action);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar3 = this->ConfigurationForAction[Action][0].m_uiActionInitiator != 0x420;
  uVar4 = 1;
  if (bVar3) {
    uVar4 = 2;
  }
  uVar2 = (uint)bVar3;
  if (this->ConfigurationForAction[Action][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar4;
  }
  if (this->ConfigurationForAction[Action][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[Action][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  pCVar1 = this->ConfigurationForAction[Action] + ControllerArraytoEnter;
  pCVar1->m_uiActionInitiator = RwKeyCode;
  pCVar1->m_uiSetOrder = uVar2 + FIRST;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5ca4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c5cac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c5cac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c5cac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c5cac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c5cac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c5cb4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 7 | `0x5c5cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 8 | `0x5c5cc0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c5cc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5c5cc0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c5cc0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c5cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 13 | `0x5c5cc4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c5cc4` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000008d, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c5cc4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c5cc4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c5cc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c5ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 19 | `0x5c5ccc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c5ccc` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5c5ccc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c5ccc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c5ccc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5c5cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 25 | `0x5c5cd4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c5cd4` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x100000c5, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5c5cd4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c5cd4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c5cd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5c5cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 31 | `0x5c5ce4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5c5ce4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 33 | `0x5c5ce4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5c5ce4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 35 | `0x5c5ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 36 | `0x5c5cec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5c5cec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5c5cec` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x5c5cec` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 40 | `0x5c5cec` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 41 | `0x5c5cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x5c5cf4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5c5cf4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x5c5cf4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5c5cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x5c5cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c5cfc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x5c5cfc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5c5d00` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c5d00` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5c5d00` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c5d00` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000014d, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5c5d04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x5c5d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x4010, 4)` | Store value to memory address |
| 55 | `0x5c5d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x5c5d08` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c5d08` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c5d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 30 | 271 | 241 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 176 | 314 | 138 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 77 | 176 | 99 |
| uVar4 | (register, 0x4050, 4) | ? | — | 176 | 207 | 31 |
| ControllerArraytoEnter | (register, 0x4018, 4) | ? | — | 25 | 25 | 0 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 138 | 174 | 36 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 123 | 175 | 52 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 123 | 174 | 51 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 107 | 175 | 68 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 107 | 177 | 70 |
| uVar2 | (unique, 0x100001b5, 4) | ? | — | 177 | 313 | 136 |
| uVar2 | (unique, 0x100001b9, 4) | ? | — | 177 | 314 | 137 |
| RwKeyCode | (register, 0x4010, 4) | ? | — | 145 | 145 | 0 |
| bVar3 | (register, 0x108, 1) | ? | — | 66 | 218 | 152 |
| pCVar1 | (unique, 0x22800, 8) | ? | — | 309 | 311 | 2 |
| this | (register, 0x4000, 8) | ? | — | 30 | 286 | 256 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| ControllerArraytoEnter | eControllerType | 1 |
| RwKeyCode | typedef Int32 sdword | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x34700, 4) | 0x5c5ce4 | COPY@0x5c5cec |
| uVar2 | (unique, 0x34700, 4) | 0x5c5cfc | INT_ADD@0x5c5d04 |
| uVar2 | (unique, 0x34700, 4) | 0x5c5cf4 | INT_ADD@0x5c5cfc, MULTIEQUAL@0x5c5cfc |
| uVar2 | (unique, 0x3b200, 4) | 0x5c5cec | INT_ADD@0x5c5cf4, MULTIEQUAL@0x5c5cf4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c5c94 | — |
| block_1 | BlockNode | B1 | 0x5c5ce4 | — |
| block_2 | BlockNode | B2 | 0x5c5ce4 | — |
| block_3 | BlockNode | B3 | 0x5c5cec | — |
| block_4 | BlockNode | B4 | 0x5c5cec | — |
| block_5 | BlockNode | B5 | 0x5c5cf4 | — |
| block_6 | BlockNode | B6 | 0x5c5cf4 | — |
| block_7 | BlockNode | B7 | 0x5c5cfc | — |
| block_8 | BlockNode | B8 | 0x5c5cfc | — |
| stmt_0 | StmtNode | assignment | 0x5c5ca4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c5cac | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c5cac | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c5cac | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c5cac | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c5cac | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5c5cb4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5c5cc0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c5cc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c5cc0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5c5cc0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c5cc0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5c5cc4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c5cc4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c5cc4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000008d, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c5cc4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c5cc4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c5cc4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5c5ccc | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c5ccc | 19 |
| expr_39 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c5ccc | 20 |
| expr_41 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000a5, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5c5ccc | 21 |
| expr_43 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c5ccc | 22 |
| expr_45 | ExprNode | (unique, 0x10000175, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c5ccc | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5c5cd4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c5cd4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c5cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x100000c5, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x5c5cd4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c5cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c5cd4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c5cdc | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5c5ce4 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c5ce4 | 32 |
| expr_65 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c5ce4 | 33 |
| expr_67 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c5ce4 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c5ce8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5c5cec | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c5cec | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001b5, 4), (unique, 0x100001b9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c5cec | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c5cec | 39 |
| expr_79 | ExprNode | (unique, 0x100001b5, 4) (register, 0x4058, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c5cec | 40 |
| expr_81 | ExprNode | (unique, 0x100001b9, 4) (unique, 0x34700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c5cf0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5c5cf4 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c5cf4 | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c5cf4 | 44 |
| expr_89 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c5cf8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5c5cfc | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c5cfc | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c5cfc | 48 |
| expr_97 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c5d00 | 49 |
| expr_99 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c5d00 | 50 |
| expr_101 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000dd, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x5c5d00 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c5d00 | 52 |
| expr_105 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000014d, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x5c5d04 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5c5d08 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x4010, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5c5d08 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c5d08 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c5d08 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | return | 0x5c5d18 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c5ca4 | (register, 0x4098, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4098, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x5c5cac | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c5cac | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5c5cac | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x5c5cac | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5c5cac | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x5c5cb4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 7 | 0x5c5cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 8 | 0x5c5cc0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 9 | 0x5c5cc0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5c5cc0 | (unique, 0x1000015d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5c5cc0 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5c5cc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 13 | 0x5c5cc4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 14 | 0x5c5cc4 | (unique, 0x100000fd, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000008d, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 15 | 0x5c5cc4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c5cc4 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c5cc4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5c5ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 19 | 0x5c5ccc | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 20 | 0x5c5ccc | (unique, 0x10000115, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000a5, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5c5ccc | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5c5ccc | (unique, 0x10000175, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5c5ccc | (unique, 0xc000, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5c5cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 25 | 0x5c5cd4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 26 | 0x5c5cd4 | (unique, 0x1000012d, 8) = ptradd((unique, 0x100000c5, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x1000012d, 8) | (unique, 0x100000c5, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 27 | 0x5c5cd4 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5c5cd4 | (unique, 0x10000185, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5c5cd4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5c5cdc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 31 | 0x5c5ce4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5c5ce4 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 33 | 0x5c5ce4 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 34 | 0x5c5ce4 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 35 | 0x5c5ce8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 36 | 0x5c5cec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5c5cec | (unique, 0x3b200, 4) = phi((unique, 0x100001b5, 4), (unique, 0x100001b9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b5, 4), (unique, 0x100001b9, 4) | inferred |
| 38 | 0x5c5cec | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 39 | 0x5c5cec | (unique, 0x100001b5, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001b5, 4) | (register, 0x4058, 4) | inferred |
| 40 | 0x5c5cec | (unique, 0x100001b9, 4) = copy((unique, 0x34700, 4)) | (unique, 0x100001b9, 4) | (unique, 0x34700, 4) | inferred |
| 41 | 0x5c5cf0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x5c5cf4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5c5cf4 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 44 | 0x5c5cf4 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 45 | 0x5c5cf8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5c5cfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5c5cfc | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 48 | 0x5c5cfc | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 49 | 0x5c5d00 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 50 | 0x5c5d00 | (unique, 0x10000145, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000dd, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 51 | 0x5c5d00 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5c5d00 | (unique, 0x22800, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x1000014d, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5c5d04 | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 54 | 0x5c5d08 | *((unique, 0x1000019d, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x4010, 4) | exact |
| 55 | 0x5c5d08 | *((unique, 0x73e00, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x5c5d08 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c5d08 | (unique, 0x73e00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5c5d18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5c94\n0x5c5ce4"]
    BB1["Block 1\n0x5c5ce4\n0x5c5ce4"]
    BB2["Block 2\n0x5c5ce4\n0x5c5cec"]
    BB3["Block 3\n0x5c5cec\n0x5c5cec"]
    BB4["Block 4\n0x5c5cec\n0x5c5cf4"]
    BB5["Block 5\n0x5c5cf4\n0x5c5cf4"]
    BB6["Block 6\n0x5c5cf4\n0x5c5cfc"]
    BB7["Block 7\n0x5c5cfc\n0x5c5cfc"]
    BB8["Block 8\n0x5c5cfc\n0x5c5d18"]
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
| 0 | 0x5c5c94 | 0x5c5ce4 | 0 | 2 |
| 1 | 0x5c5ce4 | 0x5c5ce4 | 1 | 1 |
| 2 | 0x5c5ce4 | 0x5c5cec | 2 | 2 |
| 3 | 0x5c5cec | 0x5c5cec | 1 | 1 |
| 4 | 0x5c5cec | 0x5c5cf4 | 2 | 2 |
| 5 | 0x5c5cf4 | 0x5c5cf4 | 1 | 1 |
| 6 | 0x5c5cf4 | 0x5c5cfc | 2 | 2 |
| 7 | 0x5c5cfc | 0x5c5cfc | 1 | 1 |
| 8 | 0x5c5cfc | 0x5c5d18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5c94\n0x5c5d1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c5c94 | 0x5c5d1b | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | ControllerArraytoEnter | eControllerType |
| parameter | RwKeyCode | typedef Int32 sdword |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetControllerKeyAssociatedWithAction["SetControllerKeyAssociatedWithAction"]
    SetControllerKeyAssociatedWithAction_caller["SetControllerKeyAssociatedWithAction"]
    SetControllerKeyAssociatedWithAction_caller --> SetControllerKeyAssociatedWithAction
    ResetSettingOrder_callee["ResetSettingOrder"]
    SetControllerKeyAssociatedWithAction -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetControllerKeyAssociatedWithAction` | `CControllerConfigManager` | `0x32a590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c5cb4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946378` | — | — | DATA | No | Yes |
| `0x32a59c` | CControllerConfigManager::SetControllerKeyAssociatedWithAction | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878020` | — | — | INDIRECTION | No | Yes |
| `0x8ce158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CControllerConfigManager::SetControllerKeyAssociatedWithAction | CControllerConfigManager | WRITE | Yes | Yes |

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

