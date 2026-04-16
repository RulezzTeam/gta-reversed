# Function: `~ES2Shader`

> **Qualified Name:** `ES2Shader::~ES2Shader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361be8` |
| **Signature** | `void ~ES2Shader(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x361be8` .. `0x361c5f` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:131
DWARF DIE: ab599
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ES2Shader(ES2Shader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361be8
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void ~ES2Shader(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUseProgram @ 0x328b40 | <EXTERNAL>
 * CALLEE: glDeleteProgram @ 0x31db70 | <EXTERNAL>
 * CALLEE: glDeleteShader @ 0x3258c0 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:131
   DWARF DIE: ab599
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ES2Shader(ES2Shader * this) */

void __thiscall ES2Shader::~ES2Shader(ES2Shader *this)

{
                    /* Begin: inline void ~ES2Shader(ES2Shader * this) */
  (this->super_RQShader)._vptr_RQShader = (_func_int **)&PTR__ES2Shader_00922160;
  if (activeShader == this) {
    activeShader = (ES2Shader *)0x0;
    glUseProgram(0);
  }
  glDeleteProgram(this->fullProgram);
  if (this->ownsPixelShader != false) {
    glDeleteShader(this->pixelShader);
  }
  if (this->ownsVertexShader != false) {
    glDeleteShader(this->vertexShader);
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8)` | Store value to memory address |
| 1 | `0x361c04` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x361c04` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x922160, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x361c04` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x361c04` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x361c04` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 6 | `0x361c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x996190, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x361c18` | **CBRANCH** | `` | `(ram, 0x361c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x361c20` | **COPY** | `(ram, 0x996190, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x361c24` | **CALL** | `` | `(ram, 0x328b40, 8), (const, 0x0, 8)` | Direct function call |
| 10 | `0x361c24` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x361c28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x361c28` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x361c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x361c2c` | **CALL** | `` | `(ram, 0x31db70, 8), (unique, 0x48f00, 4)` | Direct function call |
| 15 | `0x361c2c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x361c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x361c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x361c34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x361c34` | **CBRANCH** | `` | `(ram, 0x361c40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x361c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x361c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x361c3c` | **CALL** | `` | `(ram, 0x3258c0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x361c3c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x361c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x361c40` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x361c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x361c44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x361c44` | **CBRANCH** | `` | `(ram, 0x361c50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x361c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x361c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x361c4c` | **CALL** | `` | `(ram, 0x3258c0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 32 | `0x361c4c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x361c50` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x361c5c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x361c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x361c5c` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x361c5c` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 246 | 208 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361be8 | — |
| block_1 | BlockNode | B1 | 0x361c1c | — |
| block_2 | BlockNode | B2 | 0x361c28 | — |
| block_3 | BlockNode | B3 | 0x361c38 | — |
| block_4 | BlockNode | B4 | 0x361c40 | — |
| block_5 | BlockNode | B5 | 0x361c48 | — |
| block_6 | BlockNode | B6 | 0x361c50 | — |
| stmt_0 | StmtNode | store | 0x361c04 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x361c04 | 1 |
| expr_3 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361c04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x922160, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x361c04 | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x361c04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361c04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x361c14 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x996190, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x361c18 | 7 |
| expr_15 | ExprNode | None (ram, 0x361c28, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x361c20 | 8 |
| expr_17 | ExprNode | (ram, 0x996190, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x361c24 | 9 |
| expr_19 | ExprNode | None (ram, 0x328b40, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x361c24 | 10 |
| expr_21 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | load | 0x361c28 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x361c28 | 12 |
| expr_25 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x361c28 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_28 | StmtNode | call | 0x361c2c | 14 |
| expr_29 | ExprNode | None (ram, 0x31db70, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x361c2c | 15 |
| expr_31 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | load | 0x361c30 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x361c30 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x361c34 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x361c34 | 19 |
| expr_39 | ExprNode | None (ram, 0x361c40, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x361c38 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x361c38 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x361c3c | 22 |
| expr_45 | ExprNode | None (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x361c3c | 23 |
| expr_47 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | load | 0x361c40 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x361c40 | 25 |
| expr_51 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x361c40 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x361c44 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x361c44 | 28 |
| expr_57 | ExprNode | None (ram, 0x361c50, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x361c48 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x361c48 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3e4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x361c4c | 31 |
| expr_63 | ExprNode | None (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x361c4c | 32 |
| expr_65 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x361c50 | 33 |
| expr_67 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_68 | StmtNode | call | 0x361c5c | 34 |
| expr_69 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x361c5c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x361c5c | 36 |
| expr_73 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x361c5c | 37 |
| expr_75 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361c04 | *((unique, 0x10000070, 8)) = (unique, 0x10000078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (unique, 0x10000078, 8) | exact |
| 1 | 0x361c04 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1c, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x361c04 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x922160, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x922160, 8) | inferred |
| 3 | 0x361c04 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x361c04 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x361c04 | (unique, 0x10000078, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000038, 8) | inferred |
| 6 | 0x361c14 | (register, 0x108, 1) = int_equal((ram, 0x996190, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x996190, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x361c18 | if ((register, 0x108, 1)) goto (ram, 0x361c28, 1) |  | (ram, 0x361c28, 1), (register, 0x108, 1) | inferred |
| 8 | 0x361c20 | (ram, 0x996190, 8) = copy((const, 0x0, 8)) | (ram, 0x996190, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x361c24 | (ram, 0x328b40, 8)((const, 0x0, 8)) |  | (ram, 0x328b40, 8), (const, 0x0, 8) | inferred |
| 10 | 0x361c24 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x33, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x33, 4) | inferred |
| 11 | 0x361c28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x361c28 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 13 | 0x361c28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 14 | 0x361c2c | (ram, 0x31db70, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31db70, 8), (unique, 0x48f00, 4) | inferred |
| 15 | 0x361c2c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x38, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x38, 4) | inferred |
| 16 | 0x361c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x361c30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e0, 8) | inferred |
| 18 | 0x361c34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x361c34 | if ((unique, 0x31500, 1)) goto (ram, 0x361c40, 1) |  | (ram, 0x361c40, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x361c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x361c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 22 | 0x361c3c | (ram, 0x3258c0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x361c3c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x42, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x42, 4) | inferred |
| 24 | 0x361c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x361c40 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 26 | 0x361c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 27 | 0x361c44 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x361c44 | if ((unique, 0x31500, 1)) goto (ram, 0x361c50, 1) |  | (ram, 0x361c50, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x361c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x361c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 31 | 0x361c4c | (ram, 0x3258c0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | inferred |
| 32 | 0x361c4c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x4c, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x4c, 4) | inferred |
| 33 | 0x361c50 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 34 | 0x361c5c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x361c5c | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x361c5c | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x57, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x57, 4) | inferred |
| 37 | 0x361c5c | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x361be8\n0x361c18"]
    BB1["Block 1\n0x361c1c\n0x361c24"]
    BB2["Block 2\n0x361c28\n0x361c34"]
    BB3["Block 3\n0x361c38\n0x361c3c"]
    BB4["Block 4\n0x361c40\n0x361c44"]
    BB5["Block 5\n0x361c48\n0x361c4c"]
    BB6["Block 6\n0x361c50\n0x361c5c"]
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
| 0 | 0x361be8 | 0x361c18 | 0 | 2 |
| 1 | 0x361c1c | 0x361c24 | 1 | 1 |
| 2 | 0x361c28 | 0x361c34 | 2 | 2 |
| 3 | 0x361c38 | 0x361c3c | 1 | 1 |
| 4 | 0x361c40 | 0x361c44 | 2 | 2 |
| 5 | 0x361c48 | 0x361c4c | 1 | 1 |
| 6 | 0x361c50 | 0x361c5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x361be8\n0x361c1b"]
    BB1["Block 1\n0x361c1c\n0x361c27"]
    BB2["Block 2\n0x361c28\n0x361c37"]
    BB3["Block 3\n0x361c38\n0x361c3f"]
    BB4["Block 4\n0x361c40\n0x361c47"]
    BB5["Block 5\n0x361c48\n0x361c4f"]
    BB6["Block 6\n0x361c50\n0x361c5f"]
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
| 0 | 0x361be8 | 0x361c1b | 13 |
| 1 | 0x361c1c | 0x361c27 | 3 |
| 2 | 0x361c28 | 0x361c37 | 4 |
| 3 | 0x361c38 | 0x361c3f | 2 |
| 4 | 0x361c40 | 0x361c47 | 2 |
| 5 | 0x361c48 | 0x361c4f | 2 |
| 6 | 0x361c50 | 0x361c5f | 4 |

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
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000070, 8) |
| call_arg | callee: (ram, 0x328b40, 8) |
| call_arg | callee: (ram, 0x31db70, 8) |
| call_arg | callee: (ram, 0x3258c0, 8) |
| call_arg | callee: (ram, 0x3258c0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ES2Shader["~ES2Shader"]
    glUseProgram_callee["glUseProgram"]
    _ES2Shader -->|"call"| glUseProgram_callee
    glDeleteProgram_callee["glDeleteProgram"]
    _ES2Shader -->|"call"| glDeleteProgram_callee
    glDeleteShader_callee["glDeleteShader"]
    _ES2Shader -->|"call"| glDeleteShader_callee
    glDeleteShader_callee["glDeleteShader"]
    _ES2Shader -->|"call"| glDeleteShader_callee
    operator_delete_callee["operator.delete"]
    _ES2Shader -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUseProgram` | `<EXTERNAL>` | `0x328b40` | `0x361c24` | No | Yes | glUseProgram |
| `glDeleteProgram` | `<EXTERNAL>` | `0x31db70` | `0x361c2c` | No | Yes | glDeleteProgram |
| `glDeleteShader` | `<EXTERNAL>` | `0x3258c0` | `0x361c3c` | No | Yes | glDeleteShader |
| `glDeleteShader` | `<EXTERNAL>` | `0x3258c0` | `0x361c4c` | No | Yes | glDeleteShader |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x361c5c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868390` | — | — | INDIRECTION | No | Yes |
| `0x88d8b0` | — | — | DATA | No | Yes |
| `0x922168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2Shader::~ES2Shader | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
