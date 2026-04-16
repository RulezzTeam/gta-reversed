# Function: `CheckPeds`

> **Qualified Name:** `CCollision::CheckPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a271c` |
| **Signature** | `bool CheckPeds(CVector * pSource, CVector * pNorm, float * pNearest)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x4a271c` .. `0x4a27e7` |

## Function Metadata

**Comment:**

Collision.cpp:7336
DWARF DIE: 4a684d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a271c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CheckPeds(CVector * pSource, CVector * pNorm, float * pNearest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckCameraCollisionPeds @ 0x4a2230 | CCollision
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: float * | float
 */

/* Collision.cpp:7336
   DWARF DIE: 4a684d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::CheckPeds(CVector *pSource,CVector *pNorm,float *pNearest)

{
  int32 X;
  int32 iVar1;
  int32 iVar2;
  int32 iVar3;
  bool bVar4;
  float *in_x4;
  int32 Y;
  bool bVar5;
  
  iVar3 = gnTop;
  iVar2 = gnRight;
                    /* Unresolved local var: bool bCollided@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
  iVar1 = gnLeft;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 Y@[???] */
  if ((bCamCollideWithPeds) && (gnBottom <= gnTop)) {
    bVar5 = false;
    Y = gnBottom;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 X@[???] */
      X = iVar1;
      if (iVar1 <= iVar2) {
        do {
          bVar4 = CheckCameraCollisionPeds(X,Y,pSource,pNorm,in_x4);
          bVar5 = (bool)(bVar5 | bVar4);
          bVar4 = X < iVar2;
          X = X + 1;
        } while (bVar4);
      }
      bVar4 = Y < iVar3;
      Y = Y + 1;
    } while (bVar4);
    return bVar5;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a271c` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0xa76058, 4)` | Direct copy/assignment of a value |
| 1 | `0x4a271c` | **COPY** | `(unique, 0x10000023, 4)` | `(ram, 0xa76060, 4)` | Direct copy/assignment of a value |
| 2 | `0x4a271c` | **COPY** | `(unique, 0x10000027, 4)` | `(ram, 0xa76064, 4)` | Direct copy/assignment of a value |
| 3 | `0x4a2748` | **CBRANCH** | `` | `(ram, 0x4a276c, 1), (ram, 0x95ebef, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a2768` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xa7605c, 4), (ram, 0xa76064, 4)` | Signed integer less-than-or-equal (<=) |
| 5 | `0x4a2768` | **CBRANCH** | `` | `(ram, 0x4a2774, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4a2784` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x4a278c` | **COPY** | `(unique, 0x1000002b, 4)` | `(ram, 0xa7605c, 4)` | Direct copy/assignment of a value |
| 8 | `0x4a2790` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4a2790` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a2790` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4a2790` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4a2790` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4a2790` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4a2790` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a2790` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a2798` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000001f, 4), (unique, 0x10000023, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x4a2798` | **CBRANCH** | `` | `(ram, 0x4a27c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a2798` | **COPY** | `(unique, 0x10000033, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| 19 | `0x4a279c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4a279c` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4a279c` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a279c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4a279c` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a279c` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4a279c` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4a279c` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4a27ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a2230, 8), (unique, 0x10000011, 4), (register, 0x40a8, 4), (...` | Direct function call |
| 28 | `0x4a27ac` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4a27ac` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4a27ac` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4a27ac` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4a27ac` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4a27ac` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4a27b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000011, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x4a27b8` | **INT_OR** | `(unique, 0x1000003b, 1)` | `(register, 0x40c0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 36 | `0x4a27b8` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000003b, 1)` | Type cast without changing bit representation |
| 37 | `0x4a27bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000011, 4), (unique, 0x10000023, 4)` | Signed integer less-than (<) |
| 38 | `0x4a27bc` | **CBRANCH** | `` | `(ram, 0x4a279c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4a27bc` | **COPY** | `(unique, 0x10000037, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 40 | `0x4a27c0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a27c0` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4a27c0` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4a27c0` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4a27c0` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4a27c0` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a27c0` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4a27c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x4a27c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (unique, 0x10000027, 4)` | Signed integer less-than (<) |
| 49 | `0x4a27c8` | **CBRANCH** | `` | `(ram, 0x4a2790, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4a27c8` | **COPY** | `(unique, 0x1000002f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x4a27cc` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 52 | `0x4a27cc` | **COPY** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4)` | Direct copy/assignment of a value |
| 53 | `0x4a27cc` | **COPY** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4)` | Direct copy/assignment of a value |
| 54 | `0x4a27cc` | **COPY** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4)` | Direct copy/assignment of a value |
| 55 | `0x4a27cc` | **COPY** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4)` | Direct copy/assignment of a value |
| 56 | `0x4a27e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x4a27e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x4a27e4` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 59 | `0x4a27e4` | **COPY** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4)` | Direct copy/assignment of a value |
| 60 | `0x4a27e4` | **COPY** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4)` | Direct copy/assignment of a value |
| 61 | `0x4a27e4` | **COPY** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4)` | Direct copy/assignment of a value |
| 62 | `0x4a27e4` | **COPY** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4)` | Direct copy/assignment of a value |
| 63 | `0x4a27e4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40c0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4a27e4` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 65 | `0x4a27e4` | **COPY** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4)` | Direct copy/assignment of a value |
| 66 | `0x4a27e4` | **COPY** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4)` | Direct copy/assignment of a value |
| 67 | `0x4a27e4` | **COPY** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4)` | Direct copy/assignment of a value |
| 68 | `0x4a27e4` | **COPY** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4)` | Direct copy/assignment of a value |
| 69 | `0x4a27e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNorm | (register, 0x4008, 8) | ? | — | 142 | 142 | 0 |
| pSource | (register, 0x4000, 8) | ? | — | 142 | 142 | 0 |
| Y | (unique, 0x1000002b, 4) | ? | — | 375 | 498 | 123 |
| Y | (unique, 0x1000002f, 4) | ? | — | 375 | 499 | 124 |
| Y | (register, 0x40a8, 4) | ? | — | 142 | 375 | 233 |
| bVar5 | (unique, 0x5a100, 1) | ? | — | 446 | 502 | 56 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 445 | 451 | 6 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 446 | 488 | 42 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 446 | 451 | 5 |
| bVar5 | (register, 0x40c0, 1) | ? | — | 449 | 450 | 1 |
| pNearest | (register, 0x4010, 8) | ? | — | — | — | — |
| X | (unique, 0x10000011, 4) | ? | — | 142 | 389 | 247 |
| X | (unique, 0x10000033, 4) | ? | — | 389 | 500 | 111 |
| X | (unique, 0x10000037, 4) | ? | — | 389 | 501 | 112 |
| iVar1 | (unique, 0x1000001f, 4) | ? | — | 135 | 500 | 365 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 161 | 162 | 1 |
| bVar4 | (unique, 0x2400, 1) | ? | — | 179 | 180 | 1 |
| bVar4 | (register, 0x4000, 1) | ? | — | 142 | 445 | 303 |
| in_x4 | (register, 0x4020, 8) | ? | — | 304 | 306 | 2 |
| in_x4 | (register, 0x4020, 8) | ? | — | 302 | 304 | 2 |
| in_x4 | (register, 0x4020, 8) | ? | — | 142 | 303 | 161 |
| in_x4 | (register, 0x4020, 8) | ? | — | 303 | 306 | 3 |
| in_x4 | (register, 0x4020, 8) | ? | — | 306 | 306 | 0 |
| iVar2 | (unique, 0x10000023, 4) | ? | — | 135 | 496 | 361 |
| iVar3 | (unique, 0x10000027, 4) | ? | — | 179 | 497 | 318 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNorm | CVector * | 1 |
| pSource | CVector * | 1 |
| pNearest | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Y | (register, 0x40a8, 4) | 0x4a2790 | CALL@0x4a27ac, INT_ADD@0x4a27c4, INT_SLESS@0x4a27c8 |
| bVar5 | (register, 0x40c0, 1) | 0x4a279c | INT_OR@0x4a27b8 |
| bVar5 | (register, 0x40c0, 1) | 0x4a27c0 | MULTIEQUAL@0x4a2790, COPY@0x4a27e4 |
| bVar5 | (register, 0x40c0, 1) | 0x4a2790 | MULTIEQUAL@0x4a279c, MULTIEQUAL@0x4a27c0 |
| X | (unique, 0x10000011, 4) | 0x4a279c | CALL@0x4a27ac, INT_ADD@0x4a27b4, INT_SLESS@0x4a27bc |
| in_x4 | (register, 0x4020, 8) | 0x4a27c0 | MULTIEQUAL@0x4a2790 |
| in_x4 | (register, 0x4020, 8) | 0x4a279c | INDIRECT@0x4a27ac, CALL@0x4a27ac |
| in_x4 | (register, 0x4020, 8) | 0x4a2790 | MULTIEQUAL@0x4a279c, MULTIEQUAL@0x4a27c0 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 57

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a271c | — |
| block_1 | BlockNode | B1 | 0x4a274c | — |
| block_2 | BlockNode | B2 | 0x4a2774 | — |
| block_3 | BlockNode | B3 | 0x4a2790 | — |
| block_4 | BlockNode | B4 | 0x4a279c | — |
| block_5 | BlockNode | B5 | 0x4a27c0 | — |
| block_6 | BlockNode | B6 | 0x4a27cc | — |
| block_7 | BlockNode | B7 | 0x4a276c | — |
| stmt_0 | StmtNode | assignment | 0x4a271c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001f, 4) (ram, 0xa76058, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a271c | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 4) (ram, 0xa76060, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a271c | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 4) (ram, 0xa76064, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4a2748 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a276c, 1), (ram, 0x95ebef, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2768 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (ram, 0xa7605c, 4), (ram, 0xa76064, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4a2768 | 5 |
| expr_11 | ExprNode | None (ram, 0x4a2774, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2784 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a278c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 4) (ram, 0xa7605c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2790 | 8 |
| expr_17 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2790 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000002b, 4), (unique, 0x1000002f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2790 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (register, 0x40c0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a2790 | 11 |
| expr_23 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a2790 | 12 |
| expr_25 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (ram, 0xa76058, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a2790 | 13 |
| expr_27 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2790 | 14 |
| expr_29 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (ram, 0xa76060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2790 | 15 |
| expr_31 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (ram, 0xa76064, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2798 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000001f, 4), (unique, 0x10000023, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4a2798 | 17 |
| expr_35 | ExprNode | None (ram, 0x4a27c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a2798 | 18 |
| expr_37 | ExprNode | (unique, 0x10000033, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a279c | 19 |
| expr_39 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a279c | 20 |
| expr_41 | ExprNode | (unique, 0x10000011, 4) (unique, 0x10000033, 4), (unique, 0x10000037, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a279c | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (unique, 0x5a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a279c | 22 |
| expr_45 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a279c | 23 |
| expr_47 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (ram, 0xa76058, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a279c | 24 |
| expr_49 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a279c | 25 |
| expr_51 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (ram, 0xa76060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a279c | 26 |
| expr_53 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (ram, 0xa76064, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4a27ac | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x4a2230, 8), (unique, 0x10000011, 4), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x4a27ac | 28 |
| expr_57 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x8e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a27ac | 29 |
| expr_59 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x8e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a27ac | 30 |
| expr_61 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (const, 0x8e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a27ac | 31 |
| expr_63 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (const, 0x8e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a27ac | 32 |
| expr_65 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (const, 0x8e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a27ac | 33 |
| expr_67 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (const, 0x8e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a27b4 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000011, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a27b8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000003b, 1) (register, 0x40c0, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a27b8 | 36 |
| expr_73 | ExprNode | (unique, 0x5a100, 1) (unique, 0x1000003b, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a27bc | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000011, 4), (unique, 0x10000023, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4a27bc | 38 |
| expr_77 | ExprNode | None (ram, 0x4a279c, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a27bc | 39 |
| expr_79 | ExprNode | (unique, 0x10000037, 4) (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a27c0 | 40 |
| expr_81 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a27c0 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 1) (register, 0x40c0, 1), (unique, 0x5a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a27c0 | 42 |
| expr_85 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a27c0 | 43 |
| expr_87 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (ram, 0xa76058, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a27c0 | 44 |
| expr_89 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a27c0 | 45 |
| expr_91 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (ram, 0xa76060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a27c0 | 46 |
| expr_93 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (ram, 0xa76064, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a27c4 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a27c8 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 4), (unique, 0x10000027, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4a27c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x4a2790, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a27c8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000002f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a27cc | 51 |
| expr_103 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a27cc | 52 |
| expr_105 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a27cc | 53 |
| expr_107 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a27cc | 54 |
| expr_109 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a27cc | 55 |
| expr_111 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4) | — | — |
| stmt_112 | StmtNode | return | 0x4a27e4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a27e4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a27e4 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a27e4 | 59 |
| expr_119 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a27e4 | 60 |
| expr_121 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a27e4 | 61 |
| expr_123 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a27e4 | 62 |
| expr_125 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a27e4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x40c0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a27e4 | 64 |
| expr_129 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a27e4 | 65 |
| expr_131 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a27e4 | 66 |
| expr_133 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a27e4 | 67 |
| expr_135 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a27e4 | 68 |
| expr_137 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4) | — | — |
| stmt_138 | StmtNode | return | 0x4a27e4 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a271c | (unique, 0x1000001f, 4) = copy((ram, 0xa76058, 4)) | (unique, 0x1000001f, 4) | (ram, 0xa76058, 4) | inferred |
| 1 | 0x4a271c | (unique, 0x10000023, 4) = copy((ram, 0xa76060, 4)) | (unique, 0x10000023, 4) | (ram, 0xa76060, 4) | inferred |
| 2 | 0x4a271c | (unique, 0x10000027, 4) = copy((ram, 0xa76064, 4)) | (unique, 0x10000027, 4) | (ram, 0xa76064, 4) | inferred |
| 3 | 0x4a2748 | if ((ram, 0x95ebef, 1)) goto (ram, 0x4a276c, 1) |  | (ram, 0x4a276c, 1), (ram, 0x95ebef, 1) | inferred |
| 4 | 0x4a2768 | (unique, 0x2b00, 1) = int_slessequal((ram, 0xa7605c, 4), (ram, 0xa76064, 4)) | (unique, 0x2b00, 1) | (ram, 0xa7605c, 4), (ram, 0xa76064, 4) | inferred |
| 5 | 0x4a2768 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a2774, 1) |  | (ram, 0x4a2774, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x4a2784 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x4a278c | (unique, 0x1000002b, 4) = copy((ram, 0xa7605c, 4)) | (unique, 0x1000002b, 4) | (ram, 0xa7605c, 4) | inferred |
| 8 | 0x4a2790 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 9 | 0x4a2790 | (register, 0x40a8, 4) = phi((unique, 0x1000002b, 4), (unique, 0x1000002f, 4)) | (register, 0x40a8, 4) | (unique, 0x1000002b, 4), (unique, 0x1000002f, 4) | inferred |
| 10 | 0x4a2790 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 11 | 0x4a2790 | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | inferred |
| 12 | 0x4a2790 | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 13 | 0x4a2790 | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 14 | 0x4a2790 | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 15 | 0x4a2790 | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 16 | 0x4a2798 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000001f, 4), (unique, 0x10000023, 4)) | (unique, 0x2800, 1) | (unique, 0x1000001f, 4), (unique, 0x10000023, 4) | inferred |
| 17 | 0x4a2798 | if ((unique, 0x2800, 1)) goto (ram, 0x4a27c0, 1) |  | (ram, 0x4a27c0, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4a2798 | (unique, 0x10000033, 4) = copy((unique, 0x1000001f, 4)) | (unique, 0x10000033, 4) | (unique, 0x1000001f, 4) | inferred |
| 19 | 0x4a279c | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 20 | 0x4a279c | (unique, 0x10000011, 4) = phi((unique, 0x10000033, 4), (unique, 0x10000037, 4)) | (unique, 0x10000011, 4) | (unique, 0x10000033, 4), (unique, 0x10000037, 4) | inferred |
| 21 | 0x4a279c | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (unique, 0x5a100, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (unique, 0x5a100, 1) | inferred |
| 22 | 0x4a279c | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | inferred |
| 23 | 0x4a279c | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 24 | 0x4a279c | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 25 | 0x4a279c | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 26 | 0x4a279c | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 27 | 0x4a27ac | (register, 0x4000, 1) = (ram, 0x4a2230, 8)((unique, 0x10000011, 4), (register, 0x40a8, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x4a2230, 8), (unique, 0x10000011, 4), (register, 0x40a8, 4),... | inferred |
| 28 | 0x4a27ac | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x8e, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x8e, 4) | inferred |
| 29 | 0x4a27ac | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x8e, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x8e, 4) | inferred |
| 30 | 0x4a27ac | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x8e, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x8e, 4) | inferred |
| 31 | 0x4a27ac | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x8e, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x8e, 4) | inferred |
| 32 | 0x4a27ac | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x8e, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x8e, 4) | inferred |
| 33 | 0x4a27ac | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x8e, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x8e, 4) | inferred |
| 34 | 0x4a27b4 | (unique, 0x22f00, 4) = (unique, 0x10000011, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000011, 4), (const, 0x1, 4) | exact |
| 35 | 0x4a27b8 | (unique, 0x1000003b, 1) = int_or((register, 0x40c0, 1), (register, 0x4000, 1)) | (unique, 0x1000003b, 1) | (register, 0x40c0, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x4a27b8 | (unique, 0x5a100, 1) = cast((unique, 0x1000003b, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000003b, 1) | inferred |
| 37 | 0x4a27bc | (unique, 0x2400, 1) = int_sless((unique, 0x10000011, 4), (unique, 0x10000023, 4)) | (unique, 0x2400, 1) | (unique, 0x10000011, 4), (unique, 0x10000023, 4) | inferred |
| 38 | 0x4a27bc | if ((unique, 0x2400, 1)) goto (ram, 0x4a279c, 1) |  | (ram, 0x4a279c, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x4a27bc | (unique, 0x10000037, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000037, 4) | (unique, 0x22f00, 4) | inferred |
| 40 | 0x4a27c0 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 41 | 0x4a27c0 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (unique, 0x5a100, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (unique, 0x5a100, 1) | inferred |
| 42 | 0x4a27c0 | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | inferred |
| 43 | 0x4a27c0 | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 44 | 0x4a27c0 | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 45 | 0x4a27c0 | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 46 | 0x4a27c0 | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 47 | 0x4a27c4 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 48 | 0x4a27c8 | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 4), (unique, 0x10000027, 4)) | (unique, 0x2400, 1) | (register, 0x40a8, 4), (unique, 0x10000027, 4) | inferred |
| 49 | 0x4a27c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4a2790, 1) |  | (ram, 0x4a2790, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x4a27c8 | (unique, 0x1000002f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000002f, 4) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x4a27cc | (ram, 0x95ebef, 1) = copy((ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1) | inferred |
| 52 | 0x4a27cc | (ram, 0xa76058, 4) = copy((ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4) | inferred |
| 53 | 0x4a27cc | (ram, 0xa7605c, 4) = copy((ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4) | inferred |
| 54 | 0x4a27cc | (ram, 0xa76060, 4) = copy((ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4) | inferred |
| 55 | 0x4a27cc | (ram, 0xa76064, 4) = copy((ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4) | inferred |
| 56 | 0x4a27e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x4a27e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x4a27e4 | (ram, 0x95ebef, 1) = copy((ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1) | inferred |
| 59 | 0x4a27e4 | (ram, 0xa76058, 4) = copy((ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4) | inferred |
| 60 | 0x4a27e4 | (ram, 0xa7605c, 4) = copy((ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4) | inferred |
| 61 | 0x4a27e4 | (ram, 0xa76060, 4) = copy((ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4) | inferred |
| 62 | 0x4a27e4 | (ram, 0xa76064, 4) = copy((ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4) | inferred |
| 63 | 0x4a27e4 | (register, 0x4000, 1) = copy((register, 0x40c0, 1)) | (register, 0x4000, 1) | (register, 0x40c0, 1) | inferred |
| 64 | 0x4a27e4 | (ram, 0x95ebef, 1) = copy((ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1) | inferred |
| 65 | 0x4a27e4 | (ram, 0xa76058, 4) = copy((ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4) | inferred |
| 66 | 0x4a27e4 | (ram, 0xa7605c, 4) = copy((ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4) | inferred |
| 67 | 0x4a27e4 | (ram, 0xa76060, 4) = copy((ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4) | inferred |
| 68 | 0x4a27e4 | (ram, 0xa76064, 4) = copy((ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4) | inferred |
| 69 | 0x4a27e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4a271c\n0x4a2748"]
    BB1["Block 1\n0x4a274c\n0x4a2768"]
    BB2["Block 2\n0x4a2774\n0x4a278c"]
    BB3["Block 3\n0x4a2790\n0x4a2798"]
    BB4["Block 4\n0x4a279c\n0x4a27bc"]
    BB5["Block 5\n0x4a27c0\n0x4a27c8"]
    BB6["Block 6\n0x4a27cc\n0x4a27e4"]
    BB7["Block 7\n0x4a276c\n0x4a27e4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a271c | 0x4a2748 | 0 | 2 |
| 1 | 0x4a274c | 0x4a2768 | 1 | 2 |
| 2 | 0x4a2774 | 0x4a278c | 1 | 1 |
| 3 | 0x4a2790 | 0x4a2798 | 2 | 2 |
| 4 | 0x4a279c | 0x4a27bc | 2 | 2 |
| 5 | 0x4a27c0 | 0x4a27c8 | 2 | 2 |
| 6 | 0x4a27cc | 0x4a27e4 | 1 | 0 |
| 7 | 0x4a276c | 0x4a27e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a271c\n0x4a274b"]
    BB1["Block 1\n0x4a274c\n0x4a276b"]
    BB2["Block 2\n0x4a276c\n0x4a2773"]
    BB3["Block 3\n0x4a2774\n0x4a278f"]
    BB4["Block 4\n0x4a2790\n0x4a279b"]
    BB5["Block 5\n0x4a279c\n0x4a27bf"]
    BB6["Block 6\n0x4a27c0\n0x4a27cb"]
    BB7["Block 7\n0x4a27cc\n0x4a27e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a271c | 0x4a274b | 12 |
| 1 | 0x4a274c | 0x4a276b | 8 |
| 2 | 0x4a276c | 0x4a2773 | 2 |
| 3 | 0x4a2774 | 0x4a278f | 7 |
| 4 | 0x4a2790 | 0x4a279b | 3 |
| 5 | 0x4a279c | 0x4a27bf | 9 |
| 6 | 0x4a27c0 | 0x4a27cb | 3 |
| 7 | 0x4a27cc | 0x4a27e7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNorm | CVector * |
| parameter | pSource | CVector * |
| parameter | pNearest | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a2230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckPeds["CheckPeds"]
    CheckPeds_caller["CheckPeds"]
    CheckPeds_caller --> CheckPeds
    CheckCameraCollisionPeds_callee["CheckCameraCollisionPeds"]
    CheckPeds -->|"call"| CheckCameraCollisionPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckPeds` | `CCollision` | `0x31e930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckCameraCollisionPeds` | `CCollision` | `0x4a2230` | `0x4a27ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940548` | — | — | DATA | No | Yes |
| `0x31e93c` | CCollision::CheckPeds | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870eb0` | — | — | INDIRECTION | No | Yes |
| `0x8b13b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCollision::CheckPeds | CCollision | WRITE | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

