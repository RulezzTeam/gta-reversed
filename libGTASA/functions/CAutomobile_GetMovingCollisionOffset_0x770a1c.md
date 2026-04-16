# Function: `GetMovingCollisionOffset`

> **Qualified Name:** `CAutomobile::GetMovingCollisionOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770a1c` |
| **Signature** | `float GetMovingCollisionOffset(CAutomobile * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x770a1c` .. `0x770abf` |

## Function Metadata

**Comment:**

Automobile.cpp:1502
DWARF DIE: 10caef8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetMovingCollisionOffset(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770a1c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: float GetMovingCollisionOffset(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: float * | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:1502
   DWARF DIE: 10caef8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetMovingCollisionOffset(CAutomobile * this) */

float __thiscall CAutomobile::GetMovingCollisionOffset(CAutomobile *this)

{
  ushort uVar1;
  short sVar2;
  float *pfVar3;
  float fVar4;
  
  uVar1 = this->m_nSuspensionHydraulics;
  if (uVar1 == 0) {
    return 0.0;
  }
  sVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if ((sVar2 == 0x196) && (this->m_aCarNodes[0x16] != (RwFrame *)0x0)) {
    pfVar3 = &CMonsterTruck::DUMPER_COL_ANGLEMULT;
  }
  else {
    if (sVar2 == 0x1e6) {
      if (this->m_aCarNodes[0x14] != (RwFrame *)0x0) {
        fVar4 = 0.0002;
        goto LAB_00770ab4;
      }
    }
    else if (sVar2 == 0x1bb) {
      fVar4 = -0.0001;
      goto LAB_00770ab4;
    }
    if (sVar2 == 0x212) {
      fVar4 = 0.0006;
LAB_00770ab4:
      return (float)uVar1 * fVar4;
    }
    if (sVar2 != 0x250) {
      return 0.0;
    }
    if (this->m_aCarNodes[0x18] == (RwFrame *)0x0) {
      return 0.0;
    }
    pfVar3 = &CPlane::ANDROM_COL_ANGLE_MULT;
  }
  return *pfVar3 * (float)uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x770a1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x770a1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x770a24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x770a24` | **CBRANCH** | `` | `(ram, 0x770abc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x770a28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x770a28` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x770a28` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x770a28` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x770a28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000098, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x770a2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 10 | `0x770a30` | **CBRANCH** | `` | `(ram, 0x770a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x770a34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x770a34` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x770a34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x770a38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x770a38` | **CBRANCH** | `` | `(ram, 0x770a54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x770a40` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98dc14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x770a44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x770a44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x770a48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000014, 4)` | P-code operation |
| 20 | `0x770a48` | **INT_ZEXT** | `(unique, 0x10000014, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x770a4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x770a50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 23 | `0x770a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1e6, 2)` | Integer equality comparison (==) |
| 24 | `0x770a58` | **CBRANCH** | `` | `(ram, 0x770a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x770a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bb, 2)` | Integer equality comparison (==) |
| 26 | `0x770a60` | **CBRANCH** | `` | `(ram, 0x770a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x770a68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xb8d1b717, 4)` | Direct copy/assignment of a value |
| 28 | `0x770a6c` | **BRANCH** | `` | `(ram, 0x770ab4, 1)` | Unconditional jump to target address |
| 29 | `0x770a70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x770a70` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x770a70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x770a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x770a74` | **CBRANCH** | `` | `(ram, 0x770a84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x770a7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3951b717, 4)` | Direct copy/assignment of a value |
| 35 | `0x770a80` | **BRANCH** | `` | `(ram, 0x770ab4, 1)` | Unconditional jump to target address |
| 36 | `0x770a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 37 | `0x770a88` | **CBRANCH** | `` | `(ram, 0x770aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x770a90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x250, 2)` | Integer inequality comparison (!=) |
| 39 | `0x770a94` | **CBRANCH** | `` | `(ram, 0x770abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x770a98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x770a98` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x770a98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x770a9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x770a9c` | **CBRANCH** | `` | `(ram, 0x770abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x770aa4` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98dc20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x770aa8` | **BRANCH** | `` | `(ram, 0x770a44, 1)` | Unconditional jump to target address |
| 47 | `0x770ab0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3a1d4952, 4)` | Direct copy/assignment of a value |
| 48 | `0x770ab4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000018, 4)` | P-code operation |
| 49 | `0x770ab4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x770ab4` | **INT_ZEXT** | `(unique, 0x10000018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x770ab8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x770abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 53 | `0x770abc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 54 | `0x770abc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x770abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 56 | `0x770abc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x770abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 58 | `0x770abc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x770abc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 275 | 282 | 7 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 263 | 262 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 12 | 114 | 102 |
| pfVar3 | (register, 0x4048, 8) | ? | — | 34 | 228 | 194 |
| pfVar3 | (register, 0x4048, 8) | ? | — | 32 | 228 | 196 |
| pfVar3 | (register, 0x4048, 8) | ? | — | 127 | 228 | 101 |
| fVar4 | (register, 0x5000, 4) | ? | — | 89 | 236 | 147 |
| fVar4 | (register, 0x5000, 4) | ? | — | 77 | 236 | 159 |
| fVar4 | (register, 0x5000, 4) | ? | — | 131 | 236 | 105 |
| fVar4 | (register, 0x5000, 4) | ? | — | 142 | 236 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar3 | (register, 0x4048, 8) | 0x770a44 | LOAD@0x770a44 |
| fVar4 | (register, 0x5000, 4) | 0x770ab4 | FLOAT_MULT@0x770ab8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770a1c | — |
| block_1 | BlockNode | B1 | 0x770abc | — |
| block_2 | BlockNode | B2 | 0x770a28 | — |
| block_3 | BlockNode | B3 | 0x770a34 | — |
| block_4 | BlockNode | B4 | 0x770a3c | — |
| block_5 | BlockNode | B5 | 0x770a54 | — |
| block_6 | BlockNode | B6 | 0x770a70 | — |
| block_7 | BlockNode | B7 | 0x770a78 | — |
| block_8 | BlockNode | B8 | 0x770a5c | — |
| block_9 | BlockNode | B9 | 0x770a84 | — |
| block_10 | BlockNode | B10 | 0x770a8c | — |
| block_11 | BlockNode | B11 | 0x770a98 | — |
| block_12 | BlockNode | B12 | 0x770aa0 | — |
| block_13 | BlockNode | B13 | 0x770a44 | — |
| block_14 | BlockNode | B14 | 0x770abc | — |
| block_15 | BlockNode | B15 | 0x770abc | — |
| block_16 | BlockNode | B16 | 0x770aac | — |
| block_17 | BlockNode | B17 | 0x770a64 | — |
| block_18 | BlockNode | B18 | 0x770ab4 | — |
| stmt_0 | StmtNode | load | 0x770a1c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x770a1c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x770a24 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x770a24 | 3 |
| expr_7 | ExprNode | None (ram, 0x770abc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x770a28 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x770a28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x770a28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x770a28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x770a28 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000098, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x770a2c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x196, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x770a30 | 10 |
| expr_21 | ExprNode | None (ram, 0x770a54, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x770a34 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x770a34 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x770a34 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x770a38 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x770a38 | 15 |
| expr_31 | ExprNode | None (ram, 0x770a54, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x770a40 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98dc14, 8) | — | — |
| stmt_34 | StmtNode | load | 0x770a44 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x770a44 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x770a48 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x10000014, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x770a48 | 20 |
| expr_41 | ExprNode | (unique, 0x10000014, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x770a4c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | return | 0x770a50 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x770a54 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1e6, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x770a58 | 24 |
| expr_49 | ExprNode | None (ram, 0x770a70, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x770a5c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bb, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x770a60 | 26 |
| expr_53 | ExprNode | None (ram, 0x770a84, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x770a68 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0xb8d1b717, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x770a6c | 28 |
| expr_57 | ExprNode | None (ram, 0x770ab4, 1) | — | — |
| stmt_58 | StmtNode | load | 0x770a70 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x770a70 | 30 |
| expr_61 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x770a70 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x770a74 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x770a74 | 33 |
| expr_67 | ExprNode | None (ram, 0x770a84, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x770a7c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x3951b717, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x770a80 | 35 |
| expr_71 | ExprNode | None (ram, 0x770ab4, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x770a84 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x212, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x770a88 | 37 |
| expr_75 | ExprNode | None (ram, 0x770aac, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x770a90 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x250, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x770a94 | 39 |
| expr_79 | ExprNode | None (ram, 0x770abc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x770a98 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x770a98 | 41 |
| expr_83 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x770a98 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x770a9c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x770a9c | 44 |
| expr_89 | ExprNode | None (ram, 0x770abc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x770aa4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98dc20, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x770aa8 | 46 |
| expr_93 | ExprNode | None (ram, 0x770a44, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x770ab0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x3a1d4952, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x770ab4 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (unique, 0x10000018, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x770ab4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x770ab4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000018, 4) (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x770ab8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | return | 0x770abc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x770abc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x770abc | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | return | 0x770abc | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x770abc | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | return | 0x770abc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x770abc | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | return | 0x770abc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770a1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x770a1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 2 | 0x770a24 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x770a24 | if ((unique, 0x31500, 1)) goto (ram, 0x770abc, 1) |  | (ram, 0x770abc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x770a28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x770a28 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x770a28 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 7 | 0x770a28 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 8 | 0x770a28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000098, 8), (const, 0x32, 8) | inferred |
| 9 | 0x770a2c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x196, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x196, 2) | inferred |
| 10 | 0x770a30 | if ((register, 0x108, 1)) goto (ram, 0x770a54, 1) |  | (ram, 0x770a54, 1), (register, 0x108, 1) | inferred |
| 11 | 0x770a34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x770a34 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 13 | 0x770a34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000039, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 14 | 0x770a38 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 15 | 0x770a38 | if ((unique, 0x31600, 1)) goto (ram, 0x770a54, 1) |  | (ram, 0x770a54, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x770a40 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc14, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98dc14, 8) | inferred |
| 17 | 0x770a44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x770a44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x770a48 | (register, 0x5020, 4) = int2float((unique, 0x10000014, 4)) | (register, 0x5020, 4) | (unique, 0x10000014, 4) | inferred |
| 20 | 0x770a48 | (unique, 0x10000014, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000014, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x770a4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x770a50 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x770a54 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1e6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1e6, 2) | inferred |
| 24 | 0x770a58 | if ((register, 0x108, 1)) goto (ram, 0x770a70, 1) |  | (ram, 0x770a70, 1), (register, 0x108, 1) | inferred |
| 25 | 0x770a5c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1bb, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bb, 2) | inferred |
| 26 | 0x770a60 | if ((register, 0x108, 1)) goto (ram, 0x770a84, 1) |  | (ram, 0x770a84, 1), (register, 0x108, 1) | inferred |
| 27 | 0x770a68 | (register, 0x5000, 4) = copy((const, 0xb8d1b717, 4)) | (register, 0x5000, 4) | (const, 0xb8d1b717, 4) | inferred |
| 28 | 0x770a6c | branch((ram, 0x770ab4, 1)) |  | (ram, 0x770ab4, 1) | inferred |
| 29 | 0x770a70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x770a70 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 31 | 0x770a70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000049, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 32 | 0x770a74 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 33 | 0x770a74 | if ((unique, 0x31600, 1)) goto (ram, 0x770a84, 1) |  | (ram, 0x770a84, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x770a7c | (register, 0x5000, 4) = copy((const, 0x3951b717, 4)) | (register, 0x5000, 4) | (const, 0x3951b717, 4) | inferred |
| 35 | 0x770a80 | branch((ram, 0x770ab4, 1)) |  | (ram, 0x770ab4, 1) | inferred |
| 36 | 0x770a84 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x212, 2) | inferred |
| 37 | 0x770a88 | if ((register, 0x108, 1)) goto (ram, 0x770aac, 1) |  | (ram, 0x770aac, 1), (register, 0x108, 1) | inferred |
| 38 | 0x770a90 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x250, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x250, 2) | inferred |
| 39 | 0x770a94 | if ((register, 0x108, 1)) goto (ram, 0x770abc, 1) |  | (ram, 0x770abc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x770a98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x770a98 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 42 | 0x770a98 | (unique, 0xc200, 8) = ptradd((unique, 0x10000059, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 43 | 0x770a9c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x770a9c | if ((unique, 0x31600, 1)) goto (ram, 0x770abc, 1) |  | (ram, 0x770abc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x770aa4 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc20, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98dc20, 8) | inferred |
| 46 | 0x770aa8 | branch((ram, 0x770a44, 1)) |  | (ram, 0x770a44, 1) | inferred |
| 47 | 0x770ab0 | (register, 0x5000, 4) = copy((const, 0x3a1d4952, 4)) | (register, 0x5000, 4) | (const, 0x3a1d4952, 4) | inferred |
| 48 | 0x770ab4 | (register, 0x5020, 4) = int2float((unique, 0x10000018, 4)) | (register, 0x5020, 4) | (unique, 0x10000018, 4) | inferred |
| 49 | 0x770ab4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x770ab4 | (unique, 0x10000018, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000018, 4) | (unique, 0x4a500, 2) | inferred |
| 51 | 0x770ab8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x770abc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 53 | 0x770abc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x770abc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x770abc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x770abc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x770abc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 58 | 0x770abc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x770abc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x770a1c\n0x770a24"]
    BB1["Block 1\n0x770abc\n0x770abc"]
    BB2["Block 2\n0x770a28\n0x770a30"]
    BB3["Block 3\n0x770a34\n0x770a38"]
    BB4["Block 4\n0x770a3c\n0x770a40"]
    BB5["Block 5\n0x770a54\n0x770a58"]
    BB6["Block 6\n0x770a70\n0x770a74"]
    BB7["Block 7\n0x770a78\n0x770a80"]
    BB8["Block 8\n0x770a5c\n0x770a60"]
    BB9["Block 9\n0x770a84\n0x770a88"]
    BB10["Block 10\n0x770a8c\n0x770a94"]
    BB11["Block 11\n0x770a98\n0x770a9c"]
    BB12["Block 12\n0x770aa0\n0x770aa8"]
    BB13["Block 13\n0x770a44\n0x770a50"]
    BB14["Block 14\n0x770abc\n0x770abc"]
    BB15["Block 15\n0x770abc\n0x770abc"]
    BB16["Block 16\n0x770aac\n0x770ab0"]
    BB17["Block 17\n0x770a64\n0x770a6c"]
    BB18["Block 18\n0x770ab4\n0x770abc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"fallthrough"| BB13
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770a1c | 0x770a24 | 0 | 2 |
| 1 | 0x770abc | 0x770abc | 1 | 0 |
| 2 | 0x770a28 | 0x770a30 | 1 | 2 |
| 3 | 0x770a34 | 0x770a38 | 1 | 2 |
| 4 | 0x770a3c | 0x770a40 | 1 | 1 |
| 5 | 0x770a54 | 0x770a58 | 2 | 2 |
| 6 | 0x770a70 | 0x770a74 | 1 | 2 |
| 7 | 0x770a78 | 0x770a80 | 1 | 1 |
| 8 | 0x770a5c | 0x770a60 | 1 | 2 |
| 9 | 0x770a84 | 0x770a88 | 2 | 2 |
| 10 | 0x770a8c | 0x770a94 | 1 | 2 |
| 11 | 0x770a98 | 0x770a9c | 1 | 2 |
| 12 | 0x770aa0 | 0x770aa8 | 1 | 1 |
| 13 | 0x770a44 | 0x770a50 | 2 | 0 |
| 14 | 0x770abc | 0x770abc | 1 | 0 |
| 15 | 0x770abc | 0x770abc | 1 | 0 |
| 16 | 0x770aac | 0x770ab0 | 1 | 1 |
| 17 | 0x770a64 | 0x770a6c | 1 | 1 |
| 18 | 0x770ab4 | 0x770abc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x770a1c\n0x770a27"]
    BB1["Block 1\n0x770a28\n0x770a33"]
    BB2["Block 2\n0x770a34\n0x770a3b"]
    BB3["Block 3\n0x770a3c\n0x770a43"]
    BB4["Block 4\n0x770a44\n0x770a53"]
    BB5["Block 5\n0x770a54\n0x770a5b"]
    BB6["Block 6\n0x770a5c\n0x770a63"]
    BB7["Block 7\n0x770a64\n0x770a6f"]
    BB8["Block 8\n0x770a70\n0x770a77"]
    BB9["Block 9\n0x770a78\n0x770a83"]
    BB10["Block 10\n0x770a84\n0x770a8b"]
    BB11["Block 11\n0x770a8c\n0x770a97"]
    BB12["Block 12\n0x770a98\n0x770a9f"]
    BB13["Block 13\n0x770aa0\n0x770aab"]
    BB14["Block 14\n0x770aac\n0x770ab3"]
    BB15["Block 15\n0x770ab4\n0x770abb"]
    BB16["Block 16\n0x770abc\n0x770abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770a1c | 0x770a27 | 3 |
| 1 | 0x770a28 | 0x770a33 | 3 |
| 2 | 0x770a34 | 0x770a3b | 2 |
| 3 | 0x770a3c | 0x770a43 | 2 |
| 4 | 0x770a44 | 0x770a53 | 4 |
| 5 | 0x770a54 | 0x770a5b | 2 |
| 6 | 0x770a5c | 0x770a63 | 2 |
| 7 | 0x770a64 | 0x770a6f | 3 |
| 8 | 0x770a70 | 0x770a77 | 2 |
| 9 | 0x770a78 | 0x770a83 | 3 |
| 10 | 0x770a84 | 0x770a8b | 2 |
| 11 | 0x770a8c | 0x770a97 | 3 |
| 12 | 0x770a98 | 0x770a9f | 2 |
| 13 | 0x770aa0 | 0x770aab | 3 |
| 14 | 0x770aac | 0x770ab3 | 2 |
| 15 | 0x770ab4 | 0x770abb | 2 |
| 16 | 0x770abc | 0x770abf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 2 | 13 |
| 0 | 15 |
| 9 | 16 |
| 8 | 17 |
| 5 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetMovingCollisionOffset["GetMovingCollisionOffset"]
    GetMovingCollisionOffset_caller["GetMovingCollisionOffset"]
    GetMovingCollisionOffset_caller --> GetMovingCollisionOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMovingCollisionOffset` | `CAutomobile` | `0x32ea20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485c0` | — | — | DATA | No | Yes |
| `0x32ea2c` | CAutomobile::GetMovingCollisionOffset | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x8848c0` | — | — | INDIRECTION | No | Yes |
| `0x902760` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
