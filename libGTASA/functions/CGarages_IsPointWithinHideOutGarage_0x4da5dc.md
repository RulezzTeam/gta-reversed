# Function: `IsPointWithinHideOutGarage`

> **Qualified Name:** `CGarages::IsPointWithinHideOutGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da5dc` |
| **Signature** | `bool IsPointWithinHideOutGarage(CVector * Point)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x4da5dc` .. `0x4da693` |

## Function Metadata

**Comment:**

garages.cpp:5371
DWARF DIE: 589ce9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da5dc
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsPointWithinHideOutGarage(CVector * Point)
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
/* garages.cpp:5371
   DWARF DIE: 589ce9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::IsPointWithinHideOutGarage(CVector *Point)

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
    if ((((pCVar2->Type < 0x2e) && ((1L << ((ulong)pCVar2->Type & 0x3f) & 0x2781ff070000U) != 0)) &&
        (pCVar2->BaseZ <= fVar5)) && (fVar5 <= pCVar2->CeilingZ)) {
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
| 0 | `0x4da5e0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4da5e0` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4da5e0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da5e0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4da5e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 5 | `0x4da5e0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 6 | `0x4da5e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4da5e4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4da5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4da5e8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4da5f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 11 | `0x4da5fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x4da5fc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4da5fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4da5fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4da5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4da604` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Unsigned integer less-than (<) |
| 17 | `0x4da604` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4da608` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x4da608` | **INT_LEFT** | `(register, 0x4060, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x4da60c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2781ff070000, 8)` | Bitwise AND |
| 21 | `0x4da610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4da610` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4da614` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x4da614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4da618` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 26 | `0x4da61c` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4da620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4da620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4da628` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 30 | `0x4da628` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4da62c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4da62c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4da62c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 34 | `0x4da62c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 35 | `0x4da630` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4da630` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4da630` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 38 | `0x4da630` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8)` | Load value from memory address |
| 39 | `0x4da634` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| 40 | `0x4da634` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | Floating-point subtraction |
| 41 | `0x4da634` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 42 | `0x4da634` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 43 | `0x4da634` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 44 | `0x4da634` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 45 | `0x4da638` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x10000115, 4)` | Floating-point multiplication |
| 46 | `0x4da638` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5044, 4), (unique, 0x10000119, 4)` | Floating-point multiplication |
| 47 | `0x4da638` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 48 | `0x4da638` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 49 | `0x4da63c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 50 | `0x4da640` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 51 | `0x4da644` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4da648` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4da648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4da650` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 55 | `0x4da650` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4da654` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4da654` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4da654` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 59 | `0x4da654` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 60 | `0x4da658` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| 61 | `0x4da658` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000121, 4)` | Floating-point multiplication |
| 62 | `0x4da658` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 63 | `0x4da658` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 64 | `0x4da65c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 65 | `0x4da660` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 66 | `0x4da664` | **CBRANCH** | `` | `(ram, 0x4da674, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4da668` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x4da668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4da670` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 70 | `0x4da670` | **CBRANCH** | `` | `(ram, 0x4da68c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4da674` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x4da67c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4da680` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x30, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 74 | `0x4da680` | **CBRANCH** | `` | `(ram, 0x4da5fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4da688` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x4da688` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x4da690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x4da690` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| Point | (register, 0x4000, 8) | ? | — | 489 | 505 | 16 |
| uVar11 | (register, 0x5064, 4) | ? | — | 519 | 530 | 11 |
| uVar12 | (register, 0x5064, 4) | ? | — | 524 | 532 | 8 |
| fVar9 | (register, 0x5040, 4) | ? | — | 154 | 449 | 295 |
| fVar9 | (register, 0x5060, 4) | ? | — | 102 | 435 | 333 |
| uVar10 | (register, 0x5060, 4) | ? | — | 523 | 531 | 8 |
| uVar7 | (register, 0x5044, 4) | ? | — | 514 | 528 | 14 |
| uVar8 | (register, 0x5060, 4) | ? | — | 518 | 529 | 11 |
| fVar5 | (register, 0x5020, 4) | ? | — | 7 | 419 | 412 |
| uVar6 | (register, 0x5040, 4) | ? | — | 513 | 526 | 13 |
| uVar3 | (register, 0x5000, 4) | ? | — | 508 | 525 | 17 |
| uVar4 | (register, 0x5004, 4) | ? | — | 509 | 527 | 18 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 198 | 306 | 108 |
| lVar1 | (register, 0x4040, 8) | ? | — | 198 | 306 | 108 |
| lVar1 | (register, 0x4040, 8) | ? | — | 15 | 306 | 291 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 307 | 502 | 195 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 307 | 521 | 214 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 13 | 307 | 294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Point | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4da5fc | INT_ADD@0x4da674 |
| pCVar2 | (register, 0x4048, 8) | 0x4da5fc | PTRSUB@0x4da5fc, PTRSUB@0x4da614, PTRSUB@0x4da620, PTRSUB@0x4da62c, PTRSUB@0x4da62c, PT... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 52

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da5dc | — |
| block_1 | BlockNode | B1 | 0x4da5fc | — |
| block_2 | BlockNode | B2 | 0x4da608 | — |
| block_3 | BlockNode | B3 | 0x4da614 | — |
| block_4 | BlockNode | B4 | 0x4da620 | — |
| block_5 | BlockNode | B5 | 0x4da62c | — |
| block_6 | BlockNode | B6 | 0x4da648 | — |
| block_7 | BlockNode | B7 | 0x4da654 | — |
| block_8 | BlockNode | B8 | 0x4da668 | — |
| block_9 | BlockNode | B9 | 0x4da68c | — |
| block_10 | BlockNode | B10 | 0x4da674 | — |
| block_11 | BlockNode | B11 | 0x4da684 | — |
| stmt_0 | StmtNode | assignment | 0x4da5e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da5e0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da5e0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da5e0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4da5e0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4da5e0 | 5 |
| expr_11 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4da5e4 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da5e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da5e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da5e8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da5f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4da5fc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da5fc | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da5fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da5fc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da5fc | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da604 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4da604 | 17 |
| expr_35 | ExprNode | None (ram, 0x4da674, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da608 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da608 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4da60c | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2781ff070000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4da610 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4da610 | 22 |
| expr_45 | ExprNode | None (ram, 0x4da674, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4da614 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da614 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da618 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4da61c | 26 |
| expr_53 | ExprNode | None (ram, 0x4da674, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4da620 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4da620 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da628 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4da628 | 30 |
| expr_61 | ExprNode | None (ram, 0x4da674, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4da62c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da62c | 32 |
| expr_65 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4da62c | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4da62c | 34 |
| expr_69 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da630 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da630 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4da630 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4da630 | 38 |
| expr_77 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000ed, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da634 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (unique, 0x10000105, 4), (unique, 0x10000109, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da634 | 40 |
| expr_81 | ExprNode | (register, 0x5044, 4) (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da634 | 41 |
| expr_83 | ExprNode | (unique, 0x10000105, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da634 | 42 |
| expr_85 | ExprNode | (unique, 0x10000109, 4) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da634 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010d, 4) (register, 0x5004, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da634 | 44 |
| expr_89 | ExprNode | (unique, 0x10000111, 4) (register, 0x5044, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4da638 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x10000115, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4da638 | 46 |
| expr_93 | ExprNode | (register, 0x5064, 4) (register, 0x5044, 4), (unique, 0x10000119, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4da638 | 47 |
| expr_95 | ExprNode | (unique, 0x10000115, 4) (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4da638 | 48 |
| expr_97 | ExprNode | (unique, 0x10000119, 4) (register, 0x5064, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4da63c | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5064, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4da640 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4da644 | 51 |
| expr_103 | ExprNode | None (ram, 0x4da674, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4da648 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4da648 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4da650 | 54 |
| expr_109 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4da650 | 55 |
| expr_111 | ExprNode | None (ram, 0x4da674, 1), (unique, 0x2800, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4da654 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4da654 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4da654 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4da654 | 59 |
| expr_119 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4da658 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4da658 | 61 |
| expr_123 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x10000121, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4da658 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011d, 4) (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4da658 | 63 |
| expr_127 | ExprNode | (unique, 0x10000121, 4) (register, 0x5064, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4da65c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4da660 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4da664 | 66 |
| expr_133 | ExprNode | None (ram, 0x4da674, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4da668 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4da668 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4da670 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4da670 | 70 |
| expr_141 | ExprNode | None (ram, 0x4da68c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4da674 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4da67c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4da680 | 73 |
| expr_147 | ExprNode | (unique, 0x2400, 1) (const, 0x30, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4da680 | 74 |
| expr_149 | ExprNode | None (ram, 0x4da5fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_150 | StmtNode | return | 0x4da688 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4da688 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | return | 0x4da690 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4da690 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da5e0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4da5e0 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4da5e0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4da5e0 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x4, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4da5e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 5 | 0x4da5e0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 6 | 0x4da5e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4da5e4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4da5e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4da5e8 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 10 | 0x4da5f0 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 11 | 0x4da5fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x4da5fc | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x4da5fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4da5fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4da5fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 16 | 0x4da604 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x2e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 17 | 0x4da604 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x4da608 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x4da608 | (register, 0x4060, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4060, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x4da60c | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0x2781ff070000, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2781ff070000, 8) | inferred |
| 21 | 0x4da610 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4da610 | if ((unique, 0x31600, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4da614 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x4da614 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4da618 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x4da61c | if ((register, 0x100, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (register, 0x100, 1) | inferred |
| 27 | 0x4da620 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4da620 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x4da628 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x4da628 | if ((unique, 0x2800, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x4da62c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4da62c | (unique, 0x100000dd, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x100000dd, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4da62c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 34 | 0x4da62c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 35 | 0x4da630 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100000e5, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 36 | 0x4da630 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000ed, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4da630 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 38 | 0x4da630 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000ed, 8) | exact |
| 39 | 0x4da634 | (register, 0x5040, 4) = float_sub((unique, 0x10000105, 4), (unique, 0x10000109, 4)) | (register, 0x5040, 4) | (unique, 0x10000105, 4), (unique, 0x10000109, 4) | inferred |
| 40 | 0x4da634 | (register, 0x5044, 4) = float_sub((unique, 0x1000010d, 4), (unique, 0x10000111, 4)) | (register, 0x5044, 4) | (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | inferred |
| 41 | 0x4da634 | (unique, 0x10000105, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000105, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x4da634 | (unique, 0x10000109, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000109, 4) | (register, 0x5040, 4) | inferred |
| 43 | 0x4da634 | (unique, 0x1000010d, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000010d, 4) | (register, 0x5004, 4) | inferred |
| 44 | 0x4da634 | (unique, 0x10000111, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000111, 4) | (register, 0x5044, 4) | inferred |
| 45 | 0x4da638 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000115, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x10000115, 4) | inferred |
| 46 | 0x4da638 | (register, 0x5064, 4) = float_mult((register, 0x5044, 4), (unique, 0x10000119, 4)) | (register, 0x5064, 4) | (register, 0x5044, 4), (unique, 0x10000119, 4) | inferred |
| 47 | 0x4da638 | (unique, 0x10000115, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000115, 4) | (register, 0x5060, 4) | inferred |
| 48 | 0x4da638 | (unique, 0x10000119, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000119, 4) | (register, 0x5064, 4) | inferred |
| 49 | 0x4da63c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 50 | 0x4da640 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x4da644 | if ((register, 0x100, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (register, 0x100, 1) | inferred |
| 52 | 0x4da648 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4da648 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 54 | 0x4da650 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x4da650 | if ((unique, 0x2800, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (unique, 0x2800, 1) | inferred |
| 56 | 0x4da654 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100000f5, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 57 | 0x4da654 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 58 | 0x4da654 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 59 | 0x4da654 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 60 | 0x4da658 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000011d, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000011d, 4) | inferred |
| 61 | 0x4da658 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x10000121, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000121, 4) | inferred |
| 62 | 0x4da658 | (unique, 0x1000011d, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000011d, 4) | (register, 0x5060, 4) | inferred |
| 63 | 0x4da658 | (unique, 0x10000121, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000121, 4) | (register, 0x5064, 4) | inferred |
| 64 | 0x4da65c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 65 | 0x4da660 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x4da664 | if ((register, 0x100, 1)) goto (ram, 0x4da674, 1) |  | (ram, 0x4da674, 1), (register, 0x100, 1) | inferred |
| 67 | 0x4da668 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x4da668 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 69 | 0x4da670 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x4da670 | if ((unique, 0x2b00, 1)) goto (ram, 0x4da68c, 1) |  | (ram, 0x4da68c, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x4da674 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 72 | 0x4da67c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xf4, 8) | inferred |
| 73 | 0x4da680 | (unique, 0x2400, 1) = int_sless((const, 0x30, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x30, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x4da680 | if ((unique, 0x2400, 1)) goto (ram, 0x4da5fc, 1) |  | (ram, 0x4da5fc, 1), (unique, 0x2400, 1) | inferred |
| 75 | 0x4da688 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x4da688 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x4da690 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x4da690 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4da5dc\n0x4da5f8"]
    BB1["Block 1\n0x4da5fc\n0x4da604"]
    BB2["Block 2\n0x4da608\n0x4da610"]
    BB3["Block 3\n0x4da614\n0x4da61c"]
    BB4["Block 4\n0x4da620\n0x4da628"]
    BB5["Block 5\n0x4da62c\n0x4da644"]
    BB6["Block 6\n0x4da648\n0x4da650"]
    BB7["Block 7\n0x4da654\n0x4da664"]
    BB8["Block 8\n0x4da668\n0x4da670"]
    BB9["Block 9\n0x4da68c\n0x4da690"]
    BB10["Block 10\n0x4da674\n0x4da680"]
    BB11["Block 11\n0x4da684\n0x4da688"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da5dc | 0x4da5f8 | 0 | 1 |
| 1 | 0x4da5fc | 0x4da604 | 2 | 2 |
| 2 | 0x4da608 | 0x4da610 | 1 | 2 |
| 3 | 0x4da614 | 0x4da61c | 1 | 2 |
| 4 | 0x4da620 | 0x4da628 | 1 | 2 |
| 5 | 0x4da62c | 0x4da644 | 1 | 2 |
| 6 | 0x4da648 | 0x4da650 | 1 | 2 |
| 7 | 0x4da654 | 0x4da664 | 1 | 2 |
| 8 | 0x4da668 | 0x4da670 | 1 | 2 |
| 9 | 0x4da68c | 0x4da690 | 1 | 0 |
| 10 | 0x4da674 | 0x4da680 | 8 | 2 |
| 11 | 0x4da684 | 0x4da688 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4da5dc\n0x4da5fb"]
    BB1["Block 1\n0x4da5fc\n0x4da607"]
    BB2["Block 2\n0x4da608\n0x4da613"]
    BB3["Block 3\n0x4da614\n0x4da61f"]
    BB4["Block 4\n0x4da620\n0x4da62b"]
    BB5["Block 5\n0x4da62c\n0x4da647"]
    BB6["Block 6\n0x4da648\n0x4da653"]
    BB7["Block 7\n0x4da654\n0x4da667"]
    BB8["Block 8\n0x4da668\n0x4da673"]
    BB9["Block 9\n0x4da674\n0x4da683"]
    BB10["Block 10\n0x4da684\n0x4da68b"]
    BB11["Block 11\n0x4da68c\n0x4da693"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da5dc | 0x4da5fb | 8 |
| 1 | 0x4da5fc | 0x4da607 | 3 |
| 2 | 0x4da608 | 0x4da613 | 3 |
| 3 | 0x4da614 | 0x4da61f | 3 |
| 4 | 0x4da620 | 0x4da62b | 3 |
| 5 | 0x4da62c | 0x4da647 | 7 |
| 6 | 0x4da648 | 0x4da653 | 3 |
| 7 | 0x4da654 | 0x4da667 | 5 |
| 8 | 0x4da668 | 0x4da673 | 3 |
| 9 | 0x4da674 | 0x4da683 | 4 |
| 10 | 0x4da684 | 0x4da68b | 2 |
| 11 | 0x4da68c | 0x4da693 | 2 |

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
| 8 | 9 |
| 1 | 10 |
| 10 | 11 |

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
    IsPointWithinHideOutGarage["IsPointWithinHideOutGarage"]
    IsPointWithinHideOutGarage_caller["IsPointWithinHideOutGarage"]
    IsPointWithinHideOutGarage_caller --> IsPointWithinHideOutGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPointWithinHideOutGarage` | `CGarages` | `0x32cff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478a8` | — | — | DATA | No | Yes |
| `0x32cffc` | CGarages::IsPointWithinHideOutGarage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x8720e8` | — | — | INDIRECTION | No | Yes |
| `0x8b6418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::IsPointWithinHideOutGarage | CGarages | DATA | Yes | Yes |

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

