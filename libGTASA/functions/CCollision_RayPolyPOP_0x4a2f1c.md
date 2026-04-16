# Function: `RayPolyPOP`

> **Qualified Name:** `CCollision::RayPolyPOP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2f1c` |
| **Signature** | `int32 RayPolyPOP(CVector * pRS, CVector * pRD, CColTriangle * pP, CVector * pNormal, CVector * pVert)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4a2f1c` .. `0x4a2f9f` |

## Function Metadata

**Comment:**

Collision.cpp:7495
DWARF DIE: 4a707f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2f1c
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: int32 RayPolyPOP(CVector * pRS, CVector * pRD, CColTriangle * pP, CVector * pNormal, CVector * pVert)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CColTriangle * | CColTriangle
 */

/* Collision.cpp:7495
   DWARF DIE: 4a707f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CCollision::RayPolyPOP
                (CVector *pRS,CVector *pRD,CColTriangle *pP,CVector *pNormal,CVector *pVert)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float t@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: CVector d@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar3 = (pRS->super_RwV3d).x;
  fVar1 = (pRS->super_RwV3d).y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar4 = (pNormal->super_RwV3d).x;
  fVar5 = (pNormal->super_RwV3d).y;
  fVar2 = (pRS->super_RwV3d).z;
  fVar7 = (pNormal->super_RwV3d).z;
  fVar6 = ((pVert->super_RwV3d).y - fVar1) * fVar5 + fVar4 * ((pVert->super_RwV3d).x - fVar3) +
          fVar7 * ((pVert->super_RwV3d).z - fVar2);
  if (0.0 < fVar6) {
    return 0;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar10 = (pRD->super_RwV3d).x;
  fVar8 = (pRD->super_RwV3d).y;
  fVar9 = (pRD->super_RwV3d).z;
  fVar4 = fVar5 * fVar8 + fVar10 * fVar4 + fVar9 * fVar7;
  if (fVar4 < fVar6) {
    fVar6 = fVar6 / fVar4;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    (pRS->super_RwV3d).x = fVar3 + fVar6 * fVar10;
    (pRS->super_RwV3d).y = fVar1 + fVar6 * fVar8;
    (pRS->super_RwV3d).z = fVar2 + fVar6 * fVar9;
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2f1c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 1 | `0x4a2f1c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a2f1c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a2f1c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a2f1c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2f1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2f20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 7 | `0x4a2f20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4a2f20` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2f20` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a2f20` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a2f20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a2f24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 13 | `0x4a2f24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x4a2f24` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a2f24` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a2f24` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a2f24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a2f28` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4a2f28` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a2f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a2f2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4a2f2c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a2f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a2f30` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a2f30` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a2f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a2f34` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x4a2f38` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 29 | `0x4a2f3c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 30 | `0x4a2f40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x4a2f40` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x4a2f44` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x4a2f48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 34 | `0x4a2f48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x4a2f50` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 36 | `0x4a2f50` | **CBRANCH** | `` | `(ram, 0x4a2f5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4a2f58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x4a2f58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4a2f5c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 40 | `0x4a2f5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x4a2f5c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a2f5c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a2f5c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a2f5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a2f60` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x4a2f60` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a2f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a2f64` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 49 | `0x4a2f68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 50 | `0x4a2f68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x4a2f6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 52 | `0x4a2f6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x4a2f74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 54 | `0x4a2f74` | **CBRANCH** | `` | `(ram, 0x4a2f98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4a2f78` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point division |
| 56 | `0x4a2f7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 57 | `0x4a2f7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x4a2f80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 59 | `0x4a2f80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x4a2f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 61 | `0x4a2f84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x4a2f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 63 | `0x4a2f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 64 | `0x4a2f88` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a2f88` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4a2f88` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a2f88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a2f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x4a2f8c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a2f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a2f94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 72 | `0x4a2f94` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 73 | `0x4a2f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x4a2f9c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50c0, 4) | ? | — | 49 | 123 | 74 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 105 | 147 | 42 |
| fVar5 | (register, 0x5080, 4) | ? | — | 31 | 116 | 85 |
| fVar6 | (register, 0x5060, 4) | ? | — | 140 | 149 | 9 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 77 | 140 | 63 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 146 | 133 |
| fVar4 | (register, 0x5060, 4) | ? | — | 25 | 121 | 96 |
| fVar4 | (register, 0x5060, 4) | ? | — | 124 | 140 | 16 |
| fVar1 | (register, 0x5000, 4) | ? | — | 19 | 148 | 129 |
| fVar2 | (register, 0x5020, 4) | ? | — | 43 | 150 | 107 |
| fVar9 | (register, 0x5200, 4) | ? | — | 111 | 149 | 38 |
| pRS | (register, 0x4000, 8) | ? | — | 202 | 222 | 20 |
| fVar10 | (register, 0x5220, 4) | ? | — | 99 | 145 | 46 |
| pP | (register, 0x4010, 8) | ? | — | — | — | — |
| pRD | (register, 0x4008, 8) | ? | — | 214 | 217 | 3 |
| pVert | (register, 0x4020, 8) | ? | — | 199 | 208 | 9 |
| pNormal | (register, 0x4018, 8) | ? | — | 205 | 212 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRS | CVector * | 1 |
| pP | CColTriangle * | 1 |
| pRD | CVector * | 1 |
| pVert | CVector * | 1 |
| pNormal | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 53

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2f1c | — |
| block_1 | BlockNode | B1 | 0x4a2f54 | — |
| block_2 | BlockNode | B2 | 0x4a2f5c | — |
| block_3 | BlockNode | B3 | 0x4a2f98 | — |
| block_4 | BlockNode | B4 | 0x4a2f78 | — |
| stmt_0 | StmtNode | load | 0x4a2f1c | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a2f1c | 1 |
| expr_3 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a2f1c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2f1c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2f1c | 4 |
| expr_9 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2f1c | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001a, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4a2f20 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a2f20 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2f20 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2f20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a2f20 | 10 |
| expr_21 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a2f20 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000032, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4a2f24 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4a2f24 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a2f24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000042, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a2f24 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a2f24 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a2f24 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a2f28 | 18 |
| expr_37 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a2f28 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a2f28 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a2f2c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a2f2c | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2f2c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a2f30 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2f30 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2f30 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a2f34 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a2f38 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2f3c | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2f40 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2f40 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2f44 | 32 |
| expr_65 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a2f48 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a2f48 | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2f50 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4a2f50 | 36 |
| expr_73 | ExprNode | None (ram, 0x4a2f5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | return | 0x4a2f58 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2f58 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4a2f5c | 39 |
| expr_79 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4a2f5c | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a2f5c | 41 |
| expr_83 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a2f5c | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a2f5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a2f5c | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4a2f60 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a2f60 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a2f60 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a2f64 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a2f68 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a2f68 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a2f6c | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a2f6c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a2f74 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4a2f74 | 54 |
| expr_109 | ExprNode | None (ram, 0x4a2f98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a2f78 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a2f7c | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a2f7c | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a2f80 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a2f80 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a2f84 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2f84 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | store | 0x4a2f88 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | store | 0x4a2f88 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a2f88 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a2f88 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2f88 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2f88 | 67 |
| expr_135 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4a2f8c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a2f8c | 69 |
| expr_139 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a2f8c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | return | 0x4a2f94 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a2f94 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | return | 0x4a2f9c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a2f9c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2f1c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 1 | 0x4a2f1c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a2f1c | (unique, 0x10000012, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a2f1c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a2f1c | (unique, 0x100000db, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a2f1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001a, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4a2f20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 7 | 0x4a2f20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4a2f20 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a2f20 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4a2f20 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a2f20 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000032, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4a2f24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 13 | 0x4a2f24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x4a2f24 | (unique, 0x10000042, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a2f24 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a2f24 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a2f24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4a2f28 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4a2f28 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a2f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4a2f2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4a2f2c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a2f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4a2f30 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a2f30 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a2f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a2f34 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x4a2f38 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x4a2f3c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x4a2f40 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x4a2f40 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x4a2f44 | (register, 0x50e0, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x4a2f48 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 34 | 0x4a2f48 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x4a2f50 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x4a2f50 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a2f5c, 1) |  | (ram, 0x4a2f5c, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x4a2f58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x4a2f58 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x4a2f5c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 40 | 0x4a2f5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x4a2f5c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4a2f5c | (unique, 0x10000092, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4a2f5c | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a2f5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4a2f60 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x4a2f60 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a2f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4a2f64 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 49 | 0x4a2f68 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x4a2f68 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x4a2f6c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x4a2f6c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x4a2f74 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x4a2f74 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a2f98, 1) |  | (ram, 0x4a2f98, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x4a2f78 | (register, 0x5060, 4) = float_div((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x4a2f7c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 57 | 0x4a2f7c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x4a2f80 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 59 | 0x4a2f80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x4a2f84 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 61 | 0x4a2f84 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x4a2f88 | *((unique, 0x1000013b, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (register, 0x5040, 4) | exact |
| 63 | 0x4a2f88 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 64 | 0x4a2f88 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4a2f88 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4a2f88 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4a2f88 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4a2f8c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 69 | 0x4a2f8c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a2f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4a2f94 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x4a2f94 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 73 | 0x4a2f9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x4a2f9c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2f1c\n0x4a2f50"]
    BB1["Block 1\n0x4a2f54\n0x4a2f58"]
    BB2["Block 2\n0x4a2f5c\n0x4a2f74"]
    BB3["Block 3\n0x4a2f98\n0x4a2f9c"]
    BB4["Block 4\n0x4a2f78\n0x4a2f94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2f1c | 0x4a2f50 | 0 | 2 |
| 1 | 0x4a2f54 | 0x4a2f58 | 1 | 0 |
| 2 | 0x4a2f5c | 0x4a2f74 | 1 | 2 |
| 3 | 0x4a2f98 | 0x4a2f9c | 1 | 0 |
| 4 | 0x4a2f78 | 0x4a2f94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2f1c\n0x4a2f53"]
    BB1["Block 1\n0x4a2f54\n0x4a2f5b"]
    BB2["Block 2\n0x4a2f5c\n0x4a2f77"]
    BB3["Block 3\n0x4a2f78\n0x4a2f97"]
    BB4["Block 4\n0x4a2f98\n0x4a2f9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2f1c | 0x4a2f53 | 14 |
| 1 | 0x4a2f54 | 0x4a2f5b | 2 |
| 2 | 0x4a2f5c | 0x4a2f77 | 7 |
| 3 | 0x4a2f78 | 0x4a2f97 | 8 |
| 4 | 0x4a2f98 | 0x4a2f9f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRS | CVector * |
| parameter | pP | CColTriangle * |
| parameter | pRD | CVector * |
| parameter | pVert | CVector * |
| parameter | pNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ee0` | — | — | INDIRECTION | No | Yes |
| `0x8b14b8` | — | — | DATA | No | Yes |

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

