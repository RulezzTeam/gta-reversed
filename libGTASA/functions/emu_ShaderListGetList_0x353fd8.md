# Function: `emu_ShaderListGetList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353fd8` |
| **Signature** | `GLuint * emu_ShaderListGetList(GLuint * outCount)` |
| **Return Type** | `GLuint *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x353fd8` .. `0x35405f` |

## Function Metadata

**Comment:**

ImplShader.cpp:568
DWARF DIE: 61728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353fd8
 * Signature: GLuint * emu_ShaderListGetList(GLuint * outCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: GLuint * | GLuint
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: EmuShader * | EmuShader
 */

/* ImplShader.cpp:568
   DWARF DIE: 61728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GLuint * emu_ShaderListGetList(GLuint *outCount)

{
  GLuint *pGVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  EmuShader *pEVar5;
  
                    /* Unresolved local var: GLuint * cur@[???]
                       Unresolved local var: GLuint * ret@[???] */
  *outCount = 0;
  uVar2 = 0;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: EmuShader * curShader@[???] */
    for (pEVar5 = EmuShader::ShaderCloset[lVar3]; pEVar5 != (EmuShader *)0x0;
        pEVar5 = pEVar5->nextShader) {
      uVar2 = uVar2 + 1;
      *outCount = uVar2;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x100);
  pGVar1 = malloc((ulong)uVar2 << 2);
  lVar3 = 0;
  puVar4 = pGVar1;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: EmuShader * curShader@[???] */
    for (pEVar5 = EmuShader::ShaderCloset[lVar3]; pEVar5 != (EmuShader *)0x0;
        pEVar5 = pEVar5->nextShader) {
      *puVar4 = pEVar5->programFlags;
      puVar4 = puVar4 + 1;
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x100);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353fe4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x353ff0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x353ff4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x353ff8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x353ff8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x353ff8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x353ff8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x353ff8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x353ffc` | **INT_NOTEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x353ffc` | **CBRANCH** | `` | `(ram, 0x354010, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 10 | `0x353ffc` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x353ffc` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x354000` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000024, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x354004` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 14 | `0x354008` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x354008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x354010` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x354014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 18 | `0x354018` | **CBRANCH** | `` | `(ram, 0x353ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35401c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000024, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x354020` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 21 | `0x354024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x354028` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x35402c` | **COPY** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x354030` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x354030` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x354030` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x354030` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x354030` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x354034` | **INT_NOTEQUAL** | `(unique, 0x10000030, 1)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x354034` | **CBRANCH** | `` | `(ram, 0x354048, 1), (unique, 0x10000030, 1)` | Conditional branch based on boolean condition |
| 31 | `0x354034` | **MULTIEQUAL** | `(unique, 0x10000028, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x354034` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(unique, 0x10000081, 8), (unique, 0x10000089, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x354034` | **COPY** | `(unique, 0x10000081, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 34 | `0x354038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x354038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x35403c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x35403c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x354040` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x354040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x354044` | **COPY** | `(unique, 0x10000089, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 41 | `0x354048` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x35404c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 43 | `0x354050` | **CBRANCH** | `` | `(ram, 0x354030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x35405c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 67 | 258 | 191 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 48 | 218 | 170 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 91 | 210 | 119 |
| lVar3 | (register, 0x4040, 8) | ? | — | 91 | 253 | 162 |
| lVar3 | (register, 0x4040, 8) | ? | — | 68 | 210 | 142 |
| lVar3 | (register, 0x4048, 8) | ? | — | 48 | 252 | 204 |
| lVar3 | (register, 0x4048, 8) | ? | — | 24 | 218 | 194 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 35 | 246 | 211 |
| uVar2 | (unique, 0x10000024, 4) | ? | — | 35 | 246 | 211 |
| uVar2 | (register, 0x4040, 4) | ? | — | 232 | 246 | 14 |
| uVar2 | (register, 0x4040, 4) | ? | — | 231 | 232 | 1 |
| pEVar5 | (unique, 0x1000001b, 8) | ? | — | 30 | 255 | 225 |
| pEVar5 | (unique, 0x10000028, 8) | ? | — | 75 | 257 | 182 |
| pEVar5 | (register, 0x4050, 8) | ? | — | 29 | 244 | 215 |
| pEVar5 | (register, 0x4050, 8) | ? | — | 42 | 244 | 202 |
| pEVar5 | (register, 0x4050, 8) | ? | — | 74 | 247 | 173 |
| pEVar5 | (register, 0x4050, 8) | ? | — | 85 | 247 | 162 |
| puVar4 | (unique, 0x10000031, 8) | ? | — | 83 | 254 | 171 |
| puVar4 | (unique, 0x10000079, 8) | ? | — | 217 | 258 | 41 |
| puVar4 | (unique, 0x10000081, 8) | ? | — | 249 | 259 | 10 |
| puVar4 | (unique, 0x10000089, 8) | ? | — | 249 | 260 | 11 |
| puVar4 | (register, 0x4048, 8) | ? | — | 217 | 259 | 42 |
| outCount | (register, 0x4000, 8) | ? | — | 18 | 40 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| outCount | GLuint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GLuint * | (register, 0x4000, 8) |
| outCount | GLuint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x354030 | PTRADD@0x354030, INT_ADD@0x354048 |
| lVar3 | (register, 0x4048, 8) | 0x353ff8 | PTRADD@0x353ff8, INT_ADD@0x354010 |
| uVar2 | (unique, 0x10000024, 4) | 0x353ffc | MULTIEQUAL@0x353ff8, INT_ADD@0x354000, INT_ZEXT@0x35401c |
| uVar2 | (register, 0x4040, 4) | 0x353ff8 | MULTIEQUAL@0x353ffc |
| pEVar5 | (unique, 0x1000001b, 8) | 0x353ffc | INT_NOTEQUAL@0x353ffc, PTRSUB@0x354008 |
| pEVar5 | (unique, 0x10000028, 8) | 0x354034 | INT_NOTEQUAL@0x354034, PTRSUB@0x354038, PTRSUB@0x354040 |
| puVar4 | (unique, 0x10000031, 8) | 0x354034 | MULTIEQUAL@0x354030, PTRADD@0x35403c, STORE@0x35403c |
| puVar4 | (register, 0x4048, 8) | 0x354030 | COPY@0x354034 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 59

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353fd8 | — |
| block_1 | BlockNode | B1 | 0x353ff8 | — |
| block_2 | BlockNode | B2 | 0x353ffc | — |
| block_3 | BlockNode | B3 | 0x354000 | — |
| block_4 | BlockNode | B4 | 0x354010 | — |
| block_5 | BlockNode | B5 | 0x35401c | — |
| block_6 | BlockNode | B6 | 0x354030 | — |
| block_7 | BlockNode | B7 | 0x354034 | — |
| block_8 | BlockNode | B8 | 0x354038 | — |
| block_9 | BlockNode | B9 | 0x354048 | — |
| block_10 | BlockNode | B10 | 0x354054 | — |
| stmt_0 | StmtNode | store | 0x353fe4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x353ff0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x353ff4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x353ff8 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x353ff8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x353ff8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x10000024, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x353ff8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x353ff8 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x353ffc | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x353ffc | 9 |
| expr_19 | ExprNode | None (ram, 0x354010, 1), (unique, 0x10000023, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x353ffc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x353ffc | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x354000 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000024, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | store | 0x354004 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x354008 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x354008 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x354010 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x354014 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x354018 | 18 |
| expr_37 | ExprNode | None (ram, 0x353ff8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35401c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000024, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x354020 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | call | 0x354024 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x354028 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35402c | 23 |
| expr_47 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x354030 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x354030 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x354030 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x10000079, 8), (unique, 0x10000031, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x354030 | 27 |
| expr_55 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x354030 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x354034 | 29 |
| expr_59 | ExprNode | (unique, 0x10000030, 1) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x354034 | 30 |
| expr_61 | ExprNode | None (ram, 0x354048, 1), (unique, 0x10000030, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x354034 | 31 |
| expr_63 | ExprNode | (unique, 0x10000028, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x354034 | 32 |
| expr_65 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000081, 8), (unique, 0x10000089, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x354034 | 33 |
| expr_67 | ExprNode | (unique, 0x10000081, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | load | 0x354038 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x354038 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | store | 0x35403c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35403c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x354040 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x354040 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x354044 | 40 |
| expr_81 | ExprNode | (unique, 0x10000089, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x354048 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35404c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x354050 | 43 |
| expr_87 | ExprNode | None (ram, 0x354030, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | return | 0x35405c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353fe4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 1 | 0x353ff0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x353ff4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x353ff8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x353ff8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x353ff8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x10000024, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x10000024, 4) | inferred |
| 6 | 0x353ff8 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 7 | 0x353ff8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 8 | 0x353ffc | (unique, 0x10000023, 1) = int_notequal((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 1) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x353ffc | if ((unique, 0x10000023, 1)) goto (ram, 0x354010, 1) |  | (ram, 0x354010, 1), (unique, 0x10000023, 1) | inferred |
| 10 | 0x353ffc | (unique, 0x1000001b, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000001b, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 11 | 0x353ffc | (unique, 0x10000024, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x10000024, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x354000 | (unique, 0x22f00, 4) = (unique, 0x10000024, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000024, 4), (const, 0x1, 4) | exact |
| 13 | 0x354004 | *((register, 0x4000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4) | exact |
| 14 | 0x354008 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x354008 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x18, 8) | inferred |
| 16 | 0x354010 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x354014 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 18 | 0x354018 | if ((register, 0x108, 1)) goto (ram, 0x353ff8, 1) |  | (ram, 0x353ff8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x35401c | (register, 0x4040, 8) = int_zext((unique, 0x10000024, 4)) | (register, 0x4040, 8) | (unique, 0x10000024, 4) | inferred |
| 20 | 0x354020 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 21 | 0x354024 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x354028 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x35402c | (unique, 0x10000079, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x354030 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x354030 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x354030 | (register, 0x4048, 8) = phi((unique, 0x10000079, 8), (unique, 0x10000031, 8)) | (register, 0x4048, 8) | (unique, 0x10000079, 8), (unique, 0x10000031, 8) | inferred |
| 27 | 0x354030 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 28 | 0x354030 | (unique, 0xe300, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x354034 | (unique, 0x10000030, 1) = int_notequal((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000030, 1) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 30 | 0x354034 | if ((unique, 0x10000030, 1)) goto (ram, 0x354048, 1) |  | (ram, 0x354048, 1), (unique, 0x10000030, 1) | inferred |
| 31 | 0x354034 | (unique, 0x10000028, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x10000028, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 32 | 0x354034 | (unique, 0x10000031, 8) = phi((unique, 0x10000081, 8), (unique, 0x10000089, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000081, 8), (unique, 0x10000089, 8) | inferred |
| 33 | 0x354034 | (unique, 0x10000081, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000081, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x354038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x354038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0xc, 8) | inferred |
| 36 | 0x35403c | *((unique, 0x10000031, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x35403c | (register, 0x4048, 8) = ptradd((unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000031, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x354040 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x354040 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x18, 8) | inferred |
| 40 | 0x354044 | (unique, 0x10000089, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000089, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x354048 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 42 | 0x35404c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 43 | 0x354050 | if ((register, 0x108, 1)) goto (ram, 0x354030, 1) |  | (ram, 0x354030, 1), (register, 0x108, 1) | inferred |
| 44 | 0x35405c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x353fd8\n0x353ff4"]
    BB1["Block 1\n0x353ff8\n0x353ffc"]
    BB2["Block 2\n0x353ffc\n0x353ffc"]
    BB3["Block 3\n0x354000\n0x35400c"]
    BB4["Block 4\n0x354010\n0x354018"]
    BB5["Block 5\n0x35401c\n0x35402c"]
    BB6["Block 6\n0x354030\n0x354034"]
    BB7["Block 7\n0x354034\n0x354034"]
    BB8["Block 8\n0x354038\n0x354044"]
    BB9["Block 9\n0x354048\n0x354050"]
    BB10["Block 10\n0x354054\n0x35405c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353fd8 | 0x353ff4 | 0 | 1 |
| 1 | 0x353ff8 | 0x353ffc | 2 | 1 |
| 2 | 0x353ffc | 0x353ffc | 2 | 2 |
| 3 | 0x354000 | 0x35400c | 1 | 1 |
| 4 | 0x354010 | 0x354018 | 1 | 2 |
| 5 | 0x35401c | 0x35402c | 1 | 1 |
| 6 | 0x354030 | 0x354034 | 2 | 1 |
| 7 | 0x354034 | 0x354034 | 2 | 2 |
| 8 | 0x354038 | 0x354044 | 1 | 1 |
| 9 | 0x354048 | 0x354050 | 1 | 2 |
| 10 | 0x354054 | 0x35405c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x353fd8\n0x353ff7"]
    BB1["Block 1\n0x353ff8\n0x353fff"]
    BB2["Block 2\n0x354000\n0x35400f"]
    BB3["Block 3\n0x354010\n0x35401b"]
    BB4["Block 4\n0x35401c\n0x35402f"]
    BB5["Block 5\n0x354030\n0x354037"]
    BB6["Block 6\n0x354038\n0x354047"]
    BB7["Block 7\n0x354048\n0x354053"]
    BB8["Block 8\n0x354054\n0x35405f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353fd8 | 0x353ff7 | 8 |
| 1 | 0x353ff8 | 0x353fff | 2 |
| 2 | 0x354000 | 0x35400f | 4 |
| 3 | 0x354010 | 0x35401b | 3 |
| 4 | 0x35401c | 0x35402f | 5 |
| 5 | 0x354030 | 0x354037 | 2 |
| 6 | 0x354038 | 0x354047 | 4 |
| 7 | 0x354048 | 0x354053 | 3 |
| 8 | 0x354054 | 0x35405f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | outCount | GLuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ShaderListGetList["emu_ShaderListGetList"]
    malloc_callee["malloc"]
    emu_ShaderListGetList -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x354024` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867970` | — | — | INDIRECTION | No | Yes |
| `0x88b180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_ShaderListGetList | — | WRITE | Yes | Yes |
