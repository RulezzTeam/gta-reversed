# Function: `SetCollisionRequired`

> **Qualified Name:** `CColStore::SetCollisionRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a5a54` |
| **Signature** | `void SetCollisionRequired(CVector * posn, int32 areaCode)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4a5a54` .. `0x4a5afb` |

## Function Metadata

**Comment:**

ColStore.cpp:340
DWARF DIE: 4bb143
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a5a54
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void SetCollisionRequired(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined * | undefined
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ColStore.cpp:340
   DWARF DIE: 4bb143
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::SetCollisionRequired(CVector *posn,int32 areaCode)

{
  CPlayerPed *pCVar1;
  code *fn;
  CVector2D local_18;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  if ((areaCode == -1) &&
     (pCVar1 = FindPlayerPed(-1), areaCode = CGame::currArea, pCVar1 != (CPlayerPed *)0x0)) {
    areaCode = (int32)(pCVar1->super_CPed).super_CPhysical.super_CEntity.m_areaCode;
  }
  if (areaCode == CGame::currArea) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_18.x = (posn->super_RwV3d).x;
    local_18.y = (posn->super_RwV3d).y;
    fn = SetIfCollisionIsRequired;
  }
  else {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_18.x = (posn->super_RwV3d).x;
    local_18.y = (posn->super_RwV3d).y;
    fn = SetIfCollisionIsRequiredReducedBB;
  }
  entityAreaCode = areaCode;
  CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_18,fn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x4a5a68` | **CBRANCH** | `` | `(ram, 0x4a5a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4a5a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4a5a70` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a5a70` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a5a70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a5a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4a5a74` | **CBRANCH** | `` | `(ram, 0x4a5a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a5a74` | **COPY** | `(unique, 0x100000a8, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 9 | `0x4a5a78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4a5a78` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4a5a78` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a5a78` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a5a78` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a5a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a5a7c` | **BRANCH** | `` | `(ram, 0x4a5a8c, 1)` | Unconditional jump to target address |
| 16 | `0x4a5a8c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4a5a8c` | **MULTIEQUAL** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4a5a8c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a5aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (ram, 0xcc2418, 4)` | Integer equality comparison (==) |
| 20 | `0x4a5ab0` | **CBRANCH** | `` | `(ram, 0x4a5ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4a5ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 22 | `0x4a5ab4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a5ab4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a5ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a5ac0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a5ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a5ac8` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a592c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a5acc` | **BRANCH** | `` | `(ram, 0x4a5ae8, 1)` | Unconditional jump to target address |
| 29 | `0x4a5ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 30 | `0x4a5ad0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a5ad0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a5adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4a5adc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a5adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a5ae4` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x4a59d4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a5ae8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4a5ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4a5ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4a5ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a5aec` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 41 | `0x4a5aec` | **INDIRECT** | `(ram, 0xa760bc, 4)` | `(unique, 0x100000ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4a5aec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4a5aec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a5aec` | **INDIRECT** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4a5aec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4a5aec` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 47 | `0x4a5af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x4a5af8` | **COPY** | `(ram, 0xa760bc, 4)` | `(ram, 0xa760bc, 4)` | Direct copy/assignment of a value |
| 49 | `0x4a5af8` | **COPY** | `(ram, 0xa760a0, 8)` | `(ram, 0xa760a0, 8)` | Direct copy/assignment of a value |
| 50 | `0x4a5af8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (unique, 0x48f00, 4) | ? | — | 64 | 210 | 146 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 98 | 210 | 112 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 209 | 210 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 209 | 209 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 231 | 200 |
| fn | (register, 0x4010, 8) | ? | — | 85 | 174 | 89 |
| fn | (register, 0x4010, 8) | ? | — | 75 | 174 | 99 |
| fn | (register, 0x4010, 8) | ? | — | 109 | 174 | 65 |
| posn | (register, 0x4000, 8) | ? | — | 233 | 237 | 4 |
| areaCode | (unique, 0x100000a8, 4) | ? | — | 193 | 250 | 57 |
| areaCode | (register, 0x4008, 4) | ? | — | 51 | 251 | 200 |
| areaCode | (register, 0x4008, 4) | ? | — | 21 | 193 | 172 |
| areaCode | (register, 0x4008, 4) | ? | — | 36 | 193 | 157 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| areaCode | typedef int32 sdword | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x4a5ae8 | INDIRECT@0x4a5aec |
| fn | (register, 0x4010, 8) | 0x4a5ae8 | CALL@0x4a5aec |
| areaCode | (register, 0x4008, 4) | 0x4a5a8c | INT_EQUAL@0x4a5aa0, COPY@0x4a5aec |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a5a54 | — |
| block_1 | BlockNode | B1 | 0x4a5a6c | — |
| block_2 | BlockNode | B2 | 0x4a5a78 | — |
| block_3 | BlockNode | B3 | 0x4a5a8c | — |
| block_4 | BlockNode | B4 | 0x4a5ad0 | — |
| block_5 | BlockNode | B5 | 0x4a5ab4 | — |
| block_6 | BlockNode | B6 | 0x4a5ae8 | — |
| stmt_0 | StmtNode | assignment | 0x4a5a60 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4a5a68 | 1 |
| expr_3 | ExprNode | None (ram, 0x4a5a8c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4a5a70 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a5a70 | 3 |
| expr_7 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5a70 | 4 |
| expr_9 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a5a70 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5a74 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4a5a74 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a5a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5a74 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a8, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4a5a78 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5a78 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5a78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a5a78 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5a78 | 13 |
| expr_27 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a5a78 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (const, 0x4b, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4a5a7c | 15 |
| expr_31 | ExprNode | None (ram, 0x4a5a8c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5a8c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x4a5a8c | 17 |
| expr_35 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a5a8c | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a5aa0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4a5ab0 | 20 |
| expr_41 | ExprNode | None (ram, 0x4a5ad0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4a5ab4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a5ab4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a5ab4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a5ac0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a5ac0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a5ac0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002f, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a5ac8 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a592c, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4a5acc | 28 |
| expr_57 | ExprNode | None (ram, 0x4a5ae8, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4a5ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a5ad0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a5ad0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4a5adc | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a5adc | 33 |
| expr_67 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a5adc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a5ae4 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x4a59d4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a5ae8 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a5ae8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a5ae8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a5ae8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4a5aec | 40 |
| expr_81 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x4a5aec | 41 |
| expr_83 | ExprNode | (ram, 0xa760bc, 4) (unique, 0x100000ac, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5aec | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a5aec | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a5aec | 44 |
| expr_89 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a5aec | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a5aec | 46 |
| expr_93 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | return | 0x4a5af8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a5af8 | 48 |
| expr_97 | ExprNode | (ram, 0xa760bc, 4) (ram, 0xa760bc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a5af8 | 49 |
| expr_99 | ExprNode | (ram, 0xa760a0, 8) (ram, 0xa760a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5af8 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5a60 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a5a68 | if ((register, 0x108, 1)) goto (ram, 0x4a5a8c, 1) |  | (ram, 0x4a5a8c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4a5a70 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4a5a70 | (ram, 0xa760bc, 4) = indirect((ram, 0xa760bc, 4), (const, 0x1f, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x4a5a70 | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x1f, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x4a5a70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x4a5a74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a5a74 | if ((unique, 0x31600, 1)) goto (ram, 0x4a5a80, 1) |  | (ram, 0x4a5a80, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4a5a74 | (unique, 0x100000a8, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x100000a8, 4) | (ram, 0xcc2418, 4) | inferred |
| 9 | 0x4a5a78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4a5a78 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x4a5a78 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a5a78 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a5a78 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a5a78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (const, 0x4b, 8) | inferred |
| 15 | 0x4a5a7c | branch((ram, 0x4a5a8c, 1)) |  | (ram, 0x4a5a8c, 1) | inferred |
| 16 | 0x4a5a8c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x100000a8, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x100000a8, 4) | inferred |
| 17 | 0x4a5a8c | (ram, 0xa760a0, 8) = phi((ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (ram, 0xa760a0, 8), (ram, 0xa760a0, 8) | inferred |
| 18 | 0x4a5a8c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 19 | 0x4a5aa0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (ram, 0xcc2418, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (ram, 0xcc2418, 4) | inferred |
| 20 | 0x4a5ab0 | if ((register, 0x108, 1)) goto (ram, 0x4a5ad0, 1) |  | (ram, 0x4a5ad0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x4a5ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 22 | 0x4a5ab4 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a5ab4 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a5ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a5ac0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a5ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002f, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4a5ac8 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a592c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a592c, 8) | inferred |
| 28 | 0x4a5acc | branch((ram, 0x4a5ae8, 1)) |  | (ram, 0x4a5ae8, 1) | inferred |
| 29 | 0x4a5ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 30 | 0x4a5ad0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a5ad0 | (unique, 0x10000080, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a5adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4a5adc | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a5adc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4a5ae4 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x4a59d4, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x4a59d4, 8) | inferred |
| 36 | 0x4a5ae8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 37 | 0x4a5ae8 | (stack, 0xffffffffffffffe8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x4a5ae8 | (stack, 0xffffffffffffffec, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x4a5ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 40 | 0x4a5aec | (ram, 0x328cc0, 8)((ram, 0xa760a0, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0xa760a0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 41 | 0x4a5aec | (ram, 0xa760bc, 4) = indirect((unique, 0x100000ac, 4), (const, 0x55, 4)) | (ram, 0xa760bc, 4) | (unique, 0x100000ac, 4), (const, 0x55, 4) | inferred |
| 42 | 0x4a5aec | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x55, 4) | inferred |
| 43 | 0x4a5aec | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x55, 4) | inferred |
| 44 | 0x4a5aec | (ram, 0xa760a0, 8) = indirect((ram, 0xa760a0, 8), (const, 0x55, 4)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8), (const, 0x55, 4) | inferred |
| 45 | 0x4a5aec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x55, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x55, 4) | inferred |
| 46 | 0x4a5aec | (unique, 0x100000ac, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000ac, 4) | (register, 0x4008, 4) | inferred |
| 47 | 0x4a5af8 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x4a5af8 | (ram, 0xa760bc, 4) = copy((ram, 0xa760bc, 4)) | (ram, 0xa760bc, 4) | (ram, 0xa760bc, 4) | inferred |
| 49 | 0x4a5af8 | (ram, 0xa760a0, 8) = copy((ram, 0xa760a0, 8)) | (ram, 0xa760a0, 8) | (ram, 0xa760a0, 8) | inferred |
| 50 | 0x4a5af8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5a54\n0x4a5a68"]
    BB1["Block 1\n0x4a5a6c\n0x4a5a74"]
    BB2["Block 2\n0x4a5a78\n0x4a5a7c"]
    BB3["Block 3\n0x4a5a8c\n0x4a5ab0"]
    BB4["Block 4\n0x4a5ad0\n0x4a5ae4"]
    BB5["Block 5\n0x4a5ab4\n0x4a5acc"]
    BB6["Block 6\n0x4a5ae8\n0x4a5af8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a5a54 | 0x4a5a68 | 0 | 2 |
| 1 | 0x4a5a6c | 0x4a5a74 | 1 | 2 |
| 2 | 0x4a5a78 | 0x4a5a7c | 1 | 1 |
| 3 | 0x4a5a8c | 0x4a5ab0 | 3 | 2 |
| 4 | 0x4a5ad0 | 0x4a5ae4 | 1 | 1 |
| 5 | 0x4a5ab4 | 0x4a5acc | 1 | 1 |
| 6 | 0x4a5ae8 | 0x4a5af8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a5a54\n0x4a5a6b"]
    BB1["Block 1\n0x4a5a6c\n0x4a5a77"]
    BB2["Block 2\n0x4a5a78\n0x4a5a7f"]
    BB3["Block 3\n0x4a5a80\n0x4a5a8b"]
    BB4["Block 4\n0x4a5a8c\n0x4a5ab3"]
    BB5["Block 5\n0x4a5ab4\n0x4a5acf"]
    BB6["Block 6\n0x4a5ad0\n0x4a5ae7"]
    BB7["Block 7\n0x4a5ae8\n0x4a5afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a5a54 | 0x4a5a6b | 6 |
| 1 | 0x4a5a6c | 0x4a5a77 | 3 |
| 2 | 0x4a5a78 | 0x4a5a7f | 2 |
| 3 | 0x4a5a80 | 0x4a5a8b | 3 |
| 4 | 0x4a5a8c | 0x4a5ab3 | 10 |
| 5 | 0x4a5ab4 | 0x4a5acf | 7 |
| 6 | 0x4a5ad0 | 0x4a5ae7 | 6 |
| 7 | 0x4a5ae8 | 0x4a5afb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | areaCode | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328cc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCollisionRequired["SetCollisionRequired"]
    FindPlayerPed_callee["FindPlayerPed"]
    SetCollisionRequired -->|"call"| FindPlayerPed_callee
    ForAllMatching_callee["ForAllMatching"]
    SetCollisionRequired -->|"call"| ForAllMatching_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a5a70` | No | Yes | FindPlayerPed |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x4a5aec` | No | Yes | ForAllMatching |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8710f0` | — | — | INDIRECTION | No | Yes |
| `0x8b1c50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColStore::SetCollisionRequired | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

