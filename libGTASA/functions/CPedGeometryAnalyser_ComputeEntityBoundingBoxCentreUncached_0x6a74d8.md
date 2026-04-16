# Function: `ComputeEntityBoundingBoxCentreUncached`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxCentreUncached`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a74d8` |
| **Signature** | `void ComputeEntityBoundingBoxCentreUncached(float fHeight, CVector * corners, CVector * vCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6a74d8` .. `0x6a7553` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:280
DWARF DIE: d96ec7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a74d8
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxCentreUncached(float fHeight, CVector * corners, CVector * vCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* PedGeometryAnalyser.cpp:280
   DWARF DIE: d96ec7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxCentreUncached
               (float fHeight,CVector *corners,CVector *vCentre)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  (vCentre->super_RwV3d).x = 0.0;
  (vCentre->super_RwV3d).y = 0.0;
  (vCentre->super_RwV3d).z = fHeight;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  fVar1 = (corners->super_RwV3d).x + 0.0;
  (vCentre->super_RwV3d).x = fVar1;
  fVar2 = (corners->super_RwV3d).y + 0.0;
  (vCentre->super_RwV3d).y = fVar2;
  fVar1 = corners[1].super_RwV3d.x + fVar1;
  (vCentre->super_RwV3d).x = fVar1;
  fVar2 = corners[1].super_RwV3d.y + fVar2;
  (vCentre->super_RwV3d).y = fVar2;
  fVar1 = corners[2].super_RwV3d.x + fVar1;
  (vCentre->super_RwV3d).x = fVar1;
  fVar2 = corners[2].super_RwV3d.y + fVar2;
  (vCentre->super_RwV3d).y = fVar2;
  fVar1 = corners[3].super_RwV3d.x + fVar1;
  (vCentre->super_RwV3d).x = fVar1;
  fVar3 = corners[3].super_RwV3d.y;
  (vCentre->super_RwV3d).x = fVar1 * 0.25;
  (vCentre->super_RwV3d).y = (fVar3 + fVar2) * 0.25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a74d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6a74d8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a74d8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a74d8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a74d8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a74d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x6a74dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x6a74dc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a74dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a74e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 10 | `0x6a74e0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a74e0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a74e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 13 | `0x6a74ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x6a74ec` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6a74ec` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6a74f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6a74f0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a74f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6a74f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 20 | `0x6a74f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 21 | `0x6a74f8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a74f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6a74fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 24 | `0x6a74fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6a74fc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6a74fc` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6a7500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 28 | `0x6a7504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x6a7504` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a7504` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6a7508` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6a7508` | **PTRADD** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6a7508` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a7508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6a750c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 36 | `0x6a7510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x6a7510` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6a7510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a7514` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 40 | `0x6a7514` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6a7514` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a7514` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a7518` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x6a751c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x6a751c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a751c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a7520` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6a7520` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6a7520` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6a7520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a7524` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 52 | `0x6a7528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 53 | `0x6a7528` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a7528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6a752c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 56 | `0x6a752c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6a752c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a752c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a7530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 60 | `0x6a7534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x5000, 4)` | Store value to memory address |
| 61 | `0x6a7534` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a7534` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a7538` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6a7538` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6a7538` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a7538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a753c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 68 | `0x6a7544` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 69 | `0x6a7548` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 70 | `0x6a754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x5000, 4)` | Store value to memory address |
| 71 | `0x6a754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 72 | `0x6a754c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a754c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a754c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a754c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a7550` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vCentre | (register, 0x4008, 8) | ? | — | 135 | 188 | 53 |
| corners | (register, 0x4000, 8) | ? | — | 137 | 162 | 25 |
| fVar3 | (register, 0x5040, 4) | ? | — | 103 | 108 | 5 |
| fVar2 | (register, 0x5020, 4) | ? | — | 82 | 108 | 26 |
| fVar2 | (register, 0x5020, 4) | ? | — | 56 | 82 | 26 |
| fVar2 | (register, 0x5020, 4) | ? | — | 30 | 56 | 26 |
| fVar1 | (register, 0x5000, 4) | ? | — | 95 | 118 | 23 |
| fVar1 | (register, 0x5000, 4) | ? | — | 69 | 95 | 26 |
| fVar1 | (register, 0x5000, 4) | ? | — | 43 | 69 | 26 |
| fVar1 | (register, 0x5000, 4) | ? | — | 17 | 43 | 26 |
| fHeight | (register, 0x5000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vCentre | CVector * | 1 |
| corners | CVector * | 1 |
| fHeight | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 44

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a74d8 | — |
| stmt_0 | StmtNode | store | 0x6a74d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a74d8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a74d8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a74d8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a74d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6a74d8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x6a74dc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a74dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a74dc | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6a74e0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a74e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a74e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a74e8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x6a74ec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a74ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a74ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6a74f0 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a74f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a74f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a74f4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6a74f8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a74f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a74f8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6a74fc | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a74fc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a74fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a74fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a7500 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6a7504 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a7504 | 29 |
| expr_59 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a7504 | 30 |
| expr_61 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6a7508 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a7508 | 32 |
| expr_65 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a7508 | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a7508 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a750c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6a7510 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a7510 | 37 |
| expr_75 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a7510 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6a7514 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a7514 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a7514 | 41 |
| expr_83 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a7514 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a7518 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6a751c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a751c | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a751c | 46 |
| expr_93 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6a7520 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a7520 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a7520 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a7520 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a7524 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6a7528 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a7528 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6a7528 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6a752c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a752c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a752c | 57 |
| expr_115 | ExprNode | (unique, 0x100000d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a752c | 58 |
| expr_117 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a7530 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | store | 0x6a7534 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a7534 | 61 |
| expr_123 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a7534 | 62 |
| expr_125 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6a7538 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a7538 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a7538 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a7538 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a753c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a7544 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a7548 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x6a754c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | store | 0x6a754c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a754c | 72 |
| expr_145 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a754c | 73 |
| expr_147 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6a754c | 74 |
| expr_149 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a754c | 75 |
| expr_151 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000100, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | return | 0x6a7550 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a74d8 | *((unique, 0x100001a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | exact |
| 1 | 0x6a74d8 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6a74d8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6a74d8 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a74d8 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6a74d8 | *((unique, 0x100001b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | exact |
| 6 | 0x6a74dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x6a74dc | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6a74dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6a74e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 10 | 0x6a74e0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a74e0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6a74e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6a74ec | *((unique, 0x10000120, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (register, 0x5000, 4) | exact |
| 14 | 0x6a74ec | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6a74ec | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6a74f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6a74f0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6a74f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6a74f4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6a74f8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 21 | 0x6a74f8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6a74f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6a74fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 24 | 0x6a74fc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 25 | 0x6a74fc | (unique, 0x10000050, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6a74fc | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6a7500 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x6a7504 | *((unique, 0x10000140, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5000, 4) | exact |
| 29 | 0x6a7504 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a7504 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6a7508 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6a7508 | (unique, 0x10000060, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 33 | 0x6a7508 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6a7508 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6a750c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x6a7510 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 37 | 0x6a7510 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6a7510 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6a7514 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 40 | 0x6a7514 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 41 | 0x6a7514 | (unique, 0x10000090, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6a7514 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6a7518 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x6a751c | *((unique, 0x10000160, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5000, 4) | exact |
| 45 | 0x6a751c | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6a751c | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6a7520 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6a7520 | (unique, 0x100000a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 49 | 0x6a7520 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6a7520 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 51 | 0x6a7524 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x6a7528 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 53 | 0x6a7528 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6a7528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6a752c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 56 | 0x6a752c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 57 | 0x6a752c | (unique, 0x100000d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6a752c | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a7530 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x6a7534 | *((unique, 0x10000180, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (register, 0x5000, 4) | exact |
| 61 | 0x6a7534 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6a7534 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a7538 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6a7538 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 65 | 0x6a7538 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6a7538 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6a753c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x6a7544 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 69 | 0x6a7548 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 70 | 0x6a754c | *((unique, 0x10000190, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (register, 0x5000, 4) | exact |
| 71 | 0x6a754c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 72 | 0x6a754c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6a754c | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6a754c | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6a754c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000100, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6a7550 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a74d8\n0x6a7550"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a74d8 | 0x6a7550 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6a74d8\n0x6a7553"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a74d8 | 0x6a7553 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vCentre | CVector * |
| parameter | corners | CVector * |
| parameter | fHeight | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d2e0` | — | — | INDIRECTION | No | Yes |
| `0x8e4078` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

