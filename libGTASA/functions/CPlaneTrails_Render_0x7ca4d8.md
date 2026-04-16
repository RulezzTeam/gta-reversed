# Function: `Render`

> **Qualified Name:** `CPlaneTrails::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca4d8` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrails` |
| **Class** | `CPlaneTrails` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x7ca4d8` .. `0x7ca5cf` |

## Function Metadata

**Comment:**

fluff.cpp:2505
DWARF DIE: 1227ab5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca4d8
 * Qualified namespace: CPlaneTrails
 * Class / struct (namespace): CPlaneTrails
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Render @ 0x7ca5e4 | CPlaneTrail
 * TYPE: ushort | ushort
 * TYPE: float | float
 */

/* fluff.cpp:2505
   DWARF DIE: 1227ab5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlaneTrails::Render(void)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  
                    /* Unresolved local var: float WeatherAlpha@[???]
                       Unresolved local var: Int32 Trail@[???] */
                    /* Begin: inline uint16 GetSkyBottomRed(void) */
  fVar3 = CWeather::CloudCoverage;
  if (1.0 - CWeather::Foggyness <= 1.0 - CWeather::CloudCoverage) {
    fVar3 = CWeather::Foggyness;
  }
  uVar2 = CTimeCycle::m_CurrentColours.m_nSkyBottomRed;
  if (CTimeCycle::m_CurrentColours.m_nSkyBottomRed <= CTimeCycle::m_CurrentColours.m_nSkyBottomGreen
     ) {
    uVar2 = CTimeCycle::m_CurrentColours.m_nSkyBottomGreen;
  }
  uVar1 = uVar2;
  if (uVar2 <= CTimeCycle::m_CurrentColours.m_nSkyBottomBlue) {
    uVar1 = CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
  }
  fVar3 = (float)NEON_fminnm(1.0 - fVar3,1.0 - CWeather::Rain);
  if ((float)uVar1 * 0.00390625 <= fVar3) {
    if (uVar2 <= CTimeCycle::m_CurrentColours.m_nSkyBottomBlue) {
      uVar2 = CTimeCycle::m_CurrentColours.m_nSkyBottomBlue;
    }
    fVar3 = (float)uVar2 * 0.00390625;
  }
  if (0.0001 < fVar3) {
    CPlaneTrail::Render(aArray,fVar3);
    CPlaneTrail::Render(aArray + 1,fVar3);
    CPlaneTrail::Render(aArray + 2,fVar3);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0xe21704, 4)` | Floating-point subtraction |
| 1 | `0x7ca51c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0xe21708, 4)` | Floating-point subtraction |
| 2 | `0x7ca520` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3 | `0x7ca538` | **CBRANCH** | `` | `(ram, 0x7ca53c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ca538` | **COPY** | `(unique, 0x10000084, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ca538` | **COPY** | `(unique, 0x10000088, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ca53c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (ram, 0xe21720, 4)` | Floating-point subtraction |
| 7 | `0x7ca53c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7ca544` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(ram, 0xcd75f2, 2), (ram, 0xcd75f4, 2)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x7ca544` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ca544` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x1000008e, 2), (unique, 0x1000008c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7ca544` | **COPY** | `(unique, 0x1000008c, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 12 | `0x7ca544` | **COPY** | `(unique, 0x1000008e, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 13 | `0x7ca54c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 14 | `0x7ca550` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a500, 2), (ram, 0xcd75f6, 2)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x7ca550` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7ca550` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000090, 2), (unique, 0x10000092, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7ca550` | **COPY** | `(unique, 0x10000090, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 18 | `0x7ca550` | **COPY** | `(unique, 0x10000092, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 19 | `0x7ca554` | **CALLOTHER** | `(unique, 0x10000098, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x7ca554` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 21 | `0x7ca558` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000046, 4)` | P-code operation |
| 22 | `0x7ca558` | **INT_ZEXT** | `(unique, 0x10000046, 4)` | `(unique, 0x3b200, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x7ca55c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 24 | `0x7ca560` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 25 | `0x7ca564` | **CBRANCH** | `` | `(ram, 0x7ca578, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7ca56c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a500, 2), (ram, 0xcd75f6, 2)` | Unsigned integer less-than-or-equal (<=) |
| 27 | `0x7ca56c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7ca56c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000094, 2), (unique, 0x10000096, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7ca56c` | **COPY** | `(unique, 0x10000094, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 30 | `0x7ca56c` | **COPY** | `(unique, 0x10000096, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 31 | `0x7ca570` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000042, 4)` | P-code operation |
| 32 | `0x7ca570` | **INT_ZEXT** | `(unique, 0x10000042, 4)` | `(unique, 0x3b200, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7ca574` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 34 | `0x7ca578` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7ca584` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x38d1b717, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 36 | `0x7ca584` | **CBRANCH** | `` | `(ram, 0x7ca5c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7ca598` | **CALL** | `` | `(ram, 0x7ca5e4, 8), (unique, 0x1000004a, 8), (register, 0x5100, 4)` | Direct function call |
| 38 | `0x7ca598` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ca598` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ca598` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ca598` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ca598` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ca598` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ca598` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ca5a4` | **CALL** | `` | `(ram, 0x7ca5e4, 8), (unique, 0x1000005a, 8), (register, 0x5100, 4)` | Direct function call |
| 46 | `0x7ca5a4` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ca5a4` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ca5a4` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ca5a4` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ca5a4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ca5a4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ca5a4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ca5a4` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7ca5bc` | **CALL** | `` | `(ram, 0x7ca5e4, 8), (unique, 0x1000006a, 8), (register, 0x5100, 4)` | Direct function call |
| 55 | `0x7ca5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x7ca5bc` | **INDIRECT** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ca5bc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 58 | `0x7ca5bc` | **INDIRECT** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ca5bc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 60 | `0x7ca5bc` | **INDIRECT** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ca5bc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 62 | `0x7ca5bc` | **INDIRECT** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ca5bc` | **COPY** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 64 | `0x7ca5bc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ca5bc` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 66 | `0x7ca5bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ca5bc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 68 | `0x7ca5bc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xdcc01c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ca5bc` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7ca5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x7ca5cc` | **COPY** | `(ram, 0xcd75f2, 2)` | `(ram, 0xcd75f2, 2)` | Direct copy/assignment of a value |
| 72 | `0x7ca5cc` | **COPY** | `(ram, 0xcd75f4, 2)` | `(ram, 0xcd75f4, 2)` | Direct copy/assignment of a value |
| 73 | `0x7ca5cc` | **COPY** | `(ram, 0xcd75f6, 2)` | `(ram, 0xcd75f6, 2)` | Direct copy/assignment of a value |
| 74 | `0x7ca5cc` | **COPY** | `(ram, 0xe21704, 4)` | `(ram, 0xe21704, 4)` | Direct copy/assignment of a value |
| 75 | `0x7ca5cc` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 76 | `0x7ca5cc` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 620 | 627 | 7 |
| uVar1 | (unique, 0x10000090, 2) | ? | — | 620 | 641 | 21 |
| uVar1 | (unique, 0x10000092, 2) | ? | — | 620 | 642 | 22 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 621 | 626 | 5 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 138 | 643 | 505 |
| uVar2 | (unique, 0x1000008c, 2) | ? | — | 559 | 639 | 80 |
| uVar2 | (unique, 0x1000008e, 2) | ? | — | 559 | 640 | 81 |
| uVar2 | (unique, 0x10000094, 2) | ? | — | 621 | 643 | 22 |
| uVar2 | (unique, 0x10000096, 2) | ? | — | 621 | 644 | 23 |
| fVar3 | (unique, 0x10000084, 4) | ? | — | 446 | 637 | 191 |
| fVar3 | (unique, 0x10000088, 4) | ? | — | 446 | 638 | 192 |
| fVar3 | (register, 0x5040, 4) | ? | — | 132 | 446 | 314 |
| fVar3 | (register, 0x5100, 4) | ? | — | 215 | 546 | 331 |
| fVar3 | (register, 0x5100, 4) | ? | — | 540 | 645 | 105 |
| fVar3 | (register, 0x5100, 4) | ? | — | 190 | 546 | 356 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x7ca550 | INT_ZEXT@0x7ca558 |
| uVar2 | (unique, 0x3b200, 2) | 0x7ca56c | INT_ZEXT@0x7ca570 |
| uVar2 | (unique, 0x4a500, 2) | 0x7ca544 | INT_LESSEQUAL@0x7ca550, COPY@0x7ca550, INT_LESSEQUAL@0x7ca56c, COPY@0x7ca56c |
| fVar3 | (register, 0x5040, 4) | 0x7ca53c | FLOAT_SUB@0x7ca54c |
| fVar3 | (register, 0x5100, 4) | 0x7ca578 | FLOAT_LESS@0x7ca584, CALL@0x7ca598, CALL@0x7ca5a4, CALL@0x7ca5bc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca4d8 | — |
| block_1 | BlockNode | B1 | 0x7ca538 | — |
| block_2 | BlockNode | B2 | 0x7ca53c | — |
| block_3 | BlockNode | B3 | 0x7ca544 | — |
| block_4 | BlockNode | B4 | 0x7ca544 | — |
| block_5 | BlockNode | B5 | 0x7ca550 | — |
| block_6 | BlockNode | B6 | 0x7ca550 | — |
| block_7 | BlockNode | B7 | 0x7ca568 | — |
| block_8 | BlockNode | B8 | 0x7ca56c | — |
| block_9 | BlockNode | B9 | 0x7ca56c | — |
| block_10 | BlockNode | B10 | 0x7ca578 | — |
| block_11 | BlockNode | B11 | 0x7ca5c0 | — |
| block_12 | BlockNode | B12 | 0x7ca588 | — |
| stmt_0 | StmtNode | assignment | 0x7ca518 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (ram, 0xe21704, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca51c | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (ram, 0xe21708, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca520 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7ca538 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ca53c, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca538 | 4 |
| expr_9 | ExprNode | (unique, 0x10000084, 4) (ram, 0xe21708, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca538 | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 4) (ram, 0xe21704, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ca53c | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (ram, 0xe21720, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca53c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (unique, 0x10000088, 4), (unique, 0x10000084, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ca544 | 8 |
| expr_17 | ExprNode | (unique, 0x3600, 1) (ram, 0xcd75f2, 2), (ram, 0xcd75f4, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7ca544 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca544 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (unique, 0x1000008e, 2), (unique, 0x1000008c, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ca544 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008c, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca544 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008e, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ca54c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca550 | 14 |
| expr_29 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a500, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x7ca550 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ca550 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000090, 2), (unique, 0x10000092, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ca550 | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 2) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ca550 | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_38 | StmtNode | call | 0x7ca554 | 19 |
| expr_39 | ExprNode | (unique, 0x10000098, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7ca554 | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (unique, 0x10000098, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca558 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (unique, 0x10000046, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ca558 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 4) (unique, 0x3b200, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ca55c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ca560 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7ca564 | 25 |
| expr_51 | ExprNode | None (ram, 0x7ca578, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ca56c | 26 |
| expr_53 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a500, 2), (ram, 0xcd75f6, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x7ca56c | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ca56c | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000094, 2), (unique, 0x10000096, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ca56c | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 2) (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ca56c | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ca570 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x10000042, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ca570 | 32 |
| expr_65 | ExprNode | (unique, 0x10000042, 4) (unique, 0x3b200, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ca574 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3b800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ca578 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ca584 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (const, 0x38d1b717, 4), (register, 0x5100, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7ca584 | 36 |
| expr_73 | ExprNode | None (ram, 0x7ca5c0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7ca598 | 37 |
| expr_75 | ExprNode | None (ram, 0x7ca5e4, 8), (unique, 0x1000004a, 8), (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ca598 | 38 |
| expr_77 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0xe1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ca598 | 39 |
| expr_79 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0xe1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ca598 | 40 |
| expr_81 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0xe1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ca598 | 41 |
| expr_83 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0xe1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ca598 | 42 |
| expr_85 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0xe1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ca598 | 43 |
| expr_87 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xe1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ca598 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7ca5a4 | 45 |
| expr_91 | ExprNode | None (ram, 0x7ca5e4, 8), (unique, 0x1000005a, 8), (register, 0x5100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ca5a4 | 46 |
| expr_93 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0xed, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ca5a4 | 47 |
| expr_95 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0xed, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ca5a4 | 48 |
| expr_97 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0xed, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ca5a4 | 49 |
| expr_99 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0xed, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ca5a4 | 50 |
| expr_101 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0xed, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ca5a4 | 51 |
| expr_103 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xed, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ca5a4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ca5a4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | call | 0x7ca5bc | 54 |
| expr_109 | ExprNode | None (ram, 0x7ca5e4, 8), (unique, 0x1000006a, 8), (register, 0x5100, 4) | — | — |
| stmt_110 | StmtNode | return | 0x7ca5bc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ca5bc | 56 |
| expr_113 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2), (const, 0x106, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ca5bc | 57 |
| expr_115 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ca5bc | 58 |
| expr_117 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2), (const, 0x106, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ca5bc | 59 |
| expr_119 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ca5bc | 60 |
| expr_121 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2), (const, 0x106, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ca5bc | 61 |
| expr_123 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ca5bc | 62 |
| expr_125 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4), (const, 0x106, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ca5bc | 63 |
| expr_127 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ca5bc | 64 |
| expr_129 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x106, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ca5bc | 65 |
| expr_131 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ca5bc | 66 |
| expr_133 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x106, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ca5bc | 67 |
| expr_135 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ca5bc | 68 |
| expr_137 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xdcc01c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ca5bc | 69 |
| expr_139 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | return | 0x7ca5cc | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ca5cc | 71 |
| expr_143 | ExprNode | (ram, 0xcd75f2, 2) (ram, 0xcd75f2, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ca5cc | 72 |
| expr_145 | ExprNode | (ram, 0xcd75f4, 2) (ram, 0xcd75f4, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ca5cc | 73 |
| expr_147 | ExprNode | (ram, 0xcd75f6, 2) (ram, 0xcd75f6, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ca5cc | 74 |
| expr_149 | ExprNode | (ram, 0xe21704, 4) (ram, 0xe21704, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ca5cc | 75 |
| expr_151 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ca5cc | 76 |
| expr_153 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca518 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (ram, 0xe21704, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (ram, 0xe21704, 4) | inferred |
| 1 | 0x7ca51c | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (ram, 0xe21708, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (ram, 0xe21708, 4) | inferred |
| 2 | 0x7ca520 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x7ca538 | if ((register, 0x100, 1)) goto (ram, 0x7ca53c, 1) |  | (ram, 0x7ca53c, 1), (register, 0x100, 1) | inferred |
| 4 | 0x7ca538 | (unique, 0x10000084, 4) = copy((ram, 0xe21708, 4)) | (unique, 0x10000084, 4) | (ram, 0xe21708, 4) | inferred |
| 5 | 0x7ca538 | (unique, 0x10000088, 4) = copy((ram, 0xe21704, 4)) | (unique, 0x10000088, 4) | (ram, 0xe21704, 4) | inferred |
| 6 | 0x7ca53c | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (ram, 0xe21720, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (ram, 0xe21720, 4) | inferred |
| 7 | 0x7ca53c | (register, 0x5040, 4) = phi((unique, 0x10000088, 4), (unique, 0x10000084, 4)) | (register, 0x5040, 4) | (unique, 0x10000088, 4), (unique, 0x10000084, 4) | inferred |
| 8 | 0x7ca544 | (unique, 0x3600, 1) = int_lessequal((ram, 0xcd75f2, 2), (ram, 0xcd75f4, 2)) | (unique, 0x3600, 1) | (ram, 0xcd75f2, 2), (ram, 0xcd75f4, 2) | inferred |
| 9 | 0x7ca544 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 10 | 0x7ca544 | (unique, 0x4a500, 2) = phi((unique, 0x1000008e, 2), (unique, 0x1000008c, 2)) | (unique, 0x4a500, 2) | (unique, 0x1000008e, 2), (unique, 0x1000008c, 2) | inferred |
| 11 | 0x7ca544 | (unique, 0x1000008c, 2) = copy((ram, 0xcd75f4, 2)) | (unique, 0x1000008c, 2) | (ram, 0xcd75f4, 2) | inferred |
| 12 | 0x7ca544 | (unique, 0x1000008e, 2) = copy((ram, 0xcd75f2, 2)) | (unique, 0x1000008e, 2) | (ram, 0xcd75f2, 2) | inferred |
| 13 | 0x7ca54c | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x7ca550 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a500, 2), (ram, 0xcd75f6, 2)) | (unique, 0x3600, 1) | (unique, 0x4a500, 2), (ram, 0xcd75f6, 2) | inferred |
| 15 | 0x7ca550 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 16 | 0x7ca550 | (unique, 0x3b200, 2) = phi((unique, 0x10000090, 2), (unique, 0x10000092, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000090, 2), (unique, 0x10000092, 2) | inferred |
| 17 | 0x7ca550 | (unique, 0x10000090, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000090, 2) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x7ca550 | (unique, 0x10000092, 2) = copy((ram, 0xcd75f6, 2)) | (unique, 0x10000092, 2) | (ram, 0xcd75f6, 2) | inferred |
| 19 | 0x7ca554 | (unique, 0x10000098, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x10000098, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x7ca554 | (register, 0x5100, 4) = cast((unique, 0x10000098, 4)) | (register, 0x5100, 4) | (unique, 0x10000098, 4) | inferred |
| 21 | 0x7ca558 | (register, 0x5020, 4) = int2float((unique, 0x10000046, 4)) | (register, 0x5020, 4) | (unique, 0x10000046, 4) | inferred |
| 22 | 0x7ca558 | (unique, 0x10000046, 4) = int_zext((unique, 0x3b200, 2)) | (unique, 0x10000046, 4) | (unique, 0x3b200, 2) | inferred |
| 23 | 0x7ca55c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 24 | 0x7ca560 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 25 | 0x7ca564 | if ((register, 0x100, 1)) goto (ram, 0x7ca578, 1) |  | (ram, 0x7ca578, 1), (register, 0x100, 1) | inferred |
| 26 | 0x7ca56c | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a500, 2), (ram, 0xcd75f6, 2)) | (unique, 0x3600, 1) | (unique, 0x4a500, 2), (ram, 0xcd75f6, 2) | inferred |
| 27 | 0x7ca56c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 28 | 0x7ca56c | (unique, 0x3b200, 2) = phi((unique, 0x10000094, 2), (unique, 0x10000096, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000094, 2), (unique, 0x10000096, 2) | inferred |
| 29 | 0x7ca56c | (unique, 0x10000094, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000094, 2) | (unique, 0x4a500, 2) | inferred |
| 30 | 0x7ca56c | (unique, 0x10000096, 2) = copy((ram, 0xcd75f6, 2)) | (unique, 0x10000096, 2) | (ram, 0xcd75f6, 2) | inferred |
| 31 | 0x7ca570 | (register, 0x5020, 4) = int2float((unique, 0x10000042, 4)) | (register, 0x5020, 4) | (unique, 0x10000042, 4) | inferred |
| 32 | 0x7ca570 | (unique, 0x10000042, 4) = int_zext((unique, 0x3b200, 2)) | (unique, 0x10000042, 4) | (unique, 0x3b200, 2) | inferred |
| 33 | 0x7ca574 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 34 | 0x7ca578 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 35 | 0x7ca584 | (unique, 0x2b00, 1) = float_less((const, 0x38d1b717, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x38d1b717, 4), (register, 0x5100, 4) | inferred |
| 36 | 0x7ca584 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ca5c0, 1) |  | (ram, 0x7ca5c0, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x7ca598 | (ram, 0x7ca5e4, 8)((unique, 0x1000004a, 8), (register, 0x5100, 4)) |  | (ram, 0x7ca5e4, 8), (unique, 0x1000004a, 8), (register, 0x5100, 4) | inferred |
| 38 | 0x7ca598 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xe1, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xe1, 4) | inferred |
| 39 | 0x7ca598 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xe1, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xe1, 4) | inferred |
| 40 | 0x7ca598 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xe1, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xe1, 4) | inferred |
| 41 | 0x7ca598 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0xe1, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0xe1, 4) | inferred |
| 42 | 0x7ca598 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0xe1, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0xe1, 4) | inferred |
| 43 | 0x7ca598 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xe1, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xe1, 4) | inferred |
| 44 | 0x7ca598 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 45 | 0x7ca5a4 | (ram, 0x7ca5e4, 8)((unique, 0x1000005a, 8), (register, 0x5100, 4)) |  | (ram, 0x7ca5e4, 8), (unique, 0x1000005a, 8), (register, 0x5100, 4) | inferred |
| 46 | 0x7ca5a4 | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0xed, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0xed, 4) | inferred |
| 47 | 0x7ca5a4 | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0xed, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0xed, 4) | inferred |
| 48 | 0x7ca5a4 | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0xed, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0xed, 4) | inferred |
| 49 | 0x7ca5a4 | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0xed, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0xed, 4) | inferred |
| 50 | 0x7ca5a4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0xed, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0xed, 4) | inferred |
| 51 | 0x7ca5a4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xed, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xed, 4) | inferred |
| 52 | 0x7ca5a4 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 53 | 0x7ca5a4 | (unique, 0x1000005a, 8) = ptradd((unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x100, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x1, 8), (const, 0x100, 8) | inferred |
| 54 | 0x7ca5bc | (ram, 0x7ca5e4, 8)((unique, 0x1000006a, 8), (register, 0x5100, 4)) |  | (ram, 0x7ca5e4, 8), (unique, 0x1000006a, 8), (register, 0x5100, 4) | inferred |
| 55 | 0x7ca5bc | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x7ca5bc | (ram, 0xcd75f2, 2) = indirect((ram, 0xcd75f2, 2), (const, 0x106, 4)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2), (const, 0x106, 4) | inferred |
| 57 | 0x7ca5bc | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 58 | 0x7ca5bc | (ram, 0xcd75f4, 2) = indirect((ram, 0xcd75f4, 2), (const, 0x106, 4)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2), (const, 0x106, 4) | inferred |
| 59 | 0x7ca5bc | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 60 | 0x7ca5bc | (ram, 0xcd75f6, 2) = indirect((ram, 0xcd75f6, 2), (const, 0x106, 4)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2), (const, 0x106, 4) | inferred |
| 61 | 0x7ca5bc | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |
| 62 | 0x7ca5bc | (ram, 0xe21704, 4) = indirect((ram, 0xe21704, 4), (const, 0x106, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4), (const, 0x106, 4) | inferred |
| 63 | 0x7ca5bc | (ram, 0xe21704, 4) = copy((ram, 0xe21704, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4) | inferred |
| 64 | 0x7ca5bc | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x106, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x106, 4) | inferred |
| 65 | 0x7ca5bc | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 66 | 0x7ca5bc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x106, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x106, 4) | inferred |
| 67 | 0x7ca5bc | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 68 | 0x7ca5bc | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc01c, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xdcc01c, 8) | inferred |
| 69 | 0x7ca5bc | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x100, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x100, 8) | inferred |
| 70 | 0x7ca5cc | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x7ca5cc | (ram, 0xcd75f2, 2) = copy((ram, 0xcd75f2, 2)) | (ram, 0xcd75f2, 2) | (ram, 0xcd75f2, 2) | inferred |
| 72 | 0x7ca5cc | (ram, 0xcd75f4, 2) = copy((ram, 0xcd75f4, 2)) | (ram, 0xcd75f4, 2) | (ram, 0xcd75f4, 2) | inferred |
| 73 | 0x7ca5cc | (ram, 0xcd75f6, 2) = copy((ram, 0xcd75f6, 2)) | (ram, 0xcd75f6, 2) | (ram, 0xcd75f6, 2) | inferred |
| 74 | 0x7ca5cc | (ram, 0xe21704, 4) = copy((ram, 0xe21704, 4)) | (ram, 0xe21704, 4) | (ram, 0xe21704, 4) | inferred |
| 75 | 0x7ca5cc | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 76 | 0x7ca5cc | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca4d8\n0x7ca538"]
    BB1["Block 1\n0x7ca538\n0x7ca538"]
    BB2["Block 2\n0x7ca53c\n0x7ca544"]
    BB3["Block 3\n0x7ca544\n0x7ca544"]
    BB4["Block 4\n0x7ca544\n0x7ca550"]
    BB5["Block 5\n0x7ca550\n0x7ca550"]
    BB6["Block 6\n0x7ca550\n0x7ca564"]
    BB7["Block 7\n0x7ca568\n0x7ca56c"]
    BB8["Block 8\n0x7ca56c\n0x7ca56c"]
    BB9["Block 9\n0x7ca56c\n0x7ca574"]
    BB10["Block 10\n0x7ca578\n0x7ca584"]
    BB11["Block 11\n0x7ca5c0\n0x7ca5cc"]
    BB12["Block 12\n0x7ca588\n0x7ca5bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca4d8 | 0x7ca538 | 0 | 2 |
| 1 | 0x7ca538 | 0x7ca538 | 1 | 1 |
| 2 | 0x7ca53c | 0x7ca544 | 2 | 2 |
| 3 | 0x7ca544 | 0x7ca544 | 1 | 1 |
| 4 | 0x7ca544 | 0x7ca550 | 2 | 2 |
| 5 | 0x7ca550 | 0x7ca550 | 1 | 1 |
| 6 | 0x7ca550 | 0x7ca564 | 2 | 2 |
| 7 | 0x7ca568 | 0x7ca56c | 1 | 2 |
| 8 | 0x7ca56c | 0x7ca56c | 1 | 1 |
| 9 | 0x7ca56c | 0x7ca574 | 2 | 1 |
| 10 | 0x7ca578 | 0x7ca584 | 2 | 2 |
| 11 | 0x7ca5c0 | 0x7ca5cc | 1 | 0 |
| 12 | 0x7ca588 | 0x7ca5bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca4d8\n0x7ca567"]
    BB1["Block 1\n0x7ca568\n0x7ca577"]
    BB2["Block 2\n0x7ca578\n0x7ca587"]
    BB3["Block 3\n0x7ca588\n0x7ca5bf"]
    BB4["Block 4\n0x7ca5c0\n0x7ca5cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca4d8 | 0x7ca567 | 36 |
| 1 | 0x7ca568 | 0x7ca577 | 4 |
| 2 | 0x7ca578 | 0x7ca587 | 4 |
| 3 | 0x7ca588 | 0x7ca5bf | 14 |
| 4 | 0x7ca5c0 | 0x7ca5cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x7ca5e4, 8) |
| call_arg | callee: (ram, 0x7ca5e4, 8) |
| call_arg | callee: (ram, 0x7ca5e4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    None_callee[""]
    Render -->|"call"| None_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ca554` | No | No |  |
| `Render` | `CPlaneTrail` | `0x7ca5e4` | `0x7ca598` | No | No |  |
| `Render` | `CPlaneTrail` | `0x7ca5e4` | `0x7ca5a4` | No | No |  |
| `Render` | `CPlaneTrail` | `0x7ca5e4` | `0x7ca5bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862b8` | — | — | INDIRECTION | No | Yes |
| `0x9099e0` | — | — | DATA | No | Yes |
| `0x7ca4d4` | CMovingThings::Render_BeforeClouds | CMovingThings | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlaneTrails::Render | CPlaneTrails | WRITE | Yes | Yes |

## Class Context: `CPlaneTrails`

```mermaid
classDiagram
    class CPlaneTrails {
        undefined ?
        Init()
        Update()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

