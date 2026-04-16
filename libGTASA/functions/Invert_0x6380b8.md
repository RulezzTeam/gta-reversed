# Function: `Invert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6380b8` |
| **Signature** | `CMatrix Invert(CMatrix * __return_storage_ptr__, CMatrix * m)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6380b8` .. `0x63814f` |

## Function Metadata

**Comment:**

Matrix.cpp:635
DWARF DIE: b77216
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6380b8
 * Signature: CMatrix Invert(CMatrix * __return_storage_ptr__, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:635
   DWARF DIE: b77216
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Invert(CMatrix *__return_storage_ptr__,CMatrix *m)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: CMatrix mat@[???]
                       Begin: inline CMatrix * Invert(CMatrix * m, CMatrix * output) */
  fVar1 = m->xx;
  fVar4 = m->yx;
  fVar2 = m->xy;
  fVar5 = m->yy;
  fVar3 = m->xz;
  fVar6 = m->yz;
  fVar10 = m->tx;
  fVar11 = m->ty;
  fVar7 = m->zx;
  fVar8 = m->zy;
  fVar9 = m->zz;
  fVar12 = m->tz;
                    /* Begin: inline void CMatrix(CMatrix * this, CMatrix * m) */
  __return_storage_ptr__->m_pRwMat = (RwMatrix *)0x0;
  __return_storage_ptr__->m_owner = 0;
                    /* Begin: inline CMatrix * operator=(CMatrix * this, CMatrix * m) */
  __return_storage_ptr__->xx = fVar1;
  __return_storage_ptr__->yx = fVar2;
  __return_storage_ptr__->zx = fVar3;
  __return_storage_ptr__->xy = fVar4;
  __return_storage_ptr__->yy = fVar5;
  __return_storage_ptr__->zy = fVar6;
  __return_storage_ptr__->xz = fVar7;
  __return_storage_ptr__->yz = fVar8;
  __return_storage_ptr__->zz = fVar9;
  __return_storage_ptr__->tx = -(fVar12 * fVar7) - (fVar1 * fVar10 + 0.0 + fVar4 * fVar11);
  __return_storage_ptr__->ty = -(fVar12 * fVar8) - (fVar2 * fVar10 + 0.0 + fVar5 * fVar11);
  __return_storage_ptr__->tz = -(fVar12 * fVar9) - (fVar3 * fVar10 + 0.0 + fVar6 * fVar11);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6380b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x6380b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x6380b8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6380b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6380bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x6380bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x6380bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6380bc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6380c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x6380c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x6380c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6380c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6380c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x6380c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x6380c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6380c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6380c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6380c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6380cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6380cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6380d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6380d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6380d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6380d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6380e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 25 | `0x6380e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 26 | `0x6380ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 27 | `0x6380ec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 28 | `0x6380f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 29 | `0x6380f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 30 | `0x6380fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x6380fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x638104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x638104` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x63810c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x48000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x63810c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x638118` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 37 | `0x638118` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 38 | `0x638118` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x63811c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 40 | `0x63811c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 41 | `0x63811c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 42 | `0x638120` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5060, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 43 | `0x638120` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 44 | `0x638120` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x638124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x638124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x638128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x638128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63812c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 50 | `0x63812c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 51 | `0x63812c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63812c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x638130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 54 | `0x638130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x638134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 56 | `0x638134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 57 | `0x638134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x638134` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x638138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 60 | `0x638138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63813c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x63813c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x63813c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x63813c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x638140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 66 | `0x638140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x638144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 68 | `0x638144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x638144` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x638144` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x638148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x638148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x63814c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x48f00, 4) | ? | — | 40 | 162 | 122 |
| fVar9 | (unique, 0x48f00, 4) | ? | — | 43 | 164 | 121 |
| m | (register, 0x4000, 8) | ? | — | 206 | 217 | 11 |
| fVar10 | (register, 0x5020, 4) | ? | — | 25 | 76 | 51 |
| fVar11 | (register, 0x5040, 4) | ? | — | 31 | 102 | 71 |
| fVar12 | (register, 0x5060, 4) | ? | — | 52 | 128 | 76 |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 218 | 231 | 13 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 1 | 144 | 143 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 9 | 146 | 137 |
| fVar3 | (unique, 0x47c00, 4) | ? | — | 17 | 148 | 131 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 4 | 152 | 148 |
| fVar5 | (unique, 0x48000, 4) | ? | — | 12 | 154 | 142 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 20 | 156 | 136 |
| fVar7 | (unique, 0x48f00, 4) | ? | — | 37 | 160 | 123 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m | CMatrix * | 1 |
| __return_storage_ptr__ | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 65

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6380b8 | — |
| stmt_0 | StmtNode | load | 0x6380b8 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6380b8 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6380b8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6380b8 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6380bc | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6380bc | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6380bc | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6380bc | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6380c0 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6380c0 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6380c0 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6380c0 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6380c4 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6380c4 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6380c4 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6380c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6380c8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6380c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6380cc | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6380cc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6380d0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6380d0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6380d8 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6380d8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6380e8 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (unique, 0x47c00, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6380e8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6380ec | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (unique, 0x47c00, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6380ec | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6380f0 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (unique, 0x47c00, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6380f0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6380fc | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (unique, 0x48000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6380fc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x638104 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (unique, 0x48000, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x638104 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63810c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (unique, 0x48000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63810c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x638118 | 36 |
| expr_73 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x638118 | 37 |
| expr_75 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x638118 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x199500, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63811c | 39 |
| expr_79 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63811c | 40 |
| expr_81 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63811c | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (unique, 0x199500, 4), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x638120 | 42 |
| expr_85 | ExprNode | (unique, 0x199400, 4) (register, 0x5060, 4), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x638120 | 43 |
| expr_87 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x638120 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x638124 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x638124 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | store | 0x638128 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x638128 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_98 | StmtNode | store | 0x63812c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x47c00, 4) | — | — |
| stmt_100 | StmtNode | store | 0x63812c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63812c | 51 |
| expr_103 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63812c | 52 |
| expr_105 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x638130 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x638130 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x638134 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x638134 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x638134 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x638134 | 58 |
| expr_117 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_118 | StmtNode | store | 0x638138 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x638138 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | store | 0x63813c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | store | 0x63813c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63813c | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x63813c | 64 |
| expr_129 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | store | 0x638140 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x638140 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | store | 0x638144 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | store | 0x638144 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x638144 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x638144 | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_142 | StmtNode | store | 0x638148 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x638148 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | return | 0x63814c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6380b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x6380b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x6380b8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6380b8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6380bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x6380bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x6380bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6380bc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6380c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x6380c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x6380c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6380c0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x6380c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x6380c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x6380c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x6380c4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 16 | 0x6380c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6380c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6380cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6380cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6380d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6380d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6380d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6380d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x6380e8 | (unique, 0x176400, 4) = float_mult((unique, 0x47c00, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x47c00, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x6380e8 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6380ec | (unique, 0x176400, 4) = float_mult((unique, 0x47c00, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x47c00, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x6380ec | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6380f0 | (unique, 0x176400, 4) = float_mult((unique, 0x47c00, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (unique, 0x47c00, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x6380f0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 30 | 0x6380fc | (unique, 0x176400, 4) = float_mult((unique, 0x48000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x48000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x6380fc | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x638104 | (unique, 0x176400, 4) = float_mult((unique, 0x48000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x48000, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x638104 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x63810c | (unique, 0x176400, 4) = float_mult((unique, 0x48000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x48000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x63810c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x638118 | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (unique, 0x48f00, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x638118 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 38 | 0x638118 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x63811c | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (unique, 0x48f00, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x63811c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 41 | 0x63811c | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x638120 | (unique, 0x199400, 4) = float_mult((register, 0x5060, 4), (unique, 0x48f00, 4)) | (unique, 0x199400, 4) | (register, 0x5060, 4), (unique, 0x48f00, 4) | inferred |
| 43 | 0x638120 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 44 | 0x638120 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x638124 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x638124 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 47 | 0x638128 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x638128 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 49 | 0x63812c | *((unique, 0x10000070, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x47c00, 4) | exact |
| 50 | 0x63812c | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 51 | 0x63812c | (unique, 0x10000070, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x63812c | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 53 | 0x638130 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 54 | 0x638130 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x638134 | *((unique, 0xef00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4) | exact |
| 56 | 0x638134 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 57 | 0x638134 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 58 | 0x638134 | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 59 | 0x638138 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 60 | 0x638138 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 61 | 0x63813c | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x63813c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x63813c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 64 | 0x63813c | (unique, 0x73e00, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 65 | 0x638140 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 66 | 0x638140 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 67 | 0x638144 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 68 | 0x638144 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 69 | 0x638144 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x638144 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 71 | 0x638148 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 72 | 0x638148 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 73 | 0x63814c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6380b8\n0x63814c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6380b8 | 0x63814c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6380b8\n0x63814f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6380b8 | 0x63814f | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m | CMatrix * |
| parameter | __return_storage_ptr__ | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Invert["Invert"]
    Invert_caller["Invert"]
    Invert_caller --> Invert
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Invert` | `—` | `0x32e9b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948588` | — | — | DATA | No | Yes |
| `0x32e9bc` | Invert | — | COMPUTED_CALL | Yes | Yes |
| `0x87aa90` | — | — | INDIRECTION | No | Yes |
| `0x8d9480` | — | — | DATA | No | Yes |
