# Function: `_rwOpenGLApplyRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342db4` |
| **Signature** | `void _rwOpenGLApplyRwMatrix(RwMatrix * matrix)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x342db4` .. `0x342e37` |

## Function Metadata

**Comment:**

bautilgl.cpp:84
DWARF DIE: 24081
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342db4
 * Signature: void _rwOpenGLApplyRwMatrix(RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glMultMatrixf @ 0x321920 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: RwMatrix * | RwMatrix
 */

/* bautilgl.cpp:84
   DWARF DIE: 24081
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwOpenGLApplyRwMatrix(RwMatrix *matrix)

{
  RwReal local_50;
  RwReal local_4c;
  RwReal local_48;
  undefined4 uStack_44;
  RwReal local_40;
  RwReal local_3c;
  RwReal local_38;
  undefined4 uStack_34;
  RwReal local_30;
  RwReal local_2c;
  RwReal local_28;
  undefined4 uStack_24;
  RwReal local_20;
  RwReal local_1c;
  RwReal local_18;
  undefined4 uStack_14;
  
                    /* Unresolved local var: GLfloat[16] m@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwV3d * right@[???]
                       Unresolved local var: RwV3d * pos@[???]
                       Unresolved local var: RwV3d * at@[???]
                       Unresolved local var: RwV3d * up@[???] */
  local_50 = (matrix->right).x;
  local_4c = (matrix->right).y;
  local_48 = (matrix->right).z;
  uStack_44 = 0;
  local_40 = (matrix->up).x;
  local_3c = (matrix->up).y;
  local_38 = (matrix->up).z;
  uStack_34 = 0;
  local_30 = (matrix->at).x;
  local_2c = (matrix->at).y;
  local_28 = (matrix->at).z;
  uStack_24 = 0;
  local_20 = (matrix->pos).x;
  local_1c = (matrix->pos).y;
  local_18 = (matrix->pos).z;
  uStack_14 = 0x3f800000;
  emu_glMultMatrixf(&local_50);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342db4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x342dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 2 | `0x342dc0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x342dc0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x342dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x342dcc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x342dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x342dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x342dd4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x342dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x342dd8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x342ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 12 | `0x342ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x342ddc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x342de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x342de4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x342de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x342dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x342dec` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x342dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x342df0` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x342df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 22 | `0x342df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x342df4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x342dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x342dfc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x342dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x342e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x342e04` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x342e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x342e08` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x342e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 32 | `0x342e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x342e0c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x342e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x342e14` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x342e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x342e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x342e1c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x342e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x342e24` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 41 | `0x342e28` | **CALL** | `` | `(ram, 0x321920, 8), (register, 0x8, 8)` | Direct function call |
| 42 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x342e28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x342e34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_1c | (unique, 0x48f00, 4) | ? | — | 83 | 164 | 81 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 164 | 164 | 0 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 88 | 165 | 77 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 165 | 165 | 0 |
| local_28 | (unique, 0x48f00, 4) | ? | — | 68 | 161 | 93 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 161 | 161 | 0 |
| local_20 | (unique, 0x48f00, 4) | ? | — | 78 | 163 | 85 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 163 | 163 | 0 |
| uStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 96 | 166 | 70 |
| uStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 166 | 166 | 0 |
| matrix | (register, 0x4000, 8) | ? | — | 170 | 191 | 21 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 36 | 154 | 118 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 154 | 154 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 28 | 153 | 125 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 153 | 153 | 0 |
| local_40 | (unique, 0x48f00, 4) | ? | — | 38 | 155 | 117 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 155 | 155 | 0 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 15 | 151 | 136 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 151 | 151 | 0 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 76 | 162 | 86 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 162 | 162 | 0 |
| local_4c | (unique, 0x48f00, 4) | ? | — | 23 | 152 | 129 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 152 | 152 | 0 |
| local_30 | (unique, 0x48f00, 4) | ? | — | 58 | 159 | 101 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 159 | 159 | 0 |
| local_2c | (unique, 0x48f00, 4) | ? | — | 63 | 160 | 97 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 160 | 160 | 0 |
| local_3c | (unique, 0x48f00, 4) | ? | — | 43 | 156 | 113 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 156 | 156 | 0 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 56 | 158 | 102 |
| uStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 158 | 158 | 0 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 48 | 157 | 109 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 157 | 157 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 60

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342db4 | — |
| stmt_0 | StmtNode | assignment | 0x342db4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x342dc0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x342dc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x342dc0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x342dcc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x342dcc | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x342dcc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x342dd4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x342dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x342dd4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x342dd8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x342ddc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x342ddc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x342ddc | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x342de4 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x342de4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x342de4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x342dec | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x342dec | 18 |
| expr_37 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x342dec | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x342df0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcc, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x342df4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x342df4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x342df4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x342dfc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x342dfc | 25 |
| expr_51 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x342dfc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x342e04 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x342e04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x342e04 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x342e08 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x342e0c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x342e0c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x342e0c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x342e14 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x342e14 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x342e14 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x342e1c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x342e1c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x342e1c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x342e24 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x342e28 | 41 |
| expr_83 | ExprNode | None (ram, 0x321920, 8), (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x342e28 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x342e28 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x342e28 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x342e28 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x342e28 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x342e28 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x342e28 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x342e28 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x342e28 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x342e28 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x342e28 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x342e28 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x342e28 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x342e28 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x342e28 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x342e28 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | return | 0x342e34 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342db4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x342dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 2 | 0x342dc0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x342dc0 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 4 | 0x342dcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x342dcc | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x342dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x4, 8) | inferred |
| 7 | 0x342dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x342dd4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x342dd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 10 | 0x342dd8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x342ddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 12 | 0x342ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x342ddc | (unique, 0x10000049, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x342de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x342de4 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x342de4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x4, 8) | inferred |
| 17 | 0x342dec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x342dec | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x342dec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 20 | 0x342df0 | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x342df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 22 | 0x342df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 23 | 0x342df4 | (unique, 0x10000079, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x342dfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x342dfc | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x342dfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 27 | 0x342e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x342e04 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 29 | 0x342e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 30 | 0x342e08 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x342e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 32 | 0x342e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x342e0c | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x342e14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x342e14 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x342e14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x342e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x342e1c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x342e1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 40 | 0x342e24 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x3f800000, 4) | inferred |
| 41 | 0x342e28 | (ram, 0x321920, 8)((register, 0x8, 8)) |  | (ram, 0x321920, 8), (register, 0x8, 8) | inferred |
| 42 | 0x342e28 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 43 | 0x342e28 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 44 | 0x342e28 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 45 | 0x342e28 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x62, 4) | inferred |
| 46 | 0x342e28 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 47 | 0x342e28 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 48 | 0x342e28 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 49 | 0x342e28 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x62, 4) | inferred |
| 50 | 0x342e28 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 51 | 0x342e28 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 52 | 0x342e28 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 53 | 0x342e28 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x62, 4) | inferred |
| 54 | 0x342e28 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 55 | 0x342e28 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 56 | 0x342e28 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x48f00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (const, 0x62, 4) | inferred |
| 57 | 0x342e28 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x62, 4) | inferred |
| 58 | 0x342e34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342db4\n0x342e34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342db4 | 0x342e34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x342db4\n0x342e37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342db4 | 0x342e37 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLApplyRwMatrix["_rwOpenGLApplyRwMatrix"]
    _rwOpenGLApplyRwMatrix_caller["_rwOpenGLApplyRwMatrix"]
    _rwOpenGLApplyRwMatrix_caller --> _rwOpenGLApplyRwMatrix
    emu_glMultMatrixf_callee["emu_glMultMatrixf"]
    _rwOpenGLApplyRwMatrix -->|"call"| emu_glMultMatrixf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLApplyRwMatrix` | `—` | `0x31ca80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glMultMatrixf` | `—` | `0x321920` | `0x342e28` | No | Yes | emu_glMultMatrixf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5f0` | — | — | DATA | No | Yes |
| `0x31ca8c` | _rwOpenGLApplyRwMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x867078` | — | — | INDIRECTION | No | Yes |
| `0x888b58` | — | — | DATA | No | Yes |
