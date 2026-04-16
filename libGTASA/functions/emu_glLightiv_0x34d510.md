# Function: `emu_glLightiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d510` |
| **Signature** | `void emu_glLightiv(GLenum light, GLenum pname, GLint * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x34d510` .. `0x34d5d3` |

## Function Metadata

**Comment:**

EmuLighting.cpp:145
DWARF DIE: 445fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d510
 * Signature: void emu_glLightiv(GLenum light, GLenum pname, GLint * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glLightfv @ 0x34d0d0 | (global)
 * TYPE: float | float
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLint * | GLint
 */

/* EmuLighting.cpp:145
   DWARF DIE: 445fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glLightiv(GLenum light,GLenum pname,GLint *params)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
                    /* Unresolved local var: GLfloat[4] floatParams@[DW_OP_breg31(sp): 0] */
  switch(pname) {
  case 0x1200:
  case 0x1201:
  case 0x1202:
    local_14 = (float)params[3] * 4.656613e-10;
    local_18 = (float)params[2] * 4.656613e-10;
    local_1c = (float)params[1] * 4.656613e-10;
    local_20 = (float)*params * 4.656613e-10;
    break;
  case 0x1203:
    local_14 = (float)params[3];
  case 0x1204:
    local_18 = (float)params[2];
    local_1c = (float)params[1];
  case 0x1205:
  case 0x1206:
  case 0x1207:
  case 0x1208:
  case 0x1209:
    local_20 = (float)*params;
  }
  emu_glLightfv(light,pname,&local_20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d510` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34d53c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x34d540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x34d540` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34d54c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x34d550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 6 | `0x34d558` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x34d558` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34d55c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x34d560` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 10 | `0x34d568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x34d568` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x34d56c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x34d570` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 14 | `0x34d578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 15 | `0x34d57c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x34d580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 17 | `0x34d584` | **BRANCH** | `` | `(ram, 0x34d5b4, 1)` | Unconditional jump to target address |
| 18 | `0x34d588` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x34d588` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x34d58c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x34d594` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x34d594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34d594` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x34d598` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x34d5a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x34d5a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x34d5a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 28 | `0x34d5ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 29 | `0x34d5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x34d5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x34d5ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x34d5b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 33 | `0x34d5bc` | **CALL** | `` | `(ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 34 | `0x34d5bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34d5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34d5bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34d5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x34d5bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34d5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x34d5bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34d5bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x34d5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (register, 0x5000, 4) | ? | — | 123 | 315 | 192 |
| local_14 | (register, 0x5000, 4) | ? | — | 148 | 318 | 170 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 315 | 318 | 3 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 315 | 316 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 316 | 318 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 314 | 314 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 314 | 318 | 4 |
| light | (register, 0x4000, 4) | ? | — | 61 | 61 | 0 |
| local_18 | (register, 0x5000, 4) | ? | — | 97 | 311 | 214 |
| local_18 | (register, 0x5000, 4) | ? | — | 166 | 313 | 147 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 311 | 313 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 311 | 313 | 2 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 310 | 310 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 310 | 313 | 3 |
| pname | (register, 0x4008, 4) | ? | — | 57 | 61 | 4 |
| params | (register, 0x4010, 8) | ? | — | 78 | 327 | 249 |
| local_1c | (register, 0x5000, 4) | ? | — | 110 | 307 | 197 |
| local_1c | (register, 0x5000, 4) | ? | — | 184 | 309 | 125 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 307 | 309 | 2 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 307 | 309 | 2 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 306 | 306 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 306 | 309 | 3 |
| local_20 | (register, 0x5000, 4) | ? | — | 83 | 305 | 222 |
| local_20 | (register, 0x5000, 4) | ? | — | 202 | 305 | 103 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 305 | 305 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 304 | 304 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 304 | 305 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | typedef GLenum uint | 1 |
| pname | typedef GLenum uint | 1 |
| params | GLint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x34d594 | MULTIEQUAL@0x34d5ac |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x34d5ac | MULTIEQUAL@0x34d5bc |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x34d5bc | INDIRECT@0x34d5bc |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x34d5ac | MULTIEQUAL@0x34d5bc |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x34d5bc | INDIRECT@0x34d5bc |
| local_1c | (stack, 0xffffffffffffffe4, 4) | 0x34d5ac | MULTIEQUAL@0x34d5bc |
| local_1c | (stack, 0xffffffffffffffe4, 4) | 0x34d5bc | INDIRECT@0x34d5bc |
| local_20 | (stack, 0xffffffffffffffe0, 4) | 0x34d5bc | INDIRECT@0x34d5bc |

### SSA Def-Use Graph

Nodes: 27 | Edges: 55

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d510 | — |
| block_1 | BlockNode | B1 | 0x34d588 | — |
| block_2 | BlockNode | B2 | 0x34d594 | — |
| block_3 | BlockNode | B3 | 0x34d5ac | — |
| block_4 | BlockNode | B4 | 0x34d540 | — |
| block_5 | BlockNode | B5 | 0x34d5bc | — |
| stmt_0 | StmtNode | assignment | 0x34d510 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x34d53c | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x34d540 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d540 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d54c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d550 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_12 | StmtNode | load | 0x34d558 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d558 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d55c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d560 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x34d568 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d568 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34d56c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34d570 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x34d578 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34d57c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34d580 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x34d584 | 17 |
| expr_35 | ExprNode | None (ram, 0x34d5b4, 1) | — | — |
| stmt_36 | StmtNode | load | 0x34d588 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34d588 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34d58c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x34d594 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34d594 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (register, 0x5... | — | — |
| stmt_46 | StmtNode | assignment | 0x34d594 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34d598 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x34d5a0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34d5a0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34d5a4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | load | 0x34d5ac | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34d5ac | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (register, 0x5... | — | — |
| stmt_60 | StmtNode | assignment | 0x34d5ac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (register, 0x5... | — | — |
| stmt_62 | StmtNode | assignment | 0x34d5ac | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x34d5b0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x34d5bc | 33 |
| expr_67 | ExprNode | None (ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_68 | StmtNode | assignment | 0x34d5bc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34d5bc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (register, 0x5... | — | — |
| stmt_72 | StmtNode | assignment | 0x34d5bc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34d5bc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x34d5bc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34d5bc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x34d5bc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34d5bc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | return | 0x34d5c8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d510 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x34d53c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x34d540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x34d540 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 4 | 0x34d54c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x34d550 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 6 | 0x34d558 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x34d558 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x34d55c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x34d560 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 10 | 0x34d568 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x34d568 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x34d56c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x34d570 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 14 | 0x34d578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 15 | 0x34d57c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x34d580 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 17 | 0x34d584 | branch((ram, 0x34d5b4, 1)) |  | (ram, 0x34d5b4, 1) | inferred |
| 18 | 0x34d588 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x34d588 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 20 | 0x34d58c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x34d594 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x34d594 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x34d594 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 24 | 0x34d598 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x34d5a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x34d5a0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x34d5a4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x34d5ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 29 | 0x34d5ac | (stack, 0xffffffffffffffe4, 4) = phi((stack, 0xffffffffffffffe4, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x34d5ac | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x34d5ac | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 32 | 0x34d5b0 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x34d5bc | (ram, 0x34d0d0, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x8, 8)) |  | (ram, 0x34d0d0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 34 | 0x34d5bc | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4) | inferred |
| 35 | 0x34d5bc | (stack, 0xffffffffffffffe0, 4) = phi((stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (register, 0x5000, 4), (register, 0... | inferred |
| 36 | 0x34d5bc | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x34d5bc | (stack, 0xffffffffffffffe4, 4) = phi((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe4, 4), (re... | inferred |
| 38 | 0x34d5bc | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4) | inferred |
| 39 | 0x34d5bc | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (re... | inferred |
| 40 | 0x34d5bc | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x3d, 4) | inferred |
| 41 | 0x34d5bc | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4), (re... | inferred |
| 42 | 0x34d5c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x34d510\n0x34d53c"]
    BB1["Block 1\n0x34d588\n0x34d590"]
    BB2["Block 2\n0x34d594\n0x34d5a8"]
    BB3["Block 3\n0x34d5ac\n0x34d5b0"]
    BB4["Block 4\n0x34d540\n0x34d584"]
    BB5["Block 5\n0x34d5bc\n0x34d5c8"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d510 | 0x34d53c | 0 | 5 |
| 1 | 0x34d588 | 0x34d590 | 1 | 1 |
| 2 | 0x34d594 | 0x34d5a8 | 2 | 1 |
| 3 | 0x34d5ac | 0x34d5b0 | 2 | 1 |
| 4 | 0x34d540 | 0x34d584 | 1 | 1 |
| 5 | 0x34d5bc | 0x34d5c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x34d510\n0x34d52b"]
    BB1["Block 1\n0x34d52c\n0x34d53b"]
    BB2["Block 2\n0x34d53c\n0x34d53f"]
    BB3["Block 3\n0x34d540\n0x34d587"]
    BB4["Block 4\n0x34d588\n0x34d593"]
    BB5["Block 5\n0x34d594\n0x34d5ab"]
    BB6["Block 6\n0x34d5ac\n0x34d5b3"]
    BB7["Block 7\n0x34d5b4\n0x34d5bb"]
    BB8["Block 8\n0x34d5bc\n0x34d5cb"]
    BB9["Block 9\n0x34d5cc\n0x34d5d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d510 | 0x34d52b | 7 |
| 1 | 0x34d52c | 0x34d53b | 4 |
| 2 | 0x34d53c | 0x34d53f | 1 |
| 3 | 0x34d540 | 0x34d587 | 18 |
| 4 | 0x34d588 | 0x34d593 | 3 |
| 5 | 0x34d594 | 0x34d5ab | 6 |
| 6 | 0x34d5ac | 0x34d5b3 | 2 |
| 7 | 0x34d5b4 | 0x34d5bb | 2 |
| 8 | 0x34d5bc | 0x34d5cb | 4 |
| 9 | 0x34d5cc | 0x34d5d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 4, 1, 2, 3, 5 | out_edges=5 |
| indirect_branch | 0 | 0x34d53c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | typedef GLenum uint |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34d0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLightiv["emu_glLightiv"]
    emu_glLightfv_callee["emu_glLightfv"]
    emu_glLightiv -->|"call"| emu_glLightfv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glLightfv` | `—` | `0x34d0d0` | `0x34d5bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867598` | — | — | INDIRECTION | No | Yes |
| `0x88a330` | — | — | DATA | No | Yes |
