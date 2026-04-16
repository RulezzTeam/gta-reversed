# Function: `UpdateWeatherRegion`

> **Qualified Name:** `CWeather::UpdateWeatherRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1bdc` |
| **Signature** | `void UpdateWeatherRegion(CVector * pCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7f1bdc` .. `0x7f1ce7` |

## Function Metadata

**Comment:**

weather.cpp:889
DWARF DIE: 12bb393
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f1bdc
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void UpdateWeatherRegion(CVector * pCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* weather.cpp:889
   DWARF DIE: 12bb393
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeather::UpdateWeatherRegion(CVector *pCoors)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: CVector Coors@[DW_OP_breg0(x0): 0; DW_OP_piece: 4;
                       DW_OP_breg0(x0): +4; DW_OP_piece: 4]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  if (pCoors != (CVector *)0x0) {
    pCVar1 = (CSimpleTransform *)pCoors;
  }
  fVar3 = (pCVar1->m_translate).super_RwV3d.x;
  fVar2 = (pCVar1->m_translate).super_RwV3d.y;
  if ((fVar3 <= 1000.0) || (fVar2 <= 910.0)) {
    if (((fVar3 <= -850.0) || (1000.0 <= fVar3)) || (fVar2 <= 1280.0)) {
      if (((1430.0 <= fVar2) || (-1430.0 <= fVar3)) || (fVar2 <= -580.0)) {
        WeatherRegion =
             (Int16)(fVar2 < -850.0 && ((250.0 < fVar3 && fVar3 < 3000.0) && -3000.0 < fVar2));
      }
      else {
        WeatherRegion = 2;
      }
    }
    else {
      WeatherRegion = 4;
    }
  }
  else {
    WeatherRegion = 3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1bf0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f1bf0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f1bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f1bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f1bf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7f1bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f1bfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010a, 8), (unique, 0x10000112, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7f1bfc` | **COPY** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f1bfc` | **COPY** | `(unique, 0x10000112, 8)` | `(unique, 0x1000011a, 8)` | Direct copy/assignment of a value |
| 9 | `0x7f1bfc` | **CAST** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x7f1c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7f1c04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7f1c04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fa, 8), (unique, 0x10000102, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f1c04` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f1c04` | **COPY** | `(unique, 0x10000102, 8)` | `(unique, 0x10000122, 8)` | Direct copy/assignment of a value |
| 15 | `0x7f1c04` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x7f1c08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 17 | `0x7f1c08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7f1c08` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f1c08` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f1c08` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f1c08` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f1c08` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f1c08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f1c10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x7f1c10` | **CBRANCH** | `` | `(ram, 0x7f1c2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f1c20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44638000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x7f1c20` | **CBRANCH** | `` | `(ram, 0x7f1c2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f1c24` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 29 | `0x7f1c28` | **BRANCH** | `` | `(ram, 0x7f1cd8, 1)` | Unconditional jump to target address |
| 30 | `0x7f1c38` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0xc4548000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x7f1c38` | **CBRANCH** | `` | `(ram, 0x7f1c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f1c3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 33 | `0x7f1c40` | **CBRANCH** | `` | `(ram, 0x7f1c5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f1c50` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44a00000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7f1c50` | **CBRANCH** | `` | `(ram, 0x7f1c5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7f1c54` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 37 | `0x7f1c58` | **BRANCH** | `` | `(ram, 0x7f1cd8, 1)` | Unconditional jump to target address |
| 38 | `0x7f1c64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44b2c000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 39 | `0x7f1c68` | **CBRANCH** | `` | `(ram, 0x7f1c94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7f1c74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc4b2c000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 41 | `0x7f1c78` | **CBRANCH** | `` | `(ram, 0x7f1c94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7f1c88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc4110000, 4)` | Floating-point less-than-or-equal |
| 43 | `0x7f1c88` | **CBRANCH** | `` | `(ram, 0x7f1c94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7f1c8c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 45 | `0x7f1c90` | **BRANCH** | `` | `(ram, 0x7f1cd8, 1)` | Unconditional jump to target address |
| 46 | `0x7f1cb0` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x437a0000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 47 | `0x7f1cb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 48 | `0x7f1cc0` | **BOOL_AND** | `(unique, 0x10000051, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 49 | `0x7f1cc4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 50 | `0x7f1cc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc4548000, 4)` | Floating-point less-than |
| 51 | `0x7f1ccc` | **BOOL_AND** | `(unique, 0x10000052, 1)` | `(unique, 0x10000051, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 52 | `0x7f1cd4` | **BOOL_AND** | `(unique, 0x10000053, 1)` | `(register, 0x100, 1), (unique, 0x10000052, 1)` | Boolean AND |
| 53 | `0x7f1cd4` | **INT_ZEXT** | `(unique, 0x24900, 2)` | `(unique, 0x10000053, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x7f1cd8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7f1ce0` | **COPY** | `(ram, 0xe216f6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 56 | `0x7f1ce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7f1ce4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 58 | `0x7f1ce4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 55 | 543 | 488 |
| fVar2 | (register, 0x5000, 4) | ? | — | 61 | 561 | 500 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 361 | 627 | 266 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 362 | 642 | 280 |
| pCVar1 | (unique, 0x100000fa, 8) | ? | — | 361 | 642 | 281 |
| pCVar1 | (unique, 0x10000102, 8) | ? | — | 361 | 643 | 282 |
| pCVar1 | (unique, 0x1000010a, 8) | ? | — | 362 | 644 | 282 |
| pCVar1 | (unique, 0x10000112, 8) | ? | — | 362 | 645 | 283 |
| pCoors | (register, 0x4000, 8) | ? | — | 45 | 647 | 602 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f1c04 | PTRSUB@0x7f1c08, PTRSUB@0x7f1c08 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f1bfc | COPY@0x7f1c04 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f1bdc | — |
| block_1 | BlockNode | B1 | 0x7f1bfc | — |
| block_2 | BlockNode | B2 | 0x7f1bfc | — |
| block_3 | BlockNode | B3 | 0x7f1c04 | — |
| block_4 | BlockNode | B4 | 0x7f1c04 | — |
| block_5 | BlockNode | B5 | 0x7f1c14 | — |
| block_6 | BlockNode | B6 | 0x7f1c24 | — |
| block_7 | BlockNode | B7 | 0x7f1c2c | — |
| block_8 | BlockNode | B8 | 0x7f1c3c | — |
| block_9 | BlockNode | B9 | 0x7f1c44 | — |
| block_10 | BlockNode | B10 | 0x7f1c54 | — |
| block_11 | BlockNode | B11 | 0x7f1c5c | — |
| block_12 | BlockNode | B12 | 0x7f1c6c | — |
| block_13 | BlockNode | B13 | 0x7f1c7c | — |
| block_14 | BlockNode | B14 | 0x7f1c8c | — |
| block_15 | BlockNode | B15 | 0x7f1c94 | — |
| block_16 | BlockNode | B16 | 0x7f1cd8 | — |
| stmt_0 | StmtNode | assignment | 0x7f1bf0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f1bf0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f1bf0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f1bf4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f1bf8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7f1bfc | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f1bfc | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f1bfc | 7 |
| expr_15 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f1bfc | 8 |
| expr_17 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f1bfc | 9 |
| expr_19 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f1c00 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7f1c04 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f1c04 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f1c04 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f1c04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000122, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f1c04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f1c08 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7f1c08 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f1c08 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f1c08 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f1c08 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f1c08 | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f1c08 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f1c08 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f1c10 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7f1c10 | 25 |
| expr_51 | ExprNode | None (ram, 0x7f1c2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f1c20 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x44638000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7f1c20 | 27 |
| expr_55 | ExprNode | None (ram, 0x7f1c2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f1c24 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 2) (const, 0x3, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x7f1c28 | 29 |
| expr_59 | ExprNode | None (ram, 0x7f1cd8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f1c38 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0xc4548000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7f1c38 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f1c5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f1c3c | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7f1c40 | 33 |
| expr_67 | ExprNode | None (ram, 0x7f1c5c, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f1c50 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x44a00000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7f1c50 | 35 |
| expr_71 | ExprNode | None (ram, 0x7f1c5c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f1c54 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 2) (const, 0x4, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7f1c58 | 37 |
| expr_75 | ExprNode | None (ram, 0x7f1cd8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f1c64 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (const, 0x44b2c000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7f1c68 | 39 |
| expr_79 | ExprNode | None (ram, 0x7f1c94, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f1c74 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (const, 0xc4b2c000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7f1c78 | 41 |
| expr_83 | ExprNode | None (ram, 0x7f1c94, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f1c88 | 42 |
| expr_85 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xc4110000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7f1c88 | 43 |
| expr_87 | ExprNode | None (ram, 0x7f1c94, 1), (unique, 0x2b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f1c8c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 2) (const, 0x2, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x7f1c90 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f1cd8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f1cb0 | 46 |
| expr_93 | ExprNode | (unique, 0x5a00, 1) (const, 0x437a0000, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f1cb4 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f1cc0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000051, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f1cc4 | 49 |
| expr_99 | ExprNode | (unique, 0x5a00, 1) (const, 0xc53b8000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f1cc8 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc4548000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f1ccc | 51 |
| expr_103 | ExprNode | (unique, 0x10000052, 1) (unique, 0x10000051, 1), (unique, 0x5a00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f1cd4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000053, 1) (register, 0x100, 1), (unique, 0x10000052, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f1cd4 | 53 |
| expr_107 | ExprNode | (unique, 0x24900, 2) (unique, 0x10000053, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f1cd8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x7f1ce0 | 55 |
| expr_111 | ExprNode | (ram, 0xe216f6, 2) (register, 0x4040, 2) | — | — |
| stmt_112 | StmtNode | return | 0x7f1ce4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f1ce4 | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f1ce4 | 58 |
| expr_117 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f1bf0 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x7f1bf0 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f1bf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7f1bf4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7f1bf8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f1bfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7f1bfc | (unique, 0x3b500, 8) = phi((unique, 0x1000010a, 8), (unique, 0x10000112, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | inferred |
| 7 | 0x7f1bfc | (unique, 0x1000010a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x7f1bfc | (unique, 0x10000112, 8) = copy((unique, 0x1000011a, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000011a, 8) | inferred |
| 9 | 0x7f1bfc | (unique, 0x1000011a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7f1c00 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f1c04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7f1c04 | (unique, 0x3b500, 8) = phi((unique, 0x100000fa, 8), (unique, 0x10000102, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | inferred |
| 13 | 0x7f1c04 | (unique, 0x100000fa, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000fa, 8) | (unique, 0x3b500, 8) | inferred |
| 14 | 0x7f1c04 | (unique, 0x10000102, 8) = copy((unique, 0x10000122, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000122, 8) | inferred |
| 15 | 0x7f1c04 | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x7f1c08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 17 | 0x7f1c08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7f1c08 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f1c08 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f1c08 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f1c08 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f1c08 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f1c08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7f1c10 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x447a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 25 | 0x7f1c10 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1c2c, 1) |  | (ram, 0x7f1c2c, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x7f1c20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44638000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x44638000, 4) | inferred |
| 27 | 0x7f1c20 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1c2c, 1) |  | (ram, 0x7f1c2c, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x7f1c24 | (register, 0x4040, 2) = copy((const, 0x3, 2)) | (register, 0x4040, 2) | (const, 0x3, 2) | inferred |
| 29 | 0x7f1c28 | branch((ram, 0x7f1cd8, 1)) |  | (ram, 0x7f1cd8, 1) | inferred |
| 30 | 0x7f1c38 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc4548000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0xc4548000, 4) | inferred |
| 31 | 0x7f1c38 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1c5c, 1) |  | (ram, 0x7f1c5c, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x7f1c3c | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x7f1c40 | if ((register, 0x100, 1)) goto (ram, 0x7f1c5c, 1) |  | (ram, 0x7f1c5c, 1), (register, 0x100, 1) | inferred |
| 34 | 0x7f1c50 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x44a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x44a00000, 4) | inferred |
| 35 | 0x7f1c50 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1c5c, 1) |  | (ram, 0x7f1c5c, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x7f1c54 | (register, 0x4040, 2) = copy((const, 0x4, 2)) | (register, 0x4040, 2) | (const, 0x4, 2) | inferred |
| 37 | 0x7f1c58 | branch((ram, 0x7f1cd8, 1)) |  | (ram, 0x7f1cd8, 1) | inferred |
| 38 | 0x7f1c64 | (register, 0x100, 1) = float_lessequal((const, 0x44b2c000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x44b2c000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x7f1c68 | if ((register, 0x100, 1)) goto (ram, 0x7f1c94, 1) |  | (ram, 0x7f1c94, 1), (register, 0x100, 1) | inferred |
| 40 | 0x7f1c74 | (register, 0x100, 1) = float_lessequal((const, 0xc4b2c000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc4b2c000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x7f1c78 | if ((register, 0x100, 1)) goto (ram, 0x7f1c94, 1) |  | (ram, 0x7f1c94, 1), (register, 0x100, 1) | inferred |
| 42 | 0x7f1c88 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc4110000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xc4110000, 4) | inferred |
| 43 | 0x7f1c88 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f1c94, 1) |  | (ram, 0x7f1c94, 1), (unique, 0x2b00, 1) | inferred |
| 44 | 0x7f1c8c | (register, 0x4040, 2) = copy((const, 0x2, 2)) | (register, 0x4040, 2) | (const, 0x2, 2) | inferred |
| 45 | 0x7f1c90 | branch((ram, 0x7f1cd8, 1)) |  | (ram, 0x7f1cd8, 1) | inferred |
| 46 | 0x7f1cb0 | (unique, 0x5a00, 1) = float_less((const, 0x437a0000, 4), (register, 0x5020, 4)) | (unique, 0x5a00, 1) | (const, 0x437a0000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x7f1cb4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 48 | 0x7f1cc0 | (unique, 0x10000051, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x10000051, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 49 | 0x7f1cc4 | (unique, 0x5a00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0xc53b8000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x7f1cc8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc4548000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc4548000, 4) | inferred |
| 51 | 0x7f1ccc | (unique, 0x10000052, 1) = bool_and((unique, 0x10000051, 1), (unique, 0x5a00, 1)) | (unique, 0x10000052, 1) | (unique, 0x10000051, 1), (unique, 0x5a00, 1) | inferred |
| 52 | 0x7f1cd4 | (unique, 0x10000053, 1) = bool_and((register, 0x100, 1), (unique, 0x10000052, 1)) | (unique, 0x10000053, 1) | (register, 0x100, 1), (unique, 0x10000052, 1) | inferred |
| 53 | 0x7f1cd4 | (unique, 0x24900, 2) = int_zext((unique, 0x10000053, 1)) | (unique, 0x24900, 2) | (unique, 0x10000053, 1) | inferred |
| 54 | 0x7f1cd8 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x24900, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 55 | 0x7f1ce0 | (ram, 0xe216f6, 2) = copy((register, 0x4040, 2)) | (ram, 0xe216f6, 2) | (register, 0x4040, 2) | inferred |
| 56 | 0x7f1ce4 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7f1ce4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 58 | 0x7f1ce4 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1bdc\n0x7f1bfc"]
    BB1["Block 1\n0x7f1bfc\n0x7f1bfc"]
    BB2["Block 2\n0x7f1bfc\n0x7f1c04"]
    BB3["Block 3\n0x7f1c04\n0x7f1c04"]
    BB4["Block 4\n0x7f1c04\n0x7f1c10"]
    BB5["Block 5\n0x7f1c14\n0x7f1c20"]
    BB6["Block 6\n0x7f1c24\n0x7f1c28"]
    BB7["Block 7\n0x7f1c2c\n0x7f1c38"]
    BB8["Block 8\n0x7f1c3c\n0x7f1c40"]
    BB9["Block 9\n0x7f1c44\n0x7f1c50"]
    BB10["Block 10\n0x7f1c54\n0x7f1c58"]
    BB11["Block 11\n0x7f1c5c\n0x7f1c68"]
    BB12["Block 12\n0x7f1c6c\n0x7f1c78"]
    BB13["Block 13\n0x7f1c7c\n0x7f1c88"]
    BB14["Block 14\n0x7f1c8c\n0x7f1c90"]
    BB15["Block 15\n0x7f1c94\n0x7f1cd4"]
    BB16["Block 16\n0x7f1cd8\n0x7f1ce4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1bdc | 0x7f1bfc | 0 | 2 |
| 1 | 0x7f1bfc | 0x7f1bfc | 1 | 1 |
| 2 | 0x7f1bfc | 0x7f1c04 | 2 | 2 |
| 3 | 0x7f1c04 | 0x7f1c04 | 1 | 1 |
| 4 | 0x7f1c04 | 0x7f1c10 | 2 | 2 |
| 5 | 0x7f1c14 | 0x7f1c20 | 1 | 2 |
| 6 | 0x7f1c24 | 0x7f1c28 | 1 | 1 |
| 7 | 0x7f1c2c | 0x7f1c38 | 2 | 2 |
| 8 | 0x7f1c3c | 0x7f1c40 | 1 | 2 |
| 9 | 0x7f1c44 | 0x7f1c50 | 1 | 2 |
| 10 | 0x7f1c54 | 0x7f1c58 | 1 | 1 |
| 11 | 0x7f1c5c | 0x7f1c68 | 3 | 2 |
| 12 | 0x7f1c6c | 0x7f1c78 | 1 | 2 |
| 13 | 0x7f1c7c | 0x7f1c88 | 1 | 2 |
| 14 | 0x7f1c8c | 0x7f1c90 | 1 | 1 |
| 15 | 0x7f1c94 | 0x7f1cd4 | 3 | 1 |
| 16 | 0x7f1cd8 | 0x7f1ce4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1bdc\n0x7f1c13"]
    BB1["Block 1\n0x7f1c14\n0x7f1c23"]
    BB2["Block 2\n0x7f1c24\n0x7f1c2b"]
    BB3["Block 3\n0x7f1c2c\n0x7f1c3b"]
    BB4["Block 4\n0x7f1c3c\n0x7f1c43"]
    BB5["Block 5\n0x7f1c44\n0x7f1c53"]
    BB6["Block 6\n0x7f1c54\n0x7f1c5b"]
    BB7["Block 7\n0x7f1c5c\n0x7f1c6b"]
    BB8["Block 8\n0x7f1c6c\n0x7f1c7b"]
    BB9["Block 9\n0x7f1c7c\n0x7f1c8b"]
    BB10["Block 10\n0x7f1c8c\n0x7f1c93"]
    BB11["Block 11\n0x7f1c94\n0x7f1cd7"]
    BB12["Block 12\n0x7f1cd8\n0x7f1ce7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f1bdc | 0x7f1c13 | 14 |
| 1 | 0x7f1c14 | 0x7f1c23 | 4 |
| 2 | 0x7f1c24 | 0x7f1c2b | 2 |
| 3 | 0x7f1c2c | 0x7f1c3b | 4 |
| 4 | 0x7f1c3c | 0x7f1c43 | 2 |
| 5 | 0x7f1c44 | 0x7f1c53 | 4 |
| 6 | 0x7f1c54 | 0x7f1c5b | 2 |
| 7 | 0x7f1c5c | 0x7f1c6b | 4 |
| 8 | 0x7f1c6c | 0x7f1c7b | 4 |
| 9 | 0x7f1c7c | 0x7f1c8b | 4 |
| 10 | 0x7f1c8c | 0x7f1c93 | 2 |
| 11 | 0x7f1c94 | 0x7f1cd7 | 17 |
| 12 | 0x7f1cd8 | 0x7f1ce7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 4 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886fc0` | — | — | INDIRECTION | No | Yes |
| `0x90d5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CWeather::UpdateWeatherRegion | CWeather | DATA | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

