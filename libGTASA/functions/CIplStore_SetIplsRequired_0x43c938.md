# Function: `SetIplsRequired`

> **Qualified Name:** `CIplStore::SetIplsRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c938` |
| **Signature** | `void SetIplsRequired(CVector * posn, int32 areaCode)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x43c938` .. `0x43ca1f` |

## Function Metadata

**Comment:**

IplStore.cpp:878
DWARF DIE: 274636
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c938
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void SetIplsRequired(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ForAllMatching @ 0x328cc0 | CQuadTreeNode
 * TYPE: undefined * | undefined
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IplStore.cpp:878
   DWARF DIE: 274636
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::SetIplsRequired(CVector *posn,int32 areaCode)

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
  if ((areaCode == AREA_MAIN_MAP) || ((posn->super_RwV3d).z < 900.0)) {
    if (areaCode == CGame::currArea) {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      local_18.x = (posn->super_RwV3d).x;
      local_18.y = (posn->super_RwV3d).y;
      fn = SetIfIplIsRequired;
    }
    else {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      local_18.x = (posn->super_RwV3d).x;
      local_18.y = (posn->super_RwV3d).y;
      fn = SetIfIplIsRequiredReducedBB;
    }
  }
  else {
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
    local_18.x = (posn->super_RwV3d).x;
    local_18.y = (posn->super_RwV3d).y;
    fn = SetIfInteriorIplIsRequired;
  }
  entityAreaCode = areaCode;
  CQuadTreeNode::ForAllMatching(ms_pQuadTree,&local_18,fn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x43c94c` | **CBRANCH** | `` | `(ram, 0x43c970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x43c954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x43c954` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x43c954` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43c954` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43c958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x43c958` | **CBRANCH** | `` | `(ram, 0x43c964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43c958` | **COPY** | `(unique, 0x100000f1, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 9 | `0x43c95c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x43c95c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x43c95c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43c95c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000001e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43c95c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43c95c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d9, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43c960` | **BRANCH** | `` | `(ram, 0x43c970, 1)` | Unconditional jump to target address |
| 16 | `0x43c970` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x43c970` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x43c970` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x43c978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x43c978` | **CBRANCH** | `` | `(ram, 0x43c990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x43c980` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x43c980` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x43c980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43c988` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44610000, 4)` | Floating-point less-than |
| 25 | `0x43c98c` | **CBRANCH** | `` | `(ram, 0x43c9e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x43c9a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (ram, 0xcc2418, 4)` | Integer equality comparison (==) |
| 27 | `0x43c9ac` | **CBRANCH** | `` | `(ram, 0x43c9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x43c9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 29 | `0x43c9b0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43c9b0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x43c9bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x43c9bc` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43c9bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x43c9c4` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x43c798, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x43c9c8` | **BRANCH** | `` | `(ram, 0x43ca0c, 1)` | Unconditional jump to target address |
| 36 | `0x43c9cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 37 | `0x43c9cc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x43c9cc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x43c9d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x43c9d8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x43c9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x43c9e0` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x43c8b8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x43c9e4` | **BRANCH** | `` | `(ram, 0x43ca0c, 1)` | Unconditional jump to target address |
| 44 | `0x43c9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 45 | `0x43c9e8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x43c9e8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43c9fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x43c9fc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43c9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x43ca08` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x43c84c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x43ca0c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x43ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x43ca0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x43ca0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x43ca10` | **CALL** | `` | `(ram, 0x328cc0, 8), (ram, 0x9be3b8, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 56 | `0x43ca10` | **INDIRECT** | `(ram, 0x9be520, 4)` | `(unique, 0x100000f5, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43ca10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x43ca10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43ca10` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43ca10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43ca10` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 62 | `0x43ca1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x43ca1c` | **COPY** | `(ram, 0x9be520, 4)` | `(ram, 0x9be520, 4)` | Direct copy/assignment of a value |
| 64 | `0x43ca1c` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 65 | `0x43ca1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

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
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fn | (register, 0x4010, 8) | ? | — | 114 | 252 | 138 |
| fn | (register, 0x4010, 8) | ? | — | 104 | 252 | 148 |
| fn | (register, 0x4010, 8) | ? | — | 138 | 252 | 114 |
| fn | (register, 0x4010, 8) | ? | — | 157 | 252 | 95 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 373 | 342 |
| posn | (register, 0x4000, 8) | ? | — | 375 | 384 | 9 |
| areaCode | (unique, 0x100000f1, 4) | ? | — | 325 | 402 | 77 |
| areaCode | (register, 0x4008, 4) | ? | — | 41 | 403 | 362 |
| areaCode | (register, 0x4008, 4) | ? | — | 21 | 325 | 304 |
| areaCode | (register, 0x4008, 4) | ? | — | 36 | 325 | 289 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 93 | 348 | 255 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 127 | 348 | 221 |
| local_18 | (unique, 0x48f00, 4) | ? | — | 141 | 348 | 207 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 347 | 348 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 347 | 347 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| areaCode | typedef int32 sdword | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fn | (register, 0x4010, 8) | 0x43ca0c | CALL@0x43ca10 |
| areaCode | (register, 0x4008, 4) | 0x43c970 | INT_EQUAL@0x43c978, INT_EQUAL@0x43c9a4, COPY@0x43ca10 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | 0x43ca0c | INDIRECT@0x43ca10 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c938 | — |
| block_1 | BlockNode | B1 | 0x43c950 | — |
| block_2 | BlockNode | B2 | 0x43c95c | — |
| block_3 | BlockNode | B3 | 0x43c970 | — |
| block_4 | BlockNode | B4 | 0x43c97c | — |
| block_5 | BlockNode | B5 | 0x43c9e8 | — |
| block_6 | BlockNode | B6 | 0x43c990 | — |
| block_7 | BlockNode | B7 | 0x43c9cc | — |
| block_8 | BlockNode | B8 | 0x43c9b0 | — |
| block_9 | BlockNode | B9 | 0x43ca0c | — |
| stmt_0 | StmtNode | assignment | 0x43c944 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x43c94c | 1 |
| expr_3 | ExprNode | None (ram, 0x43c970, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x43c954 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c954 | 3 |
| expr_7 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c954 | 4 |
| expr_9 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43c954 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c958 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x43c958 | 7 |
| expr_15 | ExprNode | None (ram, 0x43c964, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x43c958 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f1, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_18 | StmtNode | load | 0x43c95c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43c95c | 10 |
| expr_21 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c95c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43c95c | 12 |
| expr_25 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000001e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c95c | 13 |
| expr_27 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43c95c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d9, 8), (const, 0x4b, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x43c960 | 15 |
| expr_31 | ExprNode | None (ram, 0x43c970, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43c970 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x43c970 | 17 |
| expr_35 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43c970 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43c978 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x43c978 | 20 |
| expr_41 | ExprNode | None (ram, 0x43c990, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x43c980 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43c980 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43c980 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002e, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43c988 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44610000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x43c98c | 25 |
| expr_51 | ExprNode | None (ram, 0x43c9e8, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x43c9a4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x43c9ac | 27 |
| expr_55 | ExprNode | None (ram, 0x43c9cc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x43c9b0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43c9b0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43c9b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x43c9bc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43c9bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c9bc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43c9c4 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x43c798, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x43c9c8 | 35 |
| expr_71 | ExprNode | None (ram, 0x43ca0c, 1) | — | — |
| stmt_72 | StmtNode | load | 0x43c9cc | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43c9cc | 37 |
| expr_75 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c9cc | 38 |
| expr_77 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x43c9d8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43c9d8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c9d8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43c9e0 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x43c8b8, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x43c9e4 | 43 |
| expr_87 | ExprNode | None (ram, 0x43ca0c, 1) | — | — |
| stmt_88 | StmtNode | load | 0x43c9e8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x43c9e8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43c9e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x43c9fc | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43c9fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43c9fc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000076, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43ca08 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x43c84c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x43ca0c | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_104 | StmtNode | assignment | 0x43ca0c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (u... | — | — |
| stmt_106 | StmtNode | assignment | 0x43ca0c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (u... | — | — |
| stmt_108 | StmtNode | assignment | 0x43ca0c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x43ca10 | 55 |
| expr_111 | ExprNode | None (ram, 0x328cc0, 8), (ram, 0x9be3b8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_112 | StmtNode | assignment | 0x43ca10 | 56 |
| expr_113 | ExprNode | (ram, 0x9be520, 4) (unique, 0x100000f5, 4), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43ca10 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43ca10 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43ca10 | 59 |
| expr_119 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43ca10 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43ca10 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f5, 4) (register, 0x4008, 4) | — | — |
| stmt_124 | StmtNode | return | 0x43ca1c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43ca1c | 63 |
| expr_127 | ExprNode | (ram, 0x9be520, 4) (ram, 0x9be520, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43ca1c | 64 |
| expr_129 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x43ca1c | 65 |
| expr_131 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c944 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x43c94c | if ((register, 0x108, 1)) goto (ram, 0x43c970, 1) |  | (ram, 0x43c970, 1), (register, 0x108, 1) | inferred |
| 2 | 0x43c954 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x43c954 | (ram, 0x9be520, 4) = indirect((ram, 0x9be520, 4), (const, 0x1f, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x43c954 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x43c954 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x43c958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43c958 | if ((unique, 0x31600, 1)) goto (ram, 0x43c964, 1) |  | (ram, 0x43c964, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x43c958 | (unique, 0x100000f1, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x100000f1, 4) | (ram, 0xcc2418, 4) | inferred |
| 9 | 0x43c95c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x43c95c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x43c95c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x43c95c | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000001e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x43c95c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x43c95c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d9, 8), (const, 0x4b, 8) | inferred |
| 15 | 0x43c960 | branch((ram, 0x43c970, 1)) |  | (ram, 0x43c970, 1) | inferred |
| 16 | 0x43c970 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x100000f1, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x100000f1, 4) | inferred |
| 17 | 0x43c970 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 18 | 0x43c970 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 19 | 0x43c978 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 20 | 0x43c978 | if ((unique, 0x31500, 1)) goto (ram, 0x43c990, 1) |  | (ram, 0x43c990, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x43c980 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x43c980 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x43c980 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002e, 8), (const, 0x8, 8) | inferred |
| 24 | 0x43c988 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44610000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44610000, 4) | inferred |
| 25 | 0x43c98c | if ((register, 0x100, 1)) goto (ram, 0x43c9e8, 1) |  | (ram, 0x43c9e8, 1), (register, 0x100, 1) | inferred |
| 26 | 0x43c9a4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (ram, 0xcc2418, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (ram, 0xcc2418, 4) | inferred |
| 27 | 0x43c9ac | if ((register, 0x108, 1)) goto (ram, 0x43c9cc, 1) |  | (ram, 0x43c9cc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x43c9b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 29 | 0x43c9b0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x43c9b0 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x43c9bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x43c9bc | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x43c9bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8), (const, 0x4, 8) | inferred |
| 34 | 0x43c9c4 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x43c798, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x43c798, 8) | inferred |
| 35 | 0x43c9c8 | branch((ram, 0x43ca0c, 1)) |  | (ram, 0x43ca0c, 1) | inferred |
| 36 | 0x43c9cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 37 | 0x43c9cc | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x43c9cc | (unique, 0x100000b7, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 39 | 0x43c9d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x43c9d8 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x43c9d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x4, 8) | inferred |
| 42 | 0x43c9e0 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x43c8b8, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x43c8b8, 8) | inferred |
| 43 | 0x43c9e4 | branch((ram, 0x43ca0c, 1)) |  | (ram, 0x43ca0c, 1) | inferred |
| 44 | 0x43c9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 45 | 0x43c9e8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x43c9e8 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x43c9fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x43c9fc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x43c9fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000076, 8), (const, 0x4, 8) | inferred |
| 50 | 0x43ca08 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x43c84c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x43c84c, 8) | inferred |
| 51 | 0x43ca0c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 52 | 0x43ca0c | (stack, 0xffffffffffffffe8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x43ca0c | (stack, 0xffffffffffffffec, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 54 | 0x43ca0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 55 | 0x43ca10 | (ram, 0x328cc0, 8)((ram, 0x9be3b8, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328cc0, 8), (ram, 0x9be3b8, 8), (unique, 0x23700, 8), (regi... | inferred |
| 56 | 0x43ca10 | (ram, 0x9be520, 4) = indirect((unique, 0x100000f5, 4), (const, 0x72, 4)) | (ram, 0x9be520, 4) | (unique, 0x100000f5, 4), (const, 0x72, 4) | inferred |
| 57 | 0x43ca10 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x72, 4) | inferred |
| 58 | 0x43ca10 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x72, 4) | inferred |
| 59 | 0x43ca10 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x72, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x72, 4) | inferred |
| 60 | 0x43ca10 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x72, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x72, 4) | inferred |
| 61 | 0x43ca10 | (unique, 0x100000f5, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000f5, 4) | (register, 0x4008, 4) | inferred |
| 62 | 0x43ca1c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x43ca1c | (ram, 0x9be520, 4) = copy((ram, 0x9be520, 4)) | (ram, 0x9be520, 4) | (ram, 0x9be520, 4) | inferred |
| 64 | 0x43ca1c | (ram, 0x9be3b8, 8) = copy((ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8) | inferred |
| 65 | 0x43ca1c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x43c938\n0x43c94c"]
    BB1["Block 1\n0x43c950\n0x43c958"]
    BB2["Block 2\n0x43c95c\n0x43c960"]
    BB3["Block 3\n0x43c970\n0x43c978"]
    BB4["Block 4\n0x43c97c\n0x43c98c"]
    BB5["Block 5\n0x43c9e8\n0x43ca08"]
    BB6["Block 6\n0x43c990\n0x43c9ac"]
    BB7["Block 7\n0x43c9cc\n0x43c9e4"]
    BB8["Block 8\n0x43c9b0\n0x43c9c8"]
    BB9["Block 9\n0x43ca0c\n0x43ca1c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c938 | 0x43c94c | 0 | 2 |
| 1 | 0x43c950 | 0x43c958 | 1 | 2 |
| 2 | 0x43c95c | 0x43c960 | 1 | 1 |
| 3 | 0x43c970 | 0x43c978 | 3 | 2 |
| 4 | 0x43c97c | 0x43c98c | 1 | 2 |
| 5 | 0x43c9e8 | 0x43ca08 | 1 | 1 |
| 6 | 0x43c990 | 0x43c9ac | 2 | 2 |
| 7 | 0x43c9cc | 0x43c9e4 | 1 | 1 |
| 8 | 0x43c9b0 | 0x43c9c8 | 1 | 1 |
| 9 | 0x43ca0c | 0x43ca1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43c938\n0x43c94f"]
    BB1["Block 1\n0x43c950\n0x43c95b"]
    BB2["Block 2\n0x43c95c\n0x43c963"]
    BB3["Block 3\n0x43c964\n0x43c96f"]
    BB4["Block 4\n0x43c970\n0x43c97b"]
    BB5["Block 5\n0x43c97c\n0x43c98f"]
    BB6["Block 6\n0x43c990\n0x43c9af"]
    BB7["Block 7\n0x43c9b0\n0x43c9cb"]
    BB8["Block 8\n0x43c9cc\n0x43c9e7"]
    BB9["Block 9\n0x43c9e8\n0x43ca0b"]
    BB10["Block 10\n0x43ca0c\n0x43ca1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c938 | 0x43c94f | 6 |
| 1 | 0x43c950 | 0x43c95b | 3 |
| 2 | 0x43c95c | 0x43c963 | 2 |
| 3 | 0x43c964 | 0x43c96f | 3 |
| 4 | 0x43c970 | 0x43c97b | 3 |
| 5 | 0x43c97c | 0x43c98f | 5 |
| 6 | 0x43c990 | 0x43c9af | 8 |
| 7 | 0x43c9b0 | 0x43c9cb | 7 |
| 8 | 0x43c9cc | 0x43c9e7 | 7 |
| 9 | 0x43c9e8 | 0x43ca0b | 9 |
| 10 | 0x43ca0c | 0x43ca1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |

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
    SetIplsRequired["SetIplsRequired"]
    HaveIplsLoaded_caller["HaveIplsLoaded"]
    HaveIplsLoaded_caller --> SetIplsRequired
    RequestIpls_caller["RequestIpls"]
    RequestIpls_caller --> SetIplsRequired
    LoadIpls_caller["LoadIpls"]
    LoadIpls_caller --> SetIplsRequired
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> SetIplsRequired
    FindPlayerPed_callee["FindPlayerPed"]
    SetIplsRequired -->|"call"| FindPlayerPed_callee
    ForAllMatching_callee["ForAllMatching"]
    SetIplsRequired -->|"call"| ForAllMatching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HaveIplsLoaded` | `CIplStore` | `0x43cfa8` |
| `RequestIpls` | `CIplStore` | `0x43cebc` |
| `LoadIpls` | `CIplStore` | `0x43ca20` |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x43cd08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x43c954` | No | Yes | FindPlayerPed |
| `ForAllMatching` | `CQuadTreeNode` | `0x328cc0` | `0x43ca10` | No | Yes | ForAllMatching |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e1d0` | — | — | INDIRECTION | No | Yes |
| `0x8a58f0` | — | — | DATA | No | Yes |
| `0x43cac0` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cae8` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cd70` | CIplStore::EnsureIplsAreInMemory | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ced8` | CIplStore::RequestIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cfb8` | CIplStore::HaveIplsLoaded | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CIplStore::SetIplsRequired | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

