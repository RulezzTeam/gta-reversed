# Function: `~ES2Shader`

> **Qualified Name:** `ES2Shader::~ES2Shader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x361b6c` |
| **Signature** | `void ~ES2Shader(ES2Shader * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x361b6c` .. `0x361be7` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:131
DWARF DIE: ab55e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ES2Shader(ES2Shader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x361b6c
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void ~ES2Shader(ES2Shader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glUseProgram @ 0x328b40 | <EXTERNAL>
 * CALLEE: glDeleteProgram @ 0x31db70 | <EXTERNAL>
 * CALLEE: glDeleteShader @ 0x3258c0 | <EXTERNAL>
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:131
   DWARF DIE: ab55e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ES2Shader(ES2Shader * this) */

void __thiscall ES2Shader::~ES2Shader(ES2Shader *this)

{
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
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x361b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 1 | `0x361b88` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x361b88` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x922160, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x361b88` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x361b88` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x361b88` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 6 | `0x361b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x996190, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x361b9c` | **CBRANCH** | `` | `(ram, 0x361bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x361ba4` | **COPY** | `(ram, 0x996190, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x361ba8` | **CALL** | `` | `(ram, 0x328b40, 8), (const, 0x0, 8)` | Direct function call |
| 10 | `0x361ba8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x361bac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x361bac` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x361bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3ec, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x361bb0` | **CALL** | `` | `(ram, 0x31db70, 8), (unique, 0x48f00, 4)` | Direct function call |
| 15 | `0x361bb0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x361bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x361bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x361bb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x361bb8` | **CBRANCH** | `` | `(ram, 0x361bc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x361bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x361bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3dc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x361bc0` | **CALL** | `` | `(ram, 0x3258c0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 23 | `0x361bc0` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x361bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x361bc4` | **MULTIEQUAL** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (ram, 0x996190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x361bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x361bc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x361bc8` | **CBRANCH** | `` | `(ram, 0x361bdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x361bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x361bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3e4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x361bd8` | **CALL** | `` | `(ram, 0x3258c0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 32 | `0x361bd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x361bd8` | **INDIRECT** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x361bd8` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |
| 35 | `0x361be4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x361be4` | **COPY** | `(ram, 0x996190, 8)` | `(ram, 0x996190, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 38 | 226 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x361b6c | — |
| block_1 | BlockNode | B1 | 0x361ba0 | — |
| block_2 | BlockNode | B2 | 0x361bac | — |
| block_3 | BlockNode | B3 | 0x361bbc | — |
| block_4 | BlockNode | B4 | 0x361bc4 | — |
| block_5 | BlockNode | B5 | 0x361bdc | — |
| block_6 | BlockNode | B6 | 0x361bcc | — |
| stmt_0 | StmtNode | store | 0x361b88 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x361b88 | 1 |
| expr_3 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x361b88 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x922160, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x361b88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x361b88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x361b88 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x361b98 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x996190, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x361b9c | 7 |
| expr_15 | ExprNode | None (ram, 0x361bac, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x361ba4 | 8 |
| expr_17 | ExprNode | (ram, 0x996190, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x361ba8 | 9 |
| expr_19 | ExprNode | None (ram, 0x328b40, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x361ba8 | 10 |
| expr_21 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | load | 0x361bac | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x361bac | 12 |
| expr_25 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x361bac | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3ec, 8) | — | — |
| stmt_28 | StmtNode | call | 0x361bb0 | 14 |
| expr_29 | ExprNode | None (ram, 0x31db70, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x361bb0 | 15 |
| expr_31 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | load | 0x361bb4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x361bb4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x361bb8 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x361bb8 | 19 |
| expr_39 | ExprNode | None (ram, 0x361bc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x361bbc | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x361bbc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3dc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x361bc0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x361bc0 | 23 |
| expr_47 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | load | 0x361bc4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x361bc4 | 25 |
| expr_51 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (ram, 0x996190, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x361bc4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x361bc8 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x361bc8 | 28 |
| expr_57 | ExprNode | None (ram, 0x361bdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x361bcc | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x361bcc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3e4, 8) | — | — |
| stmt_62 | StmtNode | call | 0x361bd8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | return | 0x361bd8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x361bd8 | 33 |
| expr_67 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x361bd8 | 34 |
| expr_69 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8) | — | — |
| stmt_70 | StmtNode | return | 0x361be4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x361be4 | 36 |
| expr_73 | ExprNode | (ram, 0x996190, 8) (ram, 0x996190, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x361b88 | *((unique, 0x10000067, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | exact |
| 1 | 0x361b88 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x1c, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x361b88 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x922160, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x922160, 8) | inferred |
| 3 | 0x361b88 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x361b88 | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 5 | 0x361b88 | (unique, 0x1000006f, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000002f, 8) | inferred |
| 6 | 0x361b98 | (register, 0x108, 1) = int_equal((ram, 0x996190, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x996190, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x361b9c | if ((register, 0x108, 1)) goto (ram, 0x361bac, 1) |  | (ram, 0x361bac, 1), (register, 0x108, 1) | inferred |
| 8 | 0x361ba4 | (ram, 0x996190, 8) = copy((const, 0x0, 8)) | (ram, 0x996190, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x361ba8 | (ram, 0x328b40, 8)((const, 0x0, 8)) |  | (ram, 0x328b40, 8), (const, 0x0, 8) | inferred |
| 10 | 0x361ba8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x33, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x33, 4) | inferred |
| 11 | 0x361bac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x361bac | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 13 | 0x361bac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3ec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3ec, 8) | inferred |
| 14 | 0x361bb0 | (ram, 0x31db70, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31db70, 8), (unique, 0x48f00, 4) | inferred |
| 15 | 0x361bb0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x38, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x38, 4) | inferred |
| 16 | 0x361bb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x361bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e0, 8) | inferred |
| 18 | 0x361bb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x361bb8 | if ((unique, 0x31500, 1)) goto (ram, 0x361bc4, 1) |  | (ram, 0x361bc4, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x361bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x361bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3dc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3dc, 8) | inferred |
| 22 | 0x361bc0 | (ram, 0x3258c0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | inferred |
| 23 | 0x361bc0 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x42, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x42, 4) | inferred |
| 24 | 0x361bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x361bc4 | (ram, 0x996190, 8) = phi((ram, 0x996190, 8), (ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (ram, 0x996190, 8) | inferred |
| 26 | 0x361bc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 27 | 0x361bc8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x361bc8 | if ((unique, 0x31500, 1)) goto (ram, 0x361bdc, 1) |  | (ram, 0x361bdc, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x361bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x361bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3e4, 8) | inferred |
| 31 | 0x361bd8 | (ram, 0x3258c0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3258c0, 8), (unique, 0x48f00, 4) | inferred |
| 32 | 0x361bd8 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x361bd8 | (ram, 0x996190, 8) = indirect((ram, 0x996190, 8), (const, 0x54, 4)) | (ram, 0x996190, 8) | (ram, 0x996190, 8), (const, 0x54, 4) | inferred |
| 34 | 0x361bd8 | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |
| 35 | 0x361be4 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x361be4 | (ram, 0x996190, 8) = copy((ram, 0x996190, 8)) | (ram, 0x996190, 8) | (ram, 0x996190, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x361b6c\n0x361b9c"]
    BB1["Block 1\n0x361ba0\n0x361ba8"]
    BB2["Block 2\n0x361bac\n0x361bb8"]
    BB3["Block 3\n0x361bbc\n0x361bc0"]
    BB4["Block 4\n0x361bc4\n0x361bc8"]
    BB5["Block 5\n0x361bdc\n0x361be4"]
    BB6["Block 6\n0x361bcc\n0x361bd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x361b6c | 0x361b9c | 0 | 2 |
| 1 | 0x361ba0 | 0x361ba8 | 1 | 1 |
| 2 | 0x361bac | 0x361bb8 | 2 | 2 |
| 3 | 0x361bbc | 0x361bc0 | 1 | 1 |
| 4 | 0x361bc4 | 0x361bc8 | 2 | 2 |
| 5 | 0x361bdc | 0x361be4 | 1 | 0 |
| 6 | 0x361bcc | 0x361bd8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x361b6c\n0x361b9f"]
    BB1["Block 1\n0x361ba0\n0x361bab"]
    BB2["Block 2\n0x361bac\n0x361bbb"]
    BB3["Block 3\n0x361bbc\n0x361bc3"]
    BB4["Block 4\n0x361bc4\n0x361bcb"]
    BB5["Block 5\n0x361bcc\n0x361bdb"]
    BB6["Block 6\n0x361bdc\n0x361be7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x361b6c | 0x361b9f | 13 |
| 1 | 0x361ba0 | 0x361bab | 3 |
| 2 | 0x361bac | 0x361bbb | 4 |
| 3 | 0x361bbc | 0x361bc3 | 2 |
| 4 | 0x361bc4 | 0x361bcb | 2 |
| 5 | 0x361bcc | 0x361bdb | 4 |
| 6 | 0x361bdc | 0x361be7 | 3 |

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
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (ram, 0x328b40, 8) |
| call_arg | callee: (ram, 0x31db70, 8) |
| call_arg | callee: (ram, 0x3258c0, 8) |
| call_arg | callee: (ram, 0x3258c0, 8) |
| return | ['(const, 0x0, 8)'] |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glUseProgram` | `<EXTERNAL>` | `0x328b40` | `0x361ba8` | No | Yes | glUseProgram |
| `glDeleteProgram` | `<EXTERNAL>` | `0x31db70` | `0x361bb0` | No | Yes | glDeleteProgram |
| `glDeleteShader` | `<EXTERNAL>` | `0x3258c0` | `0x361bc0` | No | Yes | glDeleteShader |
| `glDeleteShader` | `<EXTERNAL>` | `0x3258c0` | `0x361bd8` | No | Yes | glDeleteShader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868388` | — | — | INDIRECTION | No | Yes |
| `0x88d890` | — | — | DATA | No | Yes |
| `0x922160` | — | — | DATA | No | Yes |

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
