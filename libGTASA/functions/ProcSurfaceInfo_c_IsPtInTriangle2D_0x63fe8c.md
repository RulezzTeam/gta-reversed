# Function: `IsPtInTriangle2D`

> **Qualified Name:** `ProcSurfaceInfo_c::IsPtInTriangle2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63fe8c` |
| **Signature** | `bool8 IsPtInTriangle2D(ProcSurfaceInfo_c * this, float x, float y, CVector v1, CVector v2, CVector v3, CVector normal, float * z)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `ProcSurfaceInfo_c` |
| **Class** | `ProcSurfaceInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x63fe8c` .. `0x63ff23` |

## Function Metadata

**Comment:**

ProcObjects.cpp:316
DWARF DIE: bb7812
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsPtInTriangle2D(ProcSurfaceInfo_c * this, float x, float y, CVector v1, CVector v2, CVector v3, CVector normal, float * z)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63fe8c
 * Qualified namespace: ProcSurfaceInfo_c
 * Class / struct (namespace): ProcSurfaceInfo_c
 * Signature: bool8 IsPtInTriangle2D(ProcSurfaceInfo_c * this, float x, float y, CVector v1, CVector v2, CVector v3, CVector normal, float * z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* ProcObjects.cpp:316
   DWARF DIE: bb7812
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsPtInTriangle2D(ProcSurfaceInfo_c * this, float x, float y,
   CVector v1, CVector v2, CVector v3, CVector normal, float * z) */

bool8 __thiscall
ProcSurfaceInfo_c::IsPtInTriangle2D
          (ProcSurfaceInfo_c *this,float x,float y,CVector v1,CVector v2,CVector v3,CVector normal,
          float *z)

{
  bool8 bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = v1.super_RwV3d.y;
  fVar2 = v1.super_RwV3d.x;
                    /* Unresolved local var: float dot3@[???]
                       Unresolved local var: float dot1@[???]
                       Unresolved local var: float dot2@[???] */
  fVar5 = v2.super_RwV3d.y;
  fVar4 = v2.super_RwV3d.x;
  bVar1 = '\0';
  if ((((v3.super_RwV3d.y - y) * (v3.super_RwV3d.x - fVar2) +
        (fVar3 - v3.super_RwV3d.y) * (v3.super_RwV3d.x - x) <= 0.0) &&
      ((fVar3 - y) * (fVar2 - fVar4) + (fVar5 - fVar3) * (fVar2 - x) <= 0.0)) &&
     ((fVar5 - y) * (fVar4 - v3.super_RwV3d.x) + (v3.super_RwV3d.y - fVar5) * (fVar4 - x) <= 0.0)) {
    bVar1 = '\x01';
                    /* Begin: lexical_block_0
                       Unresolved local var: float d@[???] */
    *z = ((-(normal.super_RwV3d.y * y) - normal.super_RwV3d.x * x) +
         fVar3 * normal.super_RwV3d.y + normal.super_RwV3d.x * fVar2 +
         normal.super_RwV3d.z * v1.super_RwV3d.z) / normal.super_RwV3d.z;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63fe8c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x63fe8c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x63fe8c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x63fe8c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x63fe8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x63fe8c` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x63fe8c` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x63fe8c` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x63fe8c` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x63fe8c` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x63fe90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x63fe94` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(stack, 0x4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 12 | `0x63fe98` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(stack, 0x0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 13 | `0x63fe9c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(stack, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 14 | `0x63fea0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5060, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| 15 | `0x63fea4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 16 | `0x63fea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 17 | `0x63fea8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x63feb0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19 | `0x63feb0` | **CBRANCH** | `` | `(ram, 0x63ff20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x63feb4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 21 | `0x63feb8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 22 | `0x63febc` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 23 | `0x63fec0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 24 | `0x63fec4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 25 | `0x63fec8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 26 | `0x63fec8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x63fed0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 28 | `0x63fed0` | **CBRANCH** | `` | `(ram, 0x63ff20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63fed4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x63fed8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(stack, 0x4, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 31 | `0x63fedc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x63fee0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| 33 | `0x63fee4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 34 | `0x63fee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 35 | `0x63fee8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x63fef0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 37 | `0x63fef0` | **CBRANCH** | `` | `(ram, 0x63ff20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x63fefc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x63ff00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| 40 | `0x63ff04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0x10, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x63ff08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x10, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x63ff08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x63ff0c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(stack, 0x14, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x63ff0c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 45 | `0x63ff0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 46 | `0x63ff10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0x18, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 47 | `0x63ff10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x63ff14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 49 | `0x63ff18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0x18, 4)` | Floating-point division |
| 50 | `0x63ff1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x63ff20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x63ff20` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 53 | `0x63ff20` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x50a0, 4) | ? | — | 63 | 203 | 140 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 73 | 202 | 129 |
| y | (register, 0x5020, 4) | ? | — | 14 | 177 | 163 |
| x | (register, 0x5000, 4) | ? | — | 24 | 170 | 146 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| v2 | (VARIABLE, 0x10, 12) | ? | — | 202 | 203 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 238 | 333 | 95 |
| bVar1 | (register, 0x4000, 1) | ? | — | 331 | 333 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 332 | 333 | 1 |
| v1 | (VARIABLE, 0x0, 12) | ? | — | 204 | 207 | 3 |
| fVar2 | (register, 0x5040, 4) | ? | — | 19 | 207 | 188 |
| normal | (stack, 0x10, 12) | ? | — | 322 | 324 | 2 |
| fVar3 | (register, 0x5060, 4) | ? | — | 29 | 206 | 177 |
| v3 | (stack, 0x0, 12) | ? | — | 319 | 320 | 1 |
| z | (register, 0x4008, 8) | ? | — | 197 | 197 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float | 1 |
| x | float | 1 |
| this | ProcSurfaceInfo_c * | 1 |
| v2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| v1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| normal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| v3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| z | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x63ff20 | COPY@0x63ff20 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 45

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63fe8c | — |
| block_1 | BlockNode | B1 | 0x63feb4 | — |
| block_2 | BlockNode | B2 | 0x63fed4 | — |
| block_3 | BlockNode | B3 | 0x63fef4 | — |
| block_4 | BlockNode | B4 | 0x63ff20 | — |
| stmt_0 | StmtNode | assignment | 0x63fe8c | 0 |
| expr_1 | ExprNode | (register, 0x50c0, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63fe8c | 1 |
| expr_3 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x63fe8c | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63fe8c | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63fe8c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x63fe8c | 5 |
| expr_11 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63fe8c | 6 |
| expr_13 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63fe8c | 7 |
| expr_15 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63fe8c | 8 |
| expr_17 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63fe8c | 9 |
| expr_19 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63fe90 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x63fe94 | 11 |
| expr_23 | ExprNode | (register, 0x5260, 4) (stack, 0x4, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x63fe98 | 12 |
| expr_25 | ExprNode | (register, 0x5280, 4) (stack, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63fe9c | 13 |
| expr_27 | ExprNode | (register, 0x5220, 4) (stack, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63fea0 | 14 |
| expr_29 | ExprNode | (register, 0x5240, 4) (register, 0x5060, 4), (stack, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x63fea4 | 15 |
| expr_31 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63fea8 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63fea8 | 17 |
| expr_35 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63feb0 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x63feb0 | 19 |
| expr_39 | ExprNode | None (ram, 0x63ff20, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63feb4 | 20 |
| expr_41 | ExprNode | (register, 0x5260, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63feb8 | 21 |
| expr_43 | ExprNode | (register, 0x5280, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63febc | 22 |
| expr_45 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63fec0 | 23 |
| expr_47 | ExprNode | (register, 0x5240, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63fec4 | 24 |
| expr_49 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63fec8 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63fec8 | 26 |
| expr_53 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63fed0 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x63fed0 | 28 |
| expr_57 | ExprNode | None (ram, 0x63ff20, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63fed4 | 29 |
| expr_59 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63fed8 | 30 |
| expr_61 | ExprNode | (register, 0x5200, 4) (stack, 0x4, 4), (register, 0x50c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63fedc | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63fee0 | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (stack, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63fee4 | 33 |
| expr_67 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63fee8 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63fee8 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63fef0 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x63fef0 | 37 |
| expr_75 | ExprNode | None (ram, 0x63ff20, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x63fefc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x63ff00 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (stack, 0x14, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63ff04 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (stack, 0x10, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63ff08 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (stack, 0x10, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63ff08 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63ff0c | 43 |
| expr_87 | ExprNode | (unique, 0x199400, 4) (stack, 0x14, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63ff0c | 44 |
| expr_89 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63ff0c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x199500, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63ff10 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (stack, 0x18, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63ff10 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63ff14 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63ff18 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0x18, 4) | — | — |
| stmt_100 | StmtNode | store | 0x63ff1c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | return | 0x63ff20 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x63ff20 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x63ff20 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63fe8c | (register, 0x50c0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x50c0, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 1 | 0x63fe8c | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 2 | 0x63fe8c | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x63fe8c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x63fe8c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x63fe8c | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x63fe8c | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 7 | 0x63fe8c | (stack, 0x10, 4) = subpiece((stack, 0x10, 12), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 12), (const, 0x0, 4) | inferred |
| 8 | 0x63fe8c | (stack, 0x14, 4) = subpiece((stack, 0x10, 12), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 12), (const, 0x4, 4) | inferred |
| 9 | 0x63fe8c | (stack, 0x18, 4) = subpiece((stack, 0x10, 12), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 12), (const, 0x8, 4) | inferred |
| 10 | 0x63fe90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x63fe94 | (register, 0x5260, 4) = float_sub((stack, 0x4, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (stack, 0x4, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x63fe98 | (register, 0x5280, 4) = float_sub((stack, 0x0, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (stack, 0x0, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x63fe9c | (register, 0x5220, 4) = float_sub((stack, 0x0, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (stack, 0x0, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x63fea0 | (register, 0x5240, 4) = float_sub((register, 0x5060, 4), (stack, 0x4, 4)) | (register, 0x5240, 4) | (register, 0x5060, 4), (stack, 0x4, 4) | inferred |
| 15 | 0x63fea4 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 16 | 0x63fea8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 17 | 0x63fea8 | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x63feb0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5220, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 19 | 0x63feb0 | if ((unique, 0x2800, 1)) goto (ram, 0x63ff20, 1) |  | (ram, 0x63ff20, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x63feb4 | (register, 0x5260, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x63feb8 | (register, 0x5280, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x63febc | (register, 0x5220, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x63fec0 | (register, 0x5240, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x63fec4 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 25 | 0x63fec8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 26 | 0x63fec8 | (register, 0x5220, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x63fed0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5220, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 28 | 0x63fed0 | if ((unique, 0x2800, 1)) goto (ram, 0x63ff20, 1) |  | (ram, 0x63ff20, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x63fed4 | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x63fed8 | (register, 0x5200, 4) = float_sub((stack, 0x4, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (stack, 0x4, 4), (register, 0x50c0, 4) | inferred |
| 31 | 0x63fedc | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x63fee0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (stack, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (stack, 0x0, 4) | inferred |
| 33 | 0x63fee4 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 34 | 0x63fee8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 35 | 0x63fee8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x63fef0 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 37 | 0x63fef0 | if ((unique, 0x2800, 1)) goto (ram, 0x63ff20, 1) |  | (ram, 0x63ff20, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x63fefc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x63ff00 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (stack, 0x14, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0x14, 4) | inferred |
| 40 | 0x63ff04 | (register, 0x5000, 4) = float_mult((stack, 0x10, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0x10, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x63ff08 | (unique, 0x176400, 4) = float_mult((stack, 0x10, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0x10, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x63ff08 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x63ff0c | (unique, 0x199400, 4) = float_mult((stack, 0x14, 4), (register, 0x5020, 4)) | (unique, 0x199400, 4) | (stack, 0x14, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x63ff0c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 45 | 0x63ff0c | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x63ff10 | (unique, 0x176400, 4) = float_mult((stack, 0x18, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0x18, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x63ff10 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x63ff14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x63ff18 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (stack, 0x18, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0x18, 4) | inferred |
| 50 | 0x63ff1c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 51 | 0x63ff20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x63ff20 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x63ff20 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | v3 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | normal | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x63fe8c\n0x63feb0"]
    BB1["Block 1\n0x63feb4\n0x63fed0"]
    BB2["Block 2\n0x63fed4\n0x63fef0"]
    BB3["Block 3\n0x63fef4\n0x63ff1c"]
    BB4["Block 4\n0x63ff20\n0x63ff20"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63fe8c | 0x63feb0 | 0 | 2 |
| 1 | 0x63feb4 | 0x63fed0 | 1 | 2 |
| 2 | 0x63fed4 | 0x63fef0 | 1 | 2 |
| 3 | 0x63fef4 | 0x63ff1c | 1 | 1 |
| 4 | 0x63ff20 | 0x63ff20 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x63fe8c\n0x63feb3"]
    BB1["Block 1\n0x63feb4\n0x63fed3"]
    BB2["Block 2\n0x63fed4\n0x63fef3"]
    BB3["Block 3\n0x63fef4\n0x63ff1f"]
    BB4["Block 4\n0x63ff20\n0x63ff23"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63fe8c | 0x63feb3 | 10 |
| 1 | 0x63feb4 | 0x63fed3 | 8 |
| 2 | 0x63fed4 | 0x63fef3 | 8 |
| 3 | 0x63fef4 | 0x63ff1f | 11 |
| 4 | 0x63ff20 | 0x63ff23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float |
| parameter | x | float |
| parameter | this | ProcSurfaceInfo_c * |
| parameter | v2 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | v1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | normal | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | v3 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | z | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aee0` | — | — | INDIRECTION | No | Yes |
| `0x8da6b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x0` | — | ProcSurfaceInfo_c::IsPtInTriangle2D | ProcSurfaceInfo_c | READ | Yes | Yes |

## Class Context: `ProcSurfaceInfo_c`

```mermaid
classDiagram
    class ProcSurfaceInfo_c {
        uint8 m_surfaceId
        int32 m_modelIndex
        float m_spacing
        float m_density
        float m_minDistSq
        ProcSurfaceInfo_c()
        ~ProcSurfaceInfo_c()
        Init()
        Exit()
        AddObject()
    }
    note "No inheritance relations found"
```

