# Function: `Recalc`

> **Qualified Name:** `CBox::Recalc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c1c8` |
| **Signature** | `void Recalc(CBox * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBox` |
| **Class** | `CBox` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x49c1c8` .. `0x49c213` |

## Function Metadata

**Comment:**

ColBox.cpp:22
DWARF DIE: 493708
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Recalc(CBox * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c1c8
 * Qualified namespace: CBox
 * Class / struct (namespace): CBox
 * Signature: void Recalc(CBox * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CBox * | CBox
 */

/* ColBox.cpp:22
   DWARF DIE: 493708
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Recalc(CBox * this) */

void __thiscall CBox::Recalc(CBox *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (this->m_vecMin).super_RwV3d.x;
  fVar2 = (this->m_vecMax).super_RwV3d.x;
  if (fVar2 < fVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float tmp@[???] */
    (this->m_vecMin).super_RwV3d.x = fVar2;
    (this->m_vecMax).super_RwV3d.x = fVar1;
  }
  fVar1 = (this->m_vecMin).super_RwV3d.y;
  fVar2 = (this->m_vecMax).super_RwV3d.y;
  if (fVar2 < fVar1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float tmp@[???] */
    (this->m_vecMin).super_RwV3d.y = fVar2;
    (this->m_vecMax).super_RwV3d.y = fVar1;
  }
  fVar1 = (this->m_vecMin).super_RwV3d.z;
  fVar2 = (this->m_vecMax).super_RwV3d.z;
  if (fVar2 < fVar1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float tmp@[???] */
    (this->m_vecMin).super_RwV3d.z = fVar2;
    (this->m_vecMax).super_RwV3d.z = fVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c1c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 1 | `0x49c1c8` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c1c8` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c1c8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49c1cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 5 | `0x49c1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c1cc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c1cc` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c1d4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 9 | `0x49c1d4` | **CBRANCH** | `` | `(ram, 0x49c1e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x49c1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x5020, 4)` | Store value to memory address |
| 11 | `0x49c1d8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c1d8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c1d8` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x49c1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c1dc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c1dc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c1e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x49c1e0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c1e0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c1e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x49c1e4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c1e4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c1ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 27 | `0x49c1ec` | **CBRANCH** | `` | `(ram, 0x49c1f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x49c1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 29 | `0x49c1f0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c1f0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x49c1f4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x49c1f4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49c1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49c1f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x49c1f8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49c1f8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49c1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c1fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x49c1fc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x49c1fc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x49c1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x49c204` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 45 | `0x49c204` | **CBRANCH** | `` | `(ram, 0x49c210, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x49c208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 47 | `0x49c208` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x49c208` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x49c208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x49c20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x49c20c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x49c20c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x49c20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x49c210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 28 | 21 |
| fVar2 | (register, 0x5020, 4) | ? | — | 38 | 59 | 21 |
| fVar2 | (register, 0x5020, 4) | ? | — | 69 | 90 | 21 |
| this | (register, 0x4000, 8) | ? | — | 147 | 167 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 30 | 29 |
| fVar1 | (register, 0x5000, 4) | ? | — | 32 | 61 | 29 |
| fVar1 | (register, 0x5000, 4) | ? | — | 63 | 92 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBox * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c1c8 | — |
| block_1 | BlockNode | B1 | 0x49c1d8 | — |
| block_2 | BlockNode | B2 | 0x49c1e0 | — |
| block_3 | BlockNode | B3 | 0x49c1f0 | — |
| block_4 | BlockNode | B4 | 0x49c1f8 | — |
| block_5 | BlockNode | B5 | 0x49c208 | — |
| block_6 | BlockNode | B6 | 0x49c210 | — |
| stmt_0 | StmtNode | load | 0x49c1c8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c1c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c1c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c1c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x49c1cc | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c1cc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c1cc | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c1cc | 7 |
| expr_15 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c1d4 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x49c1d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x49c1e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | store | 0x49c1d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c1d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c1d8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c1d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x49c1dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c1dc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c1dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000046, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c1dc | 17 |
| expr_35 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49c1e0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c1e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c1e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c1e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x49c1e4 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c1e4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c1e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c1e4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c1ec | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x49c1ec | 27 |
| expr_55 | ExprNode | None (ram, 0x49c1f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | store | 0x49c1f0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c1f0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c1f0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c1f0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | store | 0x49c1f4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c1f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49c1f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c1f4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x49c1f8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c1f8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c1f8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c1f8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x49c1fc | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49c1fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c1fc | 42 |
| expr_85 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c1fc | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c204 | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x49c204 | 45 |
| expr_91 | ExprNode | None (ram, 0x49c210, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | store | 0x49c208 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49c208 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x49c208 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x49c208 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x49c20c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49c20c | 51 |
| expr_103 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x49c20c | 52 |
| expr_105 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49c20c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | return | 0x49c210 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c1c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 1 | 0x49c1c8 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c1c8 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c1c8 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49c1cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 5 | 0x49c1cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x49c1cc | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c1cc | (unique, 0x100000d6, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c1d4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x49c1d4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49c1e0, 1) |  | (ram, 0x49c1e0, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x49c1d8 | *((unique, 0x10000176, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (register, 0x5020, 4) | exact |
| 11 | 0x49c1d8 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x49c1d8 | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49c1d8 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 14 | 0x49c1dc | *((unique, 0x100000e6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (register, 0x5000, 4) | exact |
| 15 | 0x49c1dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x49c1dc | (unique, 0x10000046, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c1dc | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c1e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x49c1e0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49c1e0 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49c1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x4, 8) | inferred |
| 22 | 0x49c1e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x49c1e4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x49c1e4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x49c1e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 26 | 0x49c1ec | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x49c1ec | if ((unique, 0x2b00, 1)) goto (ram, 0x49c1f8, 1) |  | (ram, 0x49c1f8, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x49c1f0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 29 | 0x49c1f0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49c1f0 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x49c1f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x4, 8) | inferred |
| 32 | 0x49c1f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x49c1f4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 34 | 0x49c1f4 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x49c1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 36 | 0x49c1f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x49c1f8 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49c1f8 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x49c1f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 40 | 0x49c1fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x49c1fc | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 42 | 0x49c1fc | (unique, 0x1000013e, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x49c1fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 44 | 0x49c204 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x49c204 | if ((unique, 0x2b00, 1)) goto (ram, 0x49c210, 1) |  | (ram, 0x49c210, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x49c208 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 47 | 0x49c208 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x49c208 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 49 | 0x49c208 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 50 | 0x49c20c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 51 | 0x49c20c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 52 | 0x49c20c | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 53 | 0x49c20c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 54 | 0x49c210 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x49c1c8\n0x49c1d4"]
    BB1["Block 1\n0x49c1d8\n0x49c1dc"]
    BB2["Block 2\n0x49c1e0\n0x49c1ec"]
    BB3["Block 3\n0x49c1f0\n0x49c1f4"]
    BB4["Block 4\n0x49c1f8\n0x49c204"]
    BB5["Block 5\n0x49c208\n0x49c20c"]
    BB6["Block 6\n0x49c210\n0x49c210"]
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
| 0 | 0x49c1c8 | 0x49c1d4 | 0 | 2 |
| 1 | 0x49c1d8 | 0x49c1dc | 1 | 1 |
| 2 | 0x49c1e0 | 0x49c1ec | 2 | 2 |
| 3 | 0x49c1f0 | 0x49c1f4 | 1 | 1 |
| 4 | 0x49c1f8 | 0x49c204 | 2 | 2 |
| 5 | 0x49c208 | 0x49c20c | 1 | 1 |
| 6 | 0x49c210 | 0x49c210 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x49c1c8\n0x49c1d7"]
    BB1["Block 1\n0x49c1d8\n0x49c1df"]
    BB2["Block 2\n0x49c1e0\n0x49c1ef"]
    BB3["Block 3\n0x49c1f0\n0x49c1f7"]
    BB4["Block 4\n0x49c1f8\n0x49c207"]
    BB5["Block 5\n0x49c208\n0x49c20f"]
    BB6["Block 6\n0x49c210\n0x49c213"]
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
| 0 | 0x49c1c8 | 0x49c1d7 | 4 |
| 1 | 0x49c1d8 | 0x49c1df | 2 |
| 2 | 0x49c1e0 | 0x49c1ef | 4 |
| 3 | 0x49c1f0 | 0x49c1f7 | 2 |
| 4 | 0x49c1f8 | 0x49c207 | 4 |
| 5 | 0x49c208 | 0x49c20f | 2 |
| 6 | 0x49c210 | 0x49c213 | 1 |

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
| parameter | this | CBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Recalc["Recalc"]
    Recalc_caller["Recalc"]
    Recalc_caller --> Recalc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Recalc` | `CBox` | `0x330440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492d0` | — | — | DATA | No | Yes |
| `0x33044c` | CBox::Recalc | CBox | COMPUTED_CALL | Yes | Yes |
| `0x870d20` | — | — | INDIRECTION | No | Yes |
| `0x8b0cf8` | — | — | DATA | No | Yes |

## Class Context: `CBox`

```mermaid
classDiagram
    class CBox {
        CVector m_vecMin
        CVector m_vecMax
        Set()
        Recalc()
        Set()
        Recalc()
    }
    note "No inheritance relations found"
```

