# Function: `GetBaseVolumeForBicycleTyre`

> **Qualified Name:** `CAEVehicleAudioEntity::GetBaseVolumeForBicycleTyre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595050` |
| **Signature** | `float GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity * this, float fRatio)` |
| **Return Type** | `float` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x595050` .. `0x595123` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8291
DWARF DIE: 90c450
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity * this, float fRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x595050
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: float GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity * this, float fRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: long | long
 */

/* AEVehicleAudioEntity.cpp:8291
   DWARF DIE: 90c450
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity * this, float
   fRatio) */

float __thiscall
CAEVehicleAudioEntity::GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity *this,float fRatio)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fLinearRatio@[???]
                       Unresolved local var: float fVol@[???] */
  if (0.0 <= fRatio) {
    if (0.1 <= fRatio) {
      if (0.2 <= fRatio) {
        if (0.5 <= fRatio) {
          if (1.0001 <= fRatio) {
            return 1.0;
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
  fVar3 = 1.0;
  if (((fRatio <= 1.0) && (fVar3 = 0.0, 0.0 <= fRatio)) && (bVar1)) {
    fVar3 = GetFreqForIdle::IdleFreqAdj[lVar2 + 4][1] +
            (GetBaseVolumeForBicycleTyre::BicycleTyreVol[lVar2][1] -
            GetFreqForIdle::IdleFreqAdj[lVar2 + 4][1]) *
            ((fRatio - GetFreqForIdle::IdleFreqAdj[lVar2 + 4][0]) /
            (GetBaseVolumeForBicycleTyre::BicycleTyreVol[lVar2][0] -
            GetFreqForIdle::IdleFreqAdj[lVar2 + 4][0]));
  }
  return fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x595050` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x595054` | **CBRANCH** | `` | `(ram, 0x595064, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2 | `0x595058` | **COPY** | `(unique, 0x1000004e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x59505c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x595060` | **BRANCH** | `` | `(ram, 0x5950cc, 1)` | Unconditional jump to target address |
| 5 | `0x59506c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 6 | `0x595070` | **CBRANCH** | `` | `(ram, 0x595080, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x595074` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x595078` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 9 | `0x59507c` | **BRANCH** | `` | `(ram, 0x5950cc, 1)` | Unconditional jump to target address |
| 10 | `0x595088` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 11 | `0x59508c` | **CBRANCH** | `` | `(ram, 0x59509c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x595090` | **COPY** | `(unique, 0x1000004c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x595094` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 14 | `0x595098` | **BRANCH** | `` | `(ram, 0x5950cc, 1)` | Unconditional jump to target address |
| 15 | `0x5950a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 16 | `0x5950a4` | **CBRANCH** | `` | `(ram, 0x5950b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5950a8` | **COPY** | `(unique, 0x1000004b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x5950ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 19 | `0x5950b0` | **BRANCH** | `` | `(ram, 0x5950cc, 1)` | Unconditional jump to target address |
| 20 | `0x5950bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800347, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x5950c0` | **CBRANCH** | `` | `(ram, 0x595118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5950c4` | **COPY** | `(unique, 0x1000004a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x5950c8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 24 | `0x5950cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x5950cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5950cc` | **MULTIEQUAL** | `(unique, 0x10000048, 1)` | `(unique, 0x1000004e, 1), (unique, 0x1000004d, 1), (unique, 0x1000004c...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5950d4` | **CBRANCH** | `` | `(ram, 0x595110, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5950d4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000038, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 29 | `0x5950d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x5950dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5950e0` | **CBRANCH** | `` | `(ram, 0x595110, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5950e4` | **CBRANCH** | `` | `(ram, 0x595110, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5950f0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x84e9e4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5950f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000070, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5950f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 36 | `0x5950f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 37 | `0x5950f4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5950f4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5950f4` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x5950f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000050, 8), (unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5950f4` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x5950f4` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000060, 8), (unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5950f4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5950f4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5950f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5950f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 47 | `0x5950f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x5950f8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x84e9e4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5950f8` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000078, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5950f8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5950f8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5950f8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5950fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x595100` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x595104` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 56 | `0x595108` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 57 | `0x59510c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x59510c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x595110` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x595114` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 61 | `0x595114` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 62 | `0x595120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 63 | `0x595120` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (unique, 0x10000048, 1) | ? | — | 62 | 461 | 399 |
| bVar1 | (unique, 0x1000004a, 1) | ? | — | 461 | 463 | 2 |
| bVar1 | (unique, 0x1000004b, 1) | ? | — | 461 | 464 | 3 |
| bVar1 | (unique, 0x1000004c, 1) | ? | — | 461 | 465 | 4 |
| bVar1 | (unique, 0x1000004d, 1) | ? | — | 461 | 466 | 5 |
| bVar1 | (unique, 0x1000004e, 1) | ? | — | 461 | 467 | 6 |
| fRatio | (register, 0x5000, 4) | ? | — | 103 | 445 | 342 |
| lVar2 | (register, 0x4048, 8) | ? | — | 306 | 486 | 180 |
| lVar2 | (register, 0x4048, 8) | ? | — | 17 | 306 | 289 |
| lVar2 | (register, 0x4048, 8) | ? | — | 152 | 306 | 154 |
| lVar2 | (register, 0x4048, 8) | ? | — | 176 | 306 | 130 |
| lVar2 | (register, 0x4048, 8) | ? | — | 200 | 306 | 106 |
| lVar2 | (register, 0x4048, 8) | ? | — | 224 | 306 | 82 |
| fVar3 | (register, 0x5020, 4) | ? | — | 339 | 356 | 17 |
| fVar3 | (register, 0x5020, 4) | ? | — | 19 | 356 | 337 |
| fVar3 | (register, 0x5020, 4) | ? | — | 54 | 356 | 302 |
| fVar3 | (register, 0x5020, 4) | ? | — | 124 | 356 | 232 |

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
| bVar1 | (unique, 0x10000048, 1) | 0x5950cc | CBRANCH@0x5950e4 |
| lVar2 | (register, 0x4048, 8) | 0x5950cc | PTRADD@0x5950f0, INT_ADD@0x5950f4, INT_ADD@0x5950f4, PTRADD@0x5950f8 |
| fVar3 | (register, 0x5020, 4) | 0x595110 | COPY@0x595114 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x595050 | — |
| block_1 | BlockNode | B1 | 0x595064 | — |
| block_2 | BlockNode | B2 | 0x595080 | — |
| block_3 | BlockNode | B3 | 0x59509c | — |
| block_4 | BlockNode | B4 | 0x5950b4 | — |
| block_5 | BlockNode | B5 | 0x595118 | — |
| block_6 | BlockNode | B6 | 0x5950c4 | — |
| block_7 | BlockNode | B7 | 0x5950a8 | — |
| block_8 | BlockNode | B8 | 0x595090 | — |
| block_9 | BlockNode | B9 | 0x595074 | — |
| block_10 | BlockNode | B10 | 0x595058 | — |
| block_11 | BlockNode | B11 | 0x5950cc | — |
| block_12 | BlockNode | B12 | 0x5950d8 | — |
| block_13 | BlockNode | B13 | 0x5950e4 | — |
| block_14 | BlockNode | B14 | 0x5950e8 | — |
| block_15 | BlockNode | B15 | 0x595110 | — |
| stmt_0 | StmtNode | assignment | 0x595050 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x595054 | 1 |
| expr_3 | ExprNode | None (ram, 0x595064, 1), (register, 0x100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x595058 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59505c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x595060 | 4 |
| expr_9 | ExprNode | None (ram, 0x5950cc, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x59506c | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x595070 | 6 |
| expr_13 | ExprNode | None (ram, 0x595080, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x595074 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x595078 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x59507c | 9 |
| expr_19 | ExprNode | None (ram, 0x5950cc, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x595088 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x59508c | 11 |
| expr_23 | ExprNode | None (ram, 0x59509c, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x595090 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x595094 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x595098 | 14 |
| expr_29 | ExprNode | None (ram, 0x5950cc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5950a0 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5950a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5950b4, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5950a8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5950ac | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5950b0 | 19 |
| expr_39 | ExprNode | None (ram, 0x5950cc, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5950bc | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (const, 0x3f800347, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5950c0 | 21 |
| expr_43 | ExprNode | None (ram, 0x595118, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5950c4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004a, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5950c8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5950cc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5950cc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x5950cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000048, 1) (unique, 0x1000004e, 1), (unique, 0x1000004d, 1), (un... | — | — |
| stmt_54 | StmtNode | branch | 0x5950d4 | 27 |
| expr_55 | ExprNode | None (ram, 0x595110, 1), (unique, 0x10000038, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5950d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000038, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5950d8 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5950dc | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5950e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x595110, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5950e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x595110, 1), (unique, 0x10000048, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5950f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x84e9e4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5950f0 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000070, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_70 | StmtNode | load | 0x5950f4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5950f4 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5950f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5950f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5950f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5950f4 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000050, 8), (unique, 0x100000a8, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x5950f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5950f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000060, 8), (unique, 0x100000b8, 8), (co... | — | — |
| stmt_86 | StmtNode | assignment | 0x5950f4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5950f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5950f4 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5950f8 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5950f8 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5950f8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x84e9e4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5950f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000078, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x5950f8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5950f8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000100, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5950f8 | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5950fc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x595100 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x595104 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x595108 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x59510c | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x59510c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x595110 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_120 | StmtNode | return | 0x595114 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x595114 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | return | 0x595120 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x595120 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x595050 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x595054 | if ((register, 0x100, 1)) goto (ram, 0x595064, 1) |  | (ram, 0x595064, 1), (register, 0x100, 1) | inferred |
| 2 | 0x595058 | (unique, 0x1000004e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004e, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x59505c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x595060 | branch((ram, 0x5950cc, 1)) |  | (ram, 0x5950cc, 1) | inferred |
| 5 | 0x59506c | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x595070 | if ((register, 0x100, 1)) goto (ram, 0x595080, 1) |  | (ram, 0x595080, 1), (register, 0x100, 1) | inferred |
| 7 | 0x595074 | (unique, 0x1000004d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004d, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x595078 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 9 | 0x59507c | branch((ram, 0x5950cc, 1)) |  | (ram, 0x5950cc, 1) | inferred |
| 10 | 0x595088 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x59508c | if ((register, 0x100, 1)) goto (ram, 0x59509c, 1) |  | (ram, 0x59509c, 1), (register, 0x100, 1) | inferred |
| 12 | 0x595090 | (unique, 0x1000004c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004c, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x595094 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 14 | 0x595098 | branch((ram, 0x5950cc, 1)) |  | (ram, 0x5950cc, 1) | inferred |
| 15 | 0x5950a0 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x5950a4 | if ((register, 0x100, 1)) goto (ram, 0x5950b4, 1) |  | (ram, 0x5950b4, 1), (register, 0x100, 1) | inferred |
| 17 | 0x5950a8 | (unique, 0x1000004b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004b, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x5950ac | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 19 | 0x5950b0 | branch((ram, 0x5950cc, 1)) |  | (ram, 0x5950cc, 1) | inferred |
| 20 | 0x5950bc | (register, 0x100, 1) = float_lessequal((const, 0x3f800347, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800347, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x5950c0 | if ((register, 0x100, 1)) goto (ram, 0x595118, 1) |  | (ram, 0x595118, 1), (register, 0x100, 1) | inferred |
| 22 | 0x5950c4 | (unique, 0x1000004a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000004a, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x5950c8 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 24 | 0x5950cc | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 25 | 0x5950cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 26 | 0x5950cc | (unique, 0x10000048, 1) = phi((unique, 0x1000004e, 1), (unique, 0x1000004d, 1), (unique, 0x1000004c, 1), (unique, 0x1000004b, 1), (unique, 0x1000004a, 1)) | (unique, 0x10000048, 1) | (unique, 0x1000004e, 1), (unique, 0x1000004d, 1), (unique, 0x100000... | inferred |
| 27 | 0x5950d4 | if ((unique, 0x10000038, 1)) goto (ram, 0x595110, 1) |  | (ram, 0x595110, 1), (unique, 0x10000038, 1) | inferred |
| 28 | 0x5950d4 | (unique, 0x10000038, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000038, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 29 | 0x5950d8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x5950dc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x5950e0 | if ((register, 0x100, 1)) goto (ram, 0x595110, 1) |  | (ram, 0x595110, 1), (register, 0x100, 1) | inferred |
| 32 | 0x5950e4 | if ((unique, 0x10000048, 1)) goto (ram, 0x595110, 1) |  | (ram, 0x595110, 1), (unique, 0x10000048, 1) | inferred |
| 33 | 0x5950f0 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9e4, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x84e9e4, 8) | inferred |
| 34 | 0x5950f0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000070, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5950f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 36 | 0x5950f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 37 | 0x5950f4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 38 | 0x5950f4 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 39 | 0x5950f4 | (unique, 0x100000a8, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100000a8, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 40 | 0x5950f4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000050, 8), (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5950f4 | (unique, 0x100000b8, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100000b8, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 42 | 0x5950f4 | (unique, 0x100000c0, 8) = ptradd((unique, 0x10000060, 8), (unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000060, 8), (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x5950f4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5950f4 | (unique, 0x100000f0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5950f4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5950f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 47 | 0x5950f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x5950f8 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9e4, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x84e9e4, 8) | inferred |
| 49 | 0x5950f8 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000078, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5950f8 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5950f8 | (unique, 0x10000100, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5950f8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5950fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x595100 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x595104 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x595108 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x59510c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x59510c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x595110 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 60 | 0x595114 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 61 | 0x595114 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 62 | 0x595120 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 63 | 0x595120 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x595050\n0x595054"]
    BB1["Block 1\n0x595064\n0x595070"]
    BB2["Block 2\n0x595080\n0x59508c"]
    BB3["Block 3\n0x59509c\n0x5950a4"]
    BB4["Block 4\n0x5950b4\n0x5950c0"]
    BB5["Block 5\n0x595118\n0x595120"]
    BB6["Block 6\n0x5950c4\n0x5950c8"]
    BB7["Block 7\n0x5950a8\n0x5950b0"]
    BB8["Block 8\n0x595090\n0x595098"]
    BB9["Block 9\n0x595074\n0x59507c"]
    BB10["Block 10\n0x595058\n0x595060"]
    BB11["Block 11\n0x5950cc\n0x5950d4"]
    BB12["Block 12\n0x5950d8\n0x5950e0"]
    BB13["Block 13\n0x5950e4\n0x5950e4"]
    BB14["Block 14\n0x5950e8\n0x59510c"]
    BB15["Block 15\n0x595110\n0x595114"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595050 | 0x595054 | 0 | 2 |
| 1 | 0x595064 | 0x595070 | 1 | 2 |
| 2 | 0x595080 | 0x59508c | 1 | 2 |
| 3 | 0x59509c | 0x5950a4 | 1 | 2 |
| 4 | 0x5950b4 | 0x5950c0 | 1 | 2 |
| 5 | 0x595118 | 0x595120 | 1 | 0 |
| 6 | 0x5950c4 | 0x5950c8 | 1 | 1 |
| 7 | 0x5950a8 | 0x5950b0 | 1 | 1 |
| 8 | 0x595090 | 0x595098 | 1 | 1 |
| 9 | 0x595074 | 0x59507c | 1 | 1 |
| 10 | 0x595058 | 0x595060 | 1 | 1 |
| 11 | 0x5950cc | 0x5950d4 | 5 | 2 |
| 12 | 0x5950d8 | 0x5950e0 | 1 | 2 |
| 13 | 0x5950e4 | 0x5950e4 | 1 | 2 |
| 14 | 0x5950e8 | 0x59510c | 1 | 1 |
| 15 | 0x595110 | 0x595114 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x595050\n0x595057"]
    BB1["Block 1\n0x595058\n0x595063"]
    BB2["Block 2\n0x595064\n0x595073"]
    BB3["Block 3\n0x595074\n0x59507f"]
    BB4["Block 4\n0x595080\n0x59508f"]
    BB5["Block 5\n0x595090\n0x59509b"]
    BB6["Block 6\n0x59509c\n0x5950a7"]
    BB7["Block 7\n0x5950a8\n0x5950b3"]
    BB8["Block 8\n0x5950b4\n0x5950c3"]
    BB9["Block 9\n0x5950c4\n0x5950cb"]
    BB10["Block 10\n0x5950cc\n0x5950d7"]
    BB11["Block 11\n0x5950d8\n0x5950e3"]
    BB12["Block 12\n0x5950e4\n0x5950e7"]
    BB13["Block 13\n0x5950e8\n0x59510f"]
    BB14["Block 14\n0x595110\n0x595117"]
    BB15["Block 15\n0x595118\n0x595123"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x595050 | 0x595057 | 2 |
| 1 | 0x595058 | 0x595063 | 3 |
| 2 | 0x595064 | 0x595073 | 4 |
| 3 | 0x595074 | 0x59507f | 3 |
| 4 | 0x595080 | 0x59508f | 4 |
| 5 | 0x595090 | 0x59509b | 3 |
| 6 | 0x59509c | 0x5950a7 | 3 |
| 7 | 0x5950a8 | 0x5950b3 | 3 |
| 8 | 0x5950b4 | 0x5950c3 | 4 |
| 9 | 0x5950c4 | 0x5950cb | 2 |
| 10 | 0x5950cc | 0x5950d7 | 3 |
| 11 | 0x5950d8 | 0x5950e3 | 3 |
| 12 | 0x5950e4 | 0x5950e7 | 1 |
| 13 | 0x5950e8 | 0x59510f | 10 |
| 14 | 0x595110 | 0x595117 | 2 |
| 15 | 0x595118 | 0x595123 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |
| 1 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772f8` | — | — | INDIRECTION | No | Yes |
| `0x8ca9d8` | — | — | DATA | No | Yes |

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
