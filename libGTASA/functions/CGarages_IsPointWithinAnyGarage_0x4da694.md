# Function: `IsPointWithinAnyGarage`

> **Qualified Name:** `CGarages::IsPointWithinAnyGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da694` |
| **Signature** | `bool IsPointWithinAnyGarage(CVector * Point)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4da694` .. `0x4da72f` |

## Function Metadata

**Comment:**

garages.cpp:5420
DWARF DIE: 589d44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da694
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsPointWithinAnyGarage(CVector * Point)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5420
   DWARF DIE: 589d44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::IsPointWithinAnyGarage(CVector *Point)

{
  long lVar1;
  CGarage *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
                    /* Unresolved local var: Int32 Garage@[???] */
  uVar3 = (Point->super_RwV3d).x;
  uVar4 = (Point->super_RwV3d).y;
  fVar5 = (Point->super_RwV3d).z;
  pCVar2 = aGarages;
  lVar1 = -1;
  do {
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point)
                       Unresolved local var: float DotProd@[???] */
    if (((pCVar2->Type != '\0') && (pCVar2->BaseZ <= fVar5)) && (fVar5 <= pCVar2->CeilingZ)) {
      uVar6 = pCVar2->BaseX;
      uVar7 = pCVar2->BaseY;
      uVar8 = pCVar2->Delta1X;
      uVar11 = pCVar2->Delta1Y;
      fVar9 = ((float)uVar3 - (float)uVar6) * (float)uVar8 +
              ((float)uVar4 - (float)uVar7) * (float)uVar11;
      if (((0.0 <= fVar9) && (fVar9 <= pCVar2->Delta1Length)) &&
         ((uVar10 = pCVar2->Delta2X, uVar12 = pCVar2->Delta2Y,
          fVar9 = ((float)uVar3 - (float)uVar6) * (float)uVar10 +
                  ((float)uVar4 - (float)uVar7) * (float)uVar12, 0.0 <= fVar9 &&
          (fVar9 <= pCVar2->Delta2Length)))) {
        return true;
      }
    }
    lVar1 = lVar1 + 1;
    pCVar2 = pCVar2 + 1;
    if (0x30 < lVar1) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da698` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4da698` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4da698` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da698` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4da698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 5 | `0x4da698` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 6 | `0x4da69c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4da69c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4da69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4da6a0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4da6a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 11 | `0x4da6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x4da6a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4da6a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4da6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4da6ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x4da6ac` | **CBRANCH** | `` | `(ram, 0x4da710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4da6b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4da6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4da6b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 20 | `0x4da6b8` | **CBRANCH** | `` | `(ram, 0x4da710, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4da6bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4da6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4da6c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 24 | `0x4da6c4` | **CBRANCH** | `` | `(ram, 0x4da710, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4da6c8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4da6c8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4da6c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 28 | `0x4da6c8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 29 | `0x4da6cc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4da6cc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4da6cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 32 | `0x4da6cc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 33 | `0x4da6d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | Floating-point subtraction |
| 34 | `0x4da6d0` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | Floating-point subtraction |
| 35 | `0x4da6d0` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 36 | `0x4da6d0` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 37 | `0x4da6d0` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 38 | `0x4da6d0` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 39 | `0x4da6d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| 40 | `0x4da6d4` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5044, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| 41 | `0x4da6d4` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 42 | `0x4da6d4` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 43 | `0x4da6d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 44 | `0x4da6dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 45 | `0x4da6e0` | **CBRANCH** | `` | `(ram, 0x4da710, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4da6e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x4da6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4da6ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4da6ec` | **CBRANCH** | `` | `(ram, 0x4da710, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4da6f0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4da6f0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4da6f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 53 | `0x4da6f0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 54 | `0x4da6f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000118, 4)` | Floating-point multiplication |
| 55 | `0x4da6f4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x1000011c, 4)` | Floating-point multiplication |
| 56 | `0x4da6f4` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 57 | `0x4da6f4` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 58 | `0x4da6f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 59 | `0x4da6fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 60 | `0x4da700` | **CBRANCH** | `` | `(ram, 0x4da710, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4da704` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4da704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4da70c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 64 | `0x4da70c` | **CBRANCH** | `` | `(ram, 0x4da728, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4da710` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x4da718` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4da71c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x30, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 68 | `0x4da71c` | **CBRANCH** | `` | `(ram, 0x4da6a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4da724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x4da724` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x4da72c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x4da72c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Point | (register, 0x4000, 8) | ? | — | 457 | 473 | 16 |
| uVar7 | (register, 0x5044, 4) | ? | — | 482 | 496 | 14 |
| uVar8 | (register, 0x5060, 4) | ? | — | 486 | 497 | 11 |
| fVar5 | (register, 0x5020, 4) | ? | — | 7 | 388 | 381 |
| uVar6 | (register, 0x5040, 4) | ? | — | 481 | 494 | 13 |
| uVar3 | (register, 0x5000, 4) | ? | — | 476 | 493 | 17 |
| uVar4 | (register, 0x5004, 4) | ? | — | 477 | 495 | 18 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 178 | 279 | 101 |
| lVar1 | (register, 0x4040, 8) | ? | — | 178 | 279 | 101 |
| lVar1 | (register, 0x4040, 8) | ? | — | 14 | 279 | 265 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 280 | 470 | 190 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 280 | 489 | 209 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 13 | 280 | 267 |
| uVar11 | (register, 0x5064, 4) | ? | — | 487 | 498 | 11 |
| uVar12 | (register, 0x5064, 4) | ? | — | 492 | 500 | 8 |
| fVar9 | (register, 0x5040, 4) | ? | — | 134 | 418 | 284 |
| fVar9 | (register, 0x5060, 4) | ? | — | 82 | 404 | 322 |
| uVar10 | (register, 0x5060, 4) | ? | — | 491 | 499 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4da6a8 | INT_ADD@0x4da710 |
| pCVar2 | (register, 0x4048, 8) | 0x4da6a8 | PTRSUB@0x4da6a8, PTRSUB@0x4da6b0, PTRSUB@0x4da6bc, PTRSUB@0x4da6c8, PTRSUB@0x4da6c8, PT... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 52

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da694 | — |
| block_1 | BlockNode | B1 | 0x4da6a8 | — |
| block_2 | BlockNode | B2 | 0x4da6b0 | — |
| block_3 | BlockNode | B3 | 0x4da6bc | — |
| block_4 | BlockNode | B4 | 0x4da6c8 | — |
| block_5 | BlockNode | B5 | 0x4da6e4 | — |
| block_6 | BlockNode | B6 | 0x4da6f0 | — |
| block_7 | BlockNode | B7 | 0x4da704 | — |
| block_8 | BlockNode | B8 | 0x4da728 | — |
| block_9 | BlockNode | B9 | 0x4da710 | — |
| block_10 | BlockNode | B10 | 0x4da720 | — |
| stmt_0 | StmtNode | assignment | 0x4da698 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da698 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da698 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da698 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4da698 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4da698 | 5 |
| expr_11 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4da69c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da69c | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da69c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da6a0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da6a4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4da6a8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da6a8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da6a8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da6a8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da6ac | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4da6ac | 16 |
| expr_33 | ExprNode | None (ram, 0x4da710, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4da6b0 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da6b0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da6b4 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4da6b8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4da710, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4da6bc | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4da6bc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4da6c4 | 23 |
| expr_47 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4da6c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x4da710, 1), (unique, 0x2800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da6c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da6c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4da6c8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4da6c8 | 28 |
| expr_57 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da6cc | 29 |
| expr_59 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da6cc | 30 |
| expr_61 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4da6cc | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4da6cc | 32 |
| expr_65 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4da6d0 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (unique, 0x10000100, 4), (unique, 0x10000104, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da6d0 | 34 |
| expr_69 | ExprNode | (register, 0x5044, 4) (unique, 0x10000108, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da6d0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000100, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da6d0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000104, 4) (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4da6d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000108, 4) (register, 0x5004, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da6d0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5044, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da6d4 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x10000110, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da6d4 | 40 |
| expr_81 | ExprNode | (register, 0x5064, 4) (register, 0x5044, 4), (unique, 0x10000114, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da6d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000110, 4) (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da6d4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000114, 4) (register, 0x5064, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da6d8 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5064, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da6dc | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4da6e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x4da710, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4da6e4 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4da6e4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4da6ec | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4da6ec | 49 |
| expr_99 | ExprNode | None (ram, 0x4da710, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4da6f0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4da6f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4da6f0 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4da6f0 | 53 |
| expr_107 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4da6f4 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000118, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4da6f4 | 55 |
| expr_111 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4da6f4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000118, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4da6f4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000011c, 4) (register, 0x5064, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4da6f8 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4da6fc | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4da700 | 60 |
| expr_121 | ExprNode | None (ram, 0x4da710, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4da704 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4da704 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4da70c | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4da70c | 64 |
| expr_129 | ExprNode | None (ram, 0x4da728, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4da710 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4da718 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4da71c | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x30, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4da71c | 68 |
| expr_137 | ExprNode | None (ram, 0x4da6a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | return | 0x4da724 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4da724 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | return | 0x4da72c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4da72c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da698 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4da698 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4da698 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4da698 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4da698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 5 | 0x4da698 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 6 | 0x4da69c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4da69c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4da69c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4da6a0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 10 | 0x4da6a4 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 11 | 0x4da6a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x4da6a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4da6a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4da6a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 15 | 0x4da6ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4da6ac | if ((unique, 0x31500, 1)) goto (ram, 0x4da710, 1) |  | (ram, 0x4da710, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4da6b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4da6b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4da6b4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x4da6b8 | if ((register, 0x100, 1)) goto (ram, 0x4da710, 1) |  | (ram, 0x4da710, 1), (register, 0x100, 1) | inferred |
| 21 | 0x4da6bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4da6bc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 23 | 0x4da6c4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x4da6c4 | if ((unique, 0x2800, 1)) goto (ram, 0x4da710, 1) |  | (ram, 0x4da710, 1), (unique, 0x2800, 1) | inferred |
| 25 | 0x4da6c8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4da6c8 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100000d8, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4da6c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 28 | 0x4da6c8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 29 | 0x4da6cc | (unique, 0x100000e0, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100000e0, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 30 | 0x4da6cc | (unique, 0x100000e8, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 31 | 0x4da6cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 32 | 0x4da6cc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 33 | 0x4da6d0 | (register, 0x5040, 4) = float_sub((unique, 0x10000100, 4), (unique, 0x10000104, 4)) | (register, 0x5040, 4) | (unique, 0x10000100, 4), (unique, 0x10000104, 4) | inferred |
| 34 | 0x4da6d0 | (register, 0x5044, 4) = float_sub((unique, 0x10000108, 4), (unique, 0x1000010c, 4)) | (register, 0x5044, 4) | (unique, 0x10000108, 4), (unique, 0x1000010c, 4) | inferred |
| 35 | 0x4da6d0 | (unique, 0x10000100, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000100, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x4da6d0 | (unique, 0x10000104, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000104, 4) | (register, 0x5040, 4) | inferred |
| 37 | 0x4da6d0 | (unique, 0x10000108, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000108, 4) | (register, 0x5004, 4) | inferred |
| 38 | 0x4da6d0 | (unique, 0x1000010c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000010c, 4) | (register, 0x5044, 4) | inferred |
| 39 | 0x4da6d4 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000110, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x10000110, 4) | inferred |
| 40 | 0x4da6d4 | (register, 0x5064, 4) = float_mult((register, 0x5044, 4), (unique, 0x10000114, 4)) | (register, 0x5064, 4) | (register, 0x5044, 4), (unique, 0x10000114, 4) | inferred |
| 41 | 0x4da6d4 | (unique, 0x10000110, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000110, 4) | (register, 0x5060, 4) | inferred |
| 42 | 0x4da6d4 | (unique, 0x10000114, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000114, 4) | (register, 0x5064, 4) | inferred |
| 43 | 0x4da6d8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 44 | 0x4da6dc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x4da6e0 | if ((register, 0x100, 1)) goto (ram, 0x4da710, 1) |  | (ram, 0x4da710, 1), (register, 0x100, 1) | inferred |
| 46 | 0x4da6e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x4da6e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 48 | 0x4da6ec | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x4da6ec | if ((unique, 0x2800, 1)) goto (ram, 0x4da710, 1) |  | (ram, 0x4da710, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x4da6f0 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000f0, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 51 | 0x4da6f0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100000f8, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 52 | 0x4da6f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 53 | 0x4da6f0 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 54 | 0x4da6f4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000118, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000118, 4) | inferred |
| 55 | 0x4da6f4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x1000011c, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x1000011c, 4) | inferred |
| 56 | 0x4da6f4 | (unique, 0x10000118, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000118, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x4da6f4 | (unique, 0x1000011c, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000011c, 4) | (register, 0x5064, 4) | inferred |
| 58 | 0x4da6f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 59 | 0x4da6fc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x4da700 | if ((register, 0x100, 1)) goto (ram, 0x4da710, 1) |  | (ram, 0x4da710, 1), (register, 0x100, 1) | inferred |
| 61 | 0x4da704 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4da704 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 63 | 0x4da70c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x4da70c | if ((unique, 0x2b00, 1)) goto (ram, 0x4da728, 1) |  | (ram, 0x4da728, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x4da710 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 66 | 0x4da718 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8) | inferred |
| 67 | 0x4da71c | (unique, 0x2400, 1) = int_sless((const, 0x30, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x30, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x4da71c | if ((unique, 0x2400, 1)) goto (ram, 0x4da6a8, 1) |  | (ram, 0x4da6a8, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x4da724 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x4da724 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x4da72c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x4da72c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4da694\n0x4da6a4"]
    BB1["Block 1\n0x4da6a8\n0x4da6ac"]
    BB2["Block 2\n0x4da6b0\n0x4da6b8"]
    BB3["Block 3\n0x4da6bc\n0x4da6c4"]
    BB4["Block 4\n0x4da6c8\n0x4da6e0"]
    BB5["Block 5\n0x4da6e4\n0x4da6ec"]
    BB6["Block 6\n0x4da6f0\n0x4da700"]
    BB7["Block 7\n0x4da704\n0x4da70c"]
    BB8["Block 8\n0x4da728\n0x4da72c"]
    BB9["Block 9\n0x4da710\n0x4da71c"]
    BB10["Block 10\n0x4da720\n0x4da724"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da694 | 0x4da6a4 | 0 | 1 |
| 1 | 0x4da6a8 | 0x4da6ac | 2 | 2 |
| 2 | 0x4da6b0 | 0x4da6b8 | 1 | 2 |
| 3 | 0x4da6bc | 0x4da6c4 | 1 | 2 |
| 4 | 0x4da6c8 | 0x4da6e0 | 1 | 2 |
| 5 | 0x4da6e4 | 0x4da6ec | 1 | 2 |
| 6 | 0x4da6f0 | 0x4da700 | 1 | 2 |
| 7 | 0x4da704 | 0x4da70c | 1 | 2 |
| 8 | 0x4da728 | 0x4da72c | 1 | 0 |
| 9 | 0x4da710 | 0x4da71c | 7 | 2 |
| 10 | 0x4da720 | 0x4da724 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4da694\n0x4da6a7"]
    BB1["Block 1\n0x4da6a8\n0x4da6af"]
    BB2["Block 2\n0x4da6b0\n0x4da6bb"]
    BB3["Block 3\n0x4da6bc\n0x4da6c7"]
    BB4["Block 4\n0x4da6c8\n0x4da6e3"]
    BB5["Block 5\n0x4da6e4\n0x4da6ef"]
    BB6["Block 6\n0x4da6f0\n0x4da703"]
    BB7["Block 7\n0x4da704\n0x4da70f"]
    BB8["Block 8\n0x4da710\n0x4da71f"]
    BB9["Block 9\n0x4da720\n0x4da727"]
    BB10["Block 10\n0x4da728\n0x4da72f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da694 | 0x4da6a7 | 5 |
| 1 | 0x4da6a8 | 0x4da6af | 2 |
| 2 | 0x4da6b0 | 0x4da6bb | 3 |
| 3 | 0x4da6bc | 0x4da6c7 | 3 |
| 4 | 0x4da6c8 | 0x4da6e3 | 7 |
| 5 | 0x4da6e4 | 0x4da6ef | 3 |
| 6 | 0x4da6f0 | 0x4da703 | 5 |
| 7 | 0x4da704 | 0x4da70f | 3 |
| 8 | 0x4da710 | 0x4da71f | 4 |
| 9 | 0x4da720 | 0x4da727 | 2 |
| 10 | 0x4da728 | 0x4da72f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Point | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPointWithinAnyGarage["IsPointWithinAnyGarage"]
    IsPointWithinAnyGarage_caller["IsPointWithinAnyGarage"]
    IsPointWithinAnyGarage_caller --> IsPointWithinAnyGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPointWithinAnyGarage` | `CGarages` | `0x3217e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ca0` | — | — | DATA | No | Yes |
| `0x3217ec` | CGarages::IsPointWithinAnyGarage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x8720f0` | — | — | INDIRECTION | No | Yes |
| `0x8b6430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::IsPointWithinAnyGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

