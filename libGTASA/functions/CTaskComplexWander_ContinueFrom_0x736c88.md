# Function: `ContinueFrom`

> **Qualified Name:** `CTaskComplexWander::ContinueFrom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736c88` |
| **Signature** | `void ContinueFrom(CTaskComplexWander * this, CTaskComplexWander * taskWander)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x736c88` .. `0x736cef` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3032
DWARF DIE: fc1e3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ContinueFrom(CTaskComplexWander * this, CTaskComplexWander * taskWander)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x736c88
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: void ContinueFrom(CTaskComplexWander * this, CTaskComplexWander * taskWander)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 */

/* TaskGoTo.cpp:3032
   DWARF DIE: fc1e3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ContinueFrom(CTaskComplexWander * this, CTaskComplexWander *
   taskWander) */

void __thiscall
CTaskComplexWander::ContinueFrom(CTaskComplexWander *this,CTaskComplexWander *taskWander)

{
  UINT8 UVar1;
  
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
  if (((((this->m_LastNode).Region != (taskWander->m_LastNode).Region) ||
       ((this->m_LastNode).Index != (taskWander->m_LastNode).Index)) ||
      ((this->m_NextNode).Region != (taskWander->m_NextNode).Region)) ||
     ((this->m_NextNode).Index != (taskWander->m_NextNode).Index)) {
    this->m_LastNode = taskWander->m_LastNode;
    this->m_NextNode = taskWander->m_NextNode;
    UVar1 = taskWander->m_iDir;
    this->field_0x30 = this->field_0x30 | 4;
    this->m_iDir = UVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736c88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 1 | `0x736c88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x736c88` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x736c8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 4 | `0x736c8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x736c8c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x736c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 7 | `0x736c94` | **CBRANCH** | `` | `(ram, 0x736cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x736c98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x736c98` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x736c98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000031, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x736c9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x736c9c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x736c9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000041, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x736ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 15 | `0x736ca4` | **CBRANCH** | `` | `(ram, 0x736cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x736ca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 17 | `0x736ca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x736ca8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x736cac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 20 | `0x736cac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x736cac` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x736cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 23 | `0x736cb4` | **CBRANCH** | `` | `(ram, 0x736cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x736cb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x736cb8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x736cb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000071, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x736cbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x736cbc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x736cbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000081, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x736cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 31 | `0x736cc4` | **CBRANCH** | `` | `(ram, 0x736cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x736cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x736cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x736ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x736ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x736cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x736cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x736cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x736cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x736cd8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 41 | `0x736cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x736cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x736ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x736ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x736ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 46 | `0x736ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x736ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 48 | `0x736ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x736cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 183 | 206 | 23 |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 83 | 90 | 7 |
| taskWander | (register, 0x4008, 8) | ? | — | 185 | 204 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |
| taskWander | CTaskComplexWander * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 18

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x736c88 | — |
| block_1 | BlockNode | B1 | 0x736c98 | — |
| block_2 | BlockNode | B2 | 0x736ca8 | — |
| block_3 | BlockNode | B3 | 0x736cb8 | — |
| block_4 | BlockNode | B4 | 0x736cc8 | — |
| block_5 | BlockNode | B5 | 0x736cec | — |
| stmt_0 | StmtNode | load | 0x736c88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x736c88 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x736c88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x736c8c | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x736c8c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x736c8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x736c90 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x736c94 | 7 |
| expr_15 | ExprNode | None (ram, 0x736cc8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x736c98 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x736c98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x736c98 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000031, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | load | 0x736c9c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x736c9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x736c9c | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000041, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x736ca0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x736ca4 | 15 |
| expr_31 | ExprNode | None (ram, 0x736cc8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x736ca8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x736ca8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x736ca8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x736cac | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x736cac | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x736cac | 21 |
| expr_43 | ExprNode | (unique, 0x10000069, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x736cb0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x736cb4 | 23 |
| expr_47 | ExprNode | None (ram, 0x736cc8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x736cb8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x736cb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x736cb8 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000071, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | load | 0x736cbc | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x736cbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x736cbc | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000081, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x736cc0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x736cc4 | 31 |
| expr_63 | ExprNode | None (ram, 0x736cec, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x736cc8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x736cc8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | load | 0x736ccc | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x736ccc | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | store | 0x736cd0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x736cd0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_76 | StmtNode | load | 0x736cd4 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x736cd4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x736cd8 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_82 | StmtNode | store | 0x736cdc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x736cdc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x736ce0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x736ce0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x736ce4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x736ce4 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | store | 0x736ce8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x736ce8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | return | 0x736cec | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x736c88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 1 | 0x736c88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x736c88 | (unique, 0x10000019, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x736c8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 4 | 0x736c8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 5 | 0x736c8c | (unique, 0x10000029, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x736c90 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 7 | 0x736c94 | if ((register, 0x108, 1)) goto (ram, 0x736cc8, 1) |  | (ram, 0x736cc8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x736c98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x736c98 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x736c98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000031, 8), (const, 0x2, 8) | inferred |
| 11 | 0x736c9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x736c9c | (unique, 0x10000041, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 13 | 0x736c9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000041, 8), (const, 0x2, 8) | inferred |
| 14 | 0x736ca0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 15 | 0x736ca4 | if ((register, 0x108, 1)) goto (ram, 0x736cc8, 1) |  | (ram, 0x736cc8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x736ca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 17 | 0x736ca8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x736ca8 | (unique, 0x10000059, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x736cac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 20 | 0x736cac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 21 | 0x736cac | (unique, 0x10000069, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x736cb0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 23 | 0x736cb4 | if ((register, 0x108, 1)) goto (ram, 0x736cc8, 1) |  | (ram, 0x736cc8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x736cb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x736cb8 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x736cb8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000071, 8), (const, 0x2, 8) | inferred |
| 27 | 0x736cbc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x736cbc | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 29 | 0x736cbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000081, 8), (const, 0x2, 8) | inferred |
| 30 | 0x736cc0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 31 | 0x736cc4 | if ((register, 0x108, 1)) goto (ram, 0x736cec, 1) |  | (ram, 0x736cec, 1), (register, 0x108, 1) | inferred |
| 32 | 0x736cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x736cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 34 | 0x736ccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x736ccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x736cd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x736cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 38 | 0x736cd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x736cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 40 | 0x736cd8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 41 | 0x736cdc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x736cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x736ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x736ce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x736ce4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 46 | 0x736ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x736ce8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 48 | 0x736ce8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x736cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x736c88\n0x736c94"]
    BB1["Block 1\n0x736c98\n0x736ca4"]
    BB2["Block 2\n0x736ca8\n0x736cb4"]
    BB3["Block 3\n0x736cb8\n0x736cc4"]
    BB4["Block 4\n0x736cc8\n0x736ce8"]
    BB5["Block 5\n0x736cec\n0x736cec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736c88 | 0x736c94 | 0 | 2 |
| 1 | 0x736c98 | 0x736ca4 | 1 | 2 |
| 2 | 0x736ca8 | 0x736cb4 | 1 | 2 |
| 3 | 0x736cb8 | 0x736cc4 | 1 | 2 |
| 4 | 0x736cc8 | 0x736ce8 | 4 | 1 |
| 5 | 0x736cec | 0x736cec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x736c88\n0x736c97"]
    BB1["Block 1\n0x736c98\n0x736ca7"]
    BB2["Block 2\n0x736ca8\n0x736cb7"]
    BB3["Block 3\n0x736cb8\n0x736cc7"]
    BB4["Block 4\n0x736cc8\n0x736ceb"]
    BB5["Block 5\n0x736cec\n0x736cef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x736c88 | 0x736c97 | 4 |
| 1 | 0x736c98 | 0x736ca7 | 4 |
| 2 | 0x736ca8 | 0x736cb7 | 4 |
| 3 | 0x736cb8 | 0x736cc7 | 4 |
| 4 | 0x736cc8 | 0x736ceb | 9 |
| 5 | 0x736cec | 0x736cef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |
| parameter | taskWander | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ContinueFrom["ContinueFrom"]
    ContinueFrom_caller["ContinueFrom"]
    ContinueFrom_caller --> ContinueFrom
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ContinueFrom` | `CTaskComplexWander` | `0x324cf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943728` | — | — | DATA | No | Yes |
| `0x324cfc` | CTaskComplexWander::ContinueFrom | CTaskComplexWander | COMPUTED_CALL | Yes | Yes |
| `0x882a90` | — | — | INDIRECTION | No | Yes |
| `0x8fa768` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
