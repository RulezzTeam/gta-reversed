# Function: `GetFreqForIdle`

> **Qualified Name:** `CAEVehicleAudioEntity::GetFreqForIdle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591b98` |
| **Signature** | `float GetFreqForIdle(CAEVehicleAudioEntity * this, float fRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x591b98` .. `0x591c6f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:4650
DWARF DIE: 90c12e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetFreqForIdle(CAEVehicleAudioEntity * this, float fRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591b98
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetFreqForIdle(CAEVehicleAudioEntity * this, float fRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: float | float
 */

/* AEVehicleAudioEntity.cpp:4650
   DWARF DIE: 90c12e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetFreqForIdle(CAEVehicleAudioEntity * this, float fRatio) */

float __thiscall CAEVehicleAudioEntity::GetFreqForIdle(CAEVehicleAudioEntity *this,float fRatio)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fLinearRatio@[???]
                       Unresolved local var: float fFreqShift@[???] */
  if (0.0 <= fRatio) {
    if (0.075 <= fRatio) {
      if (0.15 <= fRatio) {
        if (0.25 <= fRatio) {
          if (1.0001 <= fRatio) {
            return 1.7;
          }
          bVar1 = true;
          lVar2 = 4;
        }
        else {
          bVar1 = true;
          lVar2 = 3;
        }
      }
      else {
        bVar1 = true;
        lVar2 = 2;
      }
    }
    else {
      bVar1 = true;
      lVar2 = 1;
    }
  }
  else {
    bVar1 = false;
    lVar2 = 0;
  }
  if (1.0 < fRatio) {
    return 1.7;
  }
  fVar3 = 0.0;
  if ((0.0 <= fRatio) && (bVar1)) {
    fVar3 = GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 5] +
            (GetFreqForIdle::IdleFreqAdj[lVar2][1] -
            GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 5]) *
            ((fRatio - GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 4]) /
            (GetFreqForIdle::IdleFreqAdj[lVar2][0] -
            GetFreqForPlayerEngineSound::GearFreqAdj[lVar2 * 2 + 4]));
  }
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x591b98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x591b9c` | **CBRANCH** | `` | `(ram, 0x591bac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x591ba0` | **COPY** | `(unique, 0x10000044, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x591ba4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x591ba8` | **BRANCH** | `` | `(ram, 0x591c14, 1)` | Unconditional jump to target address |
| 5 | `0x591bb4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x591bb8` | **CBRANCH** | `` | `(ram, 0x591bc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x591bbc` | **COPY** | `(unique, 0x10000043, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x591bc0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 9 | `0x591bc4` | **BRANCH** | `` | `(ram, 0x591c14, 1)` | Unconditional jump to target address |
| 10 | `0x591bd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e19999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x591bd4` | **CBRANCH** | `` | `(ram, 0x591be4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x591bd8` | **COPY** | `(unique, 0x10000042, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x591bdc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 14 | `0x591be0` | **BRANCH** | `` | `(ram, 0x591c14, 1)` | Unconditional jump to target address |
| 15 | `0x591be8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 16 | `0x591bec` | **CBRANCH** | `` | `(ram, 0x591bfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x591bf0` | **COPY** | `(unique, 0x10000041, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x591bf4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 19 | `0x591bf8` | **BRANCH** | `` | `(ram, 0x591c14, 1)` | Unconditional jump to target address |
| 20 | `0x591c04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800347, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x591c08` | **CBRANCH** | `` | `(ram, 0x591c20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x591c0c` | **COPY** | `(unique, 0x10000040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x591c10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 24 | `0x591c14` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x591c14` | **MULTIEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000044, 1), (unique, 0x10000043, 1), (unique, 0x10000042...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x591c1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 27 | `0x591c1c` | **CBRANCH** | `` | `(ram, 0x591c30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x591c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 29 | `0x591c2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| 30 | `0x591c2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fd9999a, 4)` | Direct copy/assignment of a value |
| 31 | `0x591c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 32 | `0x591c30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 33 | `0x591c34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x591c38` | **CBRANCH** | `` | `(ram, 0x591c68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x591c3c` | **CBRANCH** | `` | `(ram, 0x591c68, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 36 | `0x591c48` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x591c48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x591c4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x591c4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x591c4c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x84e9a4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x591c4c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x84e9a4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x591c4c` | **INT_MULT** | `(unique, 0x1000009e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 43 | `0x591c4c` | **INT_ADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x591c4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000046, 8), (unique, 0x100000a6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x591c4c` | **INT_MULT** | `(unique, 0x100000b6, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 46 | `0x591c4c` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x5, 8)` | Integer addition |
| 47 | `0x591c4c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000056, 8), (unique, 0x100000be, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x591c50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 49 | `0x591c50` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x591c50` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x591c50` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000006e, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x591c50` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x591c50` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x591c50` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x591c54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x591c58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 57 | `0x591c5c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 58 | `0x591c60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 59 | `0x591c64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x591c64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x591c68` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x591c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 63 | `0x591c6c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (unique, 0x1000003e, 1) | ? | — | 73 | 463 | 390 |
| bVar1 | (unique, 0x10000040, 1) | ? | — | 463 | 465 | 2 |
| bVar1 | (unique, 0x10000041, 1) | ? | — | 463 | 466 | 3 |
| bVar1 | (unique, 0x10000042, 1) | ? | — | 463 | 467 | 4 |
| bVar1 | (unique, 0x10000043, 1) | ? | — | 463 | 468 | 5 |
| bVar1 | (unique, 0x10000044, 1) | ? | — | 463 | 469 | 6 |
| lVar2 | (register, 0x4048, 8) | ? | — | 312 | 488 | 176 |
| lVar2 | (register, 0x4048, 8) | ? | — | 17 | 312 | 295 |
| lVar2 | (register, 0x4048, 8) | ? | — | 163 | 312 | 149 |
| lVar2 | (register, 0x4048, 8) | ? | — | 187 | 312 | 125 |
| lVar2 | (register, 0x4048, 8) | ? | — | 211 | 312 | 101 |
| lVar2 | (register, 0x4048, 8) | ? | — | 235 | 312 | 77 |
| fVar3 | (register, 0x5020, 4) | ? | — | 347 | 364 | 17 |
| fVar3 | (register, 0x5020, 4) | ? | — | 65 | 364 | 299 |
| fVar3 | (register, 0x5020, 4) | ? | — | 135 | 364 | 229 |
| fRatio | (register, 0x5000, 4) | ? | — | 37 | 432 | 395 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| fRatio | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fRatio | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000003e, 1) | 0x591c14 | CBRANCH@0x591c3c |
| lVar2 | (register, 0x4048, 8) | 0x591c14 | PTRADD@0x591c48, INT_MULT@0x591c4c, INT_MULT@0x591c4c, PTRADD@0x591c50 |
| fVar3 | (register, 0x5020, 4) | 0x591c68 | COPY@0x591c6c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591b98 | — |
| block_1 | BlockNode | B1 | 0x591bac | — |
| block_2 | BlockNode | B2 | 0x591bc8 | — |
| block_3 | BlockNode | B3 | 0x591be4 | — |
| block_4 | BlockNode | B4 | 0x591bfc | — |
| block_5 | BlockNode | B5 | 0x591c20 | — |
| block_6 | BlockNode | B6 | 0x591c0c | — |
| block_7 | BlockNode | B7 | 0x591bf0 | — |
| block_8 | BlockNode | B8 | 0x591bd8 | — |
| block_9 | BlockNode | B9 | 0x591bbc | — |
| block_10 | BlockNode | B10 | 0x591ba0 | — |
| block_11 | BlockNode | B11 | 0x591c14 | — |
| block_12 | BlockNode | B12 | 0x591c30 | — |
| block_13 | BlockNode | B13 | 0x591c3c | — |
| block_14 | BlockNode | B14 | 0x591c40 | — |
| block_15 | BlockNode | B15 | 0x591c68 | — |
| block_16 | BlockNode | B16 | 0x591c20 | — |
| stmt_0 | StmtNode | assignment | 0x591b98 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x591b9c | 1 |
| expr_3 | ExprNode | None (ram, 0x591bac, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x591ba0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000044, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x591ba4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x591ba8 | 4 |
| expr_9 | ExprNode | None (ram, 0x591c14, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x591bb4 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x3d99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x591bb8 | 6 |
| expr_13 | ExprNode | None (ram, 0x591bc8, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x591bbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x591bc0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x591bc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x591c14, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x591bd0 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x3e19999a, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x591bd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x591be4, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x591bd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x591bdc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x591be0 | 14 |
| expr_29 | ExprNode | None (ram, 0x591c14, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x591be8 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (const, 0x3e800000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x591bec | 16 |
| expr_33 | ExprNode | None (ram, 0x591bfc, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x591bf0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x591bf4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x591bf8 | 19 |
| expr_39 | ExprNode | None (ram, 0x591c14, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x591c04 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (const, 0x3f800347, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x591c08 | 21 |
| expr_43 | ExprNode | None (ram, 0x591c20, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x591c0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000040, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x591c10 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x591c14 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x591c14 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x10000044, 1), (unique, 0x10000043, 1), (un... | — | — |
| stmt_52 | StmtNode | assignment | 0x591c1c | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x591c1c | 27 |
| expr_55 | ExprNode | None (ram, 0x591c30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | return | 0x591c2c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x591c2c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x3fd9999a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x591c2c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3fd9999a, 4) | — | — |
| stmt_62 | StmtNode | return | 0x591c2c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x591c30 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x591c34 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x591c38 | 34 |
| expr_69 | ExprNode | None (ram, 0x591c68, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x591c3c | 35 |
| expr_71 | ExprNode | None (ram, 0x591c68, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x591c48 | 36 |
| expr_73 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x591c48 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000066, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_76 | StmtNode | load | 0x591c4c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x591c4c | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x591c4c | 40 |
| expr_81 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x84e9a4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x591c4c | 41 |
| expr_83 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x84e9a4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x591c4c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x591c4c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x591c4c | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000046, 8), (unique, 0x100000a6, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x591c4c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x591c4c | 46 |
| expr_93 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x591c4c | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000056, 8), (unique, 0x100000be, 8), (cons... | — | — |
| stmt_96 | StmtNode | load | 0x591c50 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_98 | StmtNode | load | 0x591c50 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x591c50 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x591c50 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000006e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x591c50 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x591c50 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x591c50 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d6, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x591c54 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x591c58 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x591c5c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x591c60 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x591c64 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x591c64 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x591c68 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_124 | StmtNode | return | 0x591c6c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x591c6c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x591b98 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x591b9c | if ((register, 0x100, 1)) goto (ram, 0x591bac, 1) |  | (ram, 0x591bac, 1), (register, 0x100, 1) | inferred |
| 2 | 0x591ba0 | (unique, 0x10000044, 1) = copy((const, 0x0, 1)) | (unique, 0x10000044, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x591ba4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x591ba8 | branch((ram, 0x591c14, 1)) |  | (ram, 0x591c14, 1) | inferred |
| 5 | 0x591bb4 | (register, 0x100, 1) = float_lessequal((const, 0x3d99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3d99999a, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x591bb8 | if ((register, 0x100, 1)) goto (ram, 0x591bc8, 1) |  | (ram, 0x591bc8, 1), (register, 0x100, 1) | inferred |
| 7 | 0x591bbc | (unique, 0x10000043, 1) = copy((const, 0x1, 1)) | (unique, 0x10000043, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x591bc0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 9 | 0x591bc4 | branch((ram, 0x591c14, 1)) |  | (ram, 0x591c14, 1) | inferred |
| 10 | 0x591bd0 | (register, 0x100, 1) = float_lessequal((const, 0x3e19999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e19999a, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x591bd4 | if ((register, 0x100, 1)) goto (ram, 0x591be4, 1) |  | (ram, 0x591be4, 1), (register, 0x100, 1) | inferred |
| 12 | 0x591bd8 | (unique, 0x10000042, 1) = copy((const, 0x1, 1)) | (unique, 0x10000042, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x591bdc | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 14 | 0x591be0 | branch((ram, 0x591c14, 1)) |  | (ram, 0x591c14, 1) | inferred |
| 15 | 0x591be8 | (register, 0x100, 1) = float_lessequal((const, 0x3e800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e800000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x591bec | if ((register, 0x100, 1)) goto (ram, 0x591bfc, 1) |  | (ram, 0x591bfc, 1), (register, 0x100, 1) | inferred |
| 17 | 0x591bf0 | (unique, 0x10000041, 1) = copy((const, 0x1, 1)) | (unique, 0x10000041, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x591bf4 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 19 | 0x591bf8 | branch((ram, 0x591c14, 1)) |  | (ram, 0x591c14, 1) | inferred |
| 20 | 0x591c04 | (register, 0x100, 1) = float_lessequal((const, 0x3f800347, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800347, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x591c08 | if ((register, 0x100, 1)) goto (ram, 0x591c20, 1) |  | (ram, 0x591c20, 1), (register, 0x100, 1) | inferred |
| 22 | 0x591c0c | (unique, 0x10000040, 1) = copy((const, 0x1, 1)) | (unique, 0x10000040, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x591c10 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 24 | 0x591c14 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 25 | 0x591c14 | (unique, 0x1000003e, 1) = phi((unique, 0x10000044, 1), (unique, 0x10000043, 1), (unique, 0x10000042, 1), (unique, 0x10000041, 1), (unique, 0x10000040, 1)) | (unique, 0x1000003e, 1) | (unique, 0x10000044, 1), (unique, 0x10000043, 1), (unique, 0x100000... | inferred |
| 26 | 0x591c1c | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x591c1c | if ((unique, 0x2b00, 1)) goto (ram, 0x591c30, 1) |  | (ram, 0x591c30, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x591c2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 29 | 0x591c2c | (register, 0x5000, 4) = copy((const, 0x3fd9999a, 4)) | (register, 0x5000, 4) | (const, 0x3fd9999a, 4) | inferred |
| 30 | 0x591c2c | (register, 0x5000, 4) = copy((const, 0x3fd9999a, 4)) | (register, 0x5000, 4) | (const, 0x3fd9999a, 4) | inferred |
| 31 | 0x591c2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 32 | 0x591c30 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x591c34 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x591c38 | if ((register, 0x100, 1)) goto (ram, 0x591c68, 1) |  | (ram, 0x591c68, 1), (register, 0x100, 1) | inferred |
| 35 | 0x591c3c | if ((unique, 0x1000003e, 1)) goto (ram, 0x591c68, 1) |  | (ram, 0x591c68, 1), (unique, 0x1000003e, 1) | inferred |
| 36 | 0x591c48 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 37 | 0x591c48 | (unique, 0x24100, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 38 | 0x591c4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x591c4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x591c4c | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9a4, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x84e9a4, 8) | inferred |
| 41 | 0x591c4c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9a4, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x84e9a4, 8) | inferred |
| 42 | 0x591c4c | (unique, 0x1000009e, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1000009e, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 43 | 0x591c4c | (unique, 0x100000a6, 8) = (unique, 0x1000009e, 8) + (const, 0x4, 8) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8) | exact |
| 44 | 0x591c4c | (unique, 0xef00, 8) = ptradd((unique, 0x10000046, 8), (unique, 0x100000a6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000046, 8), (unique, 0x100000a6, 8), (const, 0x4, 8) | inferred |
| 45 | 0x591c4c | (unique, 0x100000b6, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x100000b6, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 46 | 0x591c4c | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0x5, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x5, 8) | exact |
| 47 | 0x591c4c | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000056, 8), (unique, 0x100000be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000056, 8), (unique, 0x100000be, 8), (const, 0x4, 8) | inferred |
| 48 | 0x591c50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 49 | 0x591c50 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x591c50 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 51 | 0x591c50 | (unique, 0x100000ce, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000006e, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 52 | 0x591c50 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 53 | 0x591c50 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 54 | 0x591c50 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000d6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x591c54 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x591c58 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x591c5c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x591c60 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x591c64 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x591c64 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x591c68 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x591c6c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 63 | 0x591c6c | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x591b98\n0x591b9c"]
    BB1["Block 1\n0x591bac\n0x591bb8"]
    BB2["Block 2\n0x591bc8\n0x591bd4"]
    BB3["Block 3\n0x591be4\n0x591bec"]
    BB4["Block 4\n0x591bfc\n0x591c08"]
    BB5["Block 5\n0x591c20\n0x591c2c"]
    BB6["Block 6\n0x591c0c\n0x591c10"]
    BB7["Block 7\n0x591bf0\n0x591bf8"]
    BB8["Block 8\n0x591bd8\n0x591be0"]
    BB9["Block 9\n0x591bbc\n0x591bc4"]
    BB10["Block 10\n0x591ba0\n0x591ba8"]
    BB11["Block 11\n0x591c14\n0x591c1c"]
    BB12["Block 12\n0x591c30\n0x591c38"]
    BB13["Block 13\n0x591c3c\n0x591c3c"]
    BB14["Block 14\n0x591c40\n0x591c64"]
    BB15["Block 15\n0x591c68\n0x591c6c"]
    BB16["Block 16\n0x591c20\n0x591c2c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591b98 | 0x591b9c | 0 | 2 |
| 1 | 0x591bac | 0x591bb8 | 1 | 2 |
| 2 | 0x591bc8 | 0x591bd4 | 1 | 2 |
| 3 | 0x591be4 | 0x591bec | 1 | 2 |
| 4 | 0x591bfc | 0x591c08 | 1 | 2 |
| 5 | 0x591c20 | 0x591c2c | 1 | 0 |
| 6 | 0x591c0c | 0x591c10 | 1 | 1 |
| 7 | 0x591bf0 | 0x591bf8 | 1 | 1 |
| 8 | 0x591bd8 | 0x591be0 | 1 | 1 |
| 9 | 0x591bbc | 0x591bc4 | 1 | 1 |
| 10 | 0x591ba0 | 0x591ba8 | 1 | 1 |
| 11 | 0x591c14 | 0x591c1c | 5 | 2 |
| 12 | 0x591c30 | 0x591c38 | 1 | 2 |
| 13 | 0x591c3c | 0x591c3c | 1 | 2 |
| 14 | 0x591c40 | 0x591c64 | 1 | 1 |
| 15 | 0x591c68 | 0x591c6c | 3 | 0 |
| 16 | 0x591c20 | 0x591c2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x591b98\n0x591b9f"]
    BB1["Block 1\n0x591ba0\n0x591bab"]
    BB2["Block 2\n0x591bac\n0x591bbb"]
    BB3["Block 3\n0x591bbc\n0x591bc7"]
    BB4["Block 4\n0x591bc8\n0x591bd7"]
    BB5["Block 5\n0x591bd8\n0x591be3"]
    BB6["Block 6\n0x591be4\n0x591bef"]
    BB7["Block 7\n0x591bf0\n0x591bfb"]
    BB8["Block 8\n0x591bfc\n0x591c0b"]
    BB9["Block 9\n0x591c0c\n0x591c13"]
    BB10["Block 10\n0x591c14\n0x591c1f"]
    BB11["Block 11\n0x591c20\n0x591c2f"]
    BB12["Block 12\n0x591c30\n0x591c3b"]
    BB13["Block 13\n0x591c3c\n0x591c3f"]
    BB14["Block 14\n0x591c40\n0x591c67"]
    BB15["Block 15\n0x591c68\n0x591c6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591b98 | 0x591b9f | 2 |
| 1 | 0x591ba0 | 0x591bab | 3 |
| 2 | 0x591bac | 0x591bbb | 4 |
| 3 | 0x591bbc | 0x591bc7 | 3 |
| 4 | 0x591bc8 | 0x591bd7 | 4 |
| 5 | 0x591bd8 | 0x591be3 | 3 |
| 6 | 0x591be4 | 0x591bef | 3 |
| 7 | 0x591bf0 | 0x591bfb | 3 |
| 8 | 0x591bfc | 0x591c0b | 4 |
| 9 | 0x591c0c | 0x591c13 | 2 |
| 10 | 0x591c14 | 0x591c1f | 3 |
| 11 | 0x591c20 | 0x591c2f | 4 |
| 12 | 0x591c30 | 0x591c3b | 3 |
| 13 | 0x591c3c | 0x591c3f | 1 |
| 14 | 0x591c40 | 0x591c67 | 10 |
| 15 | 0x591c68 | 0x591c6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |
| 1 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | fRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877270` | — | — | INDIRECTION | No | Yes |
| `0x8ca6c0` | — | — | DATA | No | Yes |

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
