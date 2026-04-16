# Function: `RenderObjNormalAtomic`

> **Qualified Name:** `CVisibilityPlugins::RenderObjNormalAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9ec4` |
| **Signature** | `RpAtomic * RenderObjNormalAtomic(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x7f9ec4` .. `0x7f9f83` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:805
DWARF DIE: 12ed8f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9ec4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderObjNormalAtomic(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: RpAtomic * | RpAtomic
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
 * TYPE: RwMatrix * | RwMatrix
 */

/* VisibilityPlugins.cpp:805
   DWARF DIE: 12ed8f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderObjNormalAtomic(RpAtomic *pAtomic)

{
  RwMatrix *pRVar1;
  RwReal RVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  RwV3d local_30;
  
                    /* Unresolved local var: RwMatrix * pAtomMatrix@[???]
                       Unresolved local var: RwV3d result@[???]
                       Unresolved local var: float len@[???]
                       Unresolved local var: float dotProduct@[???] */
  pRVar1 = RwFrameGetLTM((pAtomic->object).object.parent);
  local_30.x = (pRVar1->pos).x - ms_pCameraPosn->x;
  local_30.y = (pRVar1->pos).y - ms_pCameraPosn->y;
  local_30.z = (pRVar1->pos).z - ms_pCameraPosn->z;
  RVar2 = RwV3dLength(&local_30);
  if ((RVar2 <= 8.0) ||
     (uVar3 = (pRVar1->up).y, uVar4 = (pRVar1->up).z,
     RVar2 * -0.3 <=
     local_30.y * (float)uVar3 + (pRVar1->up).x * local_30.x + local_30.z * (float)uVar4)) {
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9ec4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f9ed8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7f9ed8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f9ed8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7f9edc` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f9eec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 8 | `0x7f9eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f9eec` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f9ef8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 11 | `0x7f9ef8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f9efc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 13 | `0x7f9f04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7f9f04` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f9f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f9f08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7f9f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f9f0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 19 | `0x7f9f14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7f9f14` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f9f14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f9f18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7f9f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f9f1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x7f9f24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x8, 8)` | Direct function call |
| 26 | `0x7f9f24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f9f24` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f9f24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f9f24` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f9f30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x7f9f30` | **CBRANCH** | `` | `(ram, 0x7f9f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f9f38` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f9f38` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f9f38` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f9f38` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f9f38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 37 | `0x7f9f38` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 38 | `0x7f9f40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 39 | `0x7f9f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f9f40` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f9f4c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| 42 | `0x7f9f4c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000010f, 4)` | Floating-point multiplication |
| 43 | `0x7f9f4c` | **CAST** | `(unique, 0x1000010b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 44 | `0x7f9f4c` | **CAST** | `(unique, 0x1000010f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 45 | `0x7f9f50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| 46 | `0x7f9f50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x7f9f58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 48 | `0x7f9f5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 49 | `0x7f9f60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7f9f64` | **CBRANCH** | `` | `(ram, 0x7f9f70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7f9f6c` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x7f9f6c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f9f6c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f9f6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f9f6c` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f9f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 57 | `0x7f9f70` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7f9f80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x7f9f80` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x5000, 4) | ? | — | 90 | 157 | 67 |
| uVar3 | (register, 0x5060, 4) | ? | — | 516 | 518 | 2 |
| pAtomic | (register, 0x4000, 8) | ? | — | 178 | 488 | 310 |
| uVar4 | (register, 0x5064, 4) | ? | — | 517 | 519 | 2 |
| local_30 | (register, 0x5000, 4) | ? | — | 44 | 449 | 405 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 145 | 450 | 305 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 450 | 450 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 24 | 513 | 489 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9ec4 | — |
| block_1 | BlockNode | B1 | 0x7f9f34 | — |
| block_2 | BlockNode | B2 | 0x7f9f68 | — |
| block_3 | BlockNode | B3 | 0x7f9f70 | — |
| stmt_0 | StmtNode | assignment | 0x7f9ec4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f9ed8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9ed8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9ed8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9ed8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7f9edc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9edc | 6 |
| expr_13 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7f9eec | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9eec | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9eec | 9 |
| expr_19 | ExprNode | (unique, 0x10000059, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7f9ef8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9ef8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9efc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7f9f04 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9f04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9f04 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f9f08 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9f08 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9f0c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | load | 0x7f9f14 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9f14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9f14 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f9f18 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9f18 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9f1c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7f9f24 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (register, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9f24 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x5a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9f24 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9f24 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x5a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9f24 | 29 |
| expr_59 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x5a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9f30 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7f9f30 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f9f68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9f38 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f9f38 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f9f38 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f9f38 | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7f9f38 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7f9f38 | 37 |
| expr_75 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7f9f40 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f9f40 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f9f40 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f9f4c | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffd4, 4), (unique, 0x1000010b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f9f4c | 42 |
| expr_85 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffffd8, 4), (unique, 0x1000010f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f9f4c | 43 |
| expr_87 | ExprNode | (unique, 0x1000010b, 4) (register, 0x5060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f9f4c | 44 |
| expr_89 | ExprNode | (unique, 0x1000010f, 4) (register, 0x5064, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f9f50 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f9f50 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f9f58 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f9f5c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f9f60 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7f9f64 | 50 |
| expr_101 | ExprNode | None (ram, 0x7f9f70, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7f9f6c | 51 |
| expr_103 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f9f6c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xb2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f9f6c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f9f6c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f9f6c | 55 |
| expr_111 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0xb2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f9f70 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f9f70 | 57 |
| expr_115 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_116 | StmtNode | return | 0x7f9f80 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f9f80 | 59 |
| expr_119 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9ec4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7f9ed8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7f9ed8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f9ed8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9ed8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7f9edc | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7f9edc | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x18, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x18, 4) | inferred |
| 7 | 0x7f9eec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 8 | 0x7f9eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x7f9eec | (unique, 0x10000059, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7f9ef8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 11 | 0x7f9ef8 | (unique, 0x10000061, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f9efc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x7f9f04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7f9f04 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7f9f04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7f9f08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7f9f08 | (unique, 0xc000, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7f9f0c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x7f9f14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7f9f14 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7f9f14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7f9f18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7f9f18 | (unique, 0xc000, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7f9f1c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x7f9f24 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x8, 8) | inferred |
| 26 | 0x7f9f24 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x5a, 4) | inferred |
| 27 | 0x7f9f24 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0x5a, 4) | inferred |
| 28 | 0x7f9f24 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x5a, 4) | inferred |
| 29 | 0x7f9f24 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x5a, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x5a, 4) | inferred |
| 30 | 0x7f9f30 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 31 | 0x7f9f30 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f9f68, 1) |  | (ram, 0x7f9f68, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x7f9f38 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x7f9f38 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7f9f38 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x7f9f38 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7f9f38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 37 | 0x7f9f38 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 38 | 0x7f9f40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 39 | 0x7f9f40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7f9f40 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7f9f4c | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffd4, 4), (unique, 0x1000010b, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffd4, 4), (unique, 0x1000010b, 4) | inferred |
| 42 | 0x7f9f4c | (register, 0x5044, 4) = float_mult((stack, 0xffffffffffffffd8, 4), (unique, 0x1000010f, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffffd8, 4), (unique, 0x1000010f, 4) | inferred |
| 43 | 0x7f9f4c | (unique, 0x1000010b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000010b, 4) | (register, 0x5060, 4) | inferred |
| 44 | 0x7f9f4c | (unique, 0x1000010f, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000010f, 4) | (register, 0x5064, 4) | inferred |
| 45 | 0x7f9f50 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 46 | 0x7f9f50 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x7f9f58 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 48 | 0x7f9f5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 49 | 0x7f9f60 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x7f9f64 | if ((register, 0x100, 1)) goto (ram, 0x7f9f70, 1) |  | (ram, 0x7f9f70, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7f9f6c | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x7f9f6c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xb2, 4) | inferred |
| 53 | 0x7f9f6c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4) | inferred |
| 54 | 0x7f9f6c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xb2, 4) | inferred |
| 55 | 0x7f9f6c | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0xb2, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0xb2, 4) | inferred |
| 56 | 0x7f9f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x7f9f70 | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 58 | 0x7f9f80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x7f9f80 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9ec4\n0x7f9f30"]
    BB1["Block 1\n0x7f9f34\n0x7f9f64"]
    BB2["Block 2\n0x7f9f68\n0x7f9f6c"]
    BB3["Block 3\n0x7f9f70\n0x7f9f80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9ec4 | 0x7f9f30 | 0 | 2 |
| 1 | 0x7f9f34 | 0x7f9f64 | 1 | 2 |
| 2 | 0x7f9f68 | 0x7f9f6c | 2 | 1 |
| 3 | 0x7f9f70 | 0x7f9f80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9ec4\n0x7f9f33"]
    BB1["Block 1\n0x7f9f34\n0x7f9f67"]
    BB2["Block 2\n0x7f9f68\n0x7f9f6f"]
    BB3["Block 3\n0x7f9f70\n0x7f9f83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9ec4 | 0x7f9f33 | 28 |
| 1 | 0x7f9f34 | 0x7f9f67 | 13 |
| 2 | 0x7f9f68 | 0x7f9f6f | 2 |
| 3 | 0x7f9f70 | 0x7f9f83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderObjNormalAtomic["RenderObjNormalAtomic"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderObjNormalAtomic -->|"call"| RwFrameGetLTM_callee
    RwV3dLength_callee["RwV3dLength"]
    RenderObjNormalAtomic -->|"call"| RwV3dLength_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderObjNormalAtomic -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7f9edc` | No | Yes | RwFrameGetLTM |
| `RwV3dLength` | `—` | `0x32ce20` | `0x7f9f24` | No | Yes | RwV3dLength |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7f9f6c` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877c0` | — | — | INDIRECTION | No | Yes |
| `0x90f2d8` | — | — | DATA | No | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

