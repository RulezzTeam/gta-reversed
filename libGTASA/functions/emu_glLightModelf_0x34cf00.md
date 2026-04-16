# Function: `emu_glLightModelf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cf00` |
| **Signature** | `void emu_glLightModelf(GLenum pname, GLfloat param)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x34cf00` .. `0x34cf77` |

## Function Metadata

**Comment:**

EmuLighting.cpp:81
DWARF DIE: 43e68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cf00
 * Signature: void emu_glLightModelf(GLenum pname, GLfloat param)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: float | float
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* EmuLighting.cpp:81
   DWARF DIE: 43e68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glLightModelf(GLenum pname,GLfloat param)

{
  float fVar1;
  
                    /* Begin: inline void emu_glLightModelfv(GLenum pname, GLfloat * params) */
                    /* Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
  if ((pname == 0xb53) &&
     ((((fVar1 = param * 1.5, AmbientLightColor.field_0.arr[0] != fVar1 ||
        (AmbientLightColor.field_0.arr[1] != fVar1 * 1.5)) ||
       (AmbientLightColor.field_0.arr[2] != fVar1 * 1.5)) ||
      (AmbientLightColor.field_0.arr[3] != fVar1 * 1.5)))) {
    AmbientLightColor.field_0.arr[1] = fVar1 * 1.5;
    AmbientLightColor.field_0.arr[0] = fVar1;
    AmbientLightColor.field_0.arr[2] = AmbientLightColor.field_0.arr[1];
    AmbientLightColor.field_0.arr[3] = AmbientLightColor.field_0.arr[1];
    AmbientLightDirty = true;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cf00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb53, 4)` | Integer equality comparison (==) |
| 1 | `0x34cf04` | **CBRANCH** | `` | `(ram, 0x34cf54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34cf14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 3 | `0x34cf1c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990720, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 4 | `0x34cf20` | **CBRANCH** | `` | `(ram, 0x34cf58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34cf28` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 6 | `0x34cf2c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990724, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 7 | `0x34cf30` | **CBRANCH** | `` | `(ram, 0x34cf58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x34cf38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 9 | `0x34cf3c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990728, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 10 | `0x34cf40` | **CBRANCH** | `` | `(ram, 0x34cf58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x34cf48` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 12 | `0x34cf4c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x99072c, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 13 | `0x34cf50` | **CBRANCH** | `` | `(ram, 0x34cf58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x34cf54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x34cf54` | **COPY** | `(ram, 0x95213c, 1)` | `(ram, 0x95213c, 1)` | Direct copy/assignment of a value |
| 16 | `0x34cf54` | **COPY** | `(ram, 0x990720, 4)` | `(ram, 0x990720, 4)` | Direct copy/assignment of a value |
| 17 | `0x34cf54` | **COPY** | `(ram, 0x990724, 4)` | `(ram, 0x990724, 4)` | Direct copy/assignment of a value |
| 18 | `0x34cf54` | **COPY** | `(ram, 0x990728, 4)` | `(ram, 0x990728, 4)` | Direct copy/assignment of a value |
| 19 | `0x34cf54` | **COPY** | `(ram, 0x99072c, 4)` | `(ram, 0x99072c, 4)` | Direct copy/assignment of a value |
| 20 | `0x34cf60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 21 | `0x34cf68` | **COPY** | `(ram, 0x990720, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 22 | `0x34cf68` | **COPY** | `(ram, 0x990724, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 23 | `0x34cf6c` | **COPY** | `(ram, 0x990728, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 24 | `0x34cf6c` | **COPY** | `(ram, 0x99072c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 25 | `0x34cf70` | **COPY** | `(ram, 0x95213c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x34cf74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x34cf74` | **COPY** | `(ram, 0x95213c, 1)` | `(ram, 0x95213c, 1)` | Direct copy/assignment of a value |
| 28 | `0x34cf74` | **COPY** | `(ram, 0x990720, 4)` | `(ram, 0x990720, 4)` | Direct copy/assignment of a value |
| 29 | `0x34cf74` | **COPY** | `(ram, 0x990724, 4)` | `(ram, 0x990724, 4)` | Direct copy/assignment of a value |
| 30 | `0x34cf74` | **COPY** | `(ram, 0x990728, 4)` | `(ram, 0x990728, 4)` | Direct copy/assignment of a value |
| 31 | `0x34cf74` | **COPY** | `(ram, 0x99072c, 4)` | `(ram, 0x99072c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pname | (register, 0x4000, 4) | ? | — | 5 | 5 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 20 | 221 | 201 |
| param | (register, 0x5000, 4) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef GLenum uint | 1 |
| param | typedef GLfloat float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cf00 | — |
| block_1 | BlockNode | B1 | 0x34cf08 | — |
| block_2 | BlockNode | B2 | 0x34cf24 | — |
| block_3 | BlockNode | B3 | 0x34cf34 | — |
| block_4 | BlockNode | B4 | 0x34cf44 | — |
| block_5 | BlockNode | B5 | 0x34cf54 | — |
| block_6 | BlockNode | B6 | 0x34cf58 | — |
| stmt_0 | StmtNode | assignment | 0x34cf00 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb53, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34cf04 | 1 |
| expr_3 | ExprNode | None (ram, 0x34cf54, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34cf14 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34cf1c | 3 |
| expr_7 | ExprNode | (register, 0x101, 1) (ram, 0x990720, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x34cf20 | 4 |
| expr_9 | ExprNode | None (ram, 0x34cf58, 1), (register, 0x101, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34cf28 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34cf2c | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (ram, 0x990724, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x34cf30 | 7 |
| expr_15 | ExprNode | None (ram, 0x34cf58, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x34cf38 | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34cf3c | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (ram, 0x990728, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x34cf40 | 10 |
| expr_21 | ExprNode | None (ram, 0x34cf58, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x34cf48 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34cf4c | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (ram, 0x99072c, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x34cf50 | 13 |
| expr_27 | ExprNode | None (ram, 0x34cf58, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | return | 0x34cf54 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34cf54 | 15 |
| expr_31 | ExprNode | (ram, 0x95213c, 1) (ram, 0x95213c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34cf54 | 16 |
| expr_33 | ExprNode | (ram, 0x990720, 4) (ram, 0x990720, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34cf54 | 17 |
| expr_35 | ExprNode | (ram, 0x990724, 4) (ram, 0x990724, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34cf54 | 18 |
| expr_37 | ExprNode | (ram, 0x990728, 4) (ram, 0x990728, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34cf54 | 19 |
| expr_39 | ExprNode | (ram, 0x99072c, 4) (ram, 0x99072c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34cf60 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34cf68 | 21 |
| expr_43 | ExprNode | (ram, 0x990720, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34cf68 | 22 |
| expr_45 | ExprNode | (ram, 0x990724, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34cf6c | 23 |
| expr_47 | ExprNode | (ram, 0x990728, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34cf6c | 24 |
| expr_49 | ExprNode | (ram, 0x99072c, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34cf70 | 25 |
| expr_51 | ExprNode | (ram, 0x95213c, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | return | 0x34cf74 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34cf74 | 27 |
| expr_55 | ExprNode | (ram, 0x95213c, 1) (ram, 0x95213c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x34cf74 | 28 |
| expr_57 | ExprNode | (ram, 0x990720, 4) (ram, 0x990720, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34cf74 | 29 |
| expr_59 | ExprNode | (ram, 0x990724, 4) (ram, 0x990724, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34cf74 | 30 |
| expr_61 | ExprNode | (ram, 0x990728, 4) (ram, 0x990728, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34cf74 | 31 |
| expr_63 | ExprNode | (ram, 0x99072c, 4) (ram, 0x99072c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cf00 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb53, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb53, 4) | inferred |
| 1 | 0x34cf04 | if ((register, 0x108, 1)) goto (ram, 0x34cf54, 1) |  | (ram, 0x34cf54, 1), (register, 0x108, 1) | inferred |
| 2 | 0x34cf14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 3 | 0x34cf1c | (register, 0x101, 1) = float_notequal((ram, 0x990720, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x990720, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x34cf20 | if ((register, 0x101, 1)) goto (ram, 0x34cf58, 1) |  | (ram, 0x34cf58, 1), (register, 0x101, 1) | inferred |
| 5 | 0x34cf28 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 6 | 0x34cf2c | (register, 0x101, 1) = float_notequal((ram, 0x990724, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x990724, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x34cf30 | if ((register, 0x101, 1)) goto (ram, 0x34cf58, 1) |  | (ram, 0x34cf58, 1), (register, 0x101, 1) | inferred |
| 8 | 0x34cf38 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 9 | 0x34cf3c | (register, 0x101, 1) = float_notequal((ram, 0x990728, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x990728, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x34cf40 | if ((register, 0x101, 1)) goto (ram, 0x34cf58, 1) |  | (ram, 0x34cf58, 1), (register, 0x101, 1) | inferred |
| 11 | 0x34cf48 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 12 | 0x34cf4c | (register, 0x101, 1) = float_notequal((ram, 0x99072c, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x99072c, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x34cf50 | if ((register, 0x101, 1)) goto (ram, 0x34cf58, 1) |  | (ram, 0x34cf58, 1), (register, 0x101, 1) | inferred |
| 14 | 0x34cf54 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x34cf54 | (ram, 0x95213c, 1) = copy((ram, 0x95213c, 1)) | (ram, 0x95213c, 1) | (ram, 0x95213c, 1) | inferred |
| 16 | 0x34cf54 | (ram, 0x990720, 4) = copy((ram, 0x990720, 4)) | (ram, 0x990720, 4) | (ram, 0x990720, 4) | inferred |
| 17 | 0x34cf54 | (ram, 0x990724, 4) = copy((ram, 0x990724, 4)) | (ram, 0x990724, 4) | (ram, 0x990724, 4) | inferred |
| 18 | 0x34cf54 | (ram, 0x990728, 4) = copy((ram, 0x990728, 4)) | (ram, 0x990728, 4) | (ram, 0x990728, 4) | inferred |
| 19 | 0x34cf54 | (ram, 0x99072c, 4) = copy((ram, 0x99072c, 4)) | (ram, 0x99072c, 4) | (ram, 0x99072c, 4) | inferred |
| 20 | 0x34cf60 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 21 | 0x34cf68 | (ram, 0x990720, 4) = copy((register, 0x5000, 4)) | (ram, 0x990720, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x34cf68 | (ram, 0x990724, 4) = copy((register, 0x5020, 4)) | (ram, 0x990724, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x34cf6c | (ram, 0x990728, 4) = copy((register, 0x5020, 4)) | (ram, 0x990728, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x34cf6c | (ram, 0x99072c, 4) = copy((register, 0x5020, 4)) | (ram, 0x99072c, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x34cf70 | (ram, 0x95213c, 1) = copy((const, 0x1, 1)) | (ram, 0x95213c, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x34cf74 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x34cf74 | (ram, 0x95213c, 1) = copy((ram, 0x95213c, 1)) | (ram, 0x95213c, 1) | (ram, 0x95213c, 1) | inferred |
| 28 | 0x34cf74 | (ram, 0x990720, 4) = copy((ram, 0x990720, 4)) | (ram, 0x990720, 4) | (ram, 0x990720, 4) | inferred |
| 29 | 0x34cf74 | (ram, 0x990724, 4) = copy((ram, 0x990724, 4)) | (ram, 0x990724, 4) | (ram, 0x990724, 4) | inferred |
| 30 | 0x34cf74 | (ram, 0x990728, 4) = copy((ram, 0x990728, 4)) | (ram, 0x990728, 4) | (ram, 0x990728, 4) | inferred |
| 31 | 0x34cf74 | (ram, 0x99072c, 4) = copy((ram, 0x99072c, 4)) | (ram, 0x99072c, 4) | (ram, 0x99072c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34cf00\n0x34cf04"]
    BB1["Block 1\n0x34cf08\n0x34cf20"]
    BB2["Block 2\n0x34cf24\n0x34cf30"]
    BB3["Block 3\n0x34cf34\n0x34cf40"]
    BB4["Block 4\n0x34cf44\n0x34cf50"]
    BB5["Block 5\n0x34cf54\n0x34cf54"]
    BB6["Block 6\n0x34cf58\n0x34cf74"]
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
| 0 | 0x34cf00 | 0x34cf04 | 0 | 2 |
| 1 | 0x34cf08 | 0x34cf20 | 1 | 2 |
| 2 | 0x34cf24 | 0x34cf30 | 1 | 2 |
| 3 | 0x34cf34 | 0x34cf40 | 1 | 2 |
| 4 | 0x34cf44 | 0x34cf50 | 1 | 2 |
| 5 | 0x34cf54 | 0x34cf54 | 2 | 0 |
| 6 | 0x34cf58 | 0x34cf74 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34cf00\n0x34cf07"]
    BB1["Block 1\n0x34cf08\n0x34cf23"]
    BB2["Block 2\n0x34cf24\n0x34cf33"]
    BB3["Block 3\n0x34cf34\n0x34cf43"]
    BB4["Block 4\n0x34cf44\n0x34cf53"]
    BB5["Block 5\n0x34cf54\n0x34cf57"]
    BB6["Block 6\n0x34cf58\n0x34cf77"]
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
| 0 | 0x34cf00 | 0x34cf07 | 2 |
| 1 | 0x34cf08 | 0x34cf23 | 7 |
| 2 | 0x34cf24 | 0x34cf33 | 4 |
| 3 | 0x34cf34 | 0x34cf43 | 4 |
| 4 | 0x34cf44 | 0x34cf53 | 4 |
| 5 | 0x34cf54 | 0x34cf57 | 1 |
| 6 | 0x34cf58 | 0x34cf77 | 8 |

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
| parameter | param | typedef GLfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867560` | — | — | INDIRECTION | No | Yes |
| `0x88a260` | — | — | DATA | No | Yes |
