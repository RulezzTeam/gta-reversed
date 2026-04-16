# Function: `Update`

> **Qualified Name:** `CWidgetButtonAnimated::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473e14` |
| **Signature** | `void Update(CWidgetButtonAnimated * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x473e14` .. `0x473e87` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:71
DWARF DIE: 3114ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonAnimated * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473e14
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void Update(CWidgetButtonAnimated * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:71
   DWARF DIE: 3114ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonAnimated * this) */

void __thiscall CWidgetButtonAnimated::Update(CWidgetButtonAnimated *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  HIDMapping HVar4;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  uVar3 = *(uint *)&(this->super_CWidgetButton).super_CWidget.field_0xa4;
  if (((uVar3 >> 1 & 1) != 0) && ((this->super_CWidgetButton).super_CWidget.m_bEnabled != false)) {
    uVar2 = (*(this->super_CWidgetButton).super_CWidget._vptr_CWidget[0xd])(this,0);
    uVar3 = *(uint *)&(this->super_CWidgetButton).super_CWidget.field_0xa4;
    if ((uVar2 & 1) != 0) {
      uVar2 = uVar3 | 4;
      uVar1 = uVar3 & 4;
      uVar3 = uVar3 & 0xfffffffb;
      if (uVar1 == 0) {
        uVar3 = uVar2;
      }
      *(uint *)&(this->super_CWidgetButton).super_CWidget.field_0xa4 = uVar3;
    }
  }
  if ((uVar3 >> 4 & 1) == 0) {
    HVar4 = this->m_HIDMappingInitial;
  }
  else {
    HVar4 = HID_MAPPING_UNKNOWN;
  }
  (this->super_CWidgetButton).super_CWidget.m_HIDMapping = HVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473e24` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 1 | `0x473e24` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x473e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 3 | `0x473e28` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473e28` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x473e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000076, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x473e28` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x473e2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x473e2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x473e2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x473e2c` | **CBRANCH** | `` | `(ram, 0x473e68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x473e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x473e30` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x473e30` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x473e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x473e34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x473e34` | **CBRANCH** | `` | `(ram, 0x473e68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x473e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 18 | `0x473e38` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x473e38` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x473e38` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x473e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x473e44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x473e48` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x473e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 25 | `0x473e4c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x473e4c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x473e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x473e4c` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x473e50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x473e50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x473e50` | **CBRANCH** | `` | `(ram, 0x473e68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x473e54` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 33 | `0x473e58` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 34 | `0x473e5c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise AND |
| 35 | `0x473e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x473e60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x473e60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x473e60` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 39 | `0x473e60` | **COPY** | `(unique, 0x1000010a, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 40 | `0x473e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 41 | `0x473e64` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x473e64` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x473e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x473e64` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x473e68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x473e68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x473e68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x473e68` | **CBRANCH** | `` | `(ram, 0x473e74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x473e68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x473e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x473e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x473e70` | **BRANCH** | `` | `(ram, 0x473e78, 1)` | Unconditional jump to target address |
| 53 | `0x473e74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x473e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 55 | `0x473e78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x473e78` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x473e78` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x473e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x473e84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 49 | 229 | 180 |
| uVar2 | (register, 0x4000, 4) | ? | — | 40 | 45 | 5 |
| uVar1 | (unique, 0x7e200, 4) | ? | — | 53 | 55 | 2 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 73 | 183 | 110 |
| HVar4 | (register, 0x4040, 4) | ? | — | 77 | 183 | 106 |
| HVar4 | (register, 0x4040, 4) | ? | — | 183 | 184 | 1 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 66 | 175 | 109 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 20 | 175 | 155 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 42 | 175 | 133 |
| uVar3 | (unique, 0x10000106, 4) | ? | — | 108 | 228 | 120 |
| uVar3 | (unique, 0x1000010a, 4) | ? | — | 108 | 229 | 121 |
| uVar3 | (register, 0x4040, 4) | ? | — | 67 | 175 | 108 |
| this | (register, 0x4000, 8) | ? | — | 40 | 230 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| HVar4 | (register, 0x4040, 4) | 0x473e78 | STORE@0x473e78 |
| uVar3 | (unique, 0x3b200, 4) | 0x473e60 | STORE@0x473e64, MULTIEQUAL@0x473e68 |
| uVar3 | (register, 0x4040, 4) | 0x473e68 | INT_RIGHT@0x473e68 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 39

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473e14 | — |
| block_1 | BlockNode | B1 | 0x473e30 | — |
| block_2 | BlockNode | B2 | 0x473e38 | — |
| block_3 | BlockNode | B3 | 0x473e54 | — |
| block_4 | BlockNode | B4 | 0x473e60 | — |
| block_5 | BlockNode | B5 | 0x473e60 | — |
| block_6 | BlockNode | B6 | 0x473e68 | — |
| block_7 | BlockNode | B7 | 0x473e74 | — |
| block_8 | BlockNode | B8 | 0x473e6c | — |
| block_9 | BlockNode | B9 | 0x473e78 | — |
| stmt_0 | StmtNode | call | 0x473e24 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473e24 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x473e28 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x473e28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473e28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x473e28 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000076, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x473e28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x473e2c | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x473e2c | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x473e2c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x473e2c | 10 |
| expr_21 | ExprNode | None (ram, 0x473e68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x473e30 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x473e30 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x473e30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x473e30 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x59, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x473e34 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x473e34 | 16 |
| expr_33 | ExprNode | None (ram, 0x473e68, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x473e38 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x473e38 | 18 |
| expr_37 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x473e38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x473e38 | 20 |
| expr_41 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x473e44 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x473e44 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x473e48 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x473e4c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x473e4c | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x473e4c | 26 |
| expr_53 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x473e4c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (const, 0xa4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x473e4c | 28 |
| expr_57 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x473e50 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x473e50 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x473e50 | 31 |
| expr_63 | ExprNode | None (ram, 0x473e68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x473e54 | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x473e58 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x473e5c | 34 |
| expr_69 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x473e5c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x473e60 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x473e60 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x473e60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000106, 4) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x473e60 | 39 |
| expr_79 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x59b00, 4) | — | — |
| stmt_80 | StmtNode | store | 0x473e64 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x473e64 | 41 |
| expr_83 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x473e64 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x473e64 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0xa4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x473e64 | 44 |
| expr_89 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x473e68 | 45 |
| expr_91 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x473e68 | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x473e68 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x473e68 | 48 |
| expr_97 | ExprNode | None (ram, 0x473e74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x473e68 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_100 | StmtNode | load | 0x473e6c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x473e6c | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x473e70 | 52 |
| expr_105 | ExprNode | None (ram, 0x473e78, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x473e74 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x473e78 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x473e78 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x473e78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x473e78 | 57 |
| expr_115 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x473e78 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | return | 0x473e84 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473e24 | (ram, 0x3226b0, 8)((unique, 0x1000010e, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x1000010e, 8) | inferred |
| 1 | 0x473e24 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x473e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 3 | 0x473e28 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x473e28 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 5 | 0x473e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000076, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000076, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x473e28 | (unique, 0x10000116, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000116, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x473e2c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x473e2c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x473e2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x473e2c | if ((unique, 0x30c00, 1)) goto (ram, 0x473e68, 1) |  | (ram, 0x473e68, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x473e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x473e30 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x473e30 | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 14 | 0x473e30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x59, 8) | inferred |
| 15 | 0x473e34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x473e34 | if ((unique, 0x31500, 1)) goto (ram, 0x473e68, 1) |  | (ram, 0x473e68, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x473e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 18 | 0x473e38 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x473e38 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 20 | 0x473e38 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 21 | 0x473e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x473e44 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 23 | 0x473e48 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x473e4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 25 | 0x473e4c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x473e4c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x473e4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (const, 0xa4, 8) | inferred |
| 28 | 0x473e4c | (unique, 0x1000011e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x473e50 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 30 | 0x473e50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x473e50 | if ((unique, 0x30c00, 1)) goto (ram, 0x473e68, 1) |  | (ram, 0x473e68, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x473e54 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 33 | 0x473e58 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 34 | 0x473e5c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 35 | 0x473e5c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x473e60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x473e60 | (unique, 0x3b200, 4) = phi((unique, 0x10000106, 4), (unique, 0x1000010a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000106, 4), (unique, 0x1000010a, 4) | inferred |
| 38 | 0x473e60 | (unique, 0x10000106, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000106, 4) | (unique, 0x24300, 4) | inferred |
| 39 | 0x473e60 | (unique, 0x1000010a, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000010a, 4) | (unique, 0x59b00, 4) | inferred |
| 40 | 0x473e64 | *((unique, 0x10000126, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (unique, 0x3b200, 4) | exact |
| 41 | 0x473e64 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x473e64 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x473e64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0xa4, 8) | inferred |
| 44 | 0x473e64 | (unique, 0x10000126, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000126, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x473e68 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 46 | 0x473e68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 47 | 0x473e68 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x473e68 | if ((unique, 0x30c00, 1)) goto (ram, 0x473e74, 1) |  | (ram, 0x473e74, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x473e68 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (... | inferred |
| 50 | 0x473e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x473e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 52 | 0x473e70 | branch((ram, 0x473e78, 1)) |  | (ram, 0x473e78, 1) | inferred |
| 53 | 0x473e74 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x473e78 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 55 | 0x473e78 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 56 | 0x473e78 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x473e78 | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 58 | 0x473e78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 59 | 0x473e84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x473e14\n0x473e2c"]
    BB1["Block 1\n0x473e30\n0x473e34"]
    BB2["Block 2\n0x473e38\n0x473e50"]
    BB3["Block 3\n0x473e54\n0x473e60"]
    BB4["Block 4\n0x473e60\n0x473e60"]
    BB5["Block 5\n0x473e60\n0x473e64"]
    BB6["Block 6\n0x473e68\n0x473e68"]
    BB7["Block 7\n0x473e74\n0x473e74"]
    BB8["Block 8\n0x473e6c\n0x473e70"]
    BB9["Block 9\n0x473e78\n0x473e84"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473e14 | 0x473e2c | 0 | 2 |
| 1 | 0x473e30 | 0x473e34 | 1 | 2 |
| 2 | 0x473e38 | 0x473e50 | 1 | 2 |
| 3 | 0x473e54 | 0x473e60 | 1 | 2 |
| 4 | 0x473e60 | 0x473e60 | 1 | 1 |
| 5 | 0x473e60 | 0x473e64 | 2 | 1 |
| 6 | 0x473e68 | 0x473e68 | 4 | 2 |
| 7 | 0x473e74 | 0x473e74 | 1 | 1 |
| 8 | 0x473e6c | 0x473e70 | 1 | 1 |
| 9 | 0x473e78 | 0x473e84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x473e14\n0x473e2f"]
    BB1["Block 1\n0x473e30\n0x473e37"]
    BB2["Block 2\n0x473e38\n0x473e53"]
    BB3["Block 3\n0x473e54\n0x473e67"]
    BB4["Block 4\n0x473e68\n0x473e6b"]
    BB5["Block 5\n0x473e6c\n0x473e73"]
    BB6["Block 6\n0x473e74\n0x473e77"]
    BB7["Block 7\n0x473e78\n0x473e87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473e14 | 0x473e2f | 7 |
| 1 | 0x473e30 | 0x473e37 | 2 |
| 2 | 0x473e38 | 0x473e53 | 7 |
| 3 | 0x473e54 | 0x473e67 | 5 |
| 4 | 0x473e68 | 0x473e6b | 1 |
| 5 | 0x473e6c | 0x473e73 | 2 |
| 6 | 0x473e74 | 0x473e77 | 1 |
| 7 | 0x473e78 | 0x473e87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x473e24` | No | Yes | Update |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x473e48` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f548` | — | — | INDIRECTION | No | Yes |
| `0x8aaa18` | — | — | DATA | No | Yes |
| `0x926f20` | — | — | DATA | No | Yes |
| `0x927048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAnimated::Update | CWidgetButtonAnimated | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
