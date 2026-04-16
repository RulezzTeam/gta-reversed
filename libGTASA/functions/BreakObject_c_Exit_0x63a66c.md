# Function: `Exit`

> **Qualified Name:** `BreakObject_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a66c` |
| **Signature** | `void Exit(BreakObject_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x63a66c` .. `0x63a6ff` |

## Function Metadata

**Comment:**

BreakObject.cpp:1043
DWARF DIE: b915a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(BreakObject_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63a66c
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void Exit(BreakObject_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: RwTexture * | RwTexture
 * TYPE: BreakGroup_t * | BreakGroup_t
 */

/* BreakObject.cpp:1043
   DWARF DIE: b915a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(BreakObject_c * this) */

void __thiscall BreakObject_c::Exit(BreakObject_c *this)

{
  BreakGroup_t *pBVar1;
  RwTexture *texture;
  void *pvVar2;
  long lVar3;
  long lVar4;
  
  pBVar1 = this->m_groups;
  if (pBVar1 != (BreakGroup_t *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
    if (0 < this->m_numGroups) {
      lVar3 = 0;
      lVar4 = 0x58;
      do {
        texture = *(RwTexture **)((long)&(pBVar1->m_mat).right.x + lVar4);
        if (texture != (RwTexture *)0x0) {
          RwTextureDestroy(texture);
          *(undefined8 *)((long)&(this->m_groups->m_mat).right.x + lVar4) = 0;
          pBVar1 = this->m_groups;
        }
        pvVar2 = *(void **)((long)pBVar1 + lVar4 + -8);
        if (pvVar2 != (void *)0x0) {
          operator_delete__(pvVar2);
          pBVar1 = this->m_groups;
        }
        lVar3 = lVar3 + 1;
        lVar4 = lVar4 + 0x80;
      } while (lVar3 < this->m_numGroups);
      if (pBVar1 == (BreakGroup_t *)0x0) goto LAB_0063a6ec;
    }
    operator_delete__(pBVar1);
  }
LAB_0063a6ec:
  this->m_active = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63a680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x63a680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63a684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x63a684` | **CBRANCH** | `` | `(ram, 0x63a6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x63a688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x63a688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63a690` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 7 | `0x63a690` | **CBRANCH** | `` | `(ram, 0x63a6e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x63a694` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x63a698` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x58, 8)` | Direct copy/assignment of a value |
| 10 | `0x63a69c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x63a69c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x63a69c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x63a69c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x63a69c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63a69c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63a69c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63a69c` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (register, 0x40a8, 8)` | Integer addition |
| 18 | `0x63a69c` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 19 | `0x63a69c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 20 | `0x63a6a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x63a6a0` | **CBRANCH** | `` | `(ram, 0x63a6b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x63a6a8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4040, 8)` | Direct function call |
| 23 | `0x63a6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x63a6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63a6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x63a6b0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63a6b0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63a6b0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63a6b0` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (register, 0x40a8, 8)` | Integer addition |
| 30 | `0x63a6b0` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 31 | `0x63a6b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 32 | `0x63a6b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x63a6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63a6b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x63a6bc` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (unique, 0x1000006b, 8)` | Integer addition |
| 36 | `0x63a6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 37 | `0x63a6bc` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 38 | `0x63a6bc` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x63a6bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 40 | `0x63a6c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x63a6c0` | **CBRANCH** | `` | `(ram, 0x63a6d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x63a6c8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4040, 8)` | Direct function call |
| 43 | `0x63a6cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x63a6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63a6d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x63a6d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x63a6d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x63a6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63a6d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 50 | `0x63a6d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Integer addition |
| 51 | `0x63a6e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 52 | `0x63a6e0` | **CBRANCH** | `` | `(ram, 0x63a69c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x63a6e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x63a6e4` | **CBRANCH** | `` | `(ram, 0x63a6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x63a6e8` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x63a6e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x63a6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x63a6ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63a6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 87 | 294 | 207 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 87 | 294 | 207 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 42 | 294 | 252 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 73 | 78 | 5 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 94 | 297 | 203 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 94 | 371 | 277 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 43 | 297 | 254 |
| this | (register, 0x4000, 8) | ? | — | 352 | 363 | 11 |
| texture | (register, 0x4040, 8) | ? | — | 48 | 53 | 5 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 112 | 281 | 169 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 279 | 354 | 75 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 24 | 281 | 257 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 109 | 281 | 172 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 278 | 376 | 98 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 80 | 278 | 198 |
| pBVar1 | (register, 0x4000, 8) | ? | — | 64 | 282 | 218 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakObject_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x63a69c | INT_ADD@0x63a6d4 |
| lVar4 | (register, 0x40a8, 8) | 0x63a69c | INT_ADD@0x63a69c, INT_ADD@0x63a6b0, INT_ADD@0x63a6bc, INT_ADD@0x63a6d8 |
| pBVar1 | (register, 0x4000, 8) | 0x63a6e8 | CALL@0x63a6e8 |
| pBVar1 | (register, 0x4000, 8) | 0x63a69c | PTRSUB@0x63a69c, MULTIEQUAL@0x63a6b8 |
| pBVar1 | (register, 0x4000, 8) | 0x63a6d0 | MULTIEQUAL@0x63a69c, INT_EQUAL@0x63a6e4, MULTIEQUAL@0x63a6e8 |
| pBVar1 | (register, 0x4000, 8) | 0x63a6b8 | CAST@0x63a6bc, MULTIEQUAL@0x63a6d0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 49

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63a66c | — |
| block_1 | BlockNode | B1 | 0x63a688 | — |
| block_2 | BlockNode | B2 | 0x63a694 | — |
| block_3 | BlockNode | B3 | 0x63a69c | — |
| block_4 | BlockNode | B4 | 0x63a6a4 | — |
| block_5 | BlockNode | B5 | 0x63a6b8 | — |
| block_6 | BlockNode | B6 | 0x63a6c4 | — |
| block_7 | BlockNode | B7 | 0x63a6d0 | — |
| block_8 | BlockNode | B8 | 0x63a6e4 | — |
| block_9 | BlockNode | B9 | 0x63a6e8 | — |
| block_10 | BlockNode | B10 | 0x63a6ec | — |
| stmt_0 | StmtNode | load | 0x63a680 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63a680 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63a684 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x63a684 | 3 |
| expr_7 | ExprNode | None (ram, 0x63a6ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x63a688 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63a688 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63a690 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x63a690 | 7 |
| expr_15 | ExprNode | None (ram, 0x63a6e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x63a694 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63a698 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | load | 0x63a69c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63a69c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63a69c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63a69c | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63a69c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63a69c | 15 |
| expr_31 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63a69c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63a69c | 17 |
| expr_35 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63a69c | 18 |
| expr_37 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63a69c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63a6a0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x63a6a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x63a6b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x63a6a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | load | 0x63a6ac | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63a6ac | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x63a6b0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63a6b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000053, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63a6b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63a6b0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63a6b0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63a6b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63a6b0 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_64 | StmtNode | load | 0x63a6b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63a6b4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63a6b8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63a6bc | 35 |
| expr_71 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_72 | StmtNode | load | 0x63a6bc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x63a6bc | 37 |
| expr_75 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63a6bc | 38 |
| expr_77 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63a6bc | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63a6c0 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x63a6c0 | 41 |
| expr_83 | ExprNode | None (ram, 0x63a6d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | call | 0x63a6c8 | 42 |
| expr_85 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x63a6cc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63a6cc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x63a6d0 | 45 |
| expr_91 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63a6d0 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63a6d0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63a6d0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63a6d4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63a6d8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x63a6e0 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x63a6e0 | 52 |
| expr_105 | ExprNode | None (ram, 0x63a69c, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x63a6e4 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x63a6e4 | 54 |
| expr_109 | ExprNode | None (ram, 0x63a6ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x63a6e8 | 55 |
| expr_111 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63a6e8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x63a6ec | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x63a6ec | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | return | 0x63a6fc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63a680 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x63a680 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x63a684 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63a684 | if ((unique, 0x31600, 1)) goto (ram, 0x63a6ec, 1) |  | (ram, 0x63a6ec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x63a688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x63a688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x63a690 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 7 | 0x63a690 | if ((unique, 0x2400, 1)) goto (ram, 0x63a6e8, 1) |  | (ram, 0x63a6e8, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x63a694 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x63a698 | (register, 0x40a8, 8) = copy((const, 0x58, 8)) | (register, 0x40a8, 8) | (const, 0x58, 8) | inferred |
| 10 | 0x63a69c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x63a69c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x63a69c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x63a69c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x63a69c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63a69c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63a69c | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63a69c | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (register, 0x40a8, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (register, 0x40a8, 8) | exact |
| 18 | 0x63a69c | (unique, 0x100000cb, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000ab, 8) | inferred |
| 19 | 0x63a69c | (unique, 0xe300, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8) | inferred |
| 20 | 0x63a6a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63a6a0 | if ((unique, 0x31600, 1)) goto (ram, 0x63a6b8, 1) |  | (ram, 0x63a6b8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x63a6a8 | (ram, 0x328c80, 8)((register, 0x4040, 8)) |  | (ram, 0x328c80, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x63a6ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x63a6ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x63a6b0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 26 | 0x63a6b0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63a6b0 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63a6b0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63a6b0 | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (register, 0x40a8, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (register, 0x40a8, 8) | exact |
| 30 | 0x63a6b0 | (unique, 0x100000db, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000bb, 8) | inferred |
| 31 | 0x63a6b0 | (unique, 0xe300, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8) | inferred |
| 32 | 0x63a6b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x63a6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x63a6b8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x63a6bc | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (unique, 0x1000006b, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (unique, 0x1000006b, 8) | exact |
| 36 | 0x63a6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 37 | 0x63a6bc | (unique, 0x1000006b, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000006b, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 38 | 0x63a6bc | (unique, 0x100000eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x63a6bc | (unique, 0xcb00, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f3, 8) | inferred |
| 40 | 0x63a6c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63a6c0 | if ((unique, 0x31600, 1)) goto (ram, 0x63a6d0, 1) |  | (ram, 0x63a6d0, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x63a6c8 | (ram, 0x31de60, 8)((register, 0x4040, 8)) |  | (ram, 0x31de60, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x63a6cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x63a6cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x63a6d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x63a6d0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 47 | 0x63a6d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x63a6d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 49 | 0x63a6d4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 50 | 0x63a6d8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x80, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x80, 8) | exact |
| 51 | 0x63a6e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x63a6e0 | if ((unique, 0x2400, 1)) goto (ram, 0x63a69c, 1) |  | (ram, 0x63a69c, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x63a6e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x63a6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x63a6ec, 1) |  | (ram, 0x63a6ec, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x63a6e8 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x63a6e8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x63a6ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x63a6ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 59 | 0x63a6fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x63a66c\n0x63a684"]
    BB1["Block 1\n0x63a688\n0x63a690"]
    BB2["Block 2\n0x63a694\n0x63a698"]
    BB3["Block 3\n0x63a69c\n0x63a6a0"]
    BB4["Block 4\n0x63a6a4\n0x63a6b4"]
    BB5["Block 5\n0x63a6b8\n0x63a6c0"]
    BB6["Block 6\n0x63a6c4\n0x63a6cc"]
    BB7["Block 7\n0x63a6d0\n0x63a6e0"]
    BB8["Block 8\n0x63a6e4\n0x63a6e4"]
    BB9["Block 9\n0x63a6e8\n0x63a6e8"]
    BB10["Block 10\n0x63a6ec\n0x63a6fc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a66c | 0x63a684 | 0 | 2 |
| 1 | 0x63a688 | 0x63a690 | 1 | 2 |
| 2 | 0x63a694 | 0x63a698 | 1 | 1 |
| 3 | 0x63a69c | 0x63a6a0 | 2 | 2 |
| 4 | 0x63a6a4 | 0x63a6b4 | 1 | 1 |
| 5 | 0x63a6b8 | 0x63a6c0 | 2 | 2 |
| 6 | 0x63a6c4 | 0x63a6cc | 1 | 1 |
| 7 | 0x63a6d0 | 0x63a6e0 | 2 | 2 |
| 8 | 0x63a6e4 | 0x63a6e4 | 1 | 2 |
| 9 | 0x63a6e8 | 0x63a6e8 | 2 | 1 |
| 10 | 0x63a6ec | 0x63a6fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x63a66c\n0x63a687"]
    BB1["Block 1\n0x63a688\n0x63a693"]
    BB2["Block 2\n0x63a694\n0x63a69b"]
    BB3["Block 3\n0x63a69c\n0x63a6a3"]
    BB4["Block 4\n0x63a6a4\n0x63a6b7"]
    BB5["Block 5\n0x63a6b8\n0x63a6c3"]
    BB6["Block 6\n0x63a6c4\n0x63a6cf"]
    BB7["Block 7\n0x63a6d0\n0x63a6e3"]
    BB8["Block 8\n0x63a6e4\n0x63a6e7"]
    BB9["Block 9\n0x63a6e8\n0x63a6eb"]
    BB10["Block 10\n0x63a6ec\n0x63a6ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63a66c | 0x63a687 | 7 |
| 1 | 0x63a688 | 0x63a693 | 3 |
| 2 | 0x63a694 | 0x63a69b | 2 |
| 3 | 0x63a69c | 0x63a6a3 | 2 |
| 4 | 0x63a6a4 | 0x63a6b7 | 5 |
| 5 | 0x63a6b8 | 0x63a6c3 | 3 |
| 6 | 0x63a6c4 | 0x63a6cf | 3 |
| 7 | 0x63a6d0 | 0x63a6e3 | 5 |
| 8 | 0x63a6e4 | 0x63a6e7 | 1 |
| 9 | 0x63a6e8 | 0x63a6eb | 1 |
| 10 | 0x63a6ec | 0x63a6ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 1 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakObject_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    Exit -->|"call"| RwTextureDestroy_callee
    operator_delete___callee["operator.delete[]"]
    Exit -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Exit -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x63a6a8` | No | Yes | RwTextureDestroy |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x63a6c8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x63a6e8` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac40` | — | — | INDIRECTION | No | Yes |
| `0x8d9b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BreakObject_c::Exit | BreakObject_c | WRITE | Yes | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

