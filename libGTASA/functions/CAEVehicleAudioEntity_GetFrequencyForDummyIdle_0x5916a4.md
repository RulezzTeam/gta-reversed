# Function: `GetFrequencyForDummyIdle`

> **Qualified Name:** `CAEVehicleAudioEntity::GetFrequencyForDummyIdle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5916a4` |
| **Signature** | `float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x5916a4` .. `0x591777` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3722
DWARF DIE: 90bea3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5916a4
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this, float fRatio, float fFadeRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 */

/* AEVehicleAudioEntity.cpp:3722
   DWARF DIE: 90bea3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this, float
   fRatio, float fFadeRatio) */

float __thiscall
CAEVehicleAudioEntity::GetFrequencyForDummyIdle
          (CAEVehicleAudioEntity *this,float fRatio,float fFadeRatio)

{
  CEntity *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???]
                       Unresolved local var: float fRatioRanged@[???] */
  pCVar1 = (this->super_CAEAudioEntity).m_pGameEntity;
  if (pCVar1->m_nModelIndex == 0x1c9) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 1.0;
    fVar4 = fRatio / 0.2;
    fVar3 = 0.85;
    if (1.0 <= fVar4 || 0.0 <= fVar4) {
      fVar3 = 1.2;
    }
    if (0.0 <= fVar4 && 1.0 > fVar4) {
      fVar3 = fVar4 * 0.35000002 + 0.85;
    }
    if (this->m_State == '\x02') {
      fVar2 = CAEAudioUtility::GetPiecewiseLinear
                        (fFadeRatio,5,GetFrequencyForDummyIdle::fIdleFrequencyChangeUp);
      pCVar1 = (this->super_CAEAudioEntity).m_pGameEntity;
    }
    if ((pCVar1[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar3 = fVar3 * 0.7;
    }
    fVar2 = fVar2 * fVar3;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5916b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5916b8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5916b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5916c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5916c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5916c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 6 | `0x5916c8` | **CBRANCH** | `` | `(ram, 0x5916d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5916cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x5916d0` | **BRANCH** | `` | `(ram, 0x591768, 1)` | Unconditional jump to target address |
| 9 | `0x5916dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 10 | `0x5916e8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 11 | `0x5916ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 12 | `0x5916f4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 13 | `0x591704` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 14 | `0x591708` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 15 | `0x591714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x591714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x59171c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 18 | `0x59171c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 19 | `0x591720` | **CBRANCH** | `` | `(ram, 0x591724, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 20 | `0x591720` | **BOOL_OR** | `(unique, 0x10000037, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 21 | `0x591720` | **COPY** | `(unique, 0x100000af, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 22 | `0x591720` | **COPY** | `(unique, 0x100000b3, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 23 | `0x591724` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x591728` | **CBRANCH** | `` | `(ram, 0x59172c, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 25 | `0x591728` | **BOOL_AND** | `(unique, 0x1000003a, 1)` | `(register, 0x100, 1), (unique, 0x1000003c, 1)` | Boolean AND |
| 26 | `0x591728` | **BOOL_NEGATE** | `(unique, 0x1000003c, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 27 | `0x591728` | **COPY** | `(unique, 0x100000b7, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 28 | `0x591728` | **COPY** | `(unique, 0x100000bb, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 29 | `0x59172c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 30 | `0x59172c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x591730` | **CBRANCH** | `` | `(ram, 0x59174c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x591744` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 33 | `0x591744` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x985248, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x591748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x591748` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x591748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59174c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x59174c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x591754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x591754` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x591754` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x591754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x591758` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 44 | `0x59175c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x59175c` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 46 | `0x591760` | **CBRANCH** | `` | `(ram, 0x591764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x591760` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 48 | `0x591760` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 49 | `0x591764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x591764` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x591768` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x591774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 53 | `0x591774` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFadeRatio | (register, 0x5020, 4) | ? | — | 204 | 204 | 0 |
| fVar4 | (register, 0x5040, 4) | ? | — | 74 | 519 | 445 |
| fRatio | (register, 0x5000, 4) | ? | — | 74 | 74 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 352 | 506 | 154 |
| fVar2 | (register, 0x5000, 4) | ? | — | 362 | 506 | 144 |
| fVar2 | (register, 0x5000, 4) | ? | — | 241 | 506 | 265 |
| fVar2 | (register, 0x5000, 4) | ? | — | 241 | 509 | 268 |
| fVar2 | (register, 0x5000, 4) | ? | — | 364 | 509 | 145 |
| fVar2 | (register, 0x5000, 4) | ? | — | 204 | 509 | 305 |
| fVar3 | (unique, 0x100000a7, 4) | ? | — | 382 | 578 | 196 |
| fVar3 | (unique, 0x100000ab, 4) | ? | — | 382 | 579 | 197 |
| fVar3 | (unique, 0x100000af, 4) | ? | — | 433 | 580 | 147 |
| fVar3 | (unique, 0x100000b3, 4) | ? | — | 433 | 581 | 148 |
| fVar3 | (unique, 0x100000b7, 4) | ? | — | 528 | 582 | 54 |
| fVar3 | (unique, 0x100000bb, 4) | ? | — | 528 | 583 | 55 |
| fVar3 | (register, 0x5020, 4) | ? | — | 241 | 382 | 141 |
| fVar3 | (register, 0x5060, 4) | ? | — | 433 | 582 | 149 |
| fVar3 | (register, 0x5100, 4) | ? | — | 217 | 578 | 361 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 321 | 572 | 251 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 568 | 549 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 206 | 321 | 115 |
| this | (register, 0x4000, 8) | ? | — | 566 | 570 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFadeRatio | float | 1 |
| fRatio | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRatio | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x591768 | COPY@0x591774 |
| fVar2 | (register, 0x5000, 4) | 0x59174c | FLOAT_MULT@0x591764 |
| fVar3 | (register, 0x5020, 4) | 0x591764 | FLOAT_MULT@0x591764 |
| fVar3 | (register, 0x5060, 4) | 0x591724 | COPY@0x591728 |
| fVar3 | (register, 0x5100, 4) | 0x59172c | FLOAT_MULT@0x591758, COPY@0x591760 |
| pCVar1 | (register, 0x4040, 8) | 0x59174c | PTRADD@0x591754 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 47

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5916a4 | — |
| block_1 | BlockNode | B1 | 0x5916d4 | — |
| block_2 | BlockNode | B2 | 0x591720 | — |
| block_3 | BlockNode | B3 | 0x591724 | — |
| block_4 | BlockNode | B4 | 0x591728 | — |
| block_5 | BlockNode | B5 | 0x59172c | — |
| block_6 | BlockNode | B6 | 0x591734 | — |
| block_7 | BlockNode | B7 | 0x59174c | — |
| block_8 | BlockNode | B8 | 0x591760 | — |
| block_9 | BlockNode | B9 | 0x591764 | — |
| block_10 | BlockNode | B10 | 0x5916cc | — |
| block_11 | BlockNode | B11 | 0x591768 | — |
| stmt_0 | StmtNode | load | 0x5916b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5916b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5916b8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5916c0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5916c0 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5916c4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c9, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x5916c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5916d4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5916cc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5916d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x591768, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5916dc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5916e8 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5916ec | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5916f4 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x3f99999a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x591704 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x591708 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x3f59999a, 4) | — | — |
| stmt_30 | StmtNode | load | 0x591714 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x591714 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59171c | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3eb33334, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59171c | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x591720 | 19 |
| expr_39 | ExprNode | None (ram, 0x591724, 1), (unique, 0x10000037, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x591720 | 20 |
| expr_41 | ExprNode | (unique, 0x10000037, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x591720 | 21 |
| expr_43 | ExprNode | (unique, 0x100000af, 4) (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x591720 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b3, 4) (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x591724 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x591728 | 24 |
| expr_49 | ExprNode | None (ram, 0x59172c, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x591728 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003a, 1) (register, 0x100, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x591728 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003c, 1) (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x591728 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x591728 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bb, 4) (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x59172c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x59172c | 30 |
| expr_61 | ExprNode | (register, 0x5100, 4) (unique, 0x100000b7, 4), (unique, 0x100000bb, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x591730 | 31 |
| expr_63 | ExprNode | None (ram, 0x59174c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x591744 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5,... | — | — |
| stmt_66 | StmtNode | assignment | 0x591744 | 33 |
| expr_67 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x985248, 8) | — | — |
| stmt_68 | StmtNode | load | 0x591748 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x591748 | 35 |
| expr_71 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x591748 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59174c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59174c | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | load | 0x591754 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x591754 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x591754 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x591754 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007f, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x591758 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x3f333333, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59175c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x10000030, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x59175c | 45 |
| expr_91 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x591760 | 46 |
| expr_93 | ExprNode | None (ram, 0x591764, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x591760 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a7, 4) (register, 0x5100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x591760 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x591764 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x591764 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (unique, 0x100000a7, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x591768 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | return | 0x591774 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x591774 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5916b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5916b8 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5916b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5916c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5916c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 5 | 0x5916c4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 6 | 0x5916c8 | if ((register, 0x108, 1)) goto (ram, 0x5916d4, 1) |  | (ram, 0x5916d4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5916cc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x5916d0 | branch((ram, 0x591768, 1)) |  | (ram, 0x591768, 1) | inferred |
| 9 | 0x5916dc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 10 | 0x5916e8 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 11 | 0x5916ec | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x5916f4 | (register, 0x5080, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x5080, 4) | (const, 0x3f99999a, 4) | inferred |
| 13 | 0x591704 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x591708 | (register, 0x50a0, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x50a0, 4) | (const, 0x3f59999a, 4) | inferred |
| 15 | 0x591714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x591714 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 17 | 0x59171c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3eb33334, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3eb33334, 4) | inferred |
| 18 | 0x59171c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f59999a, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f59999a, 4) | inferred |
| 19 | 0x591720 | if ((unique, 0x10000037, 1)) goto (ram, 0x591724, 1) |  | (ram, 0x591724, 1), (unique, 0x10000037, 1) | inferred |
| 20 | 0x591720 | (unique, 0x10000037, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000037, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 21 | 0x591720 | (unique, 0x100000af, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000af, 4) | (register, 0x50a0, 4) | inferred |
| 22 | 0x591720 | (unique, 0x100000b3, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000b3, 4) | (register, 0x5080, 4) | inferred |
| 23 | 0x591724 | (register, 0x5060, 4) = phi((unique, 0x100000af, 4), (unique, 0x100000b3, 4)) | (register, 0x5060, 4) | (unique, 0x100000af, 4), (unique, 0x100000b3, 4) | inferred |
| 24 | 0x591728 | if ((unique, 0x1000003a, 1)) goto (ram, 0x59172c, 1) |  | (ram, 0x59172c, 1), (unique, 0x1000003a, 1) | inferred |
| 25 | 0x591728 | (unique, 0x1000003a, 1) = bool_and((register, 0x100, 1), (unique, 0x1000003c, 1)) | (unique, 0x1000003a, 1) | (register, 0x100, 1), (unique, 0x1000003c, 1) | inferred |
| 26 | 0x591728 | (unique, 0x1000003c, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000003c, 1) | (register, 0x100, 1) | inferred |
| 27 | 0x591728 | (unique, 0x100000b7, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000b7, 4) | (register, 0x5060, 4) | inferred |
| 28 | 0x591728 | (unique, 0x100000bb, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000bb, 4) | (register, 0x5040, 4) | inferred |
| 29 | 0x59172c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 30 | 0x59172c | (register, 0x5100, 4) = phi((unique, 0x100000b7, 4), (unique, 0x100000bb, 4)) | (register, 0x5100, 4) | (unique, 0x100000b7, 4), (unique, 0x100000bb, 4) | inferred |
| 31 | 0x591730 | if ((register, 0x108, 1)) goto (ram, 0x59174c, 1) |  | (ram, 0x59174c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x591744 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5020, 4), (const, 0x5, 2), (unique, 0x1000003f, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique... | inferred |
| 33 | 0x591744 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x985248, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x985248, 8) | inferred |
| 34 | 0x591748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x591748 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x591748 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 37 | 0x59174c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x59174c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x591754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x591754 | (unique, 0x10000077, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 41 | 0x591754 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x28, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x28, 8) | inferred |
| 42 | 0x591754 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007f, 8), (const, 0x3, 8) | inferred |
| 43 | 0x591758 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x3f333333, 4) | inferred |
| 44 | 0x59175c | (register, 0x108, 1) = int_notequal((unique, 0x10000030, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000030, 1), (const, 0x0, 1) | inferred |
| 45 | 0x59175c | (unique, 0x10000030, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 46 | 0x591760 | if ((register, 0x108, 1)) goto (ram, 0x591764, 1) |  | (ram, 0x591764, 1), (register, 0x108, 1) | inferred |
| 47 | 0x591760 | (unique, 0x100000a7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000a7, 4) | (register, 0x5100, 4) | inferred |
| 48 | 0x591760 | (unique, 0x100000ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000ab, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x591764 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x591764 | (register, 0x5020, 4) = phi((unique, 0x100000a7, 4), (unique, 0x100000ab, 4)) | (register, 0x5020, 4) | (unique, 0x100000a7, 4), (unique, 0x100000ab, 4) | inferred |
| 51 | 0x591768 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x591774 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 53 | 0x591774 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5916a4\n0x5916c8"]
    BB1["Block 1\n0x5916d4\n0x591720"]
    BB2["Block 2\n0x591720\n0x591720"]
    BB3["Block 3\n0x591724\n0x591728"]
    BB4["Block 4\n0x591728\n0x591728"]
    BB5["Block 5\n0x59172c\n0x591730"]
    BB6["Block 6\n0x591734\n0x591748"]
    BB7["Block 7\n0x59174c\n0x591760"]
    BB8["Block 8\n0x591760\n0x591760"]
    BB9["Block 9\n0x591764\n0x591764"]
    BB10["Block 10\n0x5916cc\n0x5916d0"]
    BB11["Block 11\n0x591768\n0x591774"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5916a4 | 0x5916c8 | 0 | 2 |
| 1 | 0x5916d4 | 0x591720 | 1 | 2 |
| 2 | 0x591720 | 0x591720 | 1 | 1 |
| 3 | 0x591724 | 0x591728 | 2 | 2 |
| 4 | 0x591728 | 0x591728 | 1 | 1 |
| 5 | 0x59172c | 0x591730 | 2 | 2 |
| 6 | 0x591734 | 0x591748 | 1 | 1 |
| 7 | 0x59174c | 0x591760 | 2 | 2 |
| 8 | 0x591760 | 0x591760 | 1 | 1 |
| 9 | 0x591764 | 0x591764 | 2 | 1 |
| 10 | 0x5916cc | 0x5916d0 | 1 | 1 |
| 11 | 0x591768 | 0x591774 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5916a4\n0x5916cb"]
    BB1["Block 1\n0x5916cc\n0x5916d3"]
    BB2["Block 2\n0x5916d4\n0x591733"]
    BB3["Block 3\n0x591734\n0x59174b"]
    BB4["Block 4\n0x59174c\n0x591767"]
    BB5["Block 5\n0x591768\n0x591777"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5916a4 | 0x5916cb | 10 |
| 1 | 0x5916cc | 0x5916d3 | 2 |
| 2 | 0x5916d4 | 0x591733 | 24 |
| 3 | 0x591734 | 0x59174b | 6 |
| 4 | 0x59174c | 0x591767 | 7 |
| 5 | 0x591768 | 0x591777 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFadeRatio | float |
| parameter | fRatio | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrequencyForDummyIdle["GetFrequencyForDummyIdle"]
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    GetFrequencyForDummyIdle -->|"call"| GetPiecewiseLinear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x591744` | No | Yes | GetPiecewiseLinear |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877230` | — | — | INDIRECTION | No | Yes |
| `0x8ca5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::GetFrequencyForDummyIdle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
