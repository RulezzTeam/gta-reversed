# Function: `IsFacingTarget`

> **Qualified Name:** `IKChain_c::IsFacingTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2e2c` |
| **Signature** | `bool8 IsFacingTarget(IKChain_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x6d2e2c` .. `0x6d2f0b` |

## Function Metadata

**Comment:**

IKChain.cpp:606
DWARF DIE: e52c87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 IsFacingTarget(IKChain_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2e2c
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: bool8 IsFacingTarget(IKChain_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformVector @ 0x327c50 | (global)
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: float | float
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:606
   DWARF DIE: e52c87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 IsFacingTarget(IKChain_c * this) */

bool8 __thiscall IKChain_c::IsFacingTarget(IKChain_c *this)

{
  bool8 bVar1;
  BoneNode_c *pBVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: RwV3d effectorVec@[???]
                       Unresolved local var: RwV3d bonePos@[???]
                       Unresolved local var: RwV3d boneToTarget@[???]
                       Unresolved local var: float dot@[???] */
  pBVar2 = *this->m_ppBoneNodes;
  fVar3 = (pBVar2->m_wldMat).pos.x;
  fVar4 = (pBVar2->m_wldMat).pos.y;
  fVar5 = (pBVar2->m_wldMat).pos.z;
  RwV3dTransformVector(&local_40,&this->m_effectorVec,&pBVar2->m_wldMat);
  RwV3dNormalize(&local_40,&local_40);
  local_50.x = (this->m_targetPos).x - fVar3;
  local_50.y = (this->m_targetPos).y - fVar4;
  local_50.z = (this->m_targetPos).z - fVar5;
  RwV3dNormalize(&local_50,&local_50);
  if ((local_50.y * local_40.y + local_40.x * local_50.x + local_50.z * local_40.z < 0.95) ||
     (this->m_blend <= 0.98)) {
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
| 0 | `0x6d2e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d2e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d2e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d2e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d2e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d2e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x6d2e58` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 8 | `0x6d2e58` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x6d2e58` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d2e58` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2e58` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d2e58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000064, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2e58` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000007c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d2e58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d2e5c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6d2e5c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d2e5c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000008c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d2e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d2e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d2e64` | **CALL** | `` | `(ram, 0x327c50, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 21 | `0x6d2e64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d2e64` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6d2e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d2e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d2e70` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x6d2e70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d2e70` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d2e74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 29 | `0x6d2e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d2e74` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d2e80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 32 | `0x6d2e88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d2e88` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d2e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d2e8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 36 | `0x6d2e94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6d2e94` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d2e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d2e98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 40 | `0x6d2ea0` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x6d2ea0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d2ea0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d2ea0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d2ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d2ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 8)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6d2ebc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x6d2ebc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 48 | `0x6d2ebc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x6d2ebc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x6d2ec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 51 | `0x6d2ec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x6d2ec8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 53 | `0x6d2ecc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point less-than |
| 54 | `0x6d2ed0` | **CBRANCH** | `` | `(ram, 0x6d2ef0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6d2ed8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x6d2ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d2ee4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f7ae148, 4)` | Floating-point less-than-or-equal |
| 58 | `0x6d2ee4` | **CBRANCH** | `` | `(ram, 0x6d2ef0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d2ee8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x6d2eec` | **BRANCH** | `` | `(ram, 0x6d2ef4, 1)` | Unconditional jump to target address |
| 61 | `0x6d2ef0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x6d2ef4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6d2f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6d2f08` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 92 | 506 | 414 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 161 | 506 | 345 |
| bVar1 | (register, 0x4000, 1) | ? | — | 313 | 550 | 237 |
| bVar1 | (register, 0x4000, 1) | ? | — | 548 | 550 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 549 | 550 | 1 |
| this | (register, 0x4000, 8) | ? | — | 553 | 572 | 19 |
| fVar3 | (register, 0x5100, 4) | ? | — | 42 | 92 | 50 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 517 | 517 | 0 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 517 | 518 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 518 | 519 | 1 |
| local_40 | (stack, 0xffffffffffffffc4, 8) | ? | — | 392 | 519 | 127 |
| pBVar2 | (register, 0x4040, 8) | ? | — | 40 | 563 | 523 |
| fVar5 | (register, 0x5140, 4) | ? | — | 54 | 118 | 64 |
| fVar4 | (register, 0x5120, 4) | ? | — | 48 | 105 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6d2ef4 | COPY@0x6d2f08 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2e2c | — |
| block_1 | BlockNode | B1 | 0x6d2ed4 | — |
| block_2 | BlockNode | B2 | 0x6d2ee8 | — |
| block_3 | BlockNode | B3 | 0x6d2ef0 | — |
| block_4 | BlockNode | B4 | 0x6d2ef4 | — |
| stmt_0 | StmtNode | assignment | 0x6d2e2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2e2c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d2e48 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2e48 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2e4c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2e50 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6d2e54 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6d2e58 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2e58 | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2e58 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2e58 | 10 |
| expr_21 | ExprNode | (unique, 0x10000074, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d2e58 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2e58 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000064, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2e58 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000007c, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d2e58 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d2e5c | 15 |
| expr_31 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2e5c | 16 |
| expr_33 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d2e5c | 17 |
| expr_35 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000008c, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2e5c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2e60 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d2e64 | 20 |
| expr_41 | ExprNode | None (ram, 0x327c50, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2e64 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d2e64 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d2e68 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d2e6c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6d2e70 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d2e70 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d2e70 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6d2e74 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d2e74 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d2e74 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d2e80 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_64 | StmtNode | load | 0x6d2e88 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d2e88 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d2e88 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d2e8c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6d2e94 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d2e94 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d2e94 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d2e98 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_80 | StmtNode | call | 0x6d2ea0 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d2ea0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d2ea0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d2ea0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d2ea0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d2ea0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 8) (stack, 0xffffffffffffffc4, 8), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d2ebc | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d2ebc | 47 |
| expr_95 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5044, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d2ebc | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d2ebc | 49 |
| expr_99 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d2ec0 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d2ec0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d2ec8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d2ecc | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6d2ed0 | 54 |
| expr_109 | ExprNode | None (ram, 0x6d2ef0, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6d2ed8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d2ed8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d2ee4 | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f7ae148, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6d2ee4 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d2ef0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d2ee8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6d2eec | 60 |
| expr_121 | ExprNode | None (ram, 0x6d2ef4, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d2ef0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d2ef4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6d2f08 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d2f08 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6d2e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6d2e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d2e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6d2e4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x6d2e50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x6d2e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x6d2e58 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 8 | 0x6d2e58 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x6d2e58 | (unique, 0x10000064, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 10 | 0x6d2e58 | (unique, 0x10000074, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d2e58 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 12 | 0x6d2e58 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000064, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6d2e58 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x30, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000007c, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6d2e58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6d2e5c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6d2e5c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 17 | 0x6d2e5c | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x30, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000008c, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6d2e5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d2e60 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 20 | 0x6d2e64 | (ram, 0x327c50, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x327c50, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 21 | 0x6d2e64 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x43, 4) | inferred |
| 22 | 0x6d2e64 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x43, 4) | inferred |
| 23 | 0x6d2e68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 24 | 0x6d2e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 25 | 0x6d2e70 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x6d2e70 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x53, 4) | inferred |
| 27 | 0x6d2e70 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x53, 4) | inferred |
| 28 | 0x6d2e74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 29 | 0x6d2e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 30 | 0x6d2e74 | (unique, 0x100000bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d2e80 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 32 | 0x6d2e88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d2e88 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 34 | 0x6d2e88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6d2e8c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 36 | 0x6d2e94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6d2e94 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 38 | 0x6d2e94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6d2e98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 40 | 0x6d2ea0 | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x8, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | inferred |
| 41 | 0x6d2ea0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x6d2ea0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 43 | 0x6d2ea0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 44 | 0x6d2ea0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7e, 4) | inferred |
| 45 | 0x6d2ea0 | (stack, 0xffffffffffffffc4, 8) = indirect((stack, 0xffffffffffffffc4, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc4, 8) | (stack, 0xffffffffffffffc4, 8), (const, 0x7e, 4) | inferred |
| 46 | 0x6d2ebc | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x6d2ebc | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5044, 4) | inferred |
| 48 | 0x6d2ebc | (register, 0x5040, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x0, 4) | inferred |
| 49 | 0x6d2ebc | (register, 0x5044, 4) = subpiece((stack, 0xffffffffffffffc4, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffffc4, 8), (const, 0x4, 4) | inferred |
| 50 | 0x6d2ec0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 51 | 0x6d2ec0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x6d2ec8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 53 | 0x6d2ecc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f733333, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 54 | 0x6d2ed0 | if ((register, 0x100, 1)) goto (ram, 0x6d2ef0, 1) |  | (ram, 0x6d2ef0, 1), (register, 0x100, 1) | inferred |
| 55 | 0x6d2ed8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x6d2ed8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 57 | 0x6d2ee4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7ae148, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f7ae148, 4) | inferred |
| 58 | 0x6d2ee4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d2ef0, 1) |  | (ram, 0x6d2ef0, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x6d2ee8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x6d2eec | branch((ram, 0x6d2ef4, 1)) |  | (ram, 0x6d2ef4, 1) | inferred |
| 61 | 0x6d2ef0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x6d2ef4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 63 | 0x6d2f08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6d2f08 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2e2c\n0x6d2ed0"]
    BB1["Block 1\n0x6d2ed4\n0x6d2ee4"]
    BB2["Block 2\n0x6d2ee8\n0x6d2eec"]
    BB3["Block 3\n0x6d2ef0\n0x6d2ef0"]
    BB4["Block 4\n0x6d2ef4\n0x6d2f08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2e2c | 0x6d2ed0 | 0 | 2 |
| 1 | 0x6d2ed4 | 0x6d2ee4 | 1 | 2 |
| 2 | 0x6d2ee8 | 0x6d2eec | 1 | 1 |
| 3 | 0x6d2ef0 | 0x6d2ef0 | 2 | 1 |
| 4 | 0x6d2ef4 | 0x6d2f08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2e2c\n0x6d2ed3"]
    BB1["Block 1\n0x6d2ed4\n0x6d2ee7"]
    BB2["Block 2\n0x6d2ee8\n0x6d2eef"]
    BB3["Block 3\n0x6d2ef0\n0x6d2ef3"]
    BB4["Block 4\n0x6d2ef4\n0x6d2f0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2e2c | 0x6d2ed3 | 42 |
| 1 | 0x6d2ed4 | 0x6d2ee7 | 5 |
| 2 | 0x6d2ee8 | 0x6d2eef | 2 |
| 3 | 0x6d2ef0 | 0x6d2ef3 | 1 |
| 4 | 0x6d2ef4 | 0x6d2f0b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c50, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFacingTarget["IsFacingTarget"]
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> IsFacingTarget
    RwV3dTransformVector_callee["RwV3dTransformVector"]
    IsFacingTarget -->|"call"| RwV3dTransformVector_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    IsFacingTarget -->|"call"| RwV3dNormalize_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    IsFacingTarget -->|"call"| RwV3dNormalize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFacingTarget` | `IKChainManager_c` | `0x6d3e58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformVector` | `—` | `0x327c50` | `0x6d2e64` | No | Yes | RwV3dTransformVector |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x6d2e70` | No | Yes | RwV3dNormalize |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x6d2ea0` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6e8` | — | — | INDIRECTION | No | Yes |
| `0x8e93e8` | — | — | DATA | No | Yes |
| `0x6d3e94` | IKChainManager_c::IsFacingTarget | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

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

