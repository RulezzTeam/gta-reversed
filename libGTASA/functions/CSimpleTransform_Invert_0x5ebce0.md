# Function: `Invert`

> **Qualified Name:** `CSimpleTransform::Invert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebce0` |
| **Signature** | `void Invert(CSimpleTransform * this, CSimpleTransform * orig)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleTransform` |
| **Class** | `CSimpleTransform` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x5ebce0` .. `0x5ebd57` |

## Function Metadata

**Comment:**

Placeable.cpp:371
DWARF DIE: a367a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Invert(CSimpleTransform * this, CSimpleTransform * orig)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebce0
 * Qualified namespace: CSimpleTransform
 * Class / struct (namespace): CSimpleTransform
 * Signature: void Invert(CSimpleTransform * this, CSimpleTransform * orig)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* Placeable.cpp:371
   DWARF DIE: a367a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Invert(CSimpleTransform * this, CSimpleTransform * orig) */

void __thiscall CSimpleTransform::Invert(CSimpleTransform *this,CSimpleTransform *orig)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???] */
  fVar2 = orig->m_heading;
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(fVar2);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(fVar2);
  (this->m_translate).super_RwV3d.x =
       -(fVar2 * (orig->m_translate).super_RwV3d.y) - fVar1 * (orig->m_translate).super_RwV3d.x;
  (this->m_translate).super_RwV3d.y =
       fVar2 * (orig->m_translate).super_RwV3d.x - fVar1 * (orig->m_translate).super_RwV3d.y;
  (this->m_translate).super_RwV3d.z = -(orig->m_translate).super_RwV3d.z;
  this->m_heading = -orig->m_heading;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebcf4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ebcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebd00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x5ebd0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4 | `0x5ebd10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 5 | `0x5ebd10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x5ebd10` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ebd10` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ebd10` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ebd10` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ebd10` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ebd10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ebd14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x5ebd18` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 14 | `0x5ebd18` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 15 | `0x5ebd18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 16 | `0x5ebd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x5ebd1c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ebd1c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ebd1c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ebd20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 21 | `0x5ebd20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x5ebd20` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ebd20` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ebd20` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5ebd20` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ebd20` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ebd20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ebd24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x5ebd28` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x5ebd28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x5ebd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x5ebd2c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5ebd2c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ebd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ebd30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5ebd30` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ebd30` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ebd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ebd34` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 40 | `0x5ebd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x5ebd38` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ebd38` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ebd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ebd3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5ebd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ebd40` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 47 | `0x5ebd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x5ebd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ebd54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 43 | 87 | 44 |
| fVar2 | (register, 0x5100, 4) | ? | — | 25 | 43 | 18 |
| orig | (register, 0x4008, 8) | ? | — | 278 | 292 | 14 |
| this | (register, 0x4000, 8) | ? | — | 282 | 293 | 11 |
| fVar1 | (register, 0x5000, 4) | ? | — | 35 | 82 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| orig | CSimpleTransform * | 1 |
| this | CSimpleTransform * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebce0 | — |
| stmt_0 | StmtNode | load | 0x5ebcf4 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebcf4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5ebd00 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5ebd0c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5ebd10 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5ebd10 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebd10 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebd10 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebd10 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ebd10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ebd10 | 10 |
| expr_21 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ebd10 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebd14 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ebd18 | 13 |
| expr_27 | ExprNode | (unique, 0x199400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ebd18 | 14 |
| expr_29 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ebd18 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | store | 0x5ebd1c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ebd1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ebd1c | 18 |
| expr_37 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ebd1c | 19 |
| expr_39 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5ebd20 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5ebd20 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ebd20 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ebd20 | 23 |
| expr_47 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ebd20 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ebd20 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ebd20 | 26 |
| expr_53 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ebd20 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ebd24 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ebd28 | 29 |
| expr_59 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ebd28 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5ebd2c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ebd2c | 32 |
| expr_65 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ebd2c | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ebd2c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5ebd30 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ebd30 | 36 |
| expr_73 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ebd30 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ebd30 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ebd34 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | store | 0x5ebd38 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ebd38 | 41 |
| expr_83 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ebd38 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ebd38 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5ebd3c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ebd3c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ebd40 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x5ebd44 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ebd44 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | return | 0x5ebd54 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebcf4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ebcf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5ebd00 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x5ebd0c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 4 | 0x5ebd10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 5 | 0x5ebd10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x5ebd10 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ebd10 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ebd10 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5ebd10 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ebd10 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ebd10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5ebd14 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x5ebd18 | (unique, 0x199400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x5ebd18 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 15 | 0x5ebd18 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5ebd1c | *((unique, 0x1000010a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (register, 0x5020, 4) | exact |
| 17 | 0x5ebd1c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5ebd1c | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5ebd1c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5ebd20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 21 | 0x5ebd20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x5ebd20 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5ebd20 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5ebd20 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5ebd20 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5ebd20 | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5ebd20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5ebd24 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x5ebd28 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x5ebd28 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5ebd2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x5ebd2c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5ebd2c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5ebd2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 35 | 0x5ebd30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5ebd30 | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5ebd30 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5ebd30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5ebd34 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x5ebd38 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 41 | 0x5ebd38 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5ebd38 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5ebd38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 44 | 0x5ebd3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5ebd3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 46 | 0x5ebd40 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x5ebd44 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 48 | 0x5ebd44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 49 | 0x5ebd54 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebce0\n0x5ebd54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebce0 | 0x5ebd54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebce0\n0x5ebd57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebce0 | 0x5ebd57 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | orig | CSimpleTransform * |
| parameter | this | CSimpleTransform * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Invert["Invert"]
    Invert_caller["Invert"]
    Invert_caller --> Invert
    cosf_callee["cosf"]
    Invert -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Invert -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Invert` | `CSimpleTransform` | `0x31d410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5ebd00` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ebd0c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fab8` | — | — | DATA | No | Yes |
| `0x31d41c` | CSimpleTransform::Invert | CSimpleTransform | COMPUTED_CALL | Yes | Yes |
| `0x878ff0` | — | — | INDIRECTION | No | Yes |
| `0x8d22a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CSimpleTransform::Invert | CSimpleTransform | WRITE | Yes | Yes |

## Class Context: `CSimpleTransform`

```mermaid
classDiagram
    class CSimpleTransform {
        CVector m_translate
        float m_heading
        UpdateMatrix()
        Invert()
        UpdateRwMatrix()
        UpdateRwMatrix()
        UpdateMatrix()
    }
    note "No inheritance relations found"
```

