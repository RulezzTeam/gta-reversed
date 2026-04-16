# Function: `GetScreenRect`

> **Qualified Name:** `CCamera::GetScreenRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b97a0` |
| **Signature** | `void GetScreenRect(CCamera * this, CRect * rect)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5b97a0` .. `0x5b984f` |

## Function Metadata

**Comment:**

Camera.cpp:11082
DWARF DIE: 9802fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetScreenRect(CCamera * this, CRect * rect)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b97a0
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void GetScreenRect(CCamera * this, CRect * rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRect * | CRect
 * TYPE: CCamera * | CCamera
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11082
   DWARF DIE: 9802fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetScreenRect(CCamera * this, CRect * rect) */

void __thiscall CCamera::GetScreenRect(CCamera *this,CRect *rect)

{
  int iVar1;
  
  rect->left = 0.0;
  rect->right = (float)RsGlobal.screenWidth;
  if (this->m_WideScreenOn != false) {
    iVar1 = RsGlobal.screenHeight;
    if (RsGlobal.screenHeight < 0) {
      iVar1 = RsGlobal.screenHeight + 1;
    }
    rect->top = ((float)RsGlobal.screenHeight / 448.0) * -22.0 +
                (float)(iVar1 >> 1) * (this->m_ScreenReductionPercentage / 100.0);
    iVar1 = RsGlobal.screenHeight;
    if (RsGlobal.screenHeight < 0) {
      iVar1 = RsGlobal.screenHeight + 1;
    }
    rect->bottom = ((float)RsGlobal.screenHeight -
                   (float)(iVar1 >> 1) * (this->m_ScreenReductionPercentage / 100.0)) +
                   ((float)RsGlobal.screenHeight / 448.0) * -14.0;
    return;
  }
  rect->top = 0.0;
  rect->bottom = (float)RsGlobal.screenHeight;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b97a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5b97a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5b97a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5b97a0` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b97b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 5 | `0x5b97b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x5b97b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b97b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b97b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b97b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x5b97b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b97bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5b97bc` | **CBRANCH** | `` | `(ram, 0x5b983c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5b97d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5b97d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b97d8` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 16 | `0x5b97dc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 17 | `0x5b97e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5b97e0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x5b97e0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000057, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5b97e0` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 21 | `0x5b97e8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 22 | `0x5b97ec` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x5b97f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 24 | `0x5b97f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0xc1b00000, 4)` | Floating-point multiplication |
| 25 | `0x5b97f8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 26 | `0x5b97fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x5b97fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x5b9800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x5b9800` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5b9800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b9800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b9808` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5b9808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b980c` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xd9b32c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x5b9810` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 36 | `0x5b9814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5b9814` | **INT_ADD** | `(unique, 0x34700, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x5b9814` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000053, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5b9814` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 40 | `0x5b9818` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 41 | `0x5b981c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 42 | `0x5b9820` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 43 | `0x5b9824` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 44 | `0x5b9828` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 45 | `0x5b9828` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 46 | `0x5b9830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xc1600000, 4)` | Floating-point multiplication |
| 47 | `0x5b9830` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x5b9834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x5b9834` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b9834` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b9834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b9838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x5b9838` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 54 | `0x5b9838` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 55 | `0x5b983c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x5b983c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b983c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b983c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b9844` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 60 | `0x5b9848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 61 | `0x5b9848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b9848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b9848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b984c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x5b984c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 66 | `0x5b984c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rect | (register, 0x4008, 8) | ? | — | 223 | 231 | 8 |
| this | (register, 0x4000, 8) | ? | — | 225 | 228 | 3 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 78 | 178 | 100 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 66 | 178 | 112 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 129 | 177 | 48 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 127 | 177 | 50 |
| iVar1 | (unique, 0x10000053, 4) | ? | — | 177 | 232 | 55 |
| iVar1 | (unique, 0x10000057, 4) | ? | — | 178 | 233 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | CRect * | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x5b97e0 | INT_SRIGHT@0x5b97ec |
| iVar1 | (unique, 0x34700, 4) | 0x5b9814 | INT_SRIGHT@0x5b9818 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b97a0 | — |
| block_1 | BlockNode | B1 | 0x5b983c | — |
| block_2 | BlockNode | B2 | 0x5b97c0 | — |
| block_3 | BlockNode | B3 | 0x5b97e0 | — |
| block_4 | BlockNode | B4 | 0x5b97e0 | — |
| block_5 | BlockNode | B5 | 0x5b9814 | — |
| block_6 | BlockNode | B6 | 0x5b9814 | — |
| stmt_0 | StmtNode | store | 0x5b97a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000b, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b97a0 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b97a0 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b97a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b97b0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5b97b4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b97b4 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b97b4 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b97b4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5b97b8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b97b8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b97bc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5b97bc | 12 |
| expr_25 | ExprNode | None (ram, 0x5b983c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5b97d4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b97d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b97d8 | 15 |
| expr_31 | ExprNode | (register, 0x107, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b97dc | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5b97e0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b97e0 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b32c, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b97e0 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000057, 4), (unique, 0x34700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b97e0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b97e8 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43e00000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b97ec | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b97f0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b97f4 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0xc1b00000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b97f8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (unique, 0x26500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b97fc | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b97fc | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5b9800 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b9800 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b9800 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b9800 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5b9808 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b9808 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b980c | 34 |
| expr_69 | ExprNode | (register, 0x107, 1) (ram, 0xd9b32c, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b9810 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5b9814 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b9814 | 37 |
| expr_75 | ExprNode | (unique, 0x34700, 4) (ram, 0xd9b32c, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b9814 | 38 |
| expr_77 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000053, 4), (unique, 0x34700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b9814 | 39 |
| expr_79 | ExprNode | (unique, 0x10000053, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b9818 | 40 |
| expr_81 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b981c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b9820 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43e00000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b9824 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (unique, 0x26500, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b9828 | 44 |
| expr_89 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b9828 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b9830 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xc1600000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b9830 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5b9834 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b9834 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b9834 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b9834 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | return | 0x5b9838 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b9838 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b9838 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5b983c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b983c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b983c | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b983c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b9844 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_120 | StmtNode | store | 0x5b9848 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b9848 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xae, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b9848 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b9848 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | return | 0x5b984c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b984c | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b984c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b97a0 | *((unique, 0x1000000b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000000b, 8), (const, 0x0, 4) | exact |
| 1 | 0x5b97a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2, 4) | inferred |
| 2 | 0x5b97a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2, 4) | inferred |
| 3 | 0x5b97a0 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b97b0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 5 | 0x5b97b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 6 | 0x5b97b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12, 4) | inferred |
| 7 | 0x5b97b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12, 4) | inferred |
| 8 | 0x5b97b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5b97b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x5b97b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 11 | 0x5b97bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5b97bc | if ((unique, 0x31500, 1)) goto (ram, 0x5b983c, 1) |  | (ram, 0x5b983c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5b97d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5b97d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 15 | 0x5b97d8 | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 16 | 0x5b97dc | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 17 | 0x5b97e0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 18 | 0x5b97e0 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 19 | 0x5b97e0 | (unique, 0x34700, 4) = phi((unique, 0x10000057, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000057, 4), (unique, 0x34700, 4) | inferred |
| 20 | 0x5b97e0 | (unique, 0x10000057, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000057, 4) | (ram, 0xd9b32c, 4) | inferred |
| 21 | 0x5b97e8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x43e00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43e00000, 4) | inferred |
| 22 | 0x5b97ec | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 23 | 0x5b97f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 24 | 0x5b97f4 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (const, 0xc1b00000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0xc1b00000, 4) | inferred |
| 25 | 0x5b97f8 | (register, 0x5080, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5080, 4) | (unique, 0x26500, 4) | inferred |
| 26 | 0x5b97fc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5b97fc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x5b9800 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x5b9800 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x62, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x62, 4) | inferred |
| 30 | 0x5b9800 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x62, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x62, 4) | inferred |
| 31 | 0x5b9800 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5b9808 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5b9808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 34 | 0x5b980c | (register, 0x107, 1) = int_sless((ram, 0xd9b32c, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xd9b32c, 4), (const, 0x0, 4) | inferred |
| 35 | 0x5b9810 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 36 | 0x5b9814 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 37 | 0x5b9814 | (unique, 0x34700, 4) = (ram, 0xd9b32c, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (ram, 0xd9b32c, 4), (const, 0x1, 4) | exact |
| 38 | 0x5b9814 | (unique, 0x34700, 4) = phi((unique, 0x10000053, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000053, 4), (unique, 0x34700, 4) | inferred |
| 39 | 0x5b9814 | (unique, 0x10000053, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10000053, 4) | (ram, 0xd9b32c, 4) | inferred |
| 40 | 0x5b9818 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 41 | 0x5b981c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 42 | 0x5b9820 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 43 | 0x5b9824 | (register, 0x5060, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5060, 4) | (unique, 0x26500, 4) | inferred |
| 44 | 0x5b9828 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x5b9828 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 46 | 0x5b9830 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xc1600000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xc1600000, 4) | inferred |
| 47 | 0x5b9830 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x5b9834 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x5b9834 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 50 | 0x5b9834 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9c, 4) | inferred |
| 51 | 0x5b9834 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 52 | 0x5b9838 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x5b9838 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 54 | 0x5b9838 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 55 | 0x5b983c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x5b983c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa1, 4) | inferred |
| 57 | 0x5b983c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa1, 4) | inferred |
| 58 | 0x5b983c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5b9844 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 60 | 0x5b9848 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 61 | 0x5b9848 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xae, 4) | inferred |
| 62 | 0x5b9848 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xae, 4) | inferred |
| 63 | 0x5b9848 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 64 | 0x5b984c | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x5b984c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 66 | 0x5b984c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5b97a0\n0x5b97bc"]
    BB1["Block 1\n0x5b983c\n0x5b984c"]
    BB2["Block 2\n0x5b97c0\n0x5b97e0"]
    BB3["Block 3\n0x5b97e0\n0x5b97e0"]
    BB4["Block 4\n0x5b97e0\n0x5b9814"]
    BB5["Block 5\n0x5b9814\n0x5b9814"]
    BB6["Block 6\n0x5b9814\n0x5b9838"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b97a0 | 0x5b97bc | 0 | 2 |
| 1 | 0x5b983c | 0x5b984c | 1 | 0 |
| 2 | 0x5b97c0 | 0x5b97e0 | 1 | 2 |
| 3 | 0x5b97e0 | 0x5b97e0 | 1 | 1 |
| 4 | 0x5b97e0 | 0x5b9814 | 2 | 2 |
| 5 | 0x5b9814 | 0x5b9814 | 1 | 1 |
| 6 | 0x5b9814 | 0x5b9838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b97a0\n0x5b97bf"]
    BB1["Block 1\n0x5b97c0\n0x5b983b"]
    BB2["Block 2\n0x5b983c\n0x5b984f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b97a0 | 0x5b97bf | 8 |
| 1 | 0x5b97c0 | 0x5b983b | 31 |
| 2 | 0x5b983c | 0x5b984f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | CRect * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877c78` | — | — | INDIRECTION | No | Yes |
| `0x8cd340` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
