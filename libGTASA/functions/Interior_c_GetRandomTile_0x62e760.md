# Function: `GetRandomTile`

> **Qualified Name:** `Interior_c::GetRandomTile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e760` |
| **Signature** | `void GetRandomTile(Interior_c * this, int32 status, int32 * x, int32 * y)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x62e760` .. `0x62e83f` |

## Function Metadata

**Comment:**

Interior.cpp:1783
DWARF DIE: b3a2a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetRandomTile(Interior_c * this, int32 status, int32 * x, int32 * y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62e760
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void GetRandomTile(Interior_c * this, int32 status, int32 * x, int32 * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32 * | int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1783
   DWARF DIE: b3a2a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetRandomTile(Interior_c * this, int32 status, int32 * x, int32 *
   y) */

void __thiscall Interior_c::GetRandomTile(Interior_c *this,int32 status,int32 *x,int32 *y)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  byte bVar6;
  
                    /* Unresolved local var: bool8 found@[???]
                       Unresolved local var: int32 randX@[???]
                       Unresolved local var: int32 randY@[???] */
  uVar3 = (uint)this->m_box->m_width;
  do {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???] */
    bVar6 = this->m_box->m_depth;
    iVar4 = (int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * (float)uVar3);
                    /* Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    uVar3 = (uint)this->m_box->m_width;
    fVar5 = (float)NEON_ucvtf((uint)bVar6);
    uVar1 = (uint)((float)(uVar1 & 0xffff) * 1.5258789e-05 * fVar5);
    uVar2 = 1;
    if (((iVar4 < (int)uVar3) && (-1 < iVar4)) && (uVar1 < this->m_box->m_depth)) {
      uVar2 = (uint)this->m_tiles[iVar4][(int)uVar1];
    }
  } while (uVar2 != status);
  *x = iVar4;
  *y = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62e780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62e790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x62e790` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x62e790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62e7a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x62e7a0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x62e7a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x62e7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62e7a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x62e7ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 11 | `0x62e7b4` | **LOAD** | `(register, 0x5120, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x62e7b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62e7b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 14 | `0x62e7bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x62e7bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 16 | `0x62e7c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x62e7c4` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x62e7c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 19 | `0x62e7cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x62e7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62e7d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 22 | `0x62e7d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 23 | `0x62e7d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 24 | `0x62e7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x62e7dc` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x62e7dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62e7e0` | **CALLOTHER** | `(unique, 0x1000009d, 4)` | `(const, 0x10a, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x62e7e0` | **INT_ZEXT** | `(register, 0x5120, 4)` | `(register, 0x5120, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x62e7e0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| 30 | `0x62e7e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 31 | `0x62e7e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 32 | `0x62e7f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x62e7f4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c8, 4), (unique, 0x100000a1, 4)` | Signed integer less-than (<) |
| 34 | `0x62e7f4` | **CBRANCH** | `` | `(ram, 0x62e814, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x62e7f4` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 36 | `0x62e7f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 37 | `0x62e7f8` | **CBRANCH** | `` | `(ram, 0x62e814, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x62e7fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x62e7fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x62e800` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x62e804` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 42 | `0x62e804` | **CBRANCH** | `` | `(ram, 0x62e814, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x62e808` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x62e80c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000a5, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x62e80c` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 46 | `0x62e810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x62e810` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x62e810` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62e810` | **PTRADD** | `(unique, 0x10000085, 8)` | `(unique, 0x10000075, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x62e810` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62e810` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x62e814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 53 | `0x62e814` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x62e818` | **CBRANCH** | `` | `(ram, 0x62e7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x62e81c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 56 | `0x62e820` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 57 | `0x62e83c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | ? | — | 174 | 460 | 286 |
| uVar2 | (register, 0x4048, 4) | ? | — | 458 | 460 | 2 |
| uVar2 | (register, 0x4048, 4) | ? | — | 459 | 460 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 57 | 60 | 3 |
| uVar1 | (register, 0x4000, 4) | ? | — | 94 | 97 | 3 |
| uVar1 | (register, 0x4040, 4) | ? | — | 118 | 515 | 397 |
| iVar4 | (register, 0x40c8, 4) | ? | — | 91 | 182 | 91 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 80 | 445 | 365 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 50 | 445 | 395 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 111 | 514 | 403 |
| bVar6 | (register, 0x5120, 1) | ? | — | 70 | 421 | 351 |
| fVar5 | (register, 0x5020, 4) | ? | — | 113 | 513 | 400 |
| this | (register, 0x4000, 8) | ? | — | 498 | 508 | 10 |
| status | (register, 0x4008, 4) | ? | — | 174 | 174 | 0 |
| y | (register, 0x4018, 8) | ? | — | 184 | 184 | 0 |
| x | (register, 0x4010, 8) | ? | — | 182 | 182 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| status | typedef int32 sdword | 1 |
| y | int32 * | 1 |
| x | int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 4) | 0x62e814 | INT_NOTEQUAL@0x62e814 |
| uVar3 | (register, 0x40c0, 4) | 0x62e7a0 | INT_ZEXT@0x62e7bc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62e760 | — |
| block_1 | BlockNode | B1 | 0x62e7a0 | — |
| block_2 | BlockNode | B2 | 0x62e7f8 | — |
| block_3 | BlockNode | B3 | 0x62e7fc | — |
| block_4 | BlockNode | B4 | 0x62e808 | — |
| block_5 | BlockNode | B5 | 0x62e814 | — |
| block_6 | BlockNode | B6 | 0x62e81c | — |
| stmt_0 | StmtNode | load | 0x62e780 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62e780 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62e790 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62e790 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x62e790 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | call | 0x62e7a0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62e7a0 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x62e7a4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62e7a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62e7a8 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62e7ac | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | load | 0x62e7b4 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62e7b4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62e7b8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62e7bc | 14 |
| expr_29 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62e7bc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62e7c0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62e7c4 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x62e7c8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_38 | StmtNode | load | 0x62e7cc | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62e7cc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62e7d0 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62e7d4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62e7d8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_48 | StmtNode | load | 0x62e7dc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62e7dc | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62e7dc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | call | 0x62e7e0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009d, 4) (const, 0x10a, 4), (register, 0x5120, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62e7e0 | 28 |
| expr_57 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x62e7e0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x1000009d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62e7e4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62e7e8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62e7f0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62e7f4 | 33 |
| expr_67 | ExprNode | (unique, 0x2b00, 1) (register, 0x40c8, 4), (unique, 0x100000a1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x62e7f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x62e814, 1), (unique, 0x2b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x62e7f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a1, 4) (register, 0x40c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62e7f8 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40c8, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x62e7f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x62e814, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x62e7fc | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62e7fc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62e800 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x62e804 | 41 |
| expr_83 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x62e804 | 42 |
| expr_85 | ExprNode | None (ram, 0x62e814, 1), (unique, 0x2000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x62e808 | 43 |
| expr_87 | ExprNode | (unique, 0x6db00, 8) (register, 0x40c8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62e80c | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000a5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x62e80c | 45 |
| expr_91 | ExprNode | (unique, 0x100000a5, 4) (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | load | 0x62e810 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62e810 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x62e810 | 48 |
| expr_97 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62e810 | 49 |
| expr_99 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000075, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_100 | StmtNode | assignment | 0x62e810 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62e810 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | assignment | 0x62e814 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62e814 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_108 | StmtNode | branch | 0x62e818 | 54 |
| expr_109 | ExprNode | None (ram, 0x62e7a0, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | store | 0x62e81c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40c8, 4) | — | — |
| stmt_112 | StmtNode | store | 0x62e820 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | return | 0x62e83c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62e780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62e780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62e790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x62e790 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x62e790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 5 | 0x62e7a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x62e7a0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 7 | 0x62e7a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x62e7a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x62e7a8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x62e7ac | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x62e7b4 | (register, 0x5120, 1) = *((const, 0x1b1, 4)) | (register, 0x5120, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x62e7b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 13 | 0x62e7b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 14 | 0x62e7bc | (unique, 0x2b9700, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0x2b9700, 8) | (register, 0x40c0, 4) | inferred |
| 15 | 0x62e7bc | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 16 | 0x62e7c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x62e7c4 | (register, 0x40c8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c8, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x62e7c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 19 | 0x62e7cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x62e7cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x62e7d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 22 | 0x62e7d4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 23 | 0x62e7d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 24 | 0x62e7dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x62e7dc | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x62e7dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 27 | 0x62e7e0 | (unique, 0x1000009d, 4) = (const, 0x10a, 4)((register, 0x5120, 4)) | (unique, 0x1000009d, 4) | (const, 0x10a, 4), (register, 0x5120, 4) | inferred |
| 28 | 0x62e7e0 | (register, 0x5120, 4) = int_zext((register, 0x5120, 1)) | (register, 0x5120, 4) | (register, 0x5120, 1) | inferred |
| 29 | 0x62e7e0 | (register, 0x5020, 4) = cast((unique, 0x1000009d, 4)) | (register, 0x5020, 4) | (unique, 0x1000009d, 4) | inferred |
| 30 | 0x62e7e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x62e7e8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x62e7f0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x62e7f4 | (unique, 0x2b00, 1) = int_sless((register, 0x40c8, 4), (unique, 0x100000a1, 4)) | (unique, 0x2b00, 1) | (register, 0x40c8, 4), (unique, 0x100000a1, 4) | inferred |
| 34 | 0x62e7f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x62e814, 1) |  | (ram, 0x62e814, 1), (unique, 0x2b00, 1) | inferred |
| 35 | 0x62e7f4 | (unique, 0x100000a1, 4) = cast((register, 0x40c0, 4)) | (unique, 0x100000a1, 4) | (register, 0x40c0, 4) | inferred |
| 36 | 0x62e7f8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40c8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40c8, 4) | inferred |
| 37 | 0x62e7f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62e814, 1) |  | (ram, 0x62e814, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x62e7fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x62e7fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 40 | 0x62e800 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x62e804 | (unique, 0x2000, 1) = int_less((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x2000, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 42 | 0x62e804 | if ((unique, 0x2000, 1)) goto (ram, 0x62e814, 1) |  | (ram, 0x62e814, 1), (unique, 0x2000, 1) | inferred |
| 43 | 0x62e808 | (unique, 0x6db00, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0x6db00, 8) | (register, 0x40c8, 4) | inferred |
| 44 | 0x62e80c | (unique, 0xb700, 8) = int_sext((unique, 0x100000a5, 4)) | (unique, 0xb700, 8) | (unique, 0x100000a5, 4) | inferred |
| 45 | 0x62e80c | (unique, 0x100000a5, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000a5, 4) | (register, 0x4040, 4) | inferred |
| 46 | 0x62e810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x62e810 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x62e810 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 49 | 0x62e810 | (unique, 0x10000085, 8) = ptradd((unique, 0x10000075, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000075, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 50 | 0x62e810 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 51 | 0x62e810 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 52 | 0x62e814 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4008, 4) | inferred |
| 53 | 0x62e814 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 54 | 0x62e818 | if ((register, 0x108, 1)) goto (ram, 0x62e7a0, 1) |  | (ram, 0x62e7a0, 1), (register, 0x108, 1) | inferred |
| 55 | 0x62e81c | *((register, 0x4010, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40c8, 4) | exact |
| 56 | 0x62e820 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 57 | 0x62e83c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x62e760\n0x62e79c"]
    BB1["Block 1\n0x62e7a0\n0x62e7f4"]
    BB2["Block 2\n0x62e7f8\n0x62e7f8"]
    BB3["Block 3\n0x62e7fc\n0x62e804"]
    BB4["Block 4\n0x62e808\n0x62e810"]
    BB5["Block 5\n0x62e814\n0x62e818"]
    BB6["Block 6\n0x62e81c\n0x62e83c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e760 | 0x62e79c | 0 | 1 |
| 1 | 0x62e7a0 | 0x62e7f4 | 2 | 2 |
| 2 | 0x62e7f8 | 0x62e7f8 | 1 | 2 |
| 3 | 0x62e7fc | 0x62e804 | 1 | 2 |
| 4 | 0x62e808 | 0x62e810 | 1 | 1 |
| 5 | 0x62e814 | 0x62e818 | 4 | 2 |
| 6 | 0x62e81c | 0x62e83c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x62e760\n0x62e79f"]
    BB1["Block 1\n0x62e7a0\n0x62e7f7"]
    BB2["Block 2\n0x62e7f8\n0x62e7fb"]
    BB3["Block 3\n0x62e7fc\n0x62e807"]
    BB4["Block 4\n0x62e808\n0x62e813"]
    BB5["Block 5\n0x62e814\n0x62e81b"]
    BB6["Block 6\n0x62e81c\n0x62e83f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62e760 | 0x62e79f | 16 |
| 1 | 0x62e7a0 | 0x62e7f7 | 22 |
| 2 | 0x62e7f8 | 0x62e7fb | 1 |
| 3 | 0x62e7fc | 0x62e807 | 3 |
| 4 | 0x62e808 | 0x62e813 | 3 |
| 5 | 0x62e814 | 0x62e81b | 2 |
| 6 | 0x62e81c | 0x62e83f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | status | typedef int32 sdword |
| parameter | y | int32 * |
| parameter | x | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRandomTile["GetRandomTile"]
    GetRandomTile_caller["GetRandomTile"]
    GetRandomTile_caller --> GetRandomTile
    rand_callee["rand"]
    GetRandomTile -->|"call"| rand_callee
    rand_callee["rand"]
    GetRandomTile -->|"call"| rand_callee
    None_callee[""]
    GetRandomTile -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRandomTile` | `Interior_c` | `0x3270b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62e7a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62e7c8` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62e7e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944908` | — | — | DATA | No | Yes |
| `0x3270bc` | Interior_c::GetRandomTile | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6b8` | — | — | INDIRECTION | No | Yes |
| `0x8d8390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | Interior_c::GetRandomTile | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

