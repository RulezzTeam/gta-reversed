# Function: `GetNextWaypoint`

> **Qualified Name:** `CTaskComplexFollowPointRoute::GetNextWaypoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734664` |
| **Signature** | `CVector GetNextWaypoint(CTaskComplexFollowPointRoute * this, CPed * ped)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x734664` .. `0x7346d3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1865
DWARF DIE: fbd1c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetNextWaypoint(CTaskComplexFollowPointRoute * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734664
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: CVector GetNextWaypoint(CTaskComplexFollowPointRoute * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: long | long
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1865
   DWARF DIE: fbd1c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetNextWaypoint(CTaskComplexFollowPointRoute * this, CPed *
   ped) */

CVector __thiscall
CTaskComplexFollowPointRoute::GetNextWaypoint(CTaskComplexFollowPointRoute *this,CPed *ped)

{
  int iVar1;
  CPointRoute *pCVar2;
  long lVar3;
  RwReal RVar4;
  RwReal RVar5;
  RwReal RVar6;
  CVector CVar7;
  
  pCVar2 = this->m_pRoute;
  iVar1 = pCVar2->m_iRouteSize;
  if (iVar1 == 1) {
    lVar3 = 0;
  }
  else if ((uint)this->m_iMode < 3) {
    lVar3 = (long)this->m_iProgress + 1;
    if (iVar1 <= (int)lVar3) {
      lVar3 = (long)this->m_iProgress + -1;
    }
  }
  else {
    RVar6 = 0.0;
    RVar5 = 0.0;
    RVar4 = 0.0;
    if (this->m_iMode != 3) goto LAB_007346d0;
    lVar3 = 0;
    if (this->m_iProgress + 1 != iVar1) {
      lVar3 = (long)this->m_iProgress + 1;
    }
  }
  RVar4 = pCVar2->m_routePoints[lVar3].super_RwV3d.x;
  RVar5 = pCVar2->m_routePoints[lVar3].super_RwV3d.y;
  RVar6 = pCVar2->m_routePoints[lVar3].super_RwV3d.z;
LAB_007346d0:
  CVar7.super_RwV3d.y = RVar5;
  CVar7.super_RwV3d.x = RVar4;
  CVar7.super_RwV3d.z = RVar6;
  return (CVector)CVar7.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x734664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x734668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 3 | `0x734668` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73466c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x734670` | **CBRANCH** | `` | `(ram, 0x73467c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x734674` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x734678` | **BRANCH** | `` | `(ram, 0x7346c0, 1)` | Unconditional jump to target address |
| 8 | `0x73467c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x73467c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x734680` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000012a, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 11 | `0x734680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 12 | `0x734680` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x734684` | **CBRANCH** | `` | `(ram, 0x7346a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x734688` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x734688` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x734688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73468c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x734690` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x734694` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 20 | `0x734694` | **CBRANCH** | `` | `(ram, 0x7346c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x734698` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 22 | `0x73469c` | **BRANCH** | `` | `(ram, 0x7346c0, 1)` | Unconditional jump to target address |
| 23 | `0x7346a0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7346a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x7346a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7346ac` | **CBRANCH** | `` | `(ram, 0x7346d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7346b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7346b0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x7346b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7346b4` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x7346b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 32 | `0x7346bc` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x7346bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7346bc` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x7346c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7346c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 37 | `0x7346c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x7346c8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7346c8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7346c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000092, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7346c8` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000aa, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7346c8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7346c8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7346c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7346c8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7346cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x7346cc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7346cc` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000c2, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7346cc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7346cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7346d0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000012e, 12)` | Return from current function |
| 52 | `0x7346d0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 53 | `0x7346d0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 54 | `0x7346d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7346d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7346d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7346d0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 58 | `0x7346d0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 59 | `0x7346d0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x7346d0` | **CAST** | `(unique, 0x1000012e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 261 | 260 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 64 | 195 | 131 |
| lVar3 | (unique, 0x3c900, 8) | ? | — | 121 | 195 | 74 |
| lVar3 | (unique, 0x3c900, 8) | ? | — | 123 | 195 | 72 |
| lVar3 | (register, 0x4050, 8) | ? | — | 195 | 267 | 72 |
| lVar3 | (register, 0x4050, 8) | ? | — | 17 | 195 | 178 |
| lVar3 | (register, 0x4050, 8) | ? | — | 79 | 195 | 116 |
| this | (register, 0x4000, 8) | ? | — | 243 | 247 | 4 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 3 | 115 | 112 |
| RVar5 | (register, 0x5020, 4) | ? | — | 212 | 275 | 63 |
| RVar5 | (register, 0x5020, 4) | ? | — | 31 | 212 | 181 |
| RVar5 | (register, 0x5020, 4) | ? | — | 88 | 212 | 124 |
| RVar6 | (register, 0x5040, 4) | ? | — | 222 | 274 | 52 |
| RVar6 | (register, 0x5040, 4) | ? | — | 37 | 222 | 185 |
| RVar6 | (register, 0x5040, 4) | ? | — | 82 | 222 | 140 |
| RVar4 | (register, 0x5000, 4) | ? | — | 202 | 276 | 74 |
| RVar4 | (register, 0x5000, 4) | ? | — | 25 | 202 | 177 |
| RVar4 | (register, 0x5000, 4) | ? | — | 94 | 202 | 108 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 125 | 278 | 153 |
| ped | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x7346c0 | PTRADD@0x7346c8, PTRADD@0x7346c8, PTRADD@0x7346cc |
| RVar5 | (register, 0x5020, 4) | 0x7346d0 | COPY@0x7346d0 |
| RVar6 | (register, 0x5040, 4) | 0x7346d0 | COPY@0x7346d0 |
| RVar4 | (register, 0x5000, 4) | 0x7346d0 | COPY@0x7346d0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 48

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734664 | — |
| block_1 | BlockNode | B1 | 0x73467c | — |
| block_2 | BlockNode | B2 | 0x7346a0 | — |
| block_3 | BlockNode | B3 | 0x7346b0 | — |
| block_4 | BlockNode | B4 | 0x7346bc | — |
| block_5 | BlockNode | B5 | 0x734688 | — |
| block_6 | BlockNode | B6 | 0x734698 | — |
| block_7 | BlockNode | B7 | 0x734674 | — |
| block_8 | BlockNode | B8 | 0x7346c0 | — |
| block_9 | BlockNode | B9 | 0x7346d0 | — |
| stmt_0 | StmtNode | load | 0x734664 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x734664 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x734668 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x734668 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73466c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x734670 | 5 |
| expr_11 | ExprNode | None (ram, 0x73467c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x734674 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x734678 | 7 |
| expr_15 | ExprNode | None (ram, 0x7346c0, 1) | — | — |
| stmt_16 | StmtNode | load | 0x73467c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73467c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x734680 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x1000012a, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x734680 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x734680 | 12 |
| expr_25 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x734684 | 13 |
| expr_27 | ExprNode | None (ram, 0x7346a0, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | load | 0x734688 | 14 |
| expr_29 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x734688 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x734688 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73468c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x734690 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x734694 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x734694 | 20 |
| expr_41 | ExprNode | None (ram, 0x7346c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x734698 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x73469c | 22 |
| expr_45 | ExprNode | None (ram, 0x7346c0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7346a0 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7346a4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7346a8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7346ac | 26 |
| expr_53 | ExprNode | None (ram, 0x7346d0, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7346b0 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7346b0 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7346b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7346b4 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7346b8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7346bc | 32 |
| expr_65 | ExprNode | (unique, 0x3c900, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7346bc | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7346bc | 34 |
| expr_69 | ExprNode | (unique, 0x3c900, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7346c0 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_72 | StmtNode | load | 0x7346c8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7346c8 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7346c8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7346c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7346c8 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000092, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x7346c8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000aa, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x7346c8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7346c8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7346c8 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7346c8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7346cc | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7346cc | 47 |
| expr_95 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7346cc | 48 |
| expr_97 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000c2, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x7346cc | 49 |
| expr_99 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7346cc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x7346d0 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (unique, 0x1000012e, 12) | — | — |
| stmt_104 | StmtNode | assignment | 0x7346d0 | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7346d0 | 53 |
| expr_107 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7346d0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7346d0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7346d0 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7346d0 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7346d0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7346d0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7346d0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012e, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x734664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x734668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 3 | 0x734668 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73466c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x734670 | if ((register, 0x108, 1)) goto (ram, 0x73467c, 1) |  | (ram, 0x73467c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x734674 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x734678 | branch((ram, 0x7346c0, 1)) |  | (ram, 0x7346c0, 1) | inferred |
| 8 | 0x73467c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x73467c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x734680 | (register, 0x105, 1) = int_less((unique, 0x1000012a, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x1000012a, 4), (const, 0x3, 4) | inferred |
| 11 | 0x734680 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 12 | 0x734680 | (unique, 0x1000012a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x734684 | if ((register, 0x105, 1)) goto (ram, 0x7346a0, 1) |  | (ram, 0x7346a0, 1), (register, 0x105, 1) | inferred |
| 14 | 0x734688 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x734688 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x734688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x73468c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 18 | 0x734690 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 19 | 0x734694 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 20 | 0x734694 | if ((unique, 0x2400, 1)) goto (ram, 0x7346c0, 1) |  | (ram, 0x7346c0, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x734698 | (register, 0x4050, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 22 | 0x73469c | branch((ram, 0x7346c0, 1)) |  | (ram, 0x7346c0, 1) | inferred |
| 23 | 0x7346a0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x7346a4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x7346a8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x7346ac | if ((register, 0x108, 1)) goto (ram, 0x7346d0, 1) |  | (ram, 0x7346d0, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7346b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7346b0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x7346b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x7346b4 | (register, 0x4058, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4058, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 31 | 0x7346b8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x7346bc | (unique, 0x3c900, 8) = copy((const, 0x0, 8)) | (unique, 0x3c900, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x7346bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7346bc | (unique, 0x3c900, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x3c900, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 35 | 0x7346c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8),... | inferred |
| 36 | 0x7346c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 37 | 0x7346c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x7346c8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7346c8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7346c8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000092, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 41 | 0x7346c8 | (unique, 0x100000da, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000aa, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 42 | 0x7346c8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7346c8 | (unique, 0x1000010a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7346c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7346c8 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7346cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x7346cc | (unique, 0x100000c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000c2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7346cc | (unique, 0x100000f2, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000c2, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 49 | 0x7346cc | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7346cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7346d0 | return (unique, 0x1000012e, 12) |  | (const, 0x0, 8), (unique, 0x1000012e, 12) | inferred |
| 52 | 0x7346d0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 53 | 0x7346d0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x7346d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x7346d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x7346d0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x7346d0 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 58 | 0x7346d0 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 59 | 0x7346d0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x7346d0 | (unique, 0x1000012e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000012e, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x734664\n0x734670"]
    BB1["Block 1\n0x73467c\n0x734684"]
    BB2["Block 2\n0x7346a0\n0x7346ac"]
    BB3["Block 3\n0x7346b0\n0x7346bc"]
    BB4["Block 4\n0x7346bc\n0x7346bc"]
    BB5["Block 5\n0x734688\n0x734694"]
    BB6["Block 6\n0x734698\n0x73469c"]
    BB7["Block 7\n0x734674\n0x734678"]
    BB8["Block 8\n0x7346c0\n0x7346cc"]
    BB9["Block 9\n0x7346d0\n0x7346d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734664 | 0x734670 | 0 | 2 |
| 1 | 0x73467c | 0x734684 | 1 | 2 |
| 2 | 0x7346a0 | 0x7346ac | 1 | 2 |
| 3 | 0x7346b0 | 0x7346bc | 1 | 2 |
| 4 | 0x7346bc | 0x7346bc | 1 | 1 |
| 5 | 0x734688 | 0x734694 | 1 | 2 |
| 6 | 0x734698 | 0x73469c | 1 | 1 |
| 7 | 0x734674 | 0x734678 | 1 | 1 |
| 8 | 0x7346c0 | 0x7346cc | 5 | 1 |
| 9 | 0x7346d0 | 0x7346d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x734664\n0x734673"]
    BB1["Block 1\n0x734674\n0x73467b"]
    BB2["Block 2\n0x73467c\n0x734687"]
    BB3["Block 3\n0x734688\n0x734697"]
    BB4["Block 4\n0x734698\n0x73469f"]
    BB5["Block 5\n0x7346a0\n0x7346af"]
    BB6["Block 6\n0x7346b0\n0x7346bf"]
    BB7["Block 7\n0x7346c0\n0x7346cf"]
    BB8["Block 8\n0x7346d0\n0x7346d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734664 | 0x734673 | 4 |
| 1 | 0x734674 | 0x73467b | 2 |
| 2 | 0x73467c | 0x734687 | 3 |
| 3 | 0x734688 | 0x734697 | 4 |
| 4 | 0x734698 | 0x73469f | 2 |
| 5 | 0x7346a0 | 0x7346af | 4 |
| 6 | 0x7346b0 | 0x7346bf | 4 |
| 7 | 0x7346c0 | 0x7346cf | 4 |
| 8 | 0x7346d0 | 0x7346d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x1000012e |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829b0` | — | — | INDIRECTION | No | Yes |
| `0x8fa3b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
