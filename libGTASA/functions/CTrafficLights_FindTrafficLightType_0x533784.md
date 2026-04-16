# Function: `FindTrafficLightType`

> **Qualified Name:** `CTrafficLights::FindTrafficLightType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533784` |
| **Signature** | `Int32 FindTrafficLightType(CEntity * pEntity)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x533784` .. `0x53384b` |

## Function Metadata

**Comment:**

trafficlights.cpp:1148
DWARF DIE: 762308
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533784
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: Int32 FindTrafficLightType(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* trafficlights.cpp:1148
   DWARF DIE: 762308
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CTrafficLights::FindTrafficLightType(CEntity *pEntity)

{
  CSimpleTransform *this;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  Int32 IVar4;
  CMatrix *pCVar5;
  float fVar6;
  
                    /* Unresolved local var: float Orientation@[???] */
                    /* Begin: inline float FindOrientationForTrafficLightType(CEntity * pEntity)
                       Unresolved local var: float Orientation@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar5 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar5 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    this = &(pEntity->super_CPlaceable).m_transform;
    CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
    pCVar5 = (pEntity->super_CPlaceable).m_pMat;
    fVar6 = pCVar5->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
      pCVar5 = (pEntity->super_CPlaceable).m_pMat;
    }
  }
  else {
    fVar6 = pCVar5->xy;
  }
  fVar6 = CGeneral::GetATanOfXY(fVar6,pCVar5->yy);
                    /* Begin: inline Int32 FindTrafficLightTypeFromOrientation(float Orientation) */
  IVar4 = 1;
  fVar6 = fVar6 * 57.295776;
  if ((fVar6 <= 60.0) || (150.0 <= fVar6)) {
    bVar1 = false;
    bVar2 = true;
    bVar3 = false;
    if (fVar6 < 330.0) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(fVar6)) {
        bVar1 = fVar6 < 240.0;
        bVar2 = fVar6 == 240.0;
        bVar3 = false;
      }
    }
    IVar4 = 1;
    if (bVar2 || bVar1 != bVar3) {
      IVar4 = 2;
    }
  }
  return IVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x533798` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53379c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x53379c` | **CBRANCH** | `` | `(ram, 0x5337a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5337a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x5337a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5337a4` | **BRANCH** | `` | `(ram, 0x5337e4, 1)` | Unconditional jump to target address |
| 8 | `0x5337ac` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 9 | `0x5337ac` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x5337b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5337b0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5337b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5337b4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5337b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5337bc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x5337c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5337c0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5337c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5337c4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5337c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5337c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x5337c8` | **CBRANCH** | `` | `(ram, 0x5337e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5337d0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100000ff, 8)` | Direct function call |
| 24 | `0x5337d0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5337d4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5337d4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5337d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5337dc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x5337e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5337e0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5337e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5337e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5337e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5337e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5337e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5337ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 37 | `0x533800` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x533804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| 39 | `0x53380c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x53380c` | **CBRANCH** | `` | `(ram, 0x533820, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x533818` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43160000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 42 | `0x53381c` | **CBRANCH** | `` | `(ram, 0x53383c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x533830` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43a50000, 4)` | Floating-point less-than |
| 44 | `0x533834` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x533834` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x533834` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x533834` | **CBRANCH** | `` | `(ram, 0x533838, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x533834` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x533834` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x533834` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x533834` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 52 | `0x533834` | **CBRANCH** | `` | `(ram, 0x533838, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 53 | `0x533834` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point less-than |
| 54 | `0x533834` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x43700000, 4)` | Floating-point equality comparison |
| 55 | `0x533834` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x533834` | **BOOL_NEGATE** | `(unique, 0x10000048, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 57 | `0x533838` | **INT_NOTEQUAL** | `(unique, 0x5b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 58 | `0x533838` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 59 | `0x533838` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 60 | `0x533838` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x533838` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x533838` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x533838` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 64 | `0x533838` | **BOOL_OR** | `(unique, 0x1000004a, 1)` | `(register, 0x101, 1), (unique, 0x5b00, 1)` | Boolean OR |
| 65 | `0x53383c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x533848` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x533848` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar4 | (unique, 0x34700, 4) | ? | — | 154 | 534 | 380 |
| IVar4 | (register, 0x4000, 4) | ? | — | 332 | 534 | 202 |
| IVar4 | (register, 0x4000, 4) | ? | — | 534 | 535 | 1 |
| IVar4 | (register, 0x4000, 4) | ? | — | 330 | 534 | 204 |
| pEntity | (register, 0x4000, 8) | ? | — | 584 | 608 | 24 |
| bVar3 | (register, 0x103, 1) | ? | — | 149 | 299 | 150 |
| bVar3 | (register, 0x103, 1) | ? | — | 135 | 299 | 164 |
| bVar3 | (register, 0x103, 1) | ? | — | 140 | 299 | 159 |
| bVar3 | (register, 0x103, 1) | ? | — | 148 | 299 | 151 |
| fVar6 | (register, 0x5000, 4) | ? | — | 59 | 528 | 469 |
| fVar6 | (register, 0x5000, 4) | ? | — | 43 | 59 | 16 |
| fVar6 | (register, 0x5100, 4) | ? | — | 43 | 508 | 465 |
| fVar6 | (register, 0x5100, 4) | ? | — | 27 | 508 | 481 |
| fVar6 | (register, 0x5100, 4) | ? | — | 194 | 508 | 314 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 353 | 598 | 245 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 23 | 586 | 563 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 192 | 593 | 401 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 210 | 353 | 143 |
| this | (unique, 0x23700, 8) | ? | — | 190 | 601 | 411 |
| bVar2 | (register, 0x101, 1) | ? | — | 275 | 581 | 306 |
| bVar2 | (register, 0x101, 1) | ? | — | 131 | 275 | 144 |
| bVar2 | (register, 0x101, 1) | ? | — | 138 | 275 | 137 |
| bVar2 | (register, 0x101, 1) | ? | — | 146 | 275 | 129 |
| bVar1 | (register, 0x100, 1) | ? | — | 149 | 263 | 114 |
| bVar1 | (register, 0x100, 1) | ? | — | 129 | 263 | 134 |
| bVar1 | (register, 0x100, 1) | ? | — | 137 | 263 | 126 |
| bVar1 | (register, 0x100, 1) | ? | — | 145 | 263 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar4 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar4 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar4 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar4 | (register, 0x4000, 4) | 0x53383c | COPY@0x533848 |
| bVar3 | (register, 0x103, 1) | 0x533838 | INT_NOTEQUAL@0x533838 |
| fVar6 | (register, 0x5100, 4) | 0x5337e4 | CALL@0x5337ec |
| pCVar5 | (register, 0x4040, 8) | 0x5337e4 | PTRSUB@0x5337e4 |
| bVar2 | (register, 0x101, 1) | 0x533838 | BOOL_OR@0x533838 |
| bVar1 | (register, 0x100, 1) | 0x533838 | INT_NOTEQUAL@0x533838 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 71

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533784 | — |
| block_1 | BlockNode | B1 | 0x5337a8 | — |
| block_2 | BlockNode | B2 | 0x5337cc | — |
| block_3 | BlockNode | B3 | 0x5337a0 | — |
| block_4 | BlockNode | B4 | 0x5337e4 | — |
| block_5 | BlockNode | B5 | 0x533810 | — |
| block_6 | BlockNode | B6 | 0x533820 | — |
| block_7 | BlockNode | B7 | 0x533834 | — |
| block_8 | BlockNode | B8 | 0x533834 | — |
| block_9 | BlockNode | B9 | 0x533838 | — |
| block_10 | BlockNode | B10 | 0x533838 | — |
| block_11 | BlockNode | B11 | 0x53383c | — |
| stmt_0 | StmtNode | load | 0x533798 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533798 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533798 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53379c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x53379c | 4 |
| expr_9 | ExprNode | None (ram, 0x5337a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5337a0 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5337a0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5337a4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5337e4, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5337ac | 8 |
| expr_17 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5337ac | 9 |
| expr_19 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5337b0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5337b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5337b0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5337b4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5337b4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5337bc | 15 |
| expr_31 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5337c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5337c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5337c0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5337c4 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5337c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5337c8 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5337c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x5337e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5337d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5337d0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5337d4 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5337d4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5337d4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5337dc | 28 |
| expr_57 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5337e0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5337e0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5337e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5337e4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5337e4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x5337e4 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x5337e4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | call | 0x5337ec | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x533800 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x533804 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42652ee0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53380c | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x53380c | 40 |
| expr_81 | ExprNode | None (ram, 0x533820, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x533818 | 41 |
| expr_83 | ExprNode | (register, 0x100, 1) (const, 0x43160000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x53381c | 42 |
| expr_85 | ExprNode | None (ram, 0x53383c, 1), (register, 0x100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x533830 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43a50000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x533834 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x533834 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x533834 | 46 |
| expr_93 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x533834 | 47 |
| expr_95 | ExprNode | None (ram, 0x533838, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x533834 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x533834 | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x533834 | 50 |
| expr_101 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x533834 | 51 |
| expr_103 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x533834 | 52 |
| expr_105 | ExprNode | None (ram, 0x533838, 1), (unique, 0x10000048, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x533834 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43700000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x533834 | 54 |
| expr_109 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x43700000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x533834 | 55 |
| expr_111 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x533834 | 56 |
| expr_113 | ExprNode | (unique, 0x10000048, 1) (unique, 0x1b500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x533838 | 57 |
| expr_115 | ExprNode | (unique, 0x5b00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x533838 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x533838 | 59 |
| expr_119 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x533838 | 60 |
| expr_121 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x533838 | 61 |
| expr_123 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x533838 | 62 |
| expr_125 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x533838 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x533838 | 64 |
| expr_129 | ExprNode | (unique, 0x1000004a, 1) (register, 0x101, 1), (unique, 0x5b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x53383c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_132 | StmtNode | return | 0x533848 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x533848 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x533798 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x533798 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x18, 8) | inferred |
| 3 | 0x53379c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53379c | if ((unique, 0x31600, 1)) goto (ram, 0x5337a8, 1) |  | (ram, 0x5337a8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5337a0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x5337a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5337a4 | branch((ram, 0x5337e4, 1)) |  | (ram, 0x5337e4, 1) | inferred |
| 8 | 0x5337ac | (ram, 0x325610, 8)((unique, 0x100000f7, 8)) |  | (ram, 0x325610, 8), (unique, 0x100000f7, 8) | inferred |
| 9 | 0x5337ac | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x5337b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5337b0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5337b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x18, 8) | inferred |
| 13 | 0x5337b4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5337b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5337bc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x5337c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5337c0 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5337c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5337c4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5337c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5337c8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5337c8 | if ((unique, 0x31400, 1)) goto (ram, 0x5337e4, 1) |  | (ram, 0x5337e4, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x5337d0 | (ram, 0x325610, 8)((unique, 0x100000ff, 8)) |  | (ram, 0x325610, 8), (unique, 0x100000ff, 8) | inferred |
| 24 | 0x5337d0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x5337d4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5337d4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5337d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x18, 8) | inferred |
| 28 | 0x5337dc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x5337e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5337e0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5337e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 32 | 0x5337e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5337e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 34 | 0x5337e4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 35 | 0x5337e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 36 | 0x5337ec | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x533800 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x533804 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42652ee0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42652ee0, 4) | inferred |
| 39 | 0x53380c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42700000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 40 | 0x53380c | if ((unique, 0x2b00, 1)) goto (ram, 0x533820, 1) |  | (ram, 0x533820, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x533818 | (register, 0x100, 1) = float_lessequal((const, 0x43160000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43160000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x53381c | if ((register, 0x100, 1)) goto (ram, 0x53383c, 1) |  | (ram, 0x53383c, 1), (register, 0x100, 1) | inferred |
| 43 | 0x533830 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43a50000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43a50000, 4) | inferred |
| 44 | 0x533834 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x533834 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x533834 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x533834 | if ((register, 0x100, 1)) goto (ram, 0x533838, 1) |  | (ram, 0x533838, 1), (register, 0x100, 1) | inferred |
| 48 | 0x533834 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x533834 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x533834 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x533834 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 52 | 0x533834 | if ((unique, 0x10000048, 1)) goto (ram, 0x533838, 1) |  | (ram, 0x533838, 1), (unique, 0x10000048, 1) | inferred |
| 53 | 0x533834 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43700000, 4) | inferred |
| 54 | 0x533834 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x43700000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x43700000, 4) | inferred |
| 55 | 0x533834 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x533834 | (unique, 0x10000048, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000048, 1) | (unique, 0x1b500, 1) | inferred |
| 57 | 0x533838 | (unique, 0x5b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 58 | 0x533838 | if ((unique, 0x1000004a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000004a, 1) | inferred |
| 59 | 0x533838 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 60 | 0x533838 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 61 | 0x533838 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 62 | 0x533838 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 63 | 0x533838 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 64 | 0x533838 | (unique, 0x1000004a, 1) = bool_or((register, 0x101, 1), (unique, 0x5b00, 1)) | (unique, 0x1000004a, 1) | (register, 0x101, 1), (unique, 0x5b00, 1) | inferred |
| 65 | 0x53383c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x34700, 4) | inferred |
| 66 | 0x533848 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x533848 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x533784\n0x53379c"]
    BB1["Block 1\n0x5337a8\n0x5337c8"]
    BB2["Block 2\n0x5337cc\n0x5337e0"]
    BB3["Block 3\n0x5337a0\n0x5337a4"]
    BB4["Block 4\n0x5337e4\n0x53380c"]
    BB5["Block 5\n0x533810\n0x53381c"]
    BB6["Block 6\n0x533820\n0x533834"]
    BB7["Block 7\n0x533834\n0x533834"]
    BB8["Block 8\n0x533834\n0x533834"]
    BB9["Block 9\n0x533838\n0x533838"]
    BB10["Block 10\n0x533838\n0x533838"]
    BB11["Block 11\n0x53383c\n0x533848"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533784 | 0x53379c | 0 | 2 |
| 1 | 0x5337a8 | 0x5337c8 | 1 | 2 |
| 2 | 0x5337cc | 0x5337e0 | 1 | 1 |
| 3 | 0x5337a0 | 0x5337a4 | 1 | 1 |
| 4 | 0x5337e4 | 0x53380c | 3 | 2 |
| 5 | 0x533810 | 0x53381c | 1 | 2 |
| 6 | 0x533820 | 0x533834 | 2 | 2 |
| 7 | 0x533834 | 0x533834 | 1 | 2 |
| 8 | 0x533834 | 0x533834 | 1 | 1 |
| 9 | 0x533838 | 0x533838 | 3 | 2 |
| 10 | 0x533838 | 0x533838 | 1 | 1 |
| 11 | 0x53383c | 0x533848 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x533784\n0x53379f"]
    BB1["Block 1\n0x5337a0\n0x5337a7"]
    BB2["Block 2\n0x5337a8\n0x5337cb"]
    BB3["Block 3\n0x5337cc\n0x5337e3"]
    BB4["Block 4\n0x5337e4\n0x53380f"]
    BB5["Block 5\n0x533810\n0x53381f"]
    BB6["Block 6\n0x533820\n0x53383b"]
    BB7["Block 7\n0x53383c\n0x53384b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533784 | 0x53379f | 7 |
| 1 | 0x5337a0 | 0x5337a7 | 2 |
| 2 | 0x5337a8 | 0x5337cb | 9 |
| 3 | 0x5337cc | 0x5337e3 | 6 |
| 4 | 0x5337e4 | 0x53380f | 11 |
| 5 | 0x533810 | 0x53381f | 4 |
| 6 | 0x533820 | 0x53383b | 7 |
| 7 | 0x53383c | 0x53384b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTrafficLightType["FindTrafficLightType"]
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> FindTrafficLightType
    AllocateMatrix_callee["AllocateMatrix"]
    FindTrafficLightType -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindTrafficLightType -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    FindTrafficLightType -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    FindTrafficLightType -->|"call"| UpdateMatrix_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindTrafficLightType -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5337ac` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5337bc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5337d0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5337dc` | No | Yes | UpdateMatrix |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5337ec` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873408` | — | — | INDIRECTION | No | Yes |
| `0x8bb6f8` | — | — | DATA | No | Yes |
| `0x532d0c` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTrafficLights::FindTrafficLightType | CTrafficLights | WRITE | Yes | Yes |

## Class Context: `CTrafficLights`

```mermaid
classDiagram
    class CTrafficLights {
        undefined ?
        DisplayActualLight()
        ShouldCarStopForLight()
        ShouldCarStopForBridge()
        IsMITrafficLight()
        LightForPeds()
    }
    note "No inheritance relations found"
```

