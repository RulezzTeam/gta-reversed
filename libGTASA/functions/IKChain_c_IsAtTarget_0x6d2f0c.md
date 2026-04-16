# Function: `IsAtTarget`

> **Qualified Name:** `IKChain_c::IsAtTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2f0c` |
| **Signature** | `bool8 IsAtTarget(IKChain_c * this, float range, float * dist)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6d2f0c` .. `0x6d2fab` |

## Function Metadata

**Comment:**

IKChain.cpp:642
DWARF DIE: e52cef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsAtTarget(IKChain_c * this, float range, float * dist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2f0c
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: bool8 IsAtTarget(IKChain_c * this, float range, float * dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:642
   DWARF DIE: e52cef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsAtTarget(IKChain_c * this, float range, float * dist) */

bool8 __thiscall IKChain_c::IsAtTarget(IKChain_c *this,float range,float *dist)

{
  bool8 bVar1;
  BoneNode_c *pBVar2;
  RwReal RVar3;
  RwV3d local_40;
  
                    /* Unresolved local var: RwV3d effectorPos@[???]
                       Unresolved local var: RwV3d effectorToTargetVec@[???]
                       Unresolved local var: float len@[???] */
  pBVar2 = *this->m_ppBoneNodes;
  local_40.x = (this->m_targetPos).x - (pBVar2->m_wldMat).pos.x;
  local_40.y = (this->m_targetPos).y - (pBVar2->m_wldMat).pos.y;
  local_40.z = (this->m_targetPos).z - (pBVar2->m_wldMat).pos.z;
  RVar3 = RwV3dLength(&local_40);
  if (dist != (float *)0x0) {
    *dist = RVar3;
  }
  if ((range < RVar3) || (this->m_blend <= 0.98)) {
    bVar1 = '\0';
  }
  else {
    bVar1 = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2f0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6d2f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2f2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 4 | `0x6d2f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d2f2c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d2f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6d2f3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 8 | `0x6d2f3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x6d2f3c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d2f3c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2f3c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d2f3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2f3c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000066, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d2f3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d2f40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6d2f40` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d2f40` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000076, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d2f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d2f44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x6d2f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6d2f4c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d2f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d2f50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 24 | `0x6d2f58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6d2f58` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d2f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d2f5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 28 | `0x6d2f64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x8, 8)` | Direct function call |
| 29 | `0x6d2f64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6d2f64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6d2f64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6d2f68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6d2f68` | **CBRANCH** | `` | `(ram, 0x6d2f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6d2f6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x6d2f74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 36 | `0x6d2f74` | **CBRANCH** | `` | `(ram, 0x6d2f94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d2f7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6d2f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d2f88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f7ae148, 4)` | Floating-point less-than-or-equal |
| 40 | `0x6d2f88` | **CBRANCH** | `` | `(ram, 0x6d2f94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6d2f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x6d2f90` | **BRANCH** | `` | `(ram, 0x6d2f98, 1)` | Unconditional jump to target address |
| 43 | `0x6d2f94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6d2f98` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6d2fa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x6d2fa8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5000, 4) | ? | — | 56 | 287 | 231 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 287 | 287 | 0 |
| pBVar2 | (register, 0x4040, 8) | ? | — | 36 | 316 | 280 |
| bVar1 | (register, 0x4000, 1) | ? | — | 212 | 306 | 94 |
| bVar1 | (register, 0x4000, 1) | ? | — | 304 | 306 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 305 | 306 | 1 |
| this | (register, 0x4000, 8) | ? | — | 308 | 322 | 14 |
| range | (register, 0x5000, 4) | ? | — | 109 | 109 | 0 |
| RVar3 | (register, 0x5000, 4) | ? | — | 90 | 109 | 19 |
| dist | (register, 0x4008, 8) | ? | — | 91 | 94 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |
| range | float | 1 |
| dist | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6d2f98 | COPY@0x6d2fa8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2f0c | — |
| block_1 | BlockNode | B1 | 0x6d2f6c | — |
| block_2 | BlockNode | B2 | 0x6d2f70 | — |
| block_3 | BlockNode | B3 | 0x6d2f78 | — |
| block_4 | BlockNode | B4 | 0x6d2f8c | — |
| block_5 | BlockNode | B5 | 0x6d2f94 | — |
| block_6 | BlockNode | B6 | 0x6d2f98 | — |
| stmt_0 | StmtNode | assignment | 0x6d2f0c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d2f24 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2f24 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6d2f2c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2f2c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2f2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d2f34 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d2f3c | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2f3c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2f3c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2f3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2f3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2f3c | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004e, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2f3c | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000066, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d2f3c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b6, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d2f40 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2f40 | 16 |
| expr_33 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d2f40 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000076, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2f40 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2f44 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6d2f4c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2f4c | 21 |
| expr_43 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d2f4c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d2f50 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6d2f58 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d2f58 | 25 |
| expr_51 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d2f58 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d2f5c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6d2f64 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (register, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d2f64 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d2f64 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x5a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d2f64 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d2f68 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6d2f68 | 33 |
| expr_67 | ExprNode | None (ram, 0x6d2f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | store | 0x6d2f6c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d2f74 | 35 |
| expr_71 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6d2f74 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d2f94, 1), (unique, 0x2800, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6d2f7c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d2f7c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d2f88 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f7ae148, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6d2f88 | 40 |
| expr_81 | ExprNode | None (ram, 0x6d2f94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d2f8c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6d2f90 | 42 |
| expr_85 | ExprNode | None (ram, 0x6d2f98, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d2f94 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d2f98 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | return | 0x6d2fa8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d2fa8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2f0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6d2f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6d2f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6d2f2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 4 | 0x6d2f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 5 | 0x6d2f2c | (unique, 0x10000046, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d2f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6d2f3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 8 | 0x6d2f3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x6d2f3c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x1000004e, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 10 | 0x6d2f3c | (unique, 0x1000005e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d2f3c | (unique, 0x10000066, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 12 | 0x6d2f3c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004e, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6d2f3c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x30, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000066, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6d2f3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6d2f40 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6d2f40 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 17 | 0x6d2f40 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x30, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000076, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6d2f40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d2f44 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x6d2f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6d2f4c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 22 | 0x6d2f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6d2f50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x6d2f58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6d2f58 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 26 | 0x6d2f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6d2f5c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x6d2f64 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x8, 8) | inferred |
| 29 | 0x6d2f64 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x5a, 4) | inferred |
| 30 | 0x6d2f64 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x5a, 4) | inferred |
| 31 | 0x6d2f64 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x5a, 4) | inferred |
| 32 | 0x6d2f68 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d2f68 | if ((unique, 0x31600, 1)) goto (ram, 0x6d2f70, 1) |  | (ram, 0x6d2f70, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6d2f6c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 35 | 0x6d2f74 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6d2f74 | if ((unique, 0x2800, 1)) goto (ram, 0x6d2f94, 1) |  | (ram, 0x6d2f94, 1), (unique, 0x2800, 1) | inferred |
| 37 | 0x6d2f7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6d2f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6d2f88 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7ae148, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f7ae148, 4) | inferred |
| 40 | 0x6d2f88 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d2f94, 1) |  | (ram, 0x6d2f94, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x6d2f8c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x6d2f90 | branch((ram, 0x6d2f98, 1)) |  | (ram, 0x6d2f98, 1) | inferred |
| 43 | 0x6d2f94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6d2f98 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x6d2fa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x6d2fa8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2f0c\n0x6d2f68"]
    BB1["Block 1\n0x6d2f6c\n0x6d2f6c"]
    BB2["Block 2\n0x6d2f70\n0x6d2f74"]
    BB3["Block 3\n0x6d2f78\n0x6d2f88"]
    BB4["Block 4\n0x6d2f8c\n0x6d2f90"]
    BB5["Block 5\n0x6d2f94\n0x6d2f94"]
    BB6["Block 6\n0x6d2f98\n0x6d2fa8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2f0c | 0x6d2f68 | 0 | 2 |
| 1 | 0x6d2f6c | 0x6d2f6c | 1 | 1 |
| 2 | 0x6d2f70 | 0x6d2f74 | 2 | 2 |
| 3 | 0x6d2f78 | 0x6d2f88 | 1 | 2 |
| 4 | 0x6d2f8c | 0x6d2f90 | 1 | 1 |
| 5 | 0x6d2f94 | 0x6d2f94 | 2 | 1 |
| 6 | 0x6d2f98 | 0x6d2fa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2f0c\n0x6d2f6b"]
    BB1["Block 1\n0x6d2f6c\n0x6d2f6f"]
    BB2["Block 2\n0x6d2f70\n0x6d2f77"]
    BB3["Block 3\n0x6d2f78\n0x6d2f8b"]
    BB4["Block 4\n0x6d2f8c\n0x6d2f93"]
    BB5["Block 5\n0x6d2f94\n0x6d2f97"]
    BB6["Block 6\n0x6d2f98\n0x6d2fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2f0c | 0x6d2f6b | 24 |
| 1 | 0x6d2f6c | 0x6d2f6f | 1 |
| 2 | 0x6d2f70 | 0x6d2f77 | 2 |
| 3 | 0x6d2f78 | 0x6d2f8b | 5 |
| 4 | 0x6d2f8c | 0x6d2f93 | 2 |
| 5 | 0x6d2f94 | 0x6d2f97 | 1 |
| 6 | 0x6d2f98 | 0x6d2fab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |
| parameter | range | float |
| parameter | dist | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce20, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAtTarget["IsAtTarget"]
    RwV3dLength_callee["RwV3dLength"]
    IsAtTarget -->|"call"| RwV3dLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dLength` | `—` | `0x32ce20` | `0x6d2f64` | No | Yes | RwV3dLength |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6f0` | — | — | INDIRECTION | No | Yes |
| `0x8e9410` | — | — | DATA | No | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

