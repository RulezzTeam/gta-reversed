# Function: `emu_SetAltRTContrast`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34fc04` |
| **Signature** | `void emu_SetAltRTContrast(GLfloat multR, GLfloat multG, GLfloat multB, GLfloat addR, GLfloat addG, GLfloat addB)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x34fc04` .. `0x34fca7` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:346
DWARF DIE: 51c19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34fc04
 * Signature: void emu_SetAltRTContrast(GLfloat multR, GLfloat multG, GLfloat multB, GLfloat addR, GLfloat addG, GLfloat addB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* EmuRenderTarget.cpp:346
   DWARF DIE: 51c19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_SetAltRTContrast
               (GLfloat multR,GLfloat multG,GLfloat multB,GLfloat addR,GLfloat addG,GLfloat addB)

{
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
  usingGrading = false;
  if ((((contrastMult.field_0.arr[0] != multR) || (contrastMult.field_0.arr[1] != multG)) ||
      (contrastMult.field_0.arr[2] != multB)) || (contrastMult.field_0.arr[3] != 1.0)) {
    contrastMult.field_0.arr[3] = 1.0;
    contrastMult.field_0.arr[0] = multR;
    contrastMult.field_0.arr[1] = multG;
    contrastMult.field_0.arr[2] = multB;
  }
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
  if (((contrastAdd.field_0.arr[0] == addR) && (contrastAdd.field_0.arr[1] == addG)) &&
     ((contrastAdd.field_0.arr[2] == addB && (contrastAdd.field_0.arr[3] == 0.0)))) {
    return;
  }
  contrastAdd.field_0.arr[0] = addR;
  contrastAdd.field_0.arr[1] = addG;
  contrastAdd.field_0.arr[2] = addB;
  contrastAdd.field_0.arr[3] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34fc18` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x952154, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 1 | `0x34fc1c` | **COPY** | `(ram, 0x991040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x34fc20` | **CBRANCH** | `` | `(ram, 0x34fc4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34fc28` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x952158, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 4 | `0x34fc2c` | **CBRANCH** | `` | `(ram, 0x34fc4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34fc34` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x95215c, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 6 | `0x34fc38` | **CBRANCH** | `` | `(ram, 0x34fc4c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34fc44` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x952160, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 8 | `0x34fc48` | **CBRANCH** | `` | `(ram, 0x34fc5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34fc58` | **COPY** | `(ram, 0x952160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x34fc58` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x34fc58` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x34fc58` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 13 | `0x34fc5c` | **MULTIEQUAL** | `(ram, 0x952154, 4)` | `(ram, 0x952154, 4), (unique, 0x1000003b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34fc5c` | **MULTIEQUAL** | `(ram, 0x952158, 4)` | `(ram, 0x952158, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34fc5c` | **MULTIEQUAL** | `(ram, 0x95215c, 4)` | `(ram, 0x95215c, 4), (unique, 0x10000043, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34fc5c` | **MULTIEQUAL** | `(ram, 0x952160, 4)` | `(ram, 0x952160, 4), (ram, 0x952160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x34fc68` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x991030, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 18 | `0x34fc6c` | **CBRANCH** | `` | `(ram, 0x34fc98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34fc74` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x991034, 4), (register, 0x5080, 4)` | Floating-point equality comparison |
| 20 | `0x34fc78` | **CBRANCH** | `` | `(ram, 0x34fc98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34fc80` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x991038, 4), (register, 0x50a0, 4)` | Floating-point equality comparison |
| 22 | `0x34fc84` | **CBRANCH** | `` | `(ram, 0x34fc98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x34fc8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x99103c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 24 | `0x34fc90` | **CBRANCH** | `` | `(ram, 0x34fc98, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x34fc94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x34fc94` | **COPY** | `(ram, 0x952154, 4)` | `(ram, 0x952154, 4)` | Direct copy/assignment of a value |
| 27 | `0x34fc94` | **COPY** | `(ram, 0x952158, 4)` | `(ram, 0x952158, 4)` | Direct copy/assignment of a value |
| 28 | `0x34fc94` | **COPY** | `(ram, 0x95215c, 4)` | `(ram, 0x95215c, 4)` | Direct copy/assignment of a value |
| 29 | `0x34fc94` | **COPY** | `(ram, 0x952160, 4)` | `(ram, 0x952160, 4)` | Direct copy/assignment of a value |
| 30 | `0x34fc94` | **COPY** | `(ram, 0x991030, 4)` | `(ram, 0x991030, 4)` | Direct copy/assignment of a value |
| 31 | `0x34fc94` | **COPY** | `(ram, 0x991034, 4)` | `(ram, 0x991034, 4)` | Direct copy/assignment of a value |
| 32 | `0x34fc94` | **COPY** | `(ram, 0x991038, 4)` | `(ram, 0x991038, 4)` | Direct copy/assignment of a value |
| 33 | `0x34fc94` | **COPY** | `(ram, 0x99103c, 4)` | `(ram, 0x99103c, 4)` | Direct copy/assignment of a value |
| 34 | `0x34fc94` | **COPY** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1)` | Direct copy/assignment of a value |
| 35 | `0x34fc98` | **COPY** | `(ram, 0x991030, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 36 | `0x34fc98` | **COPY** | `(ram, 0x991034, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 37 | `0x34fc9c` | **COPY** | `(ram, 0x991038, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 38 | `0x34fca0` | **COPY** | `(ram, 0x99103c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x34fca4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x34fca4` | **COPY** | `(ram, 0x952154, 4)` | `(ram, 0x952154, 4)` | Direct copy/assignment of a value |
| 41 | `0x34fca4` | **COPY** | `(ram, 0x952158, 4)` | `(ram, 0x952158, 4)` | Direct copy/assignment of a value |
| 42 | `0x34fca4` | **COPY** | `(ram, 0x95215c, 4)` | `(ram, 0x95215c, 4)` | Direct copy/assignment of a value |
| 43 | `0x34fca4` | **COPY** | `(ram, 0x952160, 4)` | `(ram, 0x952160, 4)` | Direct copy/assignment of a value |
| 44 | `0x34fca4` | **COPY** | `(ram, 0x991030, 4)` | `(ram, 0x991030, 4)` | Direct copy/assignment of a value |
| 45 | `0x34fca4` | **COPY** | `(ram, 0x991034, 4)` | `(ram, 0x991034, 4)` | Direct copy/assignment of a value |
| 46 | `0x34fca4` | **COPY** | `(ram, 0x991038, 4)` | `(ram, 0x991038, 4)` | Direct copy/assignment of a value |
| 47 | `0x34fca4` | **COPY** | `(ram, 0x99103c, 4)` | `(ram, 0x99103c, 4)` | Direct copy/assignment of a value |
| 48 | `0x34fca4` | **COPY** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| multR | (register, 0x5000, 4) | ? | — | 295 | 384 | 89 |
| multG | (register, 0x5020, 4) | ? | — | 303 | 385 | 82 |
| multB | (register, 0x5040, 4) | ? | — | 307 | 386 | 79 |
| addR | (register, 0x5060, 4) | ? | — | 192 | 316 | 124 |
| addG | (register, 0x5080, 4) | ? | — | 194 | 320 | 126 |
| addB | (register, 0x50a0, 4) | ? | — | 196 | 324 | 128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| multR | typedef GLfloat float | 1 |
| multG | typedef GLfloat float | 1 |
| multB | typedef GLfloat float | 1 |
| addR | typedef GLfloat float | 1 |
| addG | typedef GLfloat float | 1 |
| addB | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34fc04 | — |
| block_1 | BlockNode | B1 | 0x34fc24 | — |
| block_2 | BlockNode | B2 | 0x34fc30 | — |
| block_3 | BlockNode | B3 | 0x34fc3c | — |
| block_4 | BlockNode | B4 | 0x34fc4c | — |
| block_5 | BlockNode | B5 | 0x34fc5c | — |
| block_6 | BlockNode | B6 | 0x34fc70 | — |
| block_7 | BlockNode | B7 | 0x34fc7c | — |
| block_8 | BlockNode | B8 | 0x34fc88 | — |
| block_9 | BlockNode | B9 | 0x34fc94 | — |
| block_10 | BlockNode | B10 | 0x34fc98 | — |
| stmt_0 | StmtNode | assignment | 0x34fc18 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (ram, 0x952154, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34fc1c | 1 |
| expr_3 | ExprNode | (ram, 0x991040, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x34fc20 | 2 |
| expr_5 | ExprNode | None (ram, 0x34fc4c, 1), (register, 0x101, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34fc28 | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (ram, 0x952158, 4), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x34fc2c | 4 |
| expr_9 | ExprNode | None (ram, 0x34fc4c, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34fc34 | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (ram, 0x95215c, 4), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34fc38 | 6 |
| expr_13 | ExprNode | None (ram, 0x34fc4c, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34fc44 | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (ram, 0x952160, 4), (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34fc48 | 8 |
| expr_17 | ExprNode | None (ram, 0x34fc5c, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34fc58 | 9 |
| expr_19 | ExprNode | (ram, 0x952160, 4) (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34fc58 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34fc58 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34fc58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34fc5c | 13 |
| expr_27 | ExprNode | (ram, 0x952154, 4) (ram, 0x952154, 4), (unique, 0x1000003b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34fc5c | 14 |
| expr_29 | ExprNode | (ram, 0x952158, 4) (ram, 0x952158, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34fc5c | 15 |
| expr_31 | ExprNode | (ram, 0x95215c, 4) (ram, 0x95215c, 4), (unique, 0x10000043, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34fc5c | 16 |
| expr_33 | ExprNode | (ram, 0x952160, 4) (ram, 0x952160, 4), (ram, 0x952160, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34fc68 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (ram, 0x991030, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34fc6c | 18 |
| expr_37 | ExprNode | None (ram, 0x34fc98, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34fc74 | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (ram, 0x991034, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34fc78 | 20 |
| expr_41 | ExprNode | None (ram, 0x34fc98, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34fc80 | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (ram, 0x991038, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x34fc84 | 22 |
| expr_45 | ExprNode | None (ram, 0x34fc98, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34fc8c | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (ram, 0x99103c, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x34fc90 | 24 |
| expr_49 | ExprNode | None (ram, 0x34fc98, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | return | 0x34fc94 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34fc94 | 26 |
| expr_53 | ExprNode | (ram, 0x952154, 4) (ram, 0x952154, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34fc94 | 27 |
| expr_55 | ExprNode | (ram, 0x952158, 4) (ram, 0x952158, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34fc94 | 28 |
| expr_57 | ExprNode | (ram, 0x95215c, 4) (ram, 0x95215c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34fc94 | 29 |
| expr_59 | ExprNode | (ram, 0x952160, 4) (ram, 0x952160, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34fc94 | 30 |
| expr_61 | ExprNode | (ram, 0x991030, 4) (ram, 0x991030, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34fc94 | 31 |
| expr_63 | ExprNode | (ram, 0x991034, 4) (ram, 0x991034, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34fc94 | 32 |
| expr_65 | ExprNode | (ram, 0x991038, 4) (ram, 0x991038, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34fc94 | 33 |
| expr_67 | ExprNode | (ram, 0x99103c, 4) (ram, 0x99103c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34fc94 | 34 |
| expr_69 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x34fc98 | 35 |
| expr_71 | ExprNode | (ram, 0x991030, 4) (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34fc98 | 36 |
| expr_73 | ExprNode | (ram, 0x991034, 4) (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34fc9c | 37 |
| expr_75 | ExprNode | (ram, 0x991038, 4) (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34fca0 | 38 |
| expr_77 | ExprNode | (ram, 0x99103c, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x34fca4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34fca4 | 40 |
| expr_81 | ExprNode | (ram, 0x952154, 4) (ram, 0x952154, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34fca4 | 41 |
| expr_83 | ExprNode | (ram, 0x952158, 4) (ram, 0x952158, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34fca4 | 42 |
| expr_85 | ExprNode | (ram, 0x95215c, 4) (ram, 0x95215c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34fca4 | 43 |
| expr_87 | ExprNode | (ram, 0x952160, 4) (ram, 0x952160, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34fca4 | 44 |
| expr_89 | ExprNode | (ram, 0x991030, 4) (ram, 0x991030, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34fca4 | 45 |
| expr_91 | ExprNode | (ram, 0x991034, 4) (ram, 0x991034, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34fca4 | 46 |
| expr_93 | ExprNode | (ram, 0x991038, 4) (ram, 0x991038, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34fca4 | 47 |
| expr_95 | ExprNode | (ram, 0x99103c, 4) (ram, 0x99103c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34fca4 | 48 |
| expr_97 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34fc18 | (register, 0x101, 1) = float_notequal((ram, 0x952154, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x952154, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x34fc1c | (ram, 0x991040, 1) = copy((const, 0x0, 1)) | (ram, 0x991040, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x34fc20 | if ((register, 0x101, 1)) goto (ram, 0x34fc4c, 1) |  | (ram, 0x34fc4c, 1), (register, 0x101, 1) | inferred |
| 3 | 0x34fc28 | (register, 0x101, 1) = float_notequal((ram, 0x952158, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x952158, 4), (register, 0x5020, 4) | inferred |
| 4 | 0x34fc2c | if ((register, 0x101, 1)) goto (ram, 0x34fc4c, 1) |  | (ram, 0x34fc4c, 1), (register, 0x101, 1) | inferred |
| 5 | 0x34fc34 | (register, 0x101, 1) = float_notequal((ram, 0x95215c, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x95215c, 4), (register, 0x5040, 4) | inferred |
| 6 | 0x34fc38 | if ((register, 0x101, 1)) goto (ram, 0x34fc4c, 1) |  | (ram, 0x34fc4c, 1), (register, 0x101, 1) | inferred |
| 7 | 0x34fc44 | (register, 0x101, 1) = float_notequal((ram, 0x952160, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (ram, 0x952160, 4), (const, 0x3f800000, 4) | inferred |
| 8 | 0x34fc48 | if ((register, 0x101, 1)) goto (ram, 0x34fc5c, 1) |  | (ram, 0x34fc5c, 1), (register, 0x101, 1) | inferred |
| 9 | 0x34fc58 | (ram, 0x952160, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x952160, 4) | (const, 0x3f800000, 4) | inferred |
| 10 | 0x34fc58 | (unique, 0x1000003b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003b, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x34fc58 | (unique, 0x1000003f, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000003f, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x34fc58 | (unique, 0x10000043, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000043, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x34fc5c | (ram, 0x952154, 4) = phi((ram, 0x952154, 4), (unique, 0x1000003b, 4)) | (ram, 0x952154, 4) | (ram, 0x952154, 4), (unique, 0x1000003b, 4) | inferred |
| 14 | 0x34fc5c | (ram, 0x952158, 4) = phi((ram, 0x952158, 4), (unique, 0x1000003f, 4)) | (ram, 0x952158, 4) | (ram, 0x952158, 4), (unique, 0x1000003f, 4) | inferred |
| 15 | 0x34fc5c | (ram, 0x95215c, 4) = phi((ram, 0x95215c, 4), (unique, 0x10000043, 4)) | (ram, 0x95215c, 4) | (ram, 0x95215c, 4), (unique, 0x10000043, 4) | inferred |
| 16 | 0x34fc5c | (ram, 0x952160, 4) = phi((ram, 0x952160, 4), (ram, 0x952160, 4)) | (ram, 0x952160, 4) | (ram, 0x952160, 4), (ram, 0x952160, 4) | inferred |
| 17 | 0x34fc68 | (register, 0x101, 1) = float_equal((ram, 0x991030, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x991030, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x34fc6c | if ((register, 0x101, 1)) goto (ram, 0x34fc98, 1) |  | (ram, 0x34fc98, 1), (register, 0x101, 1) | inferred |
| 19 | 0x34fc74 | (register, 0x101, 1) = float_equal((ram, 0x991034, 4), (register, 0x5080, 4)) | (register, 0x101, 1) | (ram, 0x991034, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x34fc78 | if ((register, 0x101, 1)) goto (ram, 0x34fc98, 1) |  | (ram, 0x34fc98, 1), (register, 0x101, 1) | inferred |
| 21 | 0x34fc80 | (register, 0x101, 1) = float_equal((ram, 0x991038, 4), (register, 0x50a0, 4)) | (register, 0x101, 1) | (ram, 0x991038, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x34fc84 | if ((register, 0x101, 1)) goto (ram, 0x34fc98, 1) |  | (ram, 0x34fc98, 1), (register, 0x101, 1) | inferred |
| 23 | 0x34fc8c | (register, 0x101, 1) = float_equal((ram, 0x99103c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0x99103c, 4), (const, 0x0, 4) | inferred |
| 24 | 0x34fc90 | if ((register, 0x101, 1)) goto (ram, 0x34fc98, 1) |  | (ram, 0x34fc98, 1), (register, 0x101, 1) | inferred |
| 25 | 0x34fc94 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x34fc94 | (ram, 0x952154, 4) = copy((ram, 0x952154, 4)) | (ram, 0x952154, 4) | (ram, 0x952154, 4) | inferred |
| 27 | 0x34fc94 | (ram, 0x952158, 4) = copy((ram, 0x952158, 4)) | (ram, 0x952158, 4) | (ram, 0x952158, 4) | inferred |
| 28 | 0x34fc94 | (ram, 0x95215c, 4) = copy((ram, 0x95215c, 4)) | (ram, 0x95215c, 4) | (ram, 0x95215c, 4) | inferred |
| 29 | 0x34fc94 | (ram, 0x952160, 4) = copy((ram, 0x952160, 4)) | (ram, 0x952160, 4) | (ram, 0x952160, 4) | inferred |
| 30 | 0x34fc94 | (ram, 0x991030, 4) = copy((ram, 0x991030, 4)) | (ram, 0x991030, 4) | (ram, 0x991030, 4) | inferred |
| 31 | 0x34fc94 | (ram, 0x991034, 4) = copy((ram, 0x991034, 4)) | (ram, 0x991034, 4) | (ram, 0x991034, 4) | inferred |
| 32 | 0x34fc94 | (ram, 0x991038, 4) = copy((ram, 0x991038, 4)) | (ram, 0x991038, 4) | (ram, 0x991038, 4) | inferred |
| 33 | 0x34fc94 | (ram, 0x99103c, 4) = copy((ram, 0x99103c, 4)) | (ram, 0x99103c, 4) | (ram, 0x99103c, 4) | inferred |
| 34 | 0x34fc94 | (ram, 0x991040, 1) = copy((ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1) | inferred |
| 35 | 0x34fc98 | (ram, 0x991030, 4) = copy((register, 0x5060, 4)) | (ram, 0x991030, 4) | (register, 0x5060, 4) | inferred |
| 36 | 0x34fc98 | (ram, 0x991034, 4) = copy((register, 0x5080, 4)) | (ram, 0x991034, 4) | (register, 0x5080, 4) | inferred |
| 37 | 0x34fc9c | (ram, 0x991038, 4) = copy((register, 0x50a0, 4)) | (ram, 0x991038, 4) | (register, 0x50a0, 4) | inferred |
| 38 | 0x34fca0 | (ram, 0x99103c, 4) = copy((const, 0x0, 4)) | (ram, 0x99103c, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x34fca4 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x34fca4 | (ram, 0x952154, 4) = copy((ram, 0x952154, 4)) | (ram, 0x952154, 4) | (ram, 0x952154, 4) | inferred |
| 41 | 0x34fca4 | (ram, 0x952158, 4) = copy((ram, 0x952158, 4)) | (ram, 0x952158, 4) | (ram, 0x952158, 4) | inferred |
| 42 | 0x34fca4 | (ram, 0x95215c, 4) = copy((ram, 0x95215c, 4)) | (ram, 0x95215c, 4) | (ram, 0x95215c, 4) | inferred |
| 43 | 0x34fca4 | (ram, 0x952160, 4) = copy((ram, 0x952160, 4)) | (ram, 0x952160, 4) | (ram, 0x952160, 4) | inferred |
| 44 | 0x34fca4 | (ram, 0x991030, 4) = copy((ram, 0x991030, 4)) | (ram, 0x991030, 4) | (ram, 0x991030, 4) | inferred |
| 45 | 0x34fca4 | (ram, 0x991034, 4) = copy((ram, 0x991034, 4)) | (ram, 0x991034, 4) | (ram, 0x991034, 4) | inferred |
| 46 | 0x34fca4 | (ram, 0x991038, 4) = copy((ram, 0x991038, 4)) | (ram, 0x991038, 4) | (ram, 0x991038, 4) | inferred |
| 47 | 0x34fca4 | (ram, 0x99103c, 4) = copy((ram, 0x99103c, 4)) | (ram, 0x99103c, 4) | (ram, 0x99103c, 4) | inferred |
| 48 | 0x34fca4 | (ram, 0x991040, 1) = copy((ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x34fc04\n0x34fc20"]
    BB1["Block 1\n0x34fc24\n0x34fc2c"]
    BB2["Block 2\n0x34fc30\n0x34fc38"]
    BB3["Block 3\n0x34fc3c\n0x34fc48"]
    BB4["Block 4\n0x34fc4c\n0x34fc58"]
    BB5["Block 5\n0x34fc5c\n0x34fc6c"]
    BB6["Block 6\n0x34fc70\n0x34fc78"]
    BB7["Block 7\n0x34fc7c\n0x34fc84"]
    BB8["Block 8\n0x34fc88\n0x34fc90"]
    BB9["Block 9\n0x34fc94\n0x34fc94"]
    BB10["Block 10\n0x34fc98\n0x34fca4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34fc04 | 0x34fc20 | 0 | 2 |
| 1 | 0x34fc24 | 0x34fc2c | 1 | 2 |
| 2 | 0x34fc30 | 0x34fc38 | 1 | 2 |
| 3 | 0x34fc3c | 0x34fc48 | 1 | 2 |
| 4 | 0x34fc4c | 0x34fc58 | 4 | 1 |
| 5 | 0x34fc5c | 0x34fc6c | 2 | 2 |
| 6 | 0x34fc70 | 0x34fc78 | 1 | 2 |
| 7 | 0x34fc7c | 0x34fc84 | 1 | 2 |
| 8 | 0x34fc88 | 0x34fc90 | 1 | 2 |
| 9 | 0x34fc94 | 0x34fc94 | 1 | 0 |
| 10 | 0x34fc98 | 0x34fca4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x34fc04\n0x34fc23"]
    BB1["Block 1\n0x34fc24\n0x34fc2f"]
    BB2["Block 2\n0x34fc30\n0x34fc3b"]
    BB3["Block 3\n0x34fc3c\n0x34fc4b"]
    BB4["Block 4\n0x34fc4c\n0x34fc5b"]
    BB5["Block 5\n0x34fc5c\n0x34fc6f"]
    BB6["Block 6\n0x34fc70\n0x34fc7b"]
    BB7["Block 7\n0x34fc7c\n0x34fc87"]
    BB8["Block 8\n0x34fc88\n0x34fc93"]
    BB9["Block 9\n0x34fc94\n0x34fc97"]
    BB10["Block 10\n0x34fc98\n0x34fca7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34fc04 | 0x34fc23 | 8 |
| 1 | 0x34fc24 | 0x34fc2f | 3 |
| 2 | 0x34fc30 | 0x34fc3b | 3 |
| 3 | 0x34fc3c | 0x34fc4b | 4 |
| 4 | 0x34fc4c | 0x34fc5b | 4 |
| 5 | 0x34fc5c | 0x34fc6f | 5 |
| 6 | 0x34fc70 | 0x34fc7b | 3 |
| 7 | 0x34fc7c | 0x34fc87 | 3 |
| 8 | 0x34fc88 | 0x34fc93 | 3 |
| 9 | 0x34fc94 | 0x34fc97 | 1 |
| 10 | 0x34fc98 | 0x34fca7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | multR | typedef GLfloat float |
| parameter | multG | typedef GLfloat float |
| parameter | multB | typedef GLfloat float |
| parameter | addR | typedef GLfloat float |
| parameter | addG | typedef GLfloat float |
| parameter | addB | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltRTContrast["emu_SetAltRTContrast"]
    emu_SetAltRTContrast_caller["emu_SetAltRTContrast"]
    emu_SetAltRTContrast_caller --> emu_SetAltRTContrast
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetAltRTContrast` | `—` | `0x3317a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c80` | — | — | DATA | No | Yes |
| `0x3317ac` | emu_SetAltRTContrast | — | COMPUTED_CALL | Yes | Yes |
| `0x867718` | — | — | INDIRECTION | No | Yes |
| `0x88a900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_SetAltRTContrast | — | DATA | Yes | Yes |
