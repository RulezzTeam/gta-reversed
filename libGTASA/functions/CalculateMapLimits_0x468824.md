# Function: `CalculateMapLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468824` |
| **Signature** | `void CalculateMapLimits(float * pTop, float * pBottom, float * pLeft, float * pRight)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x468824` .. `0x468897` |

## Function Metadata

**Comment:**

MobileMenuMap.cpp:80
DWARF DIE: 2eca7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468824
 * Signature: void CalculateMapLimits(float * pTop, float * pBottom, float * pLeft, float * pRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* MobileMenuMap.cpp:80
   DWARF DIE: 2eca7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CalculateMapLimits(float *pTop,float *pBottom,float *pLeft,float *pRight)

{
  float fVar1;
  
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
  *pTop = gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE;
  *pBottom = gMobileMenu.MAP_OFFSET_Y + gMobileMenu.NEW_MAP_SCALE;
  *pLeft = gMobileMenu.MAP_OFFSET_X - gMobileMenu.NEW_MAP_SCALE;
  fVar1 = gMobileMenu.NEW_MAP_SCALE;
  if ((float)RsGlobal.screenWidth / (float)RsGlobal.screenHeight <= 1.8) {
    fVar1 = (gMobileMenu.NEW_MAP_SCALE * (float)RsGlobal.screenWidth) / (float)RsGlobal.screenHeight
    ;
  }
  *pRight = gMobileMenu.MAP_OFFSET_X + fVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468838` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 1 | `0x46883c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2 | `0x46883c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46883c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46883c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46883c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46883c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x468848` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be7f8, 4)` | Floating-point addition |
| 8 | `0x46884c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x46884c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46884c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46884c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46884c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46884c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x468858` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 15 | `0x46885c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x46885c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46885c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46885c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x46885c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46885c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46886c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 22 | `0x468870` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 23 | `0x468878` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 24 | `0x468880` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 25 | `0x468880` | **CBRANCH** | `` | `(ram, 0x46888c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x468880` | **COPY** | `(unique, 0x1000000a, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 27 | `0x468884` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 28 | `0x468888` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 29 | `0x46888c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (register, 0x5020, 4)` | Floating-point addition |
| 30 | `0x46888c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000000a, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x468890` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x468890` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x468890` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x468890` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x468890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x468890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x468894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x468894` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 39 | `0x468894` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 40 | `0x468894` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 41 | `0x468894` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 42 | `0x468894` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000000a, 4) | ? | — | 148 | 190 | 42 |
| fVar1 | (register, 0x5020, 4) | ? | — | 135 | 148 | 13 |
| fVar1 | (register, 0x5020, 4) | ? | — | 130 | 148 | 18 |
| pBottom | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| pTop | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| pRight | (register, 0x4018, 8) | ? | — | 141 | 141 | 0 |
| pLeft | (register, 0x4010, 8) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBottom | float * | 1 |
| pTop | float * | 1 |
| pRight | float * | 1 |
| pLeft | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x46888c | FLOAT_ADD@0x46888c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 10

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468824 | — |
| block_1 | BlockNode | B1 | 0x468884 | — |
| block_2 | BlockNode | B2 | 0x46888c | — |
| stmt_0 | StmtNode | assignment | 0x468838 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_2 | StmtNode | store | 0x46883c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46883c | 2 |
| expr_5 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46883c | 3 |
| expr_7 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46883c | 4 |
| expr_9 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46883c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46883c | 6 |
| expr_13 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x468848 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_16 | StmtNode | store | 0x46884c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46884c | 9 |
| expr_19 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46884c | 10 |
| expr_21 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46884c | 11 |
| expr_23 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46884c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46884c | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x468858 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_30 | StmtNode | store | 0x46885c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46885c | 16 |
| expr_33 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46885c | 17 |
| expr_35 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46885c | 18 |
| expr_37 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46885c | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46885c | 20 |
| expr_41 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46886c | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x468870 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x468878 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x468880 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (const, 0x3fe66666, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x468880 | 25 |
| expr_51 | ExprNode | None (ram, 0x46888c, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x468880 | 26 |
| expr_53 | ExprNode | (unique, 0x1000000a, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x468884 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (ram, 0x9be7f8, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x468888 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46888c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x9be7fc, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46888c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x1000000a, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | store | 0x468890 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x468890 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x8d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x468890 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x8d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x468890 | 34 |
| expr_69 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x8d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x468890 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x468890 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8d, 4) | — | — |
| stmt_74 | StmtNode | return | 0x468894 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x468894 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x468894 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x468894 | 40 |
| expr_81 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x468894 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x468894 | 42 |
| expr_85 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468838 | (register, 0x5000, 4) = float_sub((ram, 0x9be800, 4), (ram, 0x9be7f8, 4)) | (register, 0x5000, 4) | (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | inferred |
| 1 | 0x46883c | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 2 | 0x46883c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x16, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x16, 4) | inferred |
| 3 | 0x46883c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x16, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x16, 4) | inferred |
| 4 | 0x46883c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x16, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x16, 4) | inferred |
| 5 | 0x46883c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16, 4) | inferred |
| 6 | 0x46883c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16, 4) | inferred |
| 7 | 0x468848 | (register, 0x5000, 4) = float_add((ram, 0x9be800, 4), (ram, 0x9be7f8, 4)) | (register, 0x5000, 4) | (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | inferred |
| 8 | 0x46884c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 9 | 0x46884c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x29, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x29, 4) | inferred |
| 10 | 0x46884c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x29, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x29, 4) | inferred |
| 11 | 0x46884c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x29, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x29, 4) | inferred |
| 12 | 0x46884c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 13 | 0x46884c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 14 | 0x468858 | (register, 0x5000, 4) = float_sub((ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)) | (register, 0x5000, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | inferred |
| 15 | 0x46885c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 16 | 0x46885c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x3e, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x46885c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x3e, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x46885c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x3e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x46885c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x46885c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3e, 4) | inferred |
| 21 | 0x46886c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 22 | 0x468870 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 23 | 0x468878 | (register, 0x50a0, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x468880 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x3fe66666, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (const, 0x3fe66666, 4) | inferred |
| 25 | 0x468880 | if ((unique, 0x2800, 1)) goto (ram, 0x46888c, 1) |  | (ram, 0x46888c, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x468880 | (unique, 0x1000000a, 4) = copy((ram, 0x9be7f8, 4)) | (unique, 0x1000000a, 4) | (ram, 0x9be7f8, 4) | inferred |
| 27 | 0x468884 | (register, 0x5020, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (ram, 0x9be7f8, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x468888 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x46888c | (register, 0x5000, 4) = float_add((ram, 0x9be7fc, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x9be7fc, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x46888c | (register, 0x5020, 4) = phi((unique, 0x1000000a, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000000a, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x468890 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 32 | 0x468890 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x8d, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x8d, 4) | inferred |
| 33 | 0x468890 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x8d, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x8d, 4) | inferred |
| 34 | 0x468890 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x8d, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x8d, 4) | inferred |
| 35 | 0x468890 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8d, 4) | inferred |
| 36 | 0x468890 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8d, 4) | inferred |
| 37 | 0x468894 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x468894 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 39 | 0x468894 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 40 | 0x468894 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 41 | 0x468894 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 42 | 0x468894 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x468824\n0x468880"]
    BB1["Block 1\n0x468884\n0x468888"]
    BB2["Block 2\n0x46888c\n0x468894"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468824 | 0x468880 | 0 | 2 |
| 1 | 0x468884 | 0x468888 | 1 | 1 |
| 2 | 0x46888c | 0x468894 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x468824\n0x468883"]
    BB1["Block 1\n0x468884\n0x46888b"]
    BB2["Block 2\n0x46888c\n0x468897"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468824 | 0x468883 | 24 |
| 1 | 0x468884 | 0x46888b | 2 |
| 2 | 0x46888c | 0x468897 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBottom | float * |
| parameter | pTop | float * |
| parameter | pRight | float * |
| parameter | pLeft | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f038` | — | — | INDIRECTION | No | Yes |
| `0x8a9568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CalculateMapLimits | — | DATA | Yes | Yes |
