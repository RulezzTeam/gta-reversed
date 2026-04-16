# Function: `emu_glLightModelfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cf78` |
| **Signature** | `void emu_glLightModelfv(GLenum pname, GLfloat * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x34cf78` .. `0x34cff3` |

## Function Metadata

**Comment:**

EmuLighting.cpp:85
DWARF DIE: 43ecf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cf78
 * Signature: void emu_glLightModelfv(GLenum pname, GLfloat * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLfloat * | GLfloat
 */

/* EmuLighting.cpp:85
   DWARF DIE: 43ecf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glLightModelfv(GLenum pname,GLfloat *params)

{
  if (pname == 0xb53) {
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    if ((((AmbientLightColor.field_0.arr[0] != *params * 1.5) ||
         (AmbientLightColor.field_0.arr[1] != params[1] * 1.5)) ||
        (AmbientLightColor.field_0.arr[2] != params[2] * 1.5)) ||
       (AmbientLightColor.field_0.arr[3] != params[3] * 1.5)) {
      AmbientLightColor.field_0.arr[0] = *params * 1.5;
      AmbientLightColor.field_0.arr[1] = params[1] * 1.5;
      AmbientLightColor.field_0.arr[2] = params[2] * 1.5;
      AmbientLightColor.field_0.arr[3] = params[3] * 1.5;
      AmbientLightDirty = true;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cf78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb53, 4)` | Integer equality comparison (==) |
| 1 | `0x34cf7c` | **CBRANCH** | `` | `(ram, 0x34cfd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34cf84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 3 | `0x34cf84` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x34cf84` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x34cf88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x34cf88` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x34cf88` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34cf88` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x34cf94` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 10 | `0x34cf98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 11 | `0x34cfa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 12 | `0x34cfa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 13 | `0x34cfa8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990720, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 14 | `0x34cfac` | **CBRANCH** | `` | `(ram, 0x34cfd8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 15 | `0x34cfb4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990724, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 16 | `0x34cfb8` | **CBRANCH** | `` | `(ram, 0x34cfd8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x34cfc0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990728, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 18 | `0x34cfc4` | **CBRANCH** | `` | `(ram, 0x34cfd8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34cfcc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x99072c, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 20 | `0x34cfd0` | **CBRANCH** | `` | `(ram, 0x34cfd8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34cfd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x34cfd4` | **COPY** | `(ram, 0x95213c, 1)` | `(ram, 0x95213c, 1)` | Direct copy/assignment of a value |
| 23 | `0x34cfd4` | **COPY** | `(ram, 0x990720, 4)` | `(ram, 0x990720, 4)` | Direct copy/assignment of a value |
| 24 | `0x34cfd4` | **COPY** | `(ram, 0x990724, 4)` | `(ram, 0x990724, 4)` | Direct copy/assignment of a value |
| 25 | `0x34cfd4` | **COPY** | `(ram, 0x990728, 4)` | `(ram, 0x990728, 4)` | Direct copy/assignment of a value |
| 26 | `0x34cfd4` | **COPY** | `(ram, 0x99072c, 4)` | `(ram, 0x99072c, 4)` | Direct copy/assignment of a value |
| 27 | `0x34cfd8` | **COPY** | `(ram, 0x990720, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 28 | `0x34cfd8` | **COPY** | `(ram, 0x990724, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 29 | `0x34cfdc` | **COPY** | `(ram, 0x990728, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 30 | `0x34cfdc` | **COPY** | `(ram, 0x99072c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 31 | `0x34cfec` | **COPY** | `(ram, 0x95213c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x34cff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x34cff0` | **COPY** | `(ram, 0x95213c, 1)` | `(ram, 0x95213c, 1)` | Direct copy/assignment of a value |
| 34 | `0x34cff0` | **COPY** | `(ram, 0x990720, 4)` | `(ram, 0x990720, 4)` | Direct copy/assignment of a value |
| 35 | `0x34cff0` | **COPY** | `(ram, 0x990724, 4)` | `(ram, 0x990724, 4)` | Direct copy/assignment of a value |
| 36 | `0x34cff0` | **COPY** | `(ram, 0x990728, 4)` | `(ram, 0x990728, 4)` | Direct copy/assignment of a value |
| 37 | `0x34cff0` | **COPY** | `(ram, 0x99072c, 4)` | `(ram, 0x99072c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pname | (register, 0x4000, 4) | ? | — | 5 | 5 | 0 |
| params | (register, 0x4008, 8) | ? | — | 14 | 300 | 286 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef GLenum uint | 1 |
| params | GLfloat * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cf78 | — |
| block_1 | BlockNode | B1 | 0x34cf80 | — |
| block_2 | BlockNode | B2 | 0x34cfb0 | — |
| block_3 | BlockNode | B3 | 0x34cfbc | — |
| block_4 | BlockNode | B4 | 0x34cfc8 | — |
| block_5 | BlockNode | B5 | 0x34cfd4 | — |
| block_6 | BlockNode | B6 | 0x34cfd8 | — |
| stmt_0 | StmtNode | assignment | 0x34cf78 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb53, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34cf7c | 1 |
| expr_3 | ExprNode | None (ram, 0x34cfd4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x34cf84 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | load | 0x34cf84 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34cf84 | 4 |
| expr_9 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x34cf88 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x34cf88 | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34cf88 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34cf88 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34cf94 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34cf98 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34cfa0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34cfa4 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34cfa8 | 13 |
| expr_27 | ExprNode | (register, 0x101, 1) (ram, 0x990720, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x34cfac | 14 |
| expr_29 | ExprNode | None (ram, 0x34cfd8, 1), (register, 0x101, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x34cfb4 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (ram, 0x990724, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x34cfb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x34cfd8, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x34cfc0 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (ram, 0x990728, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34cfc4 | 18 |
| expr_37 | ExprNode | None (ram, 0x34cfd8, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34cfcc | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (ram, 0x99072c, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34cfd0 | 20 |
| expr_41 | ExprNode | None (ram, 0x34cfd8, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | return | 0x34cfd4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34cfd4 | 22 |
| expr_45 | ExprNode | (ram, 0x95213c, 1) (ram, 0x95213c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34cfd4 | 23 |
| expr_47 | ExprNode | (ram, 0x990720, 4) (ram, 0x990720, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34cfd4 | 24 |
| expr_49 | ExprNode | (ram, 0x990724, 4) (ram, 0x990724, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34cfd4 | 25 |
| expr_51 | ExprNode | (ram, 0x990728, 4) (ram, 0x990728, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34cfd4 | 26 |
| expr_53 | ExprNode | (ram, 0x99072c, 4) (ram, 0x99072c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34cfd8 | 27 |
| expr_55 | ExprNode | (ram, 0x990720, 4) (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34cfd8 | 28 |
| expr_57 | ExprNode | (ram, 0x990724, 4) (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34cfdc | 29 |
| expr_59 | ExprNode | (ram, 0x990728, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34cfdc | 30 |
| expr_61 | ExprNode | (ram, 0x99072c, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34cfec | 31 |
| expr_63 | ExprNode | (ram, 0x95213c, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | return | 0x34cff0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34cff0 | 33 |
| expr_67 | ExprNode | (ram, 0x95213c, 1) (ram, 0x95213c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x34cff0 | 34 |
| expr_69 | ExprNode | (ram, 0x990720, 4) (ram, 0x990720, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34cff0 | 35 |
| expr_71 | ExprNode | (ram, 0x990724, 4) (ram, 0x990724, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34cff0 | 36 |
| expr_73 | ExprNode | (ram, 0x990728, 4) (ram, 0x990728, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34cff0 | 37 |
| expr_75 | ExprNode | (ram, 0x99072c, 4) (ram, 0x99072c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cf78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb53, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb53, 4) | inferred |
| 1 | 0x34cf7c | if ((register, 0x108, 1)) goto (ram, 0x34cfd4, 1) |  | (ram, 0x34cfd4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x34cf84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 3 | 0x34cf84 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x34cf84 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x34cf88 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x34cf88 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x34cf88 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x34cf88 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 9 | 0x34cf94 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 10 | 0x34cf98 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3fc00000, 4) | inferred |
| 11 | 0x34cfa0 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3fc00000, 4) | inferred |
| 12 | 0x34cfa4 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3fc00000, 4) | inferred |
| 13 | 0x34cfa8 | (register, 0x101, 1) = float_notequal((ram, 0x990720, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x990720, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x34cfac | if ((register, 0x101, 1)) goto (ram, 0x34cfd8, 1) |  | (ram, 0x34cfd8, 1), (register, 0x101, 1) | inferred |
| 15 | 0x34cfb4 | (register, 0x101, 1) = float_notequal((ram, 0x990724, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x990724, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x34cfb8 | if ((register, 0x101, 1)) goto (ram, 0x34cfd8, 1) |  | (ram, 0x34cfd8, 1), (register, 0x101, 1) | inferred |
| 17 | 0x34cfc0 | (register, 0x101, 1) = float_notequal((ram, 0x990728, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x990728, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x34cfc4 | if ((register, 0x101, 1)) goto (ram, 0x34cfd8, 1) |  | (ram, 0x34cfd8, 1), (register, 0x101, 1) | inferred |
| 19 | 0x34cfcc | (register, 0x101, 1) = float_notequal((ram, 0x99072c, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x99072c, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x34cfd0 | if ((register, 0x101, 1)) goto (ram, 0x34cfd8, 1) |  | (ram, 0x34cfd8, 1), (register, 0x101, 1) | inferred |
| 21 | 0x34cfd4 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x34cfd4 | (ram, 0x95213c, 1) = copy((ram, 0x95213c, 1)) | (ram, 0x95213c, 1) | (ram, 0x95213c, 1) | inferred |
| 23 | 0x34cfd4 | (ram, 0x990720, 4) = copy((ram, 0x990720, 4)) | (ram, 0x990720, 4) | (ram, 0x990720, 4) | inferred |
| 24 | 0x34cfd4 | (ram, 0x990724, 4) = copy((ram, 0x990724, 4)) | (ram, 0x990724, 4) | (ram, 0x990724, 4) | inferred |
| 25 | 0x34cfd4 | (ram, 0x990728, 4) = copy((ram, 0x990728, 4)) | (ram, 0x990728, 4) | (ram, 0x990728, 4) | inferred |
| 26 | 0x34cfd4 | (ram, 0x99072c, 4) = copy((ram, 0x99072c, 4)) | (ram, 0x99072c, 4) | (ram, 0x99072c, 4) | inferred |
| 27 | 0x34cfd8 | (ram, 0x990720, 4) = copy((register, 0x5060, 4)) | (ram, 0x990720, 4) | (register, 0x5060, 4) | inferred |
| 28 | 0x34cfd8 | (ram, 0x990724, 4) = copy((register, 0x5040, 4)) | (ram, 0x990724, 4) | (register, 0x5040, 4) | inferred |
| 29 | 0x34cfdc | (ram, 0x990728, 4) = copy((register, 0x5000, 4)) | (ram, 0x990728, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x34cfdc | (ram, 0x99072c, 4) = copy((register, 0x5020, 4)) | (ram, 0x99072c, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x34cfec | (ram, 0x95213c, 1) = copy((const, 0x1, 1)) | (ram, 0x95213c, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x34cff0 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x34cff0 | (ram, 0x95213c, 1) = copy((ram, 0x95213c, 1)) | (ram, 0x95213c, 1) | (ram, 0x95213c, 1) | inferred |
| 34 | 0x34cff0 | (ram, 0x990720, 4) = copy((ram, 0x990720, 4)) | (ram, 0x990720, 4) | (ram, 0x990720, 4) | inferred |
| 35 | 0x34cff0 | (ram, 0x990724, 4) = copy((ram, 0x990724, 4)) | (ram, 0x990724, 4) | (ram, 0x990724, 4) | inferred |
| 36 | 0x34cff0 | (ram, 0x990728, 4) = copy((ram, 0x990728, 4)) | (ram, 0x990728, 4) | (ram, 0x990728, 4) | inferred |
| 37 | 0x34cff0 | (ram, 0x99072c, 4) = copy((ram, 0x99072c, 4)) | (ram, 0x99072c, 4) | (ram, 0x99072c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34cf78\n0x34cf7c"]
    BB1["Block 1\n0x34cf80\n0x34cfac"]
    BB2["Block 2\n0x34cfb0\n0x34cfb8"]
    BB3["Block 3\n0x34cfbc\n0x34cfc4"]
    BB4["Block 4\n0x34cfc8\n0x34cfd0"]
    BB5["Block 5\n0x34cfd4\n0x34cfd4"]
    BB6["Block 6\n0x34cfd8\n0x34cff0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cf78 | 0x34cf7c | 0 | 2 |
| 1 | 0x34cf80 | 0x34cfac | 1 | 2 |
| 2 | 0x34cfb0 | 0x34cfb8 | 1 | 2 |
| 3 | 0x34cfbc | 0x34cfc4 | 1 | 2 |
| 4 | 0x34cfc8 | 0x34cfd0 | 1 | 2 |
| 5 | 0x34cfd4 | 0x34cfd4 | 2 | 0 |
| 6 | 0x34cfd8 | 0x34cff0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34cf78\n0x34cf7f"]
    BB1["Block 1\n0x34cf80\n0x34cfaf"]
    BB2["Block 2\n0x34cfb0\n0x34cfbb"]
    BB3["Block 3\n0x34cfbc\n0x34cfc7"]
    BB4["Block 4\n0x34cfc8\n0x34cfd3"]
    BB5["Block 5\n0x34cfd4\n0x34cfd7"]
    BB6["Block 6\n0x34cfd8\n0x34cff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cf78 | 0x34cf7f | 2 |
| 1 | 0x34cf80 | 0x34cfaf | 12 |
| 2 | 0x34cfb0 | 0x34cfbb | 3 |
| 3 | 0x34cfbc | 0x34cfc7 | 3 |
| 4 | 0x34cfc8 | 0x34cfd3 | 3 |
| 5 | 0x34cfd4 | 0x34cfd7 | 1 |
| 6 | 0x34cfd8 | 0x34cff3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef GLenum uint |
| parameter | params | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glLightModelfv["emu_glLightModelfv"]
    emu_glLightModelfv_caller["emu_glLightModelfv"]
    emu_glLightModelfv_caller --> emu_glLightModelfv
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glLightModelfv` | `—` | `0x31cd20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f740` | — | — | DATA | No | Yes |
| `0x31cd2c` | emu_glLightModelfv | — | COMPUTED_CALL | Yes | Yes |
| `0x867568` | — | — | INDIRECTION | No | Yes |
| `0x88a278` | — | — | DATA | No | Yes |
