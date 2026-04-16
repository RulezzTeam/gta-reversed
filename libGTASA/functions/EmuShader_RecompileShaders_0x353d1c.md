# Function: `RecompileShaders`

> **Qualified Name:** `EmuShader::RecompileShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353d1c` |
| **Signature** | `void RecompileShaders(void)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x353d1c` .. `0x353dcf` |

## Function Metadata

**Comment:**

ImplShader.cpp:135
DWARF DIE: 61522
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353d1c
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void RecompileShaders(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildSource @ 0x3251e0 | RQShader
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: RQCreateShader @ 0x31e760 | (global)
 * TYPE: long | long
 * TYPE: EmuShader * | EmuShader
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: RQShader * | RQShader
 */

/* ImplShader.cpp:135
   DWARF DIE: 61522
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void EmuShader::RecompileShaders(void)

{
  uint uVar1;
  char *pSource;
  char *vSource;
  RQShader *pRVar2;
  long lVar3;
  EmuShader *pEVar4;
  char *local_48;
  char *local_38;
  
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: EmuShader * shader@[???] */
    for (pEVar4 = ShaderCloset[lVar3]; pEVar4 != (EmuShader *)0x0; pEVar4 = pEVar4->nextShader) {
                    /* Begin: inline void Recompile(EmuShader * this)
                       Unresolved local var: char * vertexSource@[???]
                       Unresolved local var: char * pixelSource@[???] */
      RQShader::BuildSource(pEVar4->programFlags,&local_38,&local_48);
      uVar1 = HashString(local_38);
      pEVar4->pCodeHash = uVar1;
      uVar1 = HashString(local_48);
      pEVar4->vCodeHash = uVar1;
      pSource = strdup(local_38);
      vSource = strdup(local_48);
      pRVar2 = RQCreateShader(pSource,vSource,pEVar4->programFlags);
      pEVar4->shader = pRVar2;
      pEVar4->ownsShader = true;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353d3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x353d44` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x353d44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x353d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x10000050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x353d44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (unique, 0x10000058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x353d44` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x353d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x353d48` | **INT_NOTEQUAL** | `(unique, 0x1000004f, 1)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x353d48` | **CBRANCH** | `` | `(ram, 0x353dac, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x353d48` | **MULTIEQUAL** | `(unique, 0x10000047, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x353d48` | **MULTIEQUAL** | `(unique, 0x10000050, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x353d48` | **MULTIEQUAL** | `(unique, 0x10000058, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x353d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x353d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x353d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x353d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x353d58` | **CALL** | `` | `(ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 17 | `0x353d58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000050, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x353d58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000058, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x353d60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 20 | `0x353d60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x353d60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x353d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 23 | `0x353d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x353d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 25 | `0x353d6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x353d6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x353d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 28 | `0x353d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x353d78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 30 | `0x353d78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x353d78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x353d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 33 | `0x353d88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x353d88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x353d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x353d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x353d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 38 | `0x353d98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x353d98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x353d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x353d9c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x353da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x353da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x353da4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x353da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x353dac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x353db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 48 | `0x353db4` | **CBRANCH** | `` | `(ram, 0x353d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x353dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 100 | 325 | 225 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 100 | 431 | 331 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 31 | 325 | 294 |
| pEVar4 | (unique, 0x10000047, 8) | ? | — | 38 | 443 | 405 |
| pEVar4 | (register, 0x40b8, 8) | ? | — | 37 | 426 | 389 |
| pEVar4 | (register, 0x40b8, 8) | ? | — | 94 | 426 | 332 |
| local_38 | (unique, 0x10000058, 8) | ? | — | 362 | 429 | 67 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 370 | 370 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 370 | 429 | 59 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 62 | 363 | 301 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 363 | 364 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 74 | 365 | 291 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 365 | 366 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 366 | 367 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 367 | 429 | 62 |
| uVar1 | (register, 0x4000, 4) | ? | — | 62 | 64 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 68 | 70 | 2 |
| pSource | (register, 0x4000, 8) | ? | — | 74 | 87 | 13 |
| local_48 | (unique, 0x10000050, 8) | ? | — | 344 | 428 | 84 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 352 | 352 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 352 | 428 | 76 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 344 | 345 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 68 | 346 | 278 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 346 | 347 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 80 | 348 | 268 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 348 | 349 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 349 | 428 | 79 |
| vSource | (register, 0x4000, 8) | ? | — | 80 | 87 | 7 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 87 | 89 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x353d44 | PTRADD@0x353d44, INT_ADD@0x353dac |
| pEVar4 | (unique, 0x10000047, 8) | 0x353d48 | INT_NOTEQUAL@0x353d48, PTRSUB@0x353d4c, PTRSUB@0x353d64, PTRSUB@0x353d70, PTRSUB@0x353d... |
| local_38 | (unique, 0x10000058, 8) | 0x353d48 | MULTIEQUAL@0x353d44, INDIRECT@0x353d58 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x353d44 | MULTIEQUAL@0x353d48 |
| local_48 | (unique, 0x10000050, 8) | 0x353d48 | MULTIEQUAL@0x353d44, INDIRECT@0x353d58 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x353d44 | MULTIEQUAL@0x353d48 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 71

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353d1c | — |
| block_1 | BlockNode | B1 | 0x353d44 | — |
| block_2 | BlockNode | B2 | 0x353d48 | — |
| block_3 | BlockNode | B3 | 0x353d4c | — |
| block_4 | BlockNode | B4 | 0x353dac | — |
| block_5 | BlockNode | B5 | 0x353db8 | — |
| stmt_0 | StmtNode | assignment | 0x353d3c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x353d44 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x353d44 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x353d44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x100... | — | — |
| stmt_8 | StmtNode | assignment | 0x353d44 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (unique, 0x100... | — | — |
| stmt_10 | StmtNode | assignment | 0x353d44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x353d44 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x353d48 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x353d48 | 8 |
| expr_17 | ExprNode | None (ram, 0x353dac, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x353d48 | 9 |
| expr_19 | ExprNode | (unique, 0x10000047, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x353d48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x353d48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_24 | StmtNode | load | 0x353d4c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x353d4c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x353d50 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x353d54 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x353d58 | 16 |
| expr_33 | ExprNode | None (ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_34 | StmtNode | assignment | 0x353d58 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000050, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x353d58 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x10000058, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | call | 0x353d60 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x353d60 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x353d60 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | store | 0x353d64 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x353d64 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x353d6c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x353d6c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x353d6c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | store | 0x353d70 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x353d70 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | call | 0x353d78 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x353d78 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x353d78 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | call | 0x353d88 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x353d88 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x353d88 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | load | 0x353d8c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x353d8c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | call | 0x353d98 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x353d98 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x353d98 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | store | 0x353d9c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x353d9c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x353da0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x353da0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x353da4 | 44 |
| expr_89 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x353da4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x353dac | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x353db0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x353db4 | 48 |
| expr_97 | ExprNode | None (ram, 0x353d44, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | return | 0x353dcc | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353d3c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x353d44 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x353d44 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x353d44 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x10000050, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x10000050, 8) | inferred |
| 4 | 0x353d44 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (unique, 0x10000058, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (unique, 0x10000058, 8) | inferred |
| 5 | 0x353d44 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 6 | 0x353d44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 7 | 0x353d48 | (unique, 0x1000004f, 1) = int_notequal((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 1) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 8 | 0x353d48 | if ((unique, 0x1000004f, 1)) goto (ram, 0x353dac, 1) |  | (ram, 0x353dac, 1), (unique, 0x1000004f, 1) | inferred |
| 9 | 0x353d48 | (unique, 0x10000047, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000047, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 10 | 0x353d48 | (unique, 0x10000050, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000050, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 11 | 0x353d48 | (unique, 0x10000058, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x10000058, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 12 | 0x353d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x353d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0xc, 8) | inferred |
| 14 | 0x353d50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 15 | 0x353d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 16 | 0x353d58 | (ram, 0x3251e0, 8)((unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (un... | inferred |
| 17 | 0x353d58 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000050, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000050, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x353d58 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x10000058, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x10000058, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x353d60 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 20 | 0x353d60 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x353d60 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | inferred |
| 22 | 0x353d64 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 23 | 0x353d64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x10, 8) | inferred |
| 24 | 0x353d6c | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 25 | 0x353d6c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x44, 4) | inferred |
| 26 | 0x353d6c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 27 | 0x353d70 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 28 | 0x353d70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x14, 8) | inferred |
| 29 | 0x353d78 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x353d78 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x353d78 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x353d88 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 33 | 0x353d88 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | inferred |
| 34 | 0x353d88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x50, 4) | inferred |
| 35 | 0x353d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x353d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0xc, 8) | inferred |
| 37 | 0x353d98 | (register, 0x4000, 8) = (ram, 0x31e760, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 38 | 0x353d98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x57, 4) | inferred |
| 39 | 0x353d98 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | inferred |
| 40 | 0x353d9c | *((unique, 0x100000b8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x4000, 8) | exact |
| 41 | 0x353d9c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 42 | 0x353da0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x353da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 44 | 0x353da4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x353da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x18, 8) | inferred |
| 46 | 0x353dac | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 47 | 0x353db0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 48 | 0x353db4 | if ((register, 0x108, 1)) goto (ram, 0x353d44, 1) |  | (ram, 0x353d44, 1), (register, 0x108, 1) | inferred |
| 49 | 0x353dcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x353d1c\n0x353d40"]
    BB1["Block 1\n0x353d44\n0x353d48"]
    BB2["Block 2\n0x353d48\n0x353d48"]
    BB3["Block 3\n0x353d4c\n0x353da8"]
    BB4["Block 4\n0x353dac\n0x353db4"]
    BB5["Block 5\n0x353db8\n0x353dcc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353d1c | 0x353d40 | 0 | 1 |
| 1 | 0x353d44 | 0x353d48 | 2 | 1 |
| 2 | 0x353d48 | 0x353d48 | 2 | 2 |
| 3 | 0x353d4c | 0x353da8 | 1 | 1 |
| 4 | 0x353dac | 0x353db4 | 1 | 2 |
| 5 | 0x353db8 | 0x353dcc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x353d1c\n0x353d43"]
    BB1["Block 1\n0x353d44\n0x353d4b"]
    BB2["Block 2\n0x353d4c\n0x353dab"]
    BB3["Block 3\n0x353dac\n0x353db7"]
    BB4["Block 4\n0x353db8\n0x353dcf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353d1c | 0x353d43 | 10 |
| 1 | 0x353d44 | 0x353d4b | 2 |
| 2 | 0x353d4c | 0x353dab | 24 |
| 3 | 0x353dac | 0x353db7 | 3 |
| 4 | 0x353db8 | 0x353dcf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251e0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31e760, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RecompileShaders["RecompileShaders"]
    RecompileShaders_caller["RecompileShaders"]
    RecompileShaders_caller --> RecompileShaders
    BuildSource_callee["BuildSource"]
    RecompileShaders -->|"call"| BuildSource_callee
    HashString_callee["HashString"]
    RecompileShaders -->|"call"| HashString_callee
    HashString_callee["HashString"]
    RecompileShaders -->|"call"| HashString_callee
    strdup_callee["strdup"]
    RecompileShaders -->|"call"| strdup_callee
    strdup_callee["strdup"]
    RecompileShaders -->|"call"| strdup_callee
    RQCreateShader_callee["RQCreateShader"]
    RecompileShaders -->|"call"| RQCreateShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RecompileShaders` | `EmuShader` | `0x326590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildSource` | `RQShader` | `0x3251e0` | `0x353d58` | No | Yes | BuildSource |
| `HashString` | `—` | `0x31d100` | `0x353d60` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x353d6c` | No | Yes | HashString |
| `strdup` | `—` | `0x31a9a0` | `0x353d78` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x353d88` | No | Yes | strdup |
| `RQCreateShader` | `—` | `0x31e760` | `0x353d98` | No | Yes | RQCreateShader |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944378` | — | — | DATA | No | Yes |
| `0x32659c` | EmuShader::RecompileShaders | EmuShader | COMPUTED_CALL | Yes | Yes |
| `0x867940` | — | — | INDIRECTION | No | Yes |
| `0x88b0c0` | — | — | DATA | No | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

