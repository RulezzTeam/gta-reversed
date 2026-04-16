# Function: `ControlDuckMove`

> **Qualified Name:** `CTaskSimpleDuck::ControlDuckMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761358` |
| **Signature** | `bool ControlDuckMove(CTaskSimpleDuck * this, CVector2D vecMove)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x761358` .. `0x761403` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1940
DWARF DIE: 1069236
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ControlDuckMove(CTaskSimpleDuck * this, CVector2D vecMove)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761358
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool ControlDuckMove(CTaskSimpleDuck * this, CVector2D vecMove)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* TaskSecondary.cpp:1940
   DWARF DIE: 1069236
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ControlDuckMove(CTaskSimpleDuck * this, CVector2D vecMove) */

bool __thiscall CTaskSimpleDuck::ControlDuckMove(CTaskSimpleDuck *this,CVector2D vecMove)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = vecMove.y;
                    /* Unresolved local var: float maxAccel@[???]
                       Unresolved local var: float diff@[???] */
  fVar2 = (this->m_vecMoveCommand).x;
  this->m_bIsInControl = true;
  if ((fVar2 != 1.0) && (fVar2 != -1.0)) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar2 = (this->m_vecMoveCommand).y;
    fVar4 = CTimer::ms_fTimeStep * 0.07;
    if (fVar1 - fVar2 <= fVar4) {
      fVar3 = fVar1;
      if (fVar1 - fVar2 < -fVar4) {
        fVar3 = fVar2 - fVar4;
      }
    }
    else {
      fVar3 = fVar2 + fVar4;
    }
                    /* Begin: inline float Abs(float f) */
    (this->m_vecMoveCommand).y = fVar3;
                    /* Begin: inline float Abs(float f) */
    if ((ABS(fVar1) < 0.1) && (0.9 < ABS(vecMove.x))) {
      fVar1 = 1.0;
      if (vecMove.x <= 0.0) {
        fVar1 = -1.0;
      }
      (this->m_vecMoveCommand).y = 0.0;
      (this->m_vecMoveCommand).x = fVar1;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761358` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 1 | `0x761358` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x761358` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x761358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x761358` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x761364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x761364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x761368` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 9 | `0x76136c` | **CBRANCH** | `` | `(ram, 0x7613fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x761374` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| 11 | `0x761378` | **CBRANCH** | `` | `(ram, 0x7613fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76138c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x76138c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76138c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x761394` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 16 | `0x761398` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 17 | `0x7613a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 18 | `0x7613a0` | **CBRANCH** | `` | `(ram, 0x7613ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7613a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 20 | `0x7613a8` | **BRANCH** | `` | `(ram, 0x7613c0, 1)` | Unconditional jump to target address |
| 21 | `0x7613a8` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 22 | `0x7613ac` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 23 | `0x7613b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 24 | `0x7613b8` | **CBRANCH** | `` | `(ram, 0x7613c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7613b8` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 26 | `0x7613bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 27 | `0x7613c0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7613c8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 29 | `0x7613cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 30 | `0x7613cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7613cc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7613cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7613d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 34 | `0x7613d4` | **CBRANCH** | `` | `(ram, 0x7613fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7613e0` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 36 | `0x7613e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 37 | `0x7613e8` | **CBRANCH** | `` | `(ram, 0x7613fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7613f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 39 | `0x7613f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x7613f0` | **CBRANCH** | `` | `(ram, 0x7613f4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7613f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7613f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7613f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7613f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7613f4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7613f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7613f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x7613f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7613f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7613f8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7613fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x761400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x761400` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x761400` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x50c0, 4) | ? | — | 68 | 212 | 144 |
| fVar1 | (register, 0x5000, 4) | ? | — | 186 | 281 | 95 |
| fVar1 | (register, 0x5000, 4) | ? | — | 171 | 281 | 110 |
| fVar1 | (register, 0x5000, 4) | ? | — | 177 | 281 | 104 |
| fVar1 | (register, 0x5020, 4) | ? | — | 73 | 476 | 403 |
| this | (register, 0x4000, 8) | ? | — | 461 | 470 | 9 |
| fVar3 | (unique, 0x100000ab, 4) | ? | — | 403 | 475 | 72 |
| fVar3 | (unique, 0x100000af, 4) | ? | — | 403 | 476 | 73 |
| fVar3 | (register, 0x5080, 4) | ? | — | 112 | 403 | 291 |
| fVar3 | (register, 0x5080, 4) | ? | — | 212 | 403 | 191 |
| fVar2 | (register, 0x5080, 4) | ? | — | 1 | 386 | 385 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 57 | 212 | 155 |
| vecMove | (VARIABLE, 0x0, 8) | ? | — | 217 | 218 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |
| vecMove | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x7613f4 | STORE@0x7613f8 |
| fVar3 | (register, 0x5080, 4) | 0x7613c0 | STORE@0x7613cc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761358 | — |
| block_1 | BlockNode | B1 | 0x761370 | — |
| block_2 | BlockNode | B2 | 0x76137c | — |
| block_3 | BlockNode | B3 | 0x7613ac | — |
| block_4 | BlockNode | B4 | 0x7613bc | — |
| block_5 | BlockNode | B5 | 0x7613a4 | — |
| block_6 | BlockNode | B6 | 0x7613c0 | — |
| block_7 | BlockNode | B7 | 0x7613d8 | — |
| block_8 | BlockNode | B8 | 0x7613ec | — |
| block_9 | BlockNode | B9 | 0x7613f0 | — |
| block_10 | BlockNode | B10 | 0x7613f4 | — |
| block_11 | BlockNode | B11 | 0x7613fc | — |
| stmt_0 | StmtNode | load | 0x761358 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x761358 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x761358 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x761358 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x761358 | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x761364 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x761364 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x761364 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x761368 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x76136c | 9 |
| expr_19 | ExprNode | None (ram, 0x7613fc, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x761374 | 10 |
| expr_21 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0xbf800000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x761378 | 11 |
| expr_23 | ExprNode | None (ram, 0x7613fc, 1), (register, 0x101, 1) | — | — |
| stmt_24 | StmtNode | load | 0x76138c | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76138c | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76138c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x761394 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x761398 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7613a0 | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7613a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7613ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7613a4 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7613a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x7613c0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7613a8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7613ac | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7613b0 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7613b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7613c0, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7613b8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000af, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7613bc | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7613c0 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (unique, 0x100000ab, 4), (unique, 0x100000af, 4), (regi... | — | — |
| stmt_56 | StmtNode | assignment | 0x7613c8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | store | 0x7613cc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7613cc | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x70, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7613cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7613cc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7613d0 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7613d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x7613fc, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7613e0 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7613e8 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f666666, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7613e8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7613fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7613f0 | 38 |
| expr_77 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7613f0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7613f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x7613f4, 1), (unique, 0x4100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7613f0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_84 | StmtNode | store | 0x7613f4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7613f4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7613f4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7613f4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7613f4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7613f8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7613f8 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7613f8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7613f8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7613fc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_104 | StmtNode | return | 0x761400 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x761400 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x761400 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761358 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 1 | 0x761358 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x761358 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x761358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x761358 | (unique, 0x10000043, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x761364 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x761364 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe, 4) | inferred |
| 7 | 0x761364 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 8 | 0x761368 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x3f800000, 4) | inferred |
| 9 | 0x76136c | if ((register, 0x101, 1)) goto (ram, 0x7613fc, 1) |  | (ram, 0x7613fc, 1), (register, 0x101, 1) | inferred |
| 10 | 0x761374 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0xbf800000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0xbf800000, 4) | inferred |
| 11 | 0x761378 | if ((register, 0x101, 1)) goto (ram, 0x7613fc, 1) |  | (ram, 0x7613fc, 1), (register, 0x101, 1) | inferred |
| 12 | 0x76138c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x76138c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x76138c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 15 | 0x761394 | (register, 0x50c0, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)) | (register, 0x50c0, 4) | (ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4) | inferred |
| 16 | 0x761398 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 17 | 0x7613a0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 18 | 0x7613a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7613ac, 1) |  | (ram, 0x7613ac, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x7613a4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 20 | 0x7613a8 | branch((ram, 0x7613c0, 1)) |  | (ram, 0x7613c0, 1) | inferred |
| 21 | 0x7613a8 | (unique, 0x100000ab, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000ab, 4) | (register, 0x5080, 4) | inferred |
| 22 | 0x7613ac | (register, 0x50e0, 4) = float_neg((register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4) | inferred |
| 23 | 0x7613b0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x7613b8 | if ((register, 0x100, 1)) goto (ram, 0x7613c0, 1) |  | (ram, 0x7613c0, 1), (register, 0x100, 1) | inferred |
| 25 | 0x7613b8 | (unique, 0x100000af, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000af, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x7613bc | (register, 0x5080, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 27 | 0x7613c0 | (register, 0x5080, 4) = phi((unique, 0x100000ab, 4), (unique, 0x100000af, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100000ab, 4), (unique, 0x100000af, 4), (register, 0x5080... | inferred |
| 28 | 0x7613c8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 29 | 0x7613cc | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 30 | 0x7613cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 31 | 0x7613cc | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x7613cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7613d0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 34 | 0x7613d4 | if ((register, 0x100, 1)) goto (ram, 0x7613fc, 1) |  | (ram, 0x7613fc, 1), (register, 0x100, 1) | inferred |
| 35 | 0x7613e0 | (register, 0x5080, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x7613e8 | (unique, 0x2b00, 1) = float_less((const, 0x3f666666, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x3f666666, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x7613e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7613fc, 1) |  | (ram, 0x7613fc, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x7613f0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7613f0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x7613f0 | if ((unique, 0x4100, 1)) goto (ram, 0x7613f4, 1) |  | (ram, 0x7613f4, 1), (unique, 0x4100, 1) | inferred |
| 41 | 0x7613f0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 42 | 0x7613f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 43 | 0x7613f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7613f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 45 | 0x7613f4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x7613f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x4, 8) | inferred |
| 47 | 0x7613f8 | *((unique, 0x1000008b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (register, 0x5000, 4) | exact |
| 48 | 0x7613f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 49 | 0x7613f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x7613f8 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7613fc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 52 | 0x761400 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x761400 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x761400 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x761358\n0x76136c"]
    BB1["Block 1\n0x761370\n0x761378"]
    BB2["Block 2\n0x76137c\n0x7613a0"]
    BB3["Block 3\n0x7613ac\n0x7613b8"]
    BB4["Block 4\n0x7613bc\n0x7613bc"]
    BB5["Block 5\n0x7613a4\n0x7613a8"]
    BB6["Block 6\n0x7613c0\n0x7613d4"]
    BB7["Block 7\n0x7613d8\n0x7613e8"]
    BB8["Block 8\n0x7613ec\n0x7613f0"]
    BB9["Block 9\n0x7613f0\n0x7613f0"]
    BB10["Block 10\n0x7613f4\n0x7613f8"]
    BB11["Block 11\n0x7613fc\n0x761400"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761358 | 0x76136c | 0 | 2 |
| 1 | 0x761370 | 0x761378 | 1 | 2 |
| 2 | 0x76137c | 0x7613a0 | 1 | 2 |
| 3 | 0x7613ac | 0x7613b8 | 1 | 2 |
| 4 | 0x7613bc | 0x7613bc | 1 | 1 |
| 5 | 0x7613a4 | 0x7613a8 | 1 | 1 |
| 6 | 0x7613c0 | 0x7613d4 | 3 | 2 |
| 7 | 0x7613d8 | 0x7613e8 | 1 | 2 |
| 8 | 0x7613ec | 0x7613f0 | 1 | 2 |
| 9 | 0x7613f0 | 0x7613f0 | 1 | 1 |
| 10 | 0x7613f4 | 0x7613f8 | 2 | 1 |
| 11 | 0x7613fc | 0x761400 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x761358\n0x76136f"]
    BB1["Block 1\n0x761370\n0x76137b"]
    BB2["Block 2\n0x76137c\n0x7613a3"]
    BB3["Block 3\n0x7613a4\n0x7613ab"]
    BB4["Block 4\n0x7613ac\n0x7613bb"]
    BB5["Block 5\n0x7613bc\n0x7613bf"]
    BB6["Block 6\n0x7613c0\n0x7613d7"]
    BB7["Block 7\n0x7613d8\n0x7613eb"]
    BB8["Block 8\n0x7613ec\n0x7613fb"]
    BB9["Block 9\n0x7613fc\n0x761403"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761358 | 0x76136f | 6 |
| 1 | 0x761370 | 0x76137b | 3 |
| 2 | 0x76137c | 0x7613a3 | 10 |
| 3 | 0x7613a4 | 0x7613ab | 2 |
| 4 | 0x7613ac | 0x7613bb | 4 |
| 5 | 0x7613bc | 0x7613bf | 1 |
| 6 | 0x7613c0 | 0x7613d7 | 6 |
| 7 | 0x7613d8 | 0x7613eb | 5 |
| 8 | 0x7613ec | 0x7613fb | 4 |
| 9 | 0x7613fc | 0x761403 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |
| parameter | vecMove | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlDuckMove["ControlDuckMove"]
    ControlDuckMove_caller["ControlDuckMove"]
    ControlDuckMove_caller --> ControlDuckMove
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f360` | — | — | DATA | No | Yes |
| `0x31c56c` | CTaskSimpleDuck::ControlDuckMove | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884068` | — | — | INDIRECTION | No | Yes |
| `0x900420` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
