# Function: `ProcessBoatMovingOverWater`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessBoatMovingOverWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58bd30` |
| **Signature** | `void ProcessBoatMovingOverWater(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x58bd30` .. `0x58be0f` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9134
DWARF DIE: 916d8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBoatMovingOverWater(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58bd30
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessBoatMovingOverWater(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: UpdateBoatSound @ 0x5959bc | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9134
   DWARF DIE: 916d8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBoatMovingOverWater(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessBoatMovingOverWater
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1[16] auVar5 [16];
  
                    /* Unresolved local var: CBoat * pBoat@[???]
                       Unresolved local var: float fAbsSpeed@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFrequency@[???] */
  fVar2 = (float)NEON_fminnm(ABS(VehicleParams->fSpeed),0x3f400000);
  auVar5 = ZEXT816(0);
  if (((uint)VehicleParams->pVehicle[1].super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d.y & 1) != 0) {
    auVar5 = ZEXT416((uint)(fVar2 / 0.75));
  }
  if (1e-05 <= auVar5._0_4_) {
    cVar1 = (this->m_VehicleAudioSetting).VehicleAudioType;
    fVar4 = CAEAudioUtility::AudioLog10((float)(float16)auVar5);
    if (cVar1 == '\x06') {
      fVar3 = 12.0;
    }
    else {
      fVar3 = 3.0;
    }
    fVar3 = fVar3 + fVar4 * 20.0;
  }
  else {
    fVar3 = -100.0;
  }
  fVar2 = (fVar2 / 0.75) * 0.19999999 + 0.8;
  if (0.5 <= CWeather::UnderWaterness) {
    fVar2 = fVar2 * 0.185;
    fVar3 = fVar3 + 6.0;
  }
  UpdateBoatSound(this,6,2,3,fVar2,fVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58bd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58bd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58bd44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x58bd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58bd50` | **LOAD** | `(unique, 0x100000df, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x58bd50` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x58bd50` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x58bd50` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58bd50` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58bd50` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58bd50` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58bd50` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58bd50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58bd58` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 14 | `0x58bd5c` | **CALLOTHER** | `(unique, 0x100000f3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x58bd5c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| 16 | `0x58bd60` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point division |
| 17 | `0x58bd64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x58bd64` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x100000f7, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x58bd64` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| 20 | `0x58bd6c` | **CBRANCH** | `` | `(ram, 0x58bd70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x58bd6c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 22 | `0x58bd6c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100000fb, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x58bd6c` | **CAST** | `(unique, 0x100000fb, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 24 | `0x58bd70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x58bd70` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x58bd70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 27 | `0x58bd78` | **CBRANCH** | `` | `(ram, 0x58bd88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x58bd80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 29 | `0x58bd84` | **BRANCH** | `` | `(ram, 0x58bdac, 1)` | Unconditional jump to target address |
| 30 | `0x58bd88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 31 | `0x58bd88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58bd88` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58bd8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 34 | `0x58bd8c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100000ff, 16)` | P-code operation |
| 35 | `0x58bd8c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x58bd8c` | **CAST** | `(unique, 0x100000ff, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 37 | `0x58bd90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 38 | `0x58bd94` | **CBRANCH** | `` | `(ram, 0x58bda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x58bd98` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 40 | `0x58bd9c` | **BRANCH** | `` | `(ram, 0x58bda4, 1)` | Unconditional jump to target address |
| 41 | `0x58bda0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 42 | `0x58bda4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x58bda8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 44 | `0x58bda8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x58bdac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x58bdac` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x58bdd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3e4ccccc, 4)` | Floating-point multiplication |
| 48 | `0x58bdd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 49 | `0x58bde8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 50 | `0x58bdec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 51 | `0x58bdf0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3e3d70a4, 4)` | Floating-point multiplication |
| 52 | `0x58bdfc` | **CBRANCH** | `` | `(ram, 0x58be00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x58bdfc` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 54 | `0x58bdfc` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x58be00` | **COPY** | `(unique, 0x100000e7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 56 | `0x58be00` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 57 | `0x58be04` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x58be04` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x58be0c` | **CALL** | `` | `(ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x6, 2), (const, 0...` | Direct function call |
| 60 | `0x58be0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x58be0c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x58be0c` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VehicleParams | (register, 0x4008, 8) | ? | — | 581 | 582 | 1 |
| this | (register, 0x4000, 8) | ? | — | 219 | 586 | 367 |
| fVar2 | (unique, 0x10000041, 4) | ? | — | 219 | 554 | 335 |
| fVar2 | (unique, 0x100000e3, 4) | ? | — | 554 | 599 | 45 |
| fVar2 | (unique, 0x100000e7, 4) | ? | — | 554 | 600 | 46 |
| fVar2 | (register, 0x5000, 4) | ? | — | 50 | 603 | 553 |
| fVar2 | (register, 0x5040, 4) | ? | — | 129 | 599 | 470 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 222 | 231 | 9 |
| auVar5 | (register, 0x5000, 16) | ? | — | 335 | 606 | 271 |
| auVar5 | (register, 0x5000, 16) | ? | — | 404 | 417 | 13 |
| auVar5 | (register, 0x5000, 16) | ? | — | 406 | 417 | 11 |
| fVar4 | (register, 0x5000, 4) | ? | — | 225 | 249 | 24 |
| fVar3 | (unique, 0x10000045, 4) | ? | — | 219 | 555 | 336 |
| fVar3 | (unique, 0x100000eb, 4) | ? | — | 555 | 601 | 46 |
| fVar3 | (unique, 0x100000ef, 4) | ? | — | 555 | 602 | 47 |
| fVar3 | (register, 0x5000, 4) | ? | — | 158 | 601 | 443 |
| fVar3 | (register, 0x5000, 4) | ? | — | 97 | 547 | 450 |
| fVar3 | (register, 0x5000, 4) | ? | — | 250 | 547 | 297 |
| fVar3 | (register, 0x5020, 4) | ? | — | 250 | 431 | 181 |
| fVar3 | (register, 0x5020, 4) | ? | — | 238 | 431 | 193 |
| fVar3 | (register, 0x5020, 4) | ? | — | 251 | 431 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x10000041, 4) | 0x58be04 | CALL@0x58be0c |
| auVar5 | (register, 0x5000, 16) | 0x58bd70 | SUBPIECE@0x58bd70, CAST@0x58bd8c |
| fVar3 | (unique, 0x10000045, 4) | 0x58be04 | CALL@0x58be0c |
| fVar3 | (register, 0x5000, 4) | 0x58bdac | FLOAT_ADD@0x58bde8, COPY@0x58bdfc |
| fVar3 | (register, 0x5020, 4) | 0x58bda4 | FLOAT_ADD@0x58bda8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 45

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58bd30 | — |
| block_1 | BlockNode | B1 | 0x58bd6c | — |
| block_2 | BlockNode | B2 | 0x58bd70 | — |
| block_3 | BlockNode | B3 | 0x58bd88 | — |
| block_4 | BlockNode | B4 | 0x58bda0 | — |
| block_5 | BlockNode | B5 | 0x58bd98 | — |
| block_6 | BlockNode | B6 | 0x58bda4 | — |
| block_7 | BlockNode | B7 | 0x58bd7c | — |
| block_8 | BlockNode | B8 | 0x58bdac | — |
| block_9 | BlockNode | B9 | 0x58bdfc | — |
| block_10 | BlockNode | B10 | 0x58be04 | — |
| stmt_0 | StmtNode | load | 0x58bd40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58bd40 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58bd44 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58bd44 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | load | 0x58bd50 | 4 |
| expr_9 | ExprNode | (unique, 0x100000df, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58bd50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_12 | StmtNode | assignment | 0x58bd50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58bd50 | 7 |
| expr_15 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58bd50 | 8 |
| expr_17 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58bd50 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58bd50 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58bd50 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58bd50 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c7, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58bd58 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x58bd5c | 14 |
| expr_29 | ExprNode | (unique, 0x100000f3, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_30 | StmtNode | assignment | 0x58bd5c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x58bd60 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x58bd64 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x1000003c, 1), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x58bd64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x100000f7, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x58bd64 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f7, 4) (unique, 0x100000df, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x58bd6c | 20 |
| expr_41 | ExprNode | None (ram, 0x58bd70, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x58bd6c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58bd6c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 16) (unique, 0x100000fb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x58bd6c | 23 |
| expr_47 | ExprNode | (unique, 0x100000fb, 4) (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x58bd70 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x58bd70 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_52 | StmtNode | assignment | 0x58bd70 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x58bd78 | 27 |
| expr_55 | ExprNode | None (ram, 0x58bd88, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x58bd80 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x58bd84 | 29 |
| expr_59 | ExprNode | None (ram, 0x58bdac, 1) | — | — |
| stmt_60 | StmtNode | load | 0x58bd88 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58bd88 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58bd88 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x58bd8c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58bd8c | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100000ff, 16) | — | — |
| stmt_70 | StmtNode | assignment | 0x58bd8c | 35 |
| expr_71 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xe1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x58bd8c | 36 |
| expr_73 | ExprNode | (unique, 0x100000ff, 16) (register, 0x5000, 16) | — | — |
| stmt_74 | StmtNode | assignment | 0x58bd90 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x58bd94 | 38 |
| expr_77 | ExprNode | None (ram, 0x58bda0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x58bd98 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x41400000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x58bd9c | 40 |
| expr_81 | ExprNode | None (ram, 0x58bda4, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x58bda0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x40400000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58bda4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58bda8 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x58bda8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x58bdac | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58bdac | 46 |
| expr_93 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x58bdd0 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3e4ccccc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x58bdd0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58bde8 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x58bdec | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (ram, 0xe21714, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x58bdf0 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x3e3d70a4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x58bdfc | 52 |
| expr_105 | ExprNode | None (ram, 0x58be00, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x58bdfc | 53 |
| expr_107 | ExprNode | (unique, 0x100000e3, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x58bdfc | 54 |
| expr_109 | ExprNode | (unique, 0x100000eb, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x58be00 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e7, 4) (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x58be00 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ef, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58be04 | 57 |
| expr_115 | ExprNode | (unique, 0x10000041, 4) (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x58be04 | 58 |
| expr_117 | ExprNode | (unique, 0x10000045, 4) (unique, 0x100000eb, 4), (unique, 0x100000ef, 4) | — | — |
| stmt_118 | StmtNode | call | 0x58be0c | 59 |
| expr_119 | ExprNode | None (ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x6, 2), (const, 0x2,... | — | — |
| stmt_120 | StmtNode | return | 0x58be0c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x58be0c | 61 |
| expr_123 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xdb, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x58be0c | 62 |
| expr_125 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58bd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58bd40 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58bd44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x58bd44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 4 | 0x58bd50 | (unique, 0x100000df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x58bd50 | (unique, 0x1000005f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 6 | 0x58bd50 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x58bd50 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 8 | 0x58bd50 | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 9 | 0x58bd50 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 10 | 0x58bd50 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 11 | 0x58bd50 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 12 | 0x58bd50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c7, 8), (const, 0x4, 8) | inferred |
| 13 | 0x58bd58 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x58bd5c | (unique, 0x100000f3, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x100000f3, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 15 | 0x58bd5c | (register, 0x5000, 4) = cast((unique, 0x100000f3, 4)) | (register, 0x5000, 4) | (unique, 0x100000f3, 4) | inferred |
| 16 | 0x58bd60 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 17 | 0x58bd64 | (register, 0x108, 1) = int_notequal((unique, 0x1000003c, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000003c, 1), (const, 0x0, 4) | inferred |
| 18 | 0x58bd64 | (unique, 0x1000003c, 1) = int_and((unique, 0x100000f7, 4), (const, 0x1, 4)) | (unique, 0x1000003c, 1) | (unique, 0x100000f7, 4), (const, 0x1, 4) | inferred |
| 19 | 0x58bd64 | (unique, 0x100000f7, 4) = cast((unique, 0x100000df, 4)) | (unique, 0x100000f7, 4) | (unique, 0x100000df, 4) | inferred |
| 20 | 0x58bd6c | if ((register, 0x108, 1)) goto (ram, 0x58bd70, 1) |  | (ram, 0x58bd70, 1), (register, 0x108, 1) | inferred |
| 21 | 0x58bd6c | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 22 | 0x58bd6c | (register, 0x5000, 16) = int_zext((unique, 0x100000fb, 4)) | (register, 0x5000, 16) | (unique, 0x100000fb, 4) | inferred |
| 23 | 0x58bd6c | (unique, 0x100000fb, 4) = cast((register, 0x5100, 4)) | (unique, 0x100000fb, 4) | (register, 0x5100, 4) | inferred |
| 24 | 0x58bd70 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 25 | 0x58bd70 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 26 | 0x58bd70 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x58bd78 | if ((register, 0x100, 1)) goto (ram, 0x58bd88, 1) |  | (ram, 0x58bd88, 1), (register, 0x100, 1) | inferred |
| 28 | 0x58bd80 | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 29 | 0x58bd84 | branch((ram, 0x58bdac, 1)) |  | (ram, 0x58bdac, 1) | inferred |
| 30 | 0x58bd88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 31 | 0x58bd88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 32 | 0x58bd88 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x58bd8c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 34 | 0x58bd8c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100000ff, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100000ff, 16) | inferred |
| 35 | 0x58bd8c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xe1, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xe1, 4) | inferred |
| 36 | 0x58bd8c | (unique, 0x100000ff, 16) = cast((register, 0x5000, 16)) | (unique, 0x100000ff, 16) | (register, 0x5000, 16) | inferred |
| 37 | 0x58bd90 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 38 | 0x58bd94 | if ((register, 0x108, 1)) goto (ram, 0x58bda0, 1) |  | (ram, 0x58bda0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x58bd98 | (register, 0x5020, 4) = copy((const, 0x41400000, 4)) | (register, 0x5020, 4) | (const, 0x41400000, 4) | inferred |
| 40 | 0x58bd9c | branch((ram, 0x58bda4, 1)) |  | (ram, 0x58bda4, 1) | inferred |
| 41 | 0x58bda0 | (register, 0x5020, 4) = copy((const, 0x40400000, 4)) | (register, 0x5020, 4) | (const, 0x40400000, 4) | inferred |
| 42 | 0x58bda4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x58bda8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 44 | 0x58bda8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x58bdac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x58bdac | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 47 | 0x58bdd0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3e4ccccc, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3e4ccccc, 4) | inferred |
| 48 | 0x58bdd0 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 49 | 0x58bde8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 50 | 0x58bdec | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21714, 4) | inferred |
| 51 | 0x58bdf0 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x3e3d70a4, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x3e3d70a4, 4) | inferred |
| 52 | 0x58bdfc | if ((register, 0x100, 1)) goto (ram, 0x58be00, 1) |  | (ram, 0x58be00, 1), (register, 0x100, 1) | inferred |
| 53 | 0x58bdfc | (unique, 0x100000e3, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000e3, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x58bdfc | (unique, 0x100000eb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000eb, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x58be00 | (unique, 0x100000e7, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000e7, 4) | (register, 0x5080, 4) | inferred |
| 56 | 0x58be00 | (unique, 0x100000ef, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000ef, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x58be04 | (unique, 0x10000041, 4) = phi((unique, 0x100000e3, 4), (unique, 0x100000e7, 4)) | (unique, 0x10000041, 4) | (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | inferred |
| 58 | 0x58be04 | (unique, 0x10000045, 4) = phi((unique, 0x100000eb, 4), (unique, 0x100000ef, 4)) | (unique, 0x10000045, 4) | (unique, 0x100000eb, 4), (unique, 0x100000ef, 4) | inferred |
| 59 | 0x58be0c | (ram, 0x5959bc, 8)((register, 0x4000, 8), (const, 0x6, 2), (const, 0x2, 2), (const, 0x3, 2), (unique, 0x10000041, 4), (unique, 0x10000045, 4)) |  | (ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x6, 2), (const,... | inferred |
| 60 | 0x58be0c | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x58be0c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xdb, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xdb, 4) | inferred |
| 62 | 0x58be0c | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x58bd30\n0x58bd6c"]
    BB1["Block 1\n0x58bd6c\n0x58bd6c"]
    BB2["Block 2\n0x58bd70\n0x58bd78"]
    BB3["Block 3\n0x58bd88\n0x58bd94"]
    BB4["Block 4\n0x58bda0\n0x58bda0"]
    BB5["Block 5\n0x58bd98\n0x58bd9c"]
    BB6["Block 6\n0x58bda4\n0x58bda8"]
    BB7["Block 7\n0x58bd7c\n0x58bd84"]
    BB8["Block 8\n0x58bdac\n0x58bdfc"]
    BB9["Block 9\n0x58bdfc\n0x58be00"]
    BB10["Block 10\n0x58be04\n0x58be0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58bd30 | 0x58bd6c | 0 | 2 |
| 1 | 0x58bd6c | 0x58bd6c | 1 | 1 |
| 2 | 0x58bd70 | 0x58bd78 | 2 | 2 |
| 3 | 0x58bd88 | 0x58bd94 | 1 | 2 |
| 4 | 0x58bda0 | 0x58bda0 | 1 | 1 |
| 5 | 0x58bd98 | 0x58bd9c | 1 | 1 |
| 6 | 0x58bda4 | 0x58bda8 | 2 | 1 |
| 7 | 0x58bd7c | 0x58bd84 | 1 | 1 |
| 8 | 0x58bdac | 0x58bdfc | 2 | 2 |
| 9 | 0x58bdfc | 0x58be00 | 1 | 1 |
| 10 | 0x58be04 | 0x58be0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x58bd30\n0x58bd7b"]
    BB1["Block 1\n0x58bd7c\n0x58bd87"]
    BB2["Block 2\n0x58bd88\n0x58bd97"]
    BB3["Block 3\n0x58bd98\n0x58bd9f"]
    BB4["Block 4\n0x58bda0\n0x58bda3"]
    BB5["Block 5\n0x58bda4\n0x58bdab"]
    BB6["Block 6\n0x58bdac\n0x58be0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58bd30 | 0x58bd7b | 19 |
| 1 | 0x58bd7c | 0x58bd87 | 3 |
| 2 | 0x58bd88 | 0x58bd97 | 4 |
| 3 | 0x58bd98 | 0x58bd9f | 2 |
| 4 | 0x58bda0 | 0x58bda3 | 1 |
| 5 | 0x58bda4 | 0x58bdab | 2 |
| 6 | 0x58bdac | 0x58be0f | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x5959bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessBoatMovingOverWater["ProcessBoatMovingOverWater"]
    None_callee[""]
    ProcessBoatMovingOverWater -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessBoatMovingOverWater -->|"call"| AudioLog10_callee
    UpdateBoatSound_callee["UpdateBoatSound"]
    ProcessBoatMovingOverWater -->|"call"| UpdateBoatSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58bd5c` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58bd8c` | No | Yes | AudioLog10 |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` | `0x58be0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877118` | — | — | INDIRECTION | No | Yes |
| `0x8ca0c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessBoatMovingOverWater | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
