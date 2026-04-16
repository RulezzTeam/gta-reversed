# Function: `ConvertDataToWorldUnits`

> **Qualified Name:** `cHandlingDataMgr::ConvertDataToWorldUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7933d0` |
| **Signature** | `void ConvertDataToWorldUnits(cHandlingDataMgr * this, tHandlingData * pHand)` |
| **Return Type** | `void` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7933d0` .. `0x79343b` |

## Function Metadata

**Comment:**

handlingMgr.cpp:347
DWARF DIE: 113c2e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ConvertDataToWorldUnits(cHandlingDataMgr * this, tHandlingData * pHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7933d0
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: void ConvertDataToWorldUnits(cHandlingDataMgr * this, tHandlingData * pHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: float | float
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 */

/* handlingMgr.cpp:347
   DWARF DIE: 113c2e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ConvertDataToWorldUnits(cHandlingDataMgr * this, tHandlingData *
   pHand) */

void __thiscall
cHandlingDataMgr::ConvertDataToWorldUnits(cHandlingDataMgr *this,tHandlingData *pHand)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = pHand->fCollisionDamageMultiplier;
  fVar3 = pHand->fMass;
  fVar1 = (pHand->Transmission).m_fEngineAcceleration;
  fVar4 = pHand->fBrakeDeceleration;
  fVar5 = 0.25;
  if ((pHand->Transmission).m_nDriveType != '4') {
    fVar5 = 0.5;
  }
  (pHand->Transmission).m_fMaxVelocity = (pHand->Transmission).m_fMaxVelocity / 0.00555556;
  pHand->fBrakeDeceleration = fVar4 / 0.0004;
  (pHand->Transmission).m_fEngineAcceleration = (fVar1 / 0.0004) / fVar5;
  pHand->fCollisionDamageMultiplier = (fVar2 * fVar3) / 2000.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7933d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7933d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7933d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7933d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7933ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7933ec` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7933ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000015, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7933f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7933f0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7933f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000025, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7933f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7933f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7933f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 13 | `0x793400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x793400` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x793400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x793404` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3bb60b6a, 4)` | Floating-point division |
| 17 | `0x79340c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x39d1b717, 4)` | Floating-point division |
| 18 | `0x793410` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x39d1b717, 4)` | Floating-point division |
| 19 | `0x793418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x34, 1)` | Integer inequality comparison (!=) |
| 20 | `0x79341c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x79341c` | **CBRANCH** | `` | `(ram, 0x793420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x79341c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 23 | `0x793420` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x44fa0000, 4)` | Floating-point division |
| 24 | `0x793420` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x793424` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 26 | `0x793428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 27 | `0x793428` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x793428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 30 | `0x79342c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x793430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x793430` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x793430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x793434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 35 | `0x793434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x793438` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHand | (register, 0x4008, 8) | ? | — | 136 | 150 | 14 |
| fVar2 | (register, 0x5060, 4) | ? | — | 1 | 45 | 44 |
| fVar3 | (register, 0x5080, 4) | ? | — | 7 | 45 | 38 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar1 | (register, 0x5000, 4) | ? | — | 28 | 69 | 41 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 40 | 74 | 34 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 111 | 129 | 18 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 95 | 129 | 34 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 101 | 129 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHand | tHandlingData * | 1 |
| this | cHandlingDataMgr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x50a0, 4) | 0x793420 | FLOAT_DIV@0x793424 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7933d0 | — |
| block_1 | BlockNode | B1 | 0x79341c | — |
| block_2 | BlockNode | B2 | 0x793420 | — |
| stmt_0 | StmtNode | load | 0x7933d0 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7933d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7933d4 | 2 |
| expr_5 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7933d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7933ec | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7933ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7933ec | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000015, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7933f0 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7933f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7933f0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000025, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7933f4 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7933f4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7933f8 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_26 | StmtNode | load | 0x793400 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x793400 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x793400 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x793404 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3bb60b6a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x79340c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x39d1b717, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x793410 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x39d1b717, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x793418 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x34, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x79341c | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (const, 0x3e800000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x79341c | 21 |
| expr_43 | ExprNode | None (ram, 0x793420, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x79341c | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x793420 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x793420 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x793424 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x793428 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x793428 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x793428 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x58, 8) | — | — |
| stmt_58 | StmtNode | store | 0x79342c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79342c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_62 | StmtNode | store | 0x793430 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x793430 | 32 |
| expr_65 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x793430 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | store | 0x793434 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x793434 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_72 | StmtNode | return | 0x793438 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7933d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7933d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 2 | 0x7933d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7933d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7933ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7933ec | (unique, 0x10000015, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x7933ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000015, 8), (const, 0x50, 8) | inferred |
| 7 | 0x7933f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7933f0 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x7933f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000025, 8), (const, 0x58, 8) | inferred |
| 10 | 0x7933f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7933f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 12 | 0x7933f8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 13 | 0x793400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x793400 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x793400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x48, 8) | inferred |
| 16 | 0x793404 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3bb60b6a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3bb60b6a, 4) | inferred |
| 17 | 0x79340c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x39d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x39d1b717, 4) | inferred |
| 18 | 0x793410 | (register, 0x5040, 4) = float_div((register, 0x50a0, 4), (const, 0x39d1b717, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x39d1b717, 4) | inferred |
| 19 | 0x793418 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x34, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x34, 1) | inferred |
| 20 | 0x79341c | (register, 0x50a0, 4) = copy((const, 0x3e800000, 4)) | (register, 0x50a0, 4) | (const, 0x3e800000, 4) | inferred |
| 21 | 0x79341c | if ((register, 0x108, 1)) goto (ram, 0x793420, 1) |  | (ram, 0x793420, 1), (register, 0x108, 1) | inferred |
| 22 | 0x79341c | (register, 0x50a0, 4) = copy((const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (const, 0x3f000000, 4) | inferred |
| 23 | 0x793420 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x44fa0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x44fa0000, 4) | inferred |
| 24 | 0x793420 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 25 | 0x793424 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x793428 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 27 | 0x793428 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x793428 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x58, 8) | inferred |
| 29 | 0x79342c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 30 | 0x79342c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 31 | 0x793430 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x793430 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x793430 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x50, 8) | inferred |
| 34 | 0x793434 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 35 | 0x793434 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 36 | 0x793438 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7933d0\n0x79341c"]
    BB1["Block 1\n0x79341c\n0x79341c"]
    BB2["Block 2\n0x793420\n0x793438"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7933d0 | 0x79341c | 0 | 2 |
| 1 | 0x79341c | 0x79341c | 1 | 1 |
| 2 | 0x793420 | 0x793438 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7933d0\n0x79343b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7933d0 | 0x79343b | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHand | tHandlingData * |
| parameter | this | cHandlingDataMgr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885258` | — | — | INDIRECTION | No | Yes |
| `0x905050` | — | — | DATA | No | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

