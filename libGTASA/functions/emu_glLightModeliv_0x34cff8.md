# Function: `emu_glLightModeliv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cff8` |
| **Signature** | `void emu_glLightModeliv(GLenum pname, GLint * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x34cff8` .. `0x34d09b` |

## Function Metadata

**Comment:**

EmuLighting.cpp:110
DWARF DIE: 43f5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cff8
 * Signature: void emu_glLightModeliv(GLenum pname, GLint * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: GLint * | GLint
 * TYPE: float | float
 */

/* EmuLighting.cpp:110
   DWARF DIE: 43f5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glLightModeliv(GLenum pname,GLint *params)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (pname == 0xb53) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: GLfloat[4] floatParams@[???]
                       Begin: inline void emu_glLightModelfv(GLenum pname, GLfloat * params)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar3 = (float)*params * 4.656613e-10 * 1.5;
    fVar4 = (float)params[1] * 4.656613e-10 * 1.5;
    fVar2 = (float)params[2] * 4.656613e-10 * 1.5;
    fVar1 = (float)params[3] * 4.656613e-10 * 1.5;
    if ((((AmbientLightColor.field_0.arr[0] != fVar3) || (AmbientLightColor.field_0.arr[1] != fVar4)
         ) || (AmbientLightColor.field_0.arr[2] != fVar2)) ||
       (AmbientLightColor.field_0.arr[3] != fVar1)) {
      AmbientLightColor.field_0.arr[0] = fVar3;
      AmbientLightColor.field_0.arr[1] = fVar4;
      AmbientLightColor.field_0.arr[2] = fVar2;
      AmbientLightColor.field_0.arr[3] = fVar1;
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
| 0 | `0x34cff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb53, 4)` | Integer equality comparison (==) |
| 1 | `0x34cffc` | **CBRANCH** | `` | `(ram, 0x34d07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34d004` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 3 | `0x34d004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x34d004` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x34d008` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x34d008` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x34d008` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34d008` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x34d018` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x34d020` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 11 | `0x34d024` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 12 | `0x34d028` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 13 | `0x34d02c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 14 | `0x34d034` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 15 | `0x34d038` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 16 | `0x34d03c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 17 | `0x34d040` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 18 | `0x34d044` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990720, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 19 | `0x34d048` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 20 | `0x34d04c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 21 | `0x34d050` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 22 | `0x34d054` | **CBRANCH** | `` | `(ram, 0x34d080, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x34d05c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990724, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 24 | `0x34d060` | **CBRANCH** | `` | `(ram, 0x34d080, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x34d068` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x990728, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 26 | `0x34d06c` | **CBRANCH** | `` | `(ram, 0x34d080, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 27 | `0x34d074` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x99072c, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 28 | `0x34d078` | **CBRANCH** | `` | `(ram, 0x34d080, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x34d07c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x34d07c` | **COPY** | `(ram, 0x95213c, 1)` | `(ram, 0x95213c, 1)` | Direct copy/assignment of a value |
| 31 | `0x34d07c` | **COPY** | `(ram, 0x990720, 4)` | `(ram, 0x990720, 4)` | Direct copy/assignment of a value |
| 32 | `0x34d07c` | **COPY** | `(ram, 0x990724, 4)` | `(ram, 0x990724, 4)` | Direct copy/assignment of a value |
| 33 | `0x34d07c` | **COPY** | `(ram, 0x990728, 4)` | `(ram, 0x990728, 4)` | Direct copy/assignment of a value |
| 34 | `0x34d07c` | **COPY** | `(ram, 0x99072c, 4)` | `(ram, 0x99072c, 4)` | Direct copy/assignment of a value |
| 35 | `0x34d080` | **COPY** | `(ram, 0x990720, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 36 | `0x34d080` | **COPY** | `(ram, 0x990724, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 37 | `0x34d084` | **COPY** | `(ram, 0x990728, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 38 | `0x34d084` | **COPY** | `(ram, 0x99072c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 39 | `0x34d094` | **COPY** | `(ram, 0x95213c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x34d098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x34d098` | **COPY** | `(ram, 0x95213c, 1)` | `(ram, 0x95213c, 1)` | Direct copy/assignment of a value |
| 42 | `0x34d098` | **COPY** | `(ram, 0x990720, 4)` | `(ram, 0x990720, 4)` | Direct copy/assignment of a value |
| 43 | `0x34d098` | **COPY** | `(ram, 0x990724, 4)` | `(ram, 0x990724, 4)` | Direct copy/assignment of a value |
| 44 | `0x34d098` | **COPY** | `(ram, 0x990728, 4)` | `(ram, 0x990728, 4)` | Direct copy/assignment of a value |
| 45 | `0x34d098` | **COPY** | `(ram, 0x99072c, 4)` | `(ram, 0x99072c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pname | (register, 0x4000, 4) | ? | — | 5 | 5 | 0 |
| params | (register, 0x4008, 8) | ? | — | 14 | 357 | 343 |
| fVar1 | (register, 0x5000, 4) | ? | — | 124 | 322 | 198 |
| fVar2 | (register, 0x5020, 4) | ? | — | 119 | 318 | 199 |
| fVar3 | (register, 0x5040, 4) | ? | — | 97 | 306 | 209 |
| fVar4 | (register, 0x5060, 4) | ? | — | 114 | 314 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef GLenum uint | 1 |
| params | GLint * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cff8 | — |
| block_1 | BlockNode | B1 | 0x34d000 | — |
| block_2 | BlockNode | B2 | 0x34d058 | — |
| block_3 | BlockNode | B3 | 0x34d064 | — |
| block_4 | BlockNode | B4 | 0x34d070 | — |
| block_5 | BlockNode | B5 | 0x34d07c | — |
| block_6 | BlockNode | B6 | 0x34d080 | — |
| stmt_0 | StmtNode | assignment | 0x34cff8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb53, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34cffc | 1 |
| expr_3 | ExprNode | None (ram, 0x34d07c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x34d004 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | load | 0x34d004 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34d004 | 4 |
| expr_9 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x34d008 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x34d008 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34d008 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d008 | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34d018 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d020 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d024 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34d028 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34d02c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34d034 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34d038 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34d03c | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34d040 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34d044 | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (ram, 0x990720, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34d048 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34d04c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34d050 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x34d054 | 22 |
| expr_45 | ExprNode | None (ram, 0x34d080, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34d05c | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (ram, 0x990724, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x34d060 | 24 |
| expr_49 | ExprNode | None (ram, 0x34d080, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34d068 | 25 |
| expr_51 | ExprNode | (register, 0x101, 1) (ram, 0x990728, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x34d06c | 26 |
| expr_53 | ExprNode | None (ram, 0x34d080, 1), (register, 0x101, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x34d074 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (ram, 0x99072c, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x34d078 | 28 |
| expr_57 | ExprNode | None (ram, 0x34d080, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | return | 0x34d07c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34d07c | 30 |
| expr_61 | ExprNode | (ram, 0x95213c, 1) (ram, 0x95213c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x34d07c | 31 |
| expr_63 | ExprNode | (ram, 0x990720, 4) (ram, 0x990720, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34d07c | 32 |
| expr_65 | ExprNode | (ram, 0x990724, 4) (ram, 0x990724, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34d07c | 33 |
| expr_67 | ExprNode | (ram, 0x990728, 4) (ram, 0x990728, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34d07c | 34 |
| expr_69 | ExprNode | (ram, 0x99072c, 4) (ram, 0x99072c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34d080 | 35 |
| expr_71 | ExprNode | (ram, 0x990720, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34d080 | 36 |
| expr_73 | ExprNode | (ram, 0x990724, 4) (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34d084 | 37 |
| expr_75 | ExprNode | (ram, 0x990728, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34d084 | 38 |
| expr_77 | ExprNode | (ram, 0x99072c, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34d094 | 39 |
| expr_79 | ExprNode | (ram, 0x95213c, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | return | 0x34d098 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34d098 | 41 |
| expr_83 | ExprNode | (ram, 0x95213c, 1) (ram, 0x95213c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x34d098 | 42 |
| expr_85 | ExprNode | (ram, 0x990720, 4) (ram, 0x990720, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34d098 | 43 |
| expr_87 | ExprNode | (ram, 0x990724, 4) (ram, 0x990724, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34d098 | 44 |
| expr_89 | ExprNode | (ram, 0x990728, 4) (ram, 0x990728, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34d098 | 45 |
| expr_91 | ExprNode | (ram, 0x99072c, 4) (ram, 0x99072c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cff8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb53, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb53, 4) | inferred |
| 1 | 0x34cffc | if ((register, 0x108, 1)) goto (ram, 0x34d07c, 1) |  | (ram, 0x34d07c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x34d004 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 3 | 0x34d004 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x34d004 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x34d008 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x34d008 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x34d008 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x34d008 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 9 | 0x34d018 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x34d020 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x34d024 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x34d028 | (register, 0x5060, 4) = int2float((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 13 | 0x34d02c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 14 | 0x34d034 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 15 | 0x34d038 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 16 | 0x34d03c | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 17 | 0x34d040 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 18 | 0x34d044 | (register, 0x101, 1) = float_notequal((ram, 0x990720, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x990720, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x34d048 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (const, 0x3fc00000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3fc00000, 4) | inferred |
| 20 | 0x34d04c | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (const, 0x3fc00000, 4) | inferred |
| 21 | 0x34d050 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3fc00000, 4) | inferred |
| 22 | 0x34d054 | if ((register, 0x101, 1)) goto (ram, 0x34d080, 1) |  | (ram, 0x34d080, 1), (register, 0x101, 1) | inferred |
| 23 | 0x34d05c | (register, 0x101, 1) = float_notequal((ram, 0x990724, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x990724, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x34d060 | if ((register, 0x101, 1)) goto (ram, 0x34d080, 1) |  | (ram, 0x34d080, 1), (register, 0x101, 1) | inferred |
| 25 | 0x34d068 | (register, 0x101, 1) = float_notequal((ram, 0x990728, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x990728, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x34d06c | if ((register, 0x101, 1)) goto (ram, 0x34d080, 1) |  | (ram, 0x34d080, 1), (register, 0x101, 1) | inferred |
| 27 | 0x34d074 | (register, 0x101, 1) = float_notequal((ram, 0x99072c, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x99072c, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x34d078 | if ((register, 0x101, 1)) goto (ram, 0x34d080, 1) |  | (ram, 0x34d080, 1), (register, 0x101, 1) | inferred |
| 29 | 0x34d07c | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x34d07c | (ram, 0x95213c, 1) = copy((ram, 0x95213c, 1)) | (ram, 0x95213c, 1) | (ram, 0x95213c, 1) | inferred |
| 31 | 0x34d07c | (ram, 0x990720, 4) = copy((ram, 0x990720, 4)) | (ram, 0x990720, 4) | (ram, 0x990720, 4) | inferred |
| 32 | 0x34d07c | (ram, 0x990724, 4) = copy((ram, 0x990724, 4)) | (ram, 0x990724, 4) | (ram, 0x990724, 4) | inferred |
| 33 | 0x34d07c | (ram, 0x990728, 4) = copy((ram, 0x990728, 4)) | (ram, 0x990728, 4) | (ram, 0x990728, 4) | inferred |
| 34 | 0x34d07c | (ram, 0x99072c, 4) = copy((ram, 0x99072c, 4)) | (ram, 0x99072c, 4) | (ram, 0x99072c, 4) | inferred |
| 35 | 0x34d080 | (ram, 0x990720, 4) = copy((register, 0x5040, 4)) | (ram, 0x990720, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x34d080 | (ram, 0x990724, 4) = copy((register, 0x5060, 4)) | (ram, 0x990724, 4) | (register, 0x5060, 4) | inferred |
| 37 | 0x34d084 | (ram, 0x990728, 4) = copy((register, 0x5020, 4)) | (ram, 0x990728, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x34d084 | (ram, 0x99072c, 4) = copy((register, 0x5000, 4)) | (ram, 0x99072c, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x34d094 | (ram, 0x95213c, 1) = copy((const, 0x1, 1)) | (ram, 0x95213c, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x34d098 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x34d098 | (ram, 0x95213c, 1) = copy((ram, 0x95213c, 1)) | (ram, 0x95213c, 1) | (ram, 0x95213c, 1) | inferred |
| 42 | 0x34d098 | (ram, 0x990720, 4) = copy((ram, 0x990720, 4)) | (ram, 0x990720, 4) | (ram, 0x990720, 4) | inferred |
| 43 | 0x34d098 | (ram, 0x990724, 4) = copy((ram, 0x990724, 4)) | (ram, 0x990724, 4) | (ram, 0x990724, 4) | inferred |
| 44 | 0x34d098 | (ram, 0x990728, 4) = copy((ram, 0x990728, 4)) | (ram, 0x990728, 4) | (ram, 0x990728, 4) | inferred |
| 45 | 0x34d098 | (ram, 0x99072c, 4) = copy((ram, 0x99072c, 4)) | (ram, 0x99072c, 4) | (ram, 0x99072c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34cff8\n0x34cffc"]
    BB1["Block 1\n0x34d000\n0x34d054"]
    BB2["Block 2\n0x34d058\n0x34d060"]
    BB3["Block 3\n0x34d064\n0x34d06c"]
    BB4["Block 4\n0x34d070\n0x34d078"]
    BB5["Block 5\n0x34d07c\n0x34d07c"]
    BB6["Block 6\n0x34d080\n0x34d098"]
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
| 0 | 0x34cff8 | 0x34cffc | 0 | 2 |
| 1 | 0x34d000 | 0x34d054 | 1 | 2 |
| 2 | 0x34d058 | 0x34d060 | 1 | 2 |
| 3 | 0x34d064 | 0x34d06c | 1 | 2 |
| 4 | 0x34d070 | 0x34d078 | 1 | 2 |
| 5 | 0x34d07c | 0x34d07c | 2 | 0 |
| 6 | 0x34d080 | 0x34d098 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34cff8\n0x34cfff"]
    BB1["Block 1\n0x34d000\n0x34d057"]
    BB2["Block 2\n0x34d058\n0x34d063"]
    BB3["Block 3\n0x34d064\n0x34d06f"]
    BB4["Block 4\n0x34d070\n0x34d07b"]
    BB5["Block 5\n0x34d07c\n0x34d07f"]
    BB6["Block 6\n0x34d080\n0x34d09b"]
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
| 0 | 0x34cff8 | 0x34cfff | 2 |
| 1 | 0x34d000 | 0x34d057 | 22 |
| 2 | 0x34d058 | 0x34d063 | 3 |
| 3 | 0x34d064 | 0x34d06f | 3 |
| 4 | 0x34d070 | 0x34d07b | 3 |
| 5 | 0x34d07c | 0x34d07f | 1 |
| 6 | 0x34d080 | 0x34d09b | 7 |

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
| parameter | params | GLint * |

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
| `0x867578` | — | — | INDIRECTION | No | Yes |
| `0x88a2a8` | — | — | DATA | No | Yes |
