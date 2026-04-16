# Function: `RQ_Command_rqTargetSelect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36669c` |
| **Signature** | `void RQ_Command_rqTargetSelect(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x36669c` .. `0x366743` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:721
DWARF DIE: b829c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36669c
 * Signature: void RQ_Command_rqTargetSelect(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glBindFramebuffer @ 0x31e8e0 | <EXTERNAL>
 * CALLEE: glViewport @ 0x31b930 | <EXTERNAL>
 * CALLEE: glGetIntegerv @ 0x3247b0 | <EXTERNAL>
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: ES2RenderTarget * | ES2RenderTarget
 * TYPE: RQTexture * | RQTexture
 */

/* RQES2Texture.cpp:721
   DWARF DIE: b829c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqTargetSelect(char **qData)

{
  uint uVar1;
  uint uVar2;
  RQTexture *pRVar3;
  ES2RenderTarget *pEVar4;
  GLuint local_14;
  
                    /* Unresolved local var: ES2RenderTarget * target@[???] */
                    /* Begin: inline ES2RenderTarget * RQ_PopFromQueue<ES2RenderTarget_*>(char * *
                       data)
                       Unresolved local var: ES2RenderTarget * ret@[???] */
  pEVar4 = *(ES2RenderTarget **)*qData;
  *qData = *qData + 8;
  currentTarget = pEVar4;
  if (pEVar4 != (ES2RenderTarget *)0x0) {
    glBindFramebuffer(0x8d40,pEVar4->frameBuffer);
                    /* Begin: inline uint GetWidth(RQRenderTarget * this) */
    pRVar3 = (pEVar4->super_RQRenderTarget).targetTexture;
    glViewport(0,0,pRVar3->width,pRVar3->height);
    return;
  }
                    /* Begin: inline void ResolveBackBuffer(void) */
  if (ES2RenderTarget::backBuffer == 0xffffffff) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: GLuint currentBuffer@[???] */
    glGetIntegerv(0x8ca6,&local_14);
    ES2RenderTarget::backBuffer = local_14;
  }
  glBindFramebuffer(0x8d40);
  uVar1 = OS_ScreenGetWidth();
  uVar2 = OS_ScreenGetHeight();
  glViewport(0,0,uVar1,uVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3666a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3666b0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3666b0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 3 | `0x3666b0` | **CAST** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4 | `0x3666b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 5 | `0x3666b4` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3666bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3666bc` | **CBRANCH** | `` | `(ram, 0x3666e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3666bc` | **COPY** | `(unique, 0x10000095, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 9 | `0x3666c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3666c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3666c8` | **CALL** | `` | `(ram, 0x31e8e0, 8), (const, 0x8d40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 12 | `0x3666c8` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(unique, 0x10000095, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3666c8` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3666cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 15 | `0x3666cc` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3666cc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3666dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x3666dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 19 | `0x3666dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3666dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3666e4` | **CALL** | `` | `(ram, 0x31b930, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47c0...` | Direct function call |
| 22 | `0x3666e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x3666e4` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3666e4` | **COPY** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3666e4` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3666e4` | **COPY** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4)` | Direct copy/assignment of a value |
| 27 | `0x3666f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95248c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 28 | `0x3666f8` | **CBRANCH** | `` | `(ram, 0x366710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x366700` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x366704` | **CALL** | `` | `(ram, 0x3247b0, 8), (const, 0x8ca6, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x366704` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(unique, 0x10000095, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x366704` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x366704` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36670c` | **COPY** | `(ram, 0x95248c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 35 | `0x366710` | **MULTIEQUAL** | `(ram, 0x99a1f0, 8)` | `(unique, 0x10000095, 8), (ram, 0x99a1f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x366710` | **MULTIEQUAL** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (ram, 0x95248c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x366714` | **CALL** | `` | `(ram, 0x31e8e0, 8), (const, 0x8d40, 8)` | Direct function call |
| 38 | `0x366714` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x366714` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x366718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 41 | `0x366718` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x366718` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x366720` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 44 | `0x366720` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x366720` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x366734` | **CALL** | `` | `(ram, 0x31b930, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x40...` | Direct function call |
| 47 | `0x366734` | **INDIRECT** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x366734` | **INDIRECT** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x366740` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x366740` | **COPY** | `(ram, 0x99a1f0, 8)` | `(ram, 0x99a1f0, 8)` | Direct copy/assignment of a value |
| 51 | `0x366740` | **COPY** | `(ram, 0x95248c, 4)` | `(ram, 0x95248c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | 17 | 23 | 6 |
| uVar2 | (register, 0x4000, 4) | ? | — | 93 | 101 | 8 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 292 | 292 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 85 | 292 | 207 |
| uVar1 | (register, 0x4000, 4) | ? | — | 90 | 101 | 11 |
| pEVar4 | (register, 0x4098, 8) | ? | — | 21 | 343 | 322 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 35 | 339 | 304 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36669c | — |
| block_1 | BlockNode | B1 | 0x3666e8 | — |
| block_2 | BlockNode | B2 | 0x3666fc | — |
| block_3 | BlockNode | B3 | 0x366710 | — |
| block_4 | BlockNode | B4 | 0x3666c0 | — |
| stmt_0 | StmtNode | load | 0x3666a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3666b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3666b0 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3666b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3666b4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3666b4 | 5 |
| expr_11 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3666bc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3666bc | 7 |
| expr_15 | ExprNode | None (ram, 0x3666e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3666bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3666c0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3666c0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3666c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e8e0, 8), (const, 0x8d40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3666c8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a1f0, 8) (unique, 0x10000095, 8), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3666c8 | 13 |
| expr_27 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3666cc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3666cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3666cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3666dc | 17 |
| expr_35 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3666dc | 18 |
| expr_37 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3666dc | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3666dc | 20 |
| expr_41 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3666e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b930, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47c00, ... | — | — |
| stmt_44 | StmtNode | return | 0x3666e4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3666e4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3666e4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3666e4 | 25 |
| expr_51 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3666e4 | 26 |
| expr_53 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3666f4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0x95248c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3666f8 | 28 |
| expr_57 | ExprNode | None (ram, 0x366710, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x366700 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_60 | StmtNode | call | 0x366704 | 30 |
| expr_61 | ExprNode | None (ram, 0x3247b0, 8), (const, 0x8ca6, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x366704 | 31 |
| expr_63 | ExprNode | (ram, 0x99a1f0, 8) (unique, 0x10000095, 8), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x366704 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x366704 | 33 |
| expr_67 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36670c | 34 |
| expr_69 | ExprNode | (ram, 0x95248c, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x366710 | 35 |
| expr_71 | ExprNode | (ram, 0x99a1f0, 8) (unique, 0x10000095, 8), (ram, 0x99a1f0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x366710 | 36 |
| expr_73 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (ram, 0x95248c, 4) | — | — |
| stmt_74 | StmtNode | call | 0x366714 | 37 |
| expr_75 | ExprNode | None (ram, 0x31e8e0, 8), (const, 0x8d40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x366714 | 38 |
| expr_77 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x366714 | 39 |
| expr_79 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | call | 0x366718 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x366718 | 41 |
| expr_83 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x366718 | 42 |
| expr_85 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | call | 0x366720 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x366720 | 44 |
| expr_89 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x366720 | 45 |
| expr_91 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | call | 0x366734 | 46 |
| expr_93 | ExprNode | None (ram, 0x31b930, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x4000,... | — | — |
| stmt_94 | StmtNode | assignment | 0x366734 | 47 |
| expr_95 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x366734 | 48 |
| expr_97 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | return | 0x366740 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x366740 | 50 |
| expr_101 | ExprNode | (ram, 0x99a1f0, 8) (ram, 0x99a1f0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x366740 | 51 |
| expr_103 | ExprNode | (ram, 0x95248c, 4) (ram, 0x95248c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3666a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3666b0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 2 | 0x3666b0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 3 | 0x3666b0 | (unique, 0x1000009d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x3666b4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 5 | 0x3666b4 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x17, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x17, 4) | inferred |
| 6 | 0x3666bc | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3666bc | if ((unique, 0x31600, 1)) goto (ram, 0x3666e8, 1) |  | (ram, 0x3666e8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3666bc | (unique, 0x10000095, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000095, 8) | (register, 0x4098, 8) | inferred |
| 9 | 0x3666c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3666c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 11 | 0x3666c8 | (ram, 0x31e8e0, 8)((const, 0x8d40, 8), (unique, 0x48f00, 4)) |  | (ram, 0x31e8e0, 8), (const, 0x8d40, 8), (unique, 0x48f00, 4) | inferred |
| 12 | 0x3666c8 | (ram, 0x99a1f0, 8) = indirect((unique, 0x10000095, 8), (const, 0x21, 4)) | (ram, 0x99a1f0, 8) | (unique, 0x10000095, 8), (const, 0x21, 4) | inferred |
| 13 | 0x3666c8 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x21, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x21, 4) | inferred |
| 14 | 0x3666cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 15 | 0x3666cc | (unique, 0x10000055, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3666cc | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3666dc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x3666dc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 19 | 0x3666dc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3666dc | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 21 | 0x3666e4 | (ram, 0x31b930, 8)((const, 0x0, 8), (const, 0x0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x31b930, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47... | inferred |
| 22 | 0x3666e4 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x3666e4 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x39, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x39, 4) | inferred |
| 24 | 0x3666e4 | (ram, 0x99a1f0, 8) = copy((ram, 0x99a1f0, 8)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8) | inferred |
| 25 | 0x3666e4 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x39, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x39, 4) | inferred |
| 26 | 0x3666e4 | (ram, 0x95248c, 4) = copy((ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4) | inferred |
| 27 | 0x3666f4 | (register, 0x108, 1) = int_equal((ram, 0x95248c, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95248c, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x3666f8 | if ((register, 0x108, 1)) goto (ram, 0x366710, 1) |  | (ram, 0x366710, 1), (register, 0x108, 1) | inferred |
| 29 | 0x366700 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 30 | 0x366704 | (ram, 0x3247b0, 8)((const, 0x8ca6, 8), (register, 0x4008, 8)) |  | (ram, 0x3247b0, 8), (const, 0x8ca6, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x366704 | (ram, 0x99a1f0, 8) = indirect((unique, 0x10000095, 8), (const, 0x50, 4)) | (ram, 0x99a1f0, 8) | (unique, 0x10000095, 8), (const, 0x50, 4) | inferred |
| 32 | 0x366704 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x50, 4) | inferred |
| 33 | 0x366704 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x50, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x50, 4) | inferred |
| 34 | 0x36670c | (ram, 0x95248c, 4) = copy((stack, 0xffffffffffffffec, 4)) | (ram, 0x95248c, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 35 | 0x366710 | (ram, 0x99a1f0, 8) = phi((unique, 0x10000095, 8), (ram, 0x99a1f0, 8)) | (ram, 0x99a1f0, 8) | (unique, 0x10000095, 8), (ram, 0x99a1f0, 8) | inferred |
| 36 | 0x366710 | (ram, 0x95248c, 4) = phi((ram, 0x95248c, 4), (ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (ram, 0x95248c, 4) | inferred |
| 37 | 0x366714 | (ram, 0x31e8e0, 8)((const, 0x8d40, 8)) |  | (ram, 0x31e8e0, 8), (const, 0x8d40, 8) | inferred |
| 38 | 0x366714 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x58, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x58, 4) | inferred |
| 39 | 0x366714 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x58, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x58, 4) | inferred |
| 40 | 0x366718 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 41 | 0x366718 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x5a, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x5a, 4) | inferred |
| 42 | 0x366718 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x5a, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x5a, 4) | inferred |
| 43 | 0x366720 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 44 | 0x366720 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x5d, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x5d, 4) | inferred |
| 45 | 0x366720 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x5d, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x5d, 4) | inferred |
| 46 | 0x366734 | (ram, 0x31b930, 8)((const, 0x0, 8), (const, 0x0, 8), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x31b930, 8), (const, 0x0, 8), (const, 0x0, 8), (register, 0x... | inferred |
| 47 | 0x366734 | (ram, 0x99a1f0, 8) = indirect((ram, 0x99a1f0, 8), (const, 0x65, 4)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8), (const, 0x65, 4) | inferred |
| 48 | 0x366734 | (ram, 0x95248c, 4) = indirect((ram, 0x95248c, 4), (const, 0x65, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4), (const, 0x65, 4) | inferred |
| 49 | 0x366740 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x366740 | (ram, 0x99a1f0, 8) = copy((ram, 0x99a1f0, 8)) | (ram, 0x99a1f0, 8) | (ram, 0x99a1f0, 8) | inferred |
| 51 | 0x366740 | (ram, 0x95248c, 4) = copy((ram, 0x95248c, 4)) | (ram, 0x95248c, 4) | (ram, 0x95248c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36669c\n0x3666bc"]
    BB1["Block 1\n0x3666e8\n0x3666f8"]
    BB2["Block 2\n0x3666fc\n0x36670c"]
    BB3["Block 3\n0x366710\n0x366740"]
    BB4["Block 4\n0x3666c0\n0x3666e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36669c | 0x3666bc | 0 | 2 |
| 1 | 0x3666e8 | 0x3666f8 | 1 | 2 |
| 2 | 0x3666fc | 0x36670c | 1 | 1 |
| 3 | 0x366710 | 0x366740 | 2 | 0 |
| 4 | 0x3666c0 | 0x3666e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36669c\n0x3666bf"]
    BB1["Block 1\n0x3666c0\n0x3666e7"]
    BB2["Block 2\n0x3666e8\n0x3666fb"]
    BB3["Block 3\n0x3666fc\n0x36670f"]
    BB4["Block 4\n0x366710\n0x366743"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36669c | 0x3666bf | 9 |
| 1 | 0x3666c0 | 0x3666e7 | 10 |
| 2 | 0x3666e8 | 0x3666fb | 5 |
| 3 | 0x3666fc | 0x36670f | 5 |
| 4 | 0x366710 | 0x366743 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31e8e0, 8) |
| call_arg | callee: (ram, 0x31b930, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3247b0, 8) |
| call_arg | callee: (ram, 0x31e8e0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x31b930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqTargetSelect["RQ_Command_rqTargetSelect"]
    glBindFramebuffer_callee["glBindFramebuffer"]
    RQ_Command_rqTargetSelect -->|"call"| glBindFramebuffer_callee
    glViewport_callee["glViewport"]
    RQ_Command_rqTargetSelect -->|"call"| glViewport_callee
    glGetIntegerv_callee["glGetIntegerv"]
    RQ_Command_rqTargetSelect -->|"call"| glGetIntegerv_callee
    glBindFramebuffer_callee["glBindFramebuffer"]
    RQ_Command_rqTargetSelect -->|"call"| glBindFramebuffer_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    RQ_Command_rqTargetSelect -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    RQ_Command_rqTargetSelect -->|"call"| OS_ScreenGetHeight_callee
    glViewport_callee["glViewport"]
    RQ_Command_rqTargetSelect -->|"call"| glViewport_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glBindFramebuffer` | `<EXTERNAL>` | `0x31e8e0` | `0x3666c8` | No | Yes | glBindFramebuffer |
| `glViewport` | `<EXTERNAL>` | `0x31b930` | `0x3666e4` | No | Yes | glViewport |
| `glGetIntegerv` | `<EXTERNAL>` | `0x3247b0` | `0x366704` | No | Yes | glGetIntegerv |
| `glBindFramebuffer` | `<EXTERNAL>` | `0x31e8e0` | `0x366714` | No | Yes | glBindFramebuffer |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x366718` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x366720` | No | Yes | OS_ScreenGetHeight |
| `glViewport` | `<EXTERNAL>` | `0x31b930` | `0x366734` | No | Yes | glViewport |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9516f8` | — | — | DATA | No | Yes |
| `0x868548` | — | — | INDIRECTION | No | Yes |
| `0x88dfd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQ_Command_rqTargetSelect | — | WRITE | Yes | Yes |
