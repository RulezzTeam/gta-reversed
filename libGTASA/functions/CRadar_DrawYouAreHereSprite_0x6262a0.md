# Function: `DrawYouAreHereSprite`

> **Qualified Name:** `CRadar::DrawYouAreHereSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6262a0` |
| **Signature** | `void DrawYouAreHereSprite(float fXPos, float fYPos)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6262a0` .. `0x6263b7` |

## Function Metadata

**Comment:**

Radar.cpp:3055
DWARF DIE: b214ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6262a0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawYouAreHereSprite(float fXPos, float fYPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerHeading @ 0x330690 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRotatingRadarSprite @ 0x6263b8 | CRadar
 * TYPE: float | float
 */

/* Radar.cpp:3055
   DWARF DIE: b214ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawYouAreHereSprite(float fXPos,float fYPos)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CRGBA aCStack_38 [2];
  
                    /* Unresolved local var: uint32 SizeX@[???]
                       Unresolved local var: uint32 SizeY@[???]
                       Unresolved local var: uint32 HalfSizeX@[???]
                       Unresolved local var: uint32 HalfSizeY@[???] */
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
  if (DrawYouAreHereSprite::ToDisplayPlayer == '\0') {
    if (CTimer::m_snTimeInMillisecondsPauseMode - DrawYouAreHereSprite::LastFlash < 0xc9)
    goto LAB_00626380;
    DrawYouAreHereSprite::ToDisplayPlayer = '\x01';
    DrawYouAreHereSprite::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode;
  }
  else if (500 < CTimer::m_snTimeInMillisecondsPauseMode - DrawYouAreHereSprite::LastFlash) {
    DrawYouAreHereSprite::ToDisplayPlayer = '\0';
    DrawYouAreHereSprite::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode;
    goto LAB_00626380;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: float new_dir2@[???]
                       Unresolved local var: float xa@[???]
                       Unresolved local var: float ya@[???] */
  fVar1 = FindPlayerHeading(0);
  fVar3 = fVar1 + 3.1415927 + 1.5707964;
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(fVar3);
                    /* Begin: inline float Sin(float f) */
  fVar3 = sinf(fVar3);
  CRGBA::CRGBA(aCStack_38,0xff,0xff,0xff,0xff);
  DrawRotatingRadarSprite
            (RadarBlipSprites + 3,fXPos + fVar2 * 17.0,fYPos - fVar3 * 17.0,fVar1 + 3.1415927,3.0,
             (RwRGBA)SUB84(aCStack_38,0));
LAB_00626380:
  MapLegendList[MapLegendCounter] = 3;
  MapLegendCounter = MapLegendCounter + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6262c8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1 | `0x6262d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd2486c, 4)` | Integer subtraction |
| 2 | `0x6262dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x989ca0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6262dc` | **CBRANCH** | `` | `(ram, 0x6262f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6262e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f4, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x6262e4` | **CBRANCH** | `` | `(ram, 0x626308, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6262e4` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0xd2486c, 4)` | Direct copy/assignment of a value |
| 7 | `0x6262ec` | **COPY** | `(ram, 0x989ca0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x6262f0` | **BRANCH** | `` | `(ram, 0x626380, 1)` | Unconditional jump to target address |
| 9 | `0x6262f0` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 10 | `0x6262f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 11 | `0x6262f8` | **CBRANCH** | `` | `(ram, 0x626380, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x626304` | **COPY** | `(ram, 0x989ca0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x626304` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 14 | `0x626308` | **MULTIEQUAL** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (ram, 0x989ca0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x626308` | **MULTIEQUAL** | `(ram, 0xd2486c, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x62630c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330690, 8), (const, 0x0, 4)` | Direct function call |
| 17 | `0x62630c` | **INDIRECT** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x62630c` | **INDIRECT** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x62630c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x62630c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x626320` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 22 | `0x626324` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 23 | `0x62632c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 24 | `0x62632c` | **INDIRECT** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x62632c` | **INDIRECT** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x62632c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x62632c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x626334` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41880000, 4)` | Floating-point multiplication |
| 29 | `0x626334` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x62633c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 31 | `0x62633c` | **INDIRECT** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x62633c` | **INDIRECT** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x62633c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x62633c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x626340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x626354` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x41880000, 4)` | Floating-point multiplication |
| 37 | `0x626354` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 38 | `0x626358` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 39 | `0x626358` | **INDIRECT** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x626358` | **INDIRECT** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x626358` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x626358` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x626368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x62637c` | **CALL** | `` | `(ram, 0x6263b8, 8), (unique, 0x10000046, 8), (register, 0x5120, 4), (...` | Direct function call |
| 45 | `0x62637c` | **SUBPIECE** | `(unique, 0x1000007e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x62637c` | **INDIRECT** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x62637c` | **INDIRECT** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x62637c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x62637c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x62637c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xd24630, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62637c` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x62637c` | **CAST** | `(register, 0x4008, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| 53 | `0x626380` | **MULTIEQUAL** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (ram, 0x989ca0, 1), (ram, 0x989ca0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x626380` | **MULTIEQUAL** | `(ram, 0xd2486c, 4)` | `(unique, 0x10000076, 4), (ram, 0xd2486c, 4), (ram, 0xd2486c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x626380` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x626380` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x626390` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6263a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 2)` | Store value to memory address |
| 59 | `0x6263a4` | **INDIRECT** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6263a4` | **INDIRECT** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6263a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6263a4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6263a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6263a8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(ram, 0xd2170c, 2), (const, 0x1, 2)` | Integer addition |
| 65 | `0x6263ac` | **COPY** | `(ram, 0xd2170c, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 66 | `0x6263b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x6263b4` | **COPY** | `(ram, 0x989ca0, 1)` | `(ram, 0x989ca0, 1)` | Direct copy/assignment of a value |
| 68 | `0x6263b4` | **COPY** | `(ram, 0xd2486c, 4)` | `(ram, 0xd2486c, 4)` | Direct copy/assignment of a value |
| 69 | `0x6263b4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 70 | `0x6263b4` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 131 | 146 | 15 |
| fYPos | (register, 0x5020, 4) | ? | — | 193 | 193 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 160 | 166 | 6 |
| fXPos | (register, 0x5000, 4) | ? | — | 167 | 167 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 172 | 192 | 20 |
| fVar3 | (register, 0x5160, 4) | ? | — | 151 | 172 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fYPos | float | 1 |
| fXPos | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6262a0 | — |
| block_1 | BlockNode | B1 | 0x6262f4 | — |
| block_2 | BlockNode | B2 | 0x6262fc | — |
| block_3 | BlockNode | B3 | 0x6262e0 | — |
| block_4 | BlockNode | B4 | 0x626308 | — |
| block_5 | BlockNode | B5 | 0x6262e8 | — |
| block_6 | BlockNode | B6 | 0x626380 | — |
| stmt_0 | StmtNode | assignment | 0x6262c8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6262d8 | 1 |
| expr_3 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xd2486c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6262dc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x989ca0, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6262dc | 3 |
| expr_7 | ExprNode | None (ram, 0x6262f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6262e0 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x1f4, 4), (unique, 0x79a00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6262e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x626308, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6262e4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 4) (ram, 0xd2486c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6262ec | 7 |
| expr_15 | ExprNode | (ram, 0x989ca0, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6262f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x626380, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6262f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6262f4 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0xc9, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6262f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x626380, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x626304 | 12 |
| expr_25 | ExprNode | (ram, 0x989ca0, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x626304 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x626308 | 14 |
| expr_29 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (ram, 0x989ca0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x626308 | 15 |
| expr_31 | ExprNode | (ram, 0xd2486c, 4) (unique, 0x1000006e, 4), (unique, 0x10000072, 4) | — | — |
| stmt_32 | StmtNode | call | 0x62630c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (ram, 0x330690, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62630c | 17 |
| expr_35 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (const, 0x83, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62630c | 18 |
| expr_37 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4), (const, 0x83, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62630c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x83, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62630c | 20 |
| expr_41 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x83, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x626320 | 21 |
| expr_43 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x626324 | 22 |
| expr_45 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_46 | StmtNode | call | 0x62632c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5160, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62632c | 24 |
| expr_49 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (const, 0xa0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62632c | 25 |
| expr_51 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4), (const, 0xa0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62632c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xa0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62632c | 27 |
| expr_55 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xa0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x626334 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41880000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x626334 | 29 |
| expr_59 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | call | 0x62633c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5160, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62633c | 31 |
| expr_63 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (const, 0xac, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62633c | 32 |
| expr_65 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4), (const, 0xac, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62633c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xac, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62633c | 34 |
| expr_69 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xac, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x626340 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x626354 | 36 |
| expr_73 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x41880000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x626354 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x626358 | 38 |
| expr_77 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_78 | StmtNode | assignment | 0x626358 | 39 |
| expr_79 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (const, 0xc3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x626358 | 40 |
| expr_81 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4), (const, 0xc3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x626358 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xc3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x626358 | 42 |
| expr_85 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xc3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x626368 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x62637c | 44 |
| expr_89 | ExprNode | None (ram, 0x6263b8, 8), (unique, 0x10000046, 8), (register, 0x5120, 4), (reg... | — | — |
| stmt_90 | StmtNode | assignment | 0x62637c | 45 |
| expr_91 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62637c | 46 |
| expr_93 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (const, 0xe4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62637c | 47 |
| expr_95 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4), (const, 0xe4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62637c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62637c | 49 |
| expr_99 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xe4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62637c | 50 |
| expr_101 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xd24630, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62637c | 51 |
| expr_103 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x62637c | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (unique, 0x1000007e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x626380 | 53 |
| expr_107 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (ram, 0x989ca0, 1), (ram, 0x989ca0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x626380 | 54 |
| expr_109 | ExprNode | (ram, 0xd2486c, 4) (unique, 0x10000076, 4), (ram, 0xd2486c, 4), (ram, 0xd2486... | — | — |
| stmt_110 | StmtNode | assignment | 0x626380 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x626380 | 56 |
| expr_113 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x626390 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (ram, 0xd2170c, 2) | — | — |
| stmt_116 | StmtNode | store | 0x6263a4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x6263a4 | 59 |
| expr_119 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6263a4 | 60 |
| expr_121 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6263a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x6d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6263a4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6263a4 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x6263a8 | 64 |
| expr_129 | ExprNode | (unique, 0x74a00, 2) (ram, 0xd2170c, 2), (const, 0x1, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x6263ac | 65 |
| expr_131 | ExprNode | (ram, 0xd2170c, 2) (unique, 0x74a00, 2) | — | — |
| stmt_132 | StmtNode | return | 0x6263b4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6263b4 | 67 |
| expr_135 | ExprNode | (ram, 0x989ca0, 1) (ram, 0x989ca0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6263b4 | 68 |
| expr_137 | ExprNode | (ram, 0xd2486c, 4) (ram, 0xd2486c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6263b4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6263b4 | 70 |
| expr_141 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6262c8 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 1 | 0x6262d8 | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd2486c, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd2486c, 4) | exact |
| 2 | 0x6262dc | (unique, 0x31500, 1) = int_equal((ram, 0x989ca0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x989ca0, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6262dc | if ((unique, 0x31500, 1)) goto (ram, 0x6262f4, 1) |  | (ram, 0x6262f4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6262e0 | (register, 0x105, 1) = int_less((const, 0x1f4, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x1f4, 4), (unique, 0x79a00, 4) | inferred |
| 5 | 0x6262e4 | if ((register, 0x105, 1)) goto (ram, 0x626308, 1) |  | (ram, 0x626308, 1), (register, 0x105, 1) | inferred |
| 6 | 0x6262e4 | (unique, 0x1000006e, 4) = copy((ram, 0xd2486c, 4)) | (unique, 0x1000006e, 4) | (ram, 0xd2486c, 4) | inferred |
| 7 | 0x6262ec | (ram, 0x989ca0, 1) = copy((const, 0x0, 1)) | (ram, 0x989ca0, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x6262f0 | branch((ram, 0x626380, 1)) |  | (ram, 0x626380, 1) | inferred |
| 9 | 0x6262f0 | (unique, 0x10000076, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000076, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x6262f4 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xc9, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xc9, 4) | inferred |
| 11 | 0x6262f8 | if ((register, 0x105, 1)) goto (ram, 0x626380, 1) |  | (ram, 0x626380, 1), (register, 0x105, 1) | inferred |
| 12 | 0x626304 | (ram, 0x989ca0, 1) = copy((const, 0x1, 1)) | (ram, 0x989ca0, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x626304 | (unique, 0x10000072, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000072, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x626308 | (ram, 0x989ca0, 1) = phi((ram, 0x989ca0, 1), (ram, 0x989ca0, 1)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (ram, 0x989ca0, 1) | inferred |
| 15 | 0x626308 | (ram, 0xd2486c, 4) = phi((unique, 0x1000006e, 4), (unique, 0x10000072, 4)) | (ram, 0xd2486c, 4) | (unique, 0x1000006e, 4), (unique, 0x10000072, 4) | inferred |
| 16 | 0x62630c | (register, 0x5000, 4) = (ram, 0x330690, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330690, 8), (const, 0x0, 4) | inferred |
| 17 | 0x62630c | (ram, 0x989ca0, 1) = indirect((ram, 0x989ca0, 1), (const, 0x83, 4)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (const, 0x83, 4) | inferred |
| 18 | 0x62630c | (ram, 0xd2486c, 4) = indirect((ram, 0xd2486c, 4), (const, 0x83, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4), (const, 0x83, 4) | inferred |
| 19 | 0x62630c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x83, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x83, 4) | inferred |
| 20 | 0x62630c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x83, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x83, 4) | inferred |
| 21 | 0x626320 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 22 | 0x626324 | (register, 0x5160, 4) = float_add((register, 0x5140, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (const, 0x3fc90fdb, 4) | inferred |
| 23 | 0x62632c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5160, 4) | inferred |
| 24 | 0x62632c | (ram, 0x989ca0, 1) = indirect((ram, 0x989ca0, 1), (const, 0xa0, 4)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (const, 0xa0, 4) | inferred |
| 25 | 0x62632c | (ram, 0xd2486c, 4) = indirect((ram, 0xd2486c, 4), (const, 0xa0, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4), (const, 0xa0, 4) | inferred |
| 26 | 0x62632c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa0, 4) | inferred |
| 27 | 0x62632c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xa0, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xa0, 4) | inferred |
| 28 | 0x626334 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41880000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41880000, 4) | inferred |
| 29 | 0x626334 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x62633c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5160, 4) | inferred |
| 31 | 0x62633c | (ram, 0x989ca0, 1) = indirect((ram, 0x989ca0, 1), (const, 0xac, 4)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (const, 0xac, 4) | inferred |
| 32 | 0x62633c | (ram, 0xd2486c, 4) = indirect((ram, 0xd2486c, 4), (const, 0xac, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4), (const, 0xac, 4) | inferred |
| 33 | 0x62633c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xac, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xac, 4) | inferred |
| 34 | 0x62633c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xac, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xac, 4) | inferred |
| 35 | 0x626340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 36 | 0x626354 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x41880000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x41880000, 4) | inferred |
| 37 | 0x626354 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 38 | 0x626358 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 39 | 0x626358 | (ram, 0x989ca0, 1) = indirect((ram, 0x989ca0, 1), (const, 0xc3, 4)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (const, 0xc3, 4) | inferred |
| 40 | 0x626358 | (ram, 0xd2486c, 4) = indirect((ram, 0xd2486c, 4), (const, 0xc3, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4), (const, 0xc3, 4) | inferred |
| 41 | 0x626358 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xc3, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xc3, 4) | inferred |
| 42 | 0x626358 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xc3, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xc3, 4) | inferred |
| 43 | 0x626368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 44 | 0x62637c | (ram, 0x6263b8, 8)((unique, 0x10000046, 8), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5140, 4), (const, 0x40400000, 4), (register, 0x4008, 4)) |  | (ram, 0x6263b8, 8), (unique, 0x10000046, 8), (register, 0x5120, 4),... | inferred |
| 45 | 0x62637c | (unique, 0x1000007e, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 46 | 0x62637c | (ram, 0x989ca0, 1) = indirect((ram, 0x989ca0, 1), (const, 0xe4, 4)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (const, 0xe4, 4) | inferred |
| 47 | 0x62637c | (ram, 0xd2486c, 4) = indirect((ram, 0xd2486c, 4), (const, 0xe4, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4), (const, 0xe4, 4) | inferred |
| 48 | 0x62637c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe4, 4) | inferred |
| 49 | 0x62637c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xe4, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xe4, 4) | inferred |
| 50 | 0x62637c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xd24630, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xd24630, 8) | inferred |
| 51 | 0x62637c | (unique, 0x10000046, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 52 | 0x62637c | (register, 0x4008, 4) = cast((unique, 0x1000007e, 4)) | (register, 0x4008, 4) | (unique, 0x1000007e, 4) | inferred |
| 53 | 0x626380 | (ram, 0x989ca0, 1) = phi((ram, 0x989ca0, 1), (ram, 0x989ca0, 1), (ram, 0x989ca0, 1)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (ram, 0x989ca0, 1), (ram, 0x989ca0, 1) | inferred |
| 54 | 0x626380 | (ram, 0xd2486c, 4) = phi((unique, 0x10000076, 4), (ram, 0xd2486c, 4), (ram, 0xd2486c, 4)) | (ram, 0xd2486c, 4) | (unique, 0x10000076, 4), (ram, 0xd2486c, 4), (ram, 0xd2486c, 4) | inferred |
| 55 | 0x626380 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 56 | 0x626380 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | inferred |
| 57 | 0x626390 | (register, 0x4048, 8) = int_zext((ram, 0xd2170c, 2)) | (register, 0x4048, 8) | (ram, 0xd2170c, 2) | inferred |
| 58 | 0x6263a4 | *((unique, 0xe300, 8)) = (const, 0x3, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 2) | exact |
| 59 | 0x6263a4 | (ram, 0x989ca0, 1) = indirect((ram, 0x989ca0, 1), (const, 0x6d, 4)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1), (const, 0x6d, 4) | inferred |
| 60 | 0x6263a4 | (ram, 0xd2486c, 4) = indirect((ram, 0xd2486c, 4), (const, 0x6d, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4), (const, 0x6d, 4) | inferred |
| 61 | 0x6263a4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x6d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x6d, 4) | inferred |
| 62 | 0x6263a4 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 63 | 0x6263a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 64 | 0x6263a8 | (unique, 0x74a00, 2) = (ram, 0xd2170c, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xd2170c, 2), (const, 0x1, 2) | exact |
| 65 | 0x6263ac | (ram, 0xd2170c, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xd2170c, 2) | (unique, 0x74a00, 2) | inferred |
| 66 | 0x6263b4 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x6263b4 | (ram, 0x989ca0, 1) = copy((ram, 0x989ca0, 1)) | (ram, 0x989ca0, 1) | (ram, 0x989ca0, 1) | inferred |
| 68 | 0x6263b4 | (ram, 0xd2486c, 4) = copy((ram, 0xd2486c, 4)) | (ram, 0xd2486c, 4) | (ram, 0xd2486c, 4) | inferred |
| 69 | 0x6263b4 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 70 | 0x6263b4 | (ram, 0xd2170c, 2) = copy((ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6262a0\n0x6262dc"]
    BB1["Block 1\n0x6262f4\n0x6262f8"]
    BB2["Block 2\n0x6262fc\n0x626304"]
    BB3["Block 3\n0x6262e0\n0x6262e4"]
    BB4["Block 4\n0x626308\n0x62637c"]
    BB5["Block 5\n0x6262e8\n0x6262f0"]
    BB6["Block 6\n0x626380\n0x6263b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6262a0 | 0x6262dc | 0 | 2 |
| 1 | 0x6262f4 | 0x6262f8 | 1 | 2 |
| 2 | 0x6262fc | 0x626304 | 1 | 1 |
| 3 | 0x6262e0 | 0x6262e4 | 1 | 2 |
| 4 | 0x626308 | 0x62637c | 2 | 1 |
| 5 | 0x6262e8 | 0x6262f0 | 1 | 1 |
| 6 | 0x626380 | 0x6263b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6262a0\n0x6262df"]
    BB1["Block 1\n0x6262e0\n0x6262e7"]
    BB2["Block 2\n0x6262e8\n0x6262f3"]
    BB3["Block 3\n0x6262f4\n0x6262fb"]
    BB4["Block 4\n0x6262fc\n0x626307"]
    BB5["Block 5\n0x626308\n0x62637f"]
    BB6["Block 6\n0x626380\n0x6263b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6262a0 | 0x6262df | 16 |
| 1 | 0x6262e0 | 0x6262e7 | 2 |
| 2 | 0x6262e8 | 0x6262f3 | 3 |
| 3 | 0x6262f4 | 0x6262fb | 2 |
| 4 | 0x6262fc | 0x626307 | 3 |
| 5 | 0x626308 | 0x62637f | 30 |
| 6 | 0x626380 | 0x6263b7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fYPos | float |
| parameter | fXPos | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330690, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x6263b8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawYouAreHereSprite["DrawYouAreHereSprite"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> DrawYouAreHereSprite
    FindPlayerHeading_callee["FindPlayerHeading"]
    DrawYouAreHereSprite -->|"call"| FindPlayerHeading_callee
    cosf_callee["cosf"]
    DrawYouAreHereSprite -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawYouAreHereSprite -->|"call"| sinf_callee
    CRGBA_callee["CRGBA"]
    DrawYouAreHereSprite -->|"call"| CRGBA_callee
    DrawRotatingRadarSprite_callee["DrawRotatingRadarSprite"]
    DrawYouAreHereSprite -->|"call"| DrawRotatingRadarSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerHeading` | `—` | `0x330690` | `0x62630c` | No | Yes | FindPlayerHeading |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x62632c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x62633c` | No | Yes | sinf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x626358` | No | Yes | CRGBA |
| `DrawRotatingRadarSprite` | `CRadar` | `0x6263b8` | `0x62637c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a410` | — | — | INDIRECTION | No | Yes |
| `0x8d77d0` | — | — | DATA | No | Yes |
| `0x6243fc` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRadar::DrawYouAreHereSprite | CRadar | WRITE | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

