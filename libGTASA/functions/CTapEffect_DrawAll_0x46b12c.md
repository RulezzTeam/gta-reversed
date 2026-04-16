# Function: `DrawAll`

> **Qualified Name:** `CTapEffect::DrawAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b12c` |
| **Signature** | `void DrawAll(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTapEffect` |
| **Class** | `CTapEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x46b12c` .. `0x46b1e3` |

## Function Metadata

**Comment:**

TapEffect.cpp:113
DWARF DIE: 2f41e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b12c
 * Qualified namespace: CTapEffect
 * Class / struct (namespace): CTapEffect
 * Signature: void DrawAll(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: CTapEffect * | CTapEffect
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* TapEffect.cpp:113
   DWARF DIE: 2f41e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTapEffect::DrawAll(void)

{
  UInt8 alpha;
  CTapEffect *pCVar1;
  CRGBA aCStack_48 [2];
  
  for (pCVar1 = m_pChainHead; pCVar1 != (CTapEffect *)0x0; pCVar1 = pCVar1->m_pNext) {
                    /* Begin: inline void Draw(CTapEffect * this) */
    if ((pCVar1->m_Sprite).mpTexture != (RwTexture *)0x0) {
      if (pCVar1->m_fScale <= 30.0) {
        alpha = 0x80;
      }
      else {
        alpha = (UInt8)(int)(((pCVar1->m_fScale + -30.0) / -30.0) * 128.0 + 128.0);
      }
      CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,alpha);
      CSprite2d::Draw(&pCVar1->m_Sprite,&pCVar1->m_RectScreen,aCStack_48);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b154` | **INT_NOTEQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x46b154` | **CBRANCH** | `` | `(ram, 0x46b1c8, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46b154` | **MULTIEQUAL** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000006c, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x46b154` | **MULTIEQUAL** | `(unique, 0x10000064, 8)` | `(ram, 0x9bf108, 8), (ram, 0x9bf108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x46b154` | **COPY** | `(unique, 0x1000006c, 8)` | `(ram, 0x9bf108, 8)` | Direct copy/assignment of a value |
| 5 | `0x46b16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 6 | `0x46b16c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000005c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x46b16c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x46b170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x46b170` | **CBRANCH** | `` | `(ram, 0x46b1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x46b174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x46b174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x46b17c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 13 | `0x46b17c` | **CBRANCH** | `` | `(ram, 0x46b194, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x46b180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point addition |
| 15 | `0x46b184` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1f00000, 4)` | Floating-point division |
| 16 | `0x46b188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 17 | `0x46b188` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x43000000, 4)` | Floating-point addition |
| 18 | `0x46b18c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x46b18c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x46b190` | **BRANCH** | `` | `(ram, 0x46b198, 1)` | Unconditional jump to target address |
| 21 | `0x46b194` | **COPY** | `(register, 0x4020, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 22 | `0x46b198` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(register, 0x4020, 1), (register, 0x4020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x46b198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x46b1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x46b1ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 26 | `0x46b1ac` | **INDIRECT** | `(ram, 0x9bf108, 8)` | `(unique, 0x10000064, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46b1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x46b1bc` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 29 | `0x46b1bc` | **INDIRECT** | `(ram, 0x9bf108, 8)` | `(ram, 0x9bf108, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46b1c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x46b1c0` | **MULTIEQUAL** | `(ram, 0x9bf108, 8)` | `(unique, 0x10000064, 8), (ram, 0x9bf108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x46b1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x46b1c8` | **COPY** | `(ram, 0x9bf108, 8)` | `(unique, 0x10000064, 8)` | Direct copy/assignment of a value |
| 34 | `0x46b1e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x46b1e0` | **COPY** | `(ram, 0x9bf108, 8)` | `(ram, 0x9bf108, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000005c, 8) | ? | — | 33 | 492 | 459 |
| pCVar1 | (unique, 0x1000006c, 8) | ? | — | 492 | 494 | 2 |
| pCVar1 | (register, 0x40a8, 8) | ? | — | 130 | 492 | 362 |
| alpha | (register, 0x4020, 1) | ? | — | 117 | 477 | 360 |
| alpha | (register, 0x4020, 1) | ? | — | 475 | 477 | 2 |
| alpha | (register, 0x4020, 1) | ? | — | 476 | 477 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000005c, 8) | 0x46b154 | INT_NOTEQUAL@0x46b154, PTRSUB@0x46b16c, PTRSUB@0x46b174, PTRSUB@0x46b1a8, PTRSUB@0x46b1c0 |
| alpha | (register, 0x4020, 1) | 0x46b198 | CALL@0x46b1ac |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b12c | — |
| block_1 | BlockNode | B1 | 0x46b154 | — |
| block_2 | BlockNode | B2 | 0x46b168 | — |
| block_3 | BlockNode | B3 | 0x46b174 | — |
| block_4 | BlockNode | B4 | 0x46b194 | — |
| block_5 | BlockNode | B5 | 0x46b180 | — |
| block_6 | BlockNode | B6 | 0x46b198 | — |
| block_7 | BlockNode | B7 | 0x46b1c0 | — |
| block_8 | BlockNode | B8 | 0x46b1c8 | — |
| stmt_0 | StmtNode | assignment | 0x46b154 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x46b154 | 1 |
| expr_3 | ExprNode | None (ram, 0x46b1c8, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x46b154 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000006c, 8), (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b154 | 3 |
| expr_7 | ExprNode | (unique, 0x10000064, 8) (ram, 0x9bf108, 8), (ram, 0x9bf108, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46b154 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x9bf108, 8) | — | — |
| stmt_10 | StmtNode | load | 0x46b16c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b16c | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x1000005c, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46b16c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46b170 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x46b170 | 9 |
| expr_19 | ExprNode | None (ram, 0x46b1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x46b174 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b174 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b17c | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x46b17c | 13 |
| expr_27 | ExprNode | None (ram, 0x46b194, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b180 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46b184 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b188 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46b188 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x43000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46b18c | 18 |
| expr_37 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b18c | 19 |
| expr_39 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x46b190 | 20 |
| expr_41 | ExprNode | None (ram, 0x46b198, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x46b194 | 21 |
| expr_43 | ExprNode | (register, 0x4020, 1) (const, 0x80, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x46b198 | 22 |
| expr_45 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 1), (register, 0x4020, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x46b198 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x46b1a8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005c, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | call | 0x46b1ac | 25 |
| expr_51 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_52 | StmtNode | assignment | 0x46b1ac | 26 |
| expr_53 | ExprNode | (ram, 0x9bf108, 8) (unique, 0x10000064, 8), (const, 0x75, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46b1b0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x46b1bc | 28 |
| expr_57 | ExprNode | None (ram, 0x32d540, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_58 | StmtNode | assignment | 0x46b1bc | 29 |
| expr_59 | ExprNode | (ram, 0x9bf108, 8) (ram, 0x9bf108, 8), (const, 0x80, 4) | — | — |
| stmt_60 | StmtNode | load | 0x46b1c0 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46b1c0 | 31 |
| expr_63 | ExprNode | (ram, 0x9bf108, 8) (unique, 0x10000064, 8), (ram, 0x9bf108, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46b1c0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46b1c8 | 33 |
| expr_67 | ExprNode | (ram, 0x9bf108, 8) (unique, 0x10000064, 8) | — | — |
| stmt_68 | StmtNode | return | 0x46b1e0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46b1e0 | 35 |
| expr_71 | ExprNode | (ram, 0x9bf108, 8) (ram, 0x9bf108, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b154 | (unique, 0x1000005b, 1) = int_notequal((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 1) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 1 | 0x46b154 | if ((unique, 0x1000005b, 1)) goto (ram, 0x46b1c8, 1) |  | (ram, 0x46b1c8, 1), (unique, 0x1000005b, 1) | inferred |
| 2 | 0x46b154 | (unique, 0x1000005c, 8) = phi((unique, 0x1000006c, 8), (register, 0x40a8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000006c, 8), (register, 0x40a8, 8) | inferred |
| 3 | 0x46b154 | (unique, 0x10000064, 8) = phi((ram, 0x9bf108, 8), (ram, 0x9bf108, 8)) | (unique, 0x10000064, 8) | (ram, 0x9bf108, 8), (ram, 0x9bf108, 8) | inferred |
| 4 | 0x46b154 | (unique, 0x1000006c, 8) = copy((ram, 0x9bf108, 8)) | (unique, 0x1000006c, 8) | (ram, 0x9bf108, 8) | inferred |
| 5 | 0x46b16c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 6 | 0x46b16c | (register, 0x4098, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x1000005c, 8), (const, 0x10, 8) | inferred |
| 7 | 0x46b16c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x46b170 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x46b170 | if ((unique, 0x31600, 1)) goto (ram, 0x46b1c0, 1) |  | (ram, 0x46b1c0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x46b174 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x46b174 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x20, 8) | inferred |
| 12 | 0x46b17c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41f00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 13 | 0x46b17c | if ((unique, 0x2b00, 1)) goto (ram, 0x46b194, 1) |  | (ram, 0x46b194, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x46b180 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 15 | 0x46b184 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc1f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1f00000, 4) | inferred |
| 16 | 0x46b188 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43000000, 4) | inferred |
| 17 | 0x46b188 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x43000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x43000000, 4) | inferred |
| 18 | 0x46b18c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x46b18c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 20 | 0x46b190 | branch((ram, 0x46b198, 1)) |  | (ram, 0x46b198, 1) | inferred |
| 21 | 0x46b194 | (register, 0x4020, 1) = copy((const, 0x80, 1)) | (register, 0x4020, 1) | (const, 0x80, 1) | inferred |
| 22 | 0x46b198 | (register, 0x4020, 1) = phi((register, 0x4020, 1), (register, 0x4020, 1)) | (register, 0x4020, 1) | (register, 0x4020, 1), (register, 0x4020, 1) | inferred |
| 23 | 0x46b198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 24 | 0x46b1a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005c, 8), (const, 0x28, 8) | inferred |
| 25 | 0x46b1ac | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 26 | 0x46b1ac | (ram, 0x9bf108, 8) = indirect((unique, 0x10000064, 8), (const, 0x75, 4)) | (ram, 0x9bf108, 8) | (unique, 0x10000064, 8), (const, 0x75, 4) | inferred |
| 27 | 0x46b1b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 28 | 0x46b1bc | (ram, 0x32d540, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (u... | inferred |
| 29 | 0x46b1bc | (ram, 0x9bf108, 8) = indirect((ram, 0x9bf108, 8), (const, 0x80, 4)) | (ram, 0x9bf108, 8) | (ram, 0x9bf108, 8), (const, 0x80, 4) | inferred |
| 30 | 0x46b1c0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x46b1c0 | (ram, 0x9bf108, 8) = phi((unique, 0x10000064, 8), (ram, 0x9bf108, 8)) | (ram, 0x9bf108, 8) | (unique, 0x10000064, 8), (ram, 0x9bf108, 8) | inferred |
| 32 | 0x46b1c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 33 | 0x46b1c8 | (ram, 0x9bf108, 8) = copy((unique, 0x10000064, 8)) | (ram, 0x9bf108, 8) | (unique, 0x10000064, 8) | inferred |
| 34 | 0x46b1e0 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x46b1e0 | (ram, 0x9bf108, 8) = copy((ram, 0x9bf108, 8)) | (ram, 0x9bf108, 8) | (ram, 0x9bf108, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x46b12c\n0x46b154"]
    BB1["Block 1\n0x46b154\n0x46b154"]
    BB2["Block 2\n0x46b168\n0x46b170"]
    BB3["Block 3\n0x46b174\n0x46b17c"]
    BB4["Block 4\n0x46b194\n0x46b194"]
    BB5["Block 5\n0x46b180\n0x46b190"]
    BB6["Block 6\n0x46b198\n0x46b1bc"]
    BB7["Block 7\n0x46b1c0\n0x46b1c4"]
    BB8["Block 8\n0x46b1c8\n0x46b1e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b12c | 0x46b154 | 0 | 1 |
| 1 | 0x46b154 | 0x46b154 | 2 | 2 |
| 2 | 0x46b168 | 0x46b170 | 1 | 2 |
| 3 | 0x46b174 | 0x46b17c | 1 | 2 |
| 4 | 0x46b194 | 0x46b194 | 1 | 1 |
| 5 | 0x46b180 | 0x46b190 | 1 | 1 |
| 6 | 0x46b198 | 0x46b1bc | 2 | 1 |
| 7 | 0x46b1c0 | 0x46b1c4 | 2 | 1 |
| 8 | 0x46b1c8 | 0x46b1e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x46b12c\n0x46b157"]
    BB1["Block 1\n0x46b158\n0x46b167"]
    BB2["Block 2\n0x46b168\n0x46b173"]
    BB3["Block 3\n0x46b174\n0x46b17f"]
    BB4["Block 4\n0x46b180\n0x46b193"]
    BB5["Block 5\n0x46b194\n0x46b197"]
    BB6["Block 6\n0x46b198\n0x46b1bf"]
    BB7["Block 7\n0x46b1c0\n0x46b1c7"]
    BB8["Block 8\n0x46b1c8\n0x46b1e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b12c | 0x46b157 | 11 |
| 1 | 0x46b158 | 0x46b167 | 4 |
| 2 | 0x46b168 | 0x46b173 | 3 |
| 3 | 0x46b174 | 0x46b17f | 3 |
| 4 | 0x46b180 | 0x46b193 | 5 |
| 5 | 0x46b194 | 0x46b197 | 1 |
| 6 | 0x46b198 | 0x46b1bf | 10 |
| 7 | 0x46b1c0 | 0x46b1c7 | 2 |
| 8 | 0x46b1c8 | 0x46b1e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAll["DrawAll"]
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> DrawAll
    CRGBA_callee["CRGBA"]
    DrawAll -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    DrawAll -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawAll` | `CTapEffect` | `0x32d480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x46b1ac` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x46b1bc` | No | Yes | Draw |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947af0` | — | — | DATA | No | Yes |
| `0x32d48c` | CTapEffect::DrawAll | CTapEffect | COMPUTED_CALL | Yes | Yes |
| `0x86f0c8` | — | — | INDIRECTION | No | Yes |
| `0x8a97e0` | — | — | DATA | No | Yes |

## Class Context: `CTapEffect`

```mermaid
classDiagram
    class CTapEffect {
        CTapEffect * m_pPrev
        CTapEffect * m_pNext
        CSprite2d m_Sprite
        CVector2D m_vecScreen
        float m_fScale
        CTapEffect()
        UpdateAll()
        DrawAll()
        CTapEffect()
        ~CTapEffect()
    }
    note "No inheritance relations found"
```

