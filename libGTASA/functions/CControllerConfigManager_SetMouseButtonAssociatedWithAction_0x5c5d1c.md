# Function: `SetMouseButtonAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::SetMouseButtonAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5d1c` |
| **Signature** | `void SetMouseButtonAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 MouseAction)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5c5d1c` .. `0x5c5d6b` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4399
DWARF DIE: 992804
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetMouseButtonAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 MouseAction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c5d1c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void SetMouseButtonAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, Int32 MouseAction)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:4399
   DWARF DIE: 992804
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetMouseButtonAssociatedWithAction(CControllerConfigManager *
   this, e_ControllerAction Action, Int32 MouseAction) */

void __thiscall
CControllerConfigManager::SetMouseButtonAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action,Int32 MouseAction)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  
                    /* Unresolved local var: UInt32 SetOrder@[???]
                       Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[DW_OP_constu: 0;
                       DW_OP_stack_value] */
  bVar2 = this->ConfigurationForAction[Action][0].m_uiActionInitiator != 0x420;
  uVar3 = 1;
  if (bVar2) {
    uVar3 = 2;
  }
  uVar1 = (uint)bVar2;
  if (this->ConfigurationForAction[Action][1].m_uiActionInitiator != 0x420) {
    uVar1 = uVar3;
  }
  if (this->ConfigurationForAction[Action][2].m_uiActionInitiator != 0) {
    uVar1 = uVar1 + 1;
  }
  if (this->ConfigurationForAction[Action][3].m_uiActionInitiator != 0) {
    uVar1 = uVar1 + 1;
  }
  this->ConfigurationForAction[Action][2].m_uiActionInitiator = MouseAction;
  this->ConfigurationForAction[Action][2].m_uiSetOrder = uVar1 + FIRST;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5d1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c5d1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c5d1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c5d1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c5d1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c5d1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c5d24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 7 | `0x5c5d24` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c5d24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007c, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5c5d24` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c5d24` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c5d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 12 | `0x5c5d28` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c5d28` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000094, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c5d28` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c5d28` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c5d28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c5d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 18 | `0x5c5d30` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c5d30` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x100000ac, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5c5d30` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c5d30` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c5d30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5c5d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 24 | `0x5c5d3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5c5d3c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 26 | `0x5c5d3c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5c5d3c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x5c5d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5c5d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 30 | `0x5c5d44` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c5d44` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000c4, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5c5d44` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c5d44` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c5d44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c5d48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c5d48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5c5d48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5c5d48` | **COPY** | `(unique, 0x100001e4, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 39 | `0x5c5d48` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 40 | `0x5c5d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5c5d50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5c5d50` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x5c5d50` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5c5d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5c5d58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5c5d58` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x5c5d58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5c5d5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x5c5d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x4010, 4)` | Store value to memory address |
| 50 | `0x5c5d60` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c5d60` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x100000dc, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5c5d60` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c5d60` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c5d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c5d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 56 | `0x5c5d64` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c5d64` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000f4, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5c5d64` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c5d64` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5c5d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c5d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | ? | — | 89 | 101 | 12 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 84 | 102 | 18 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 84 | 101 | 17 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 68 | 102 | 34 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 68 | 104 | 36 |
| uVar1 | (unique, 0x100001e4, 4) | ? | — | 104 | 215 | 111 |
| uVar1 | (unique, 0x100001e8, 4) | ? | — | 104 | 216 | 112 |
| this | (register, 0x4000, 8) | ? | — | 170 | 185 | 15 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 103 | 216 | 113 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 35 | 103 | 68 |
| uVar3 | (register, 0x4050, 4) | ? | — | 103 | 121 | 18 |
| bVar2 | (register, 0x108, 1) | ? | — | 24 | 112 | 88 |
| MouseAction | (register, 0x4010, 4) | ? | — | 94 | 94 | 0 |
| Action | (register, 0x4008, 4) | ? | — | 163 | 168 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| MouseAction | typedef Int32 sdword | 1 |
| Action | e_ControllerAction | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x5c5d58 | INT_ADD@0x5c5d5c |
| uVar1 | (unique, 0x34700, 4) | 0x5c5d50 | INT_ADD@0x5c5d58, MULTIEQUAL@0x5c5d58 |
| uVar1 | (unique, 0x3b200, 4) | 0x5c5d48 | INT_ADD@0x5c5d50, MULTIEQUAL@0x5c5d50 |
| uVar3 | (unique, 0x34700, 4) | 0x5c5d3c | COPY@0x5c5d48 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c5d1c | — |
| block_1 | BlockNode | B1 | 0x5c5d3c | — |
| block_2 | BlockNode | B2 | 0x5c5d3c | — |
| block_3 | BlockNode | B3 | 0x5c5d48 | — |
| block_4 | BlockNode | B4 | 0x5c5d48 | — |
| block_5 | BlockNode | B5 | 0x5c5d50 | — |
| block_6 | BlockNode | B6 | 0x5c5d50 | — |
| block_7 | BlockNode | B7 | 0x5c5d58 | — |
| block_8 | BlockNode | B8 | 0x5c5d58 | — |
| stmt_0 | StmtNode | assignment | 0x5c5d1c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c5d1c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c5d1c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c5d1c | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c5d1c | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c5d1c | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x5c5d24 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c5d24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c5d24 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007c, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x5c5d24 | 9 |
| expr_19 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c5d24 | 10 |
| expr_21 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5c5d28 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c5d28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c5d28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000094, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c5d28 | 14 |
| expr_29 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c5d28 | 15 |
| expr_31 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c5d28 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5c5d30 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c5d30 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c5d30 | 19 |
| expr_39 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000ac, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x5c5d30 | 20 |
| expr_41 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c5d30 | 21 |
| expr_43 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c5d30 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c5d34 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5c5d3c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c5d3c | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c5d3c | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (register, 0x4050, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c5d3c | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c5d40 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x420, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5c5d44 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c5d44 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c5d44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000c4, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x5c5d44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c5d44 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c5d44 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5c5d48 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c5d48 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001e4, 4), (unique, 0x100001e8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c5d48 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c5d48 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e4, 4) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c5d48 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x34700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c5d4c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5c5d50 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c5d50 | 42 |
| expr_85 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c5d50 | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c5d54 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5c5d58 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c5d58 | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c5d58 | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (unique, 0x34700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c5d5c | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | store | 0x5c5d60 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x4010, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c5d60 | 50 |
| expr_101 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c5d60 | 51 |
| expr_103 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000dc, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x5c5d60 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c5d60 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c5d60 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5c5d64 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c5d64 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c5d64 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000f4, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x5c5d64 | 58 |
| expr_117 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c5d64 | 59 |
| expr_119 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_120 | StmtNode | assignment | 0x5c5d64 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | return | 0x5c5d68 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c5d1c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c5d1c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c5d1c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5c5d1c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x5c5d1c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5c5d1c | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x5c5d24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 7 | 0x5c5d24 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 8 | 0x5c5d24 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007c, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 9 | 0x5c5d24 | (unique, 0x10000184, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5c5d24 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5c5d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 12 | 0x5c5d28 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 13 | 0x5c5d28 | (unique, 0x1000010c, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000094, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5c5d28 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5c5d28 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c5d28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000114, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5c5d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 18 | 0x5c5d30 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 19 | 0x5c5d30 | (unique, 0x10000124, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000ac, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 20 | 0x5c5d30 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5c5d30 | (unique, 0x1000019c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5c5d30 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5c5d34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 24 | 0x5c5d3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5c5d3c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 26 | 0x5c5d3c | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x5c5d3c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x5c5d40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x420, 4) | inferred |
| 29 | 0x5c5d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 30 | 0x5c5d44 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 31 | 0x5c5d44 | (unique, 0x1000013c, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000c4, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 32 | 0x5c5d44 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5c5d44 | (unique, 0x100001ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5c5d44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5c5d48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x5c5d48 | (unique, 0x3b200, 4) = phi((unique, 0x100001e4, 4), (unique, 0x100001e8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001e4, 4), (unique, 0x100001e8, 4) | inferred |
| 37 | 0x5c5d48 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 38 | 0x5c5d48 | (unique, 0x100001e4, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001e4, 4) | (register, 0x4048, 4) | inferred |
| 39 | 0x5c5d48 | (unique, 0x100001e8, 4) = copy((unique, 0x34700, 4)) | (unique, 0x100001e8, 4) | (unique, 0x34700, 4) | inferred |
| 40 | 0x5c5d4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5c5d50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x5c5d50 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 43 | 0x5c5d50 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 44 | 0x5c5d54 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x5c5d58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x5c5d58 | (unique, 0x34700, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 47 | 0x5c5d58 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (unique, 0x34700, 4) | inferred |
| 48 | 0x5c5d5c | (unique, 0x22f00, 4) = (unique, 0x34700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 49 | 0x5c5d60 | *((unique, 0x100001bc, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (register, 0x4010, 4) | exact |
| 50 | 0x5c5d60 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 51 | 0x5c5d60 | (unique, 0x10000154, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000dc, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 52 | 0x5c5d60 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5c5d60 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5c5d60 | (unique, 0xc000, 8) = ptradd((unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5c5d64 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 56 | 0x5c5d64 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 57 | 0x5c5d64 | (unique, 0x1000016c, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000f4, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 58 | 0x5c5d64 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5c5d64 | (unique, 0x100001cc, 8) = ptradd((unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000174, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5c5d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5c5d68 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5d1c\n0x5c5d3c"]
    BB1["Block 1\n0x5c5d3c\n0x5c5d3c"]
    BB2["Block 2\n0x5c5d3c\n0x5c5d48"]
    BB3["Block 3\n0x5c5d48\n0x5c5d48"]
    BB4["Block 4\n0x5c5d48\n0x5c5d50"]
    BB5["Block 5\n0x5c5d50\n0x5c5d50"]
    BB6["Block 6\n0x5c5d50\n0x5c5d58"]
    BB7["Block 7\n0x5c5d58\n0x5c5d58"]
    BB8["Block 8\n0x5c5d58\n0x5c5d68"]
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
| 0 | 0x5c5d1c | 0x5c5d3c | 0 | 2 |
| 1 | 0x5c5d3c | 0x5c5d3c | 1 | 1 |
| 2 | 0x5c5d3c | 0x5c5d48 | 2 | 2 |
| 3 | 0x5c5d48 | 0x5c5d48 | 1 | 1 |
| 4 | 0x5c5d48 | 0x5c5d50 | 2 | 2 |
| 5 | 0x5c5d50 | 0x5c5d50 | 1 | 1 |
| 6 | 0x5c5d50 | 0x5c5d58 | 2 | 2 |
| 7 | 0x5c5d58 | 0x5c5d58 | 1 | 1 |
| 8 | 0x5c5d58 | 0x5c5d68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5d1c\n0x5c5d6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c5d1c | 0x5c5d6b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | MouseAction | typedef Int32 sdword |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878028` | — | — | INDIRECTION | No | Yes |
| `0x8ce180` | — | — | DATA | No | Yes |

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

