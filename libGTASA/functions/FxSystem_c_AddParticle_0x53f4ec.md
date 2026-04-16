# Function: `AddParticle`

> **Qualified Name:** `FxSystem_c::AddParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f4ec` |
| **Signature** | `void AddParticle(FxSystem_c * this, RwMatrix * mat, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x53f4ec` .. `0x53f60f` |

## Function Metadata

**Comment:**

fxSystem.cpp:599
DWARF DIE: 78d394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddParticle(FxSystem_c * this, RwMatrix * mat, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f4ec
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void AddParticle(FxSystem_c * this, RwMatrix * mat, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: uint | uint
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxSystem.cpp:599
   DWARF DIE: 78d394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddParticle(FxSystem_c * this, RwMatrix * mat, RwV3d * vel, float
   timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8
   createLocal) */

void __thiscall
FxSystem_c::AddParticle
          (FxSystem_c *this,RwMatrix *mat,RwV3d *vel,float timeSince,FxPrtMult_c *fxMults,float zRot
          ,float lightMult,float lightMultLimit,bool8 createLocal)

{
  float fVar1;
  uint uVar2;
  FxQuality_e FVar3;
  int iVar4;
  long lVar5;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  
                    /* Unresolved local var: int32 particleChance@[???]
                       Unresolved local var: float prtBrightness@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
  FVar3 = Fx_c::GetFxQuality(&g_fx);
  if (((FVar3 != FX_QUALITY_LOW) || (0x31 < iVar4)) &&
     ((FVar3 = Fx_c::GetFxQuality(&g_fx), 0x18 < iVar4 || (FVar3 != FX_QUALITY_MEDIUM)))) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    fVar1 = (1.0 - lightMultLimit) + lightMult;
    if (lightMultLimit <= lightMult) {
      fVar1 = 1.0;
    }
    if ('\0' < this->m_bpPtr->m_numFxPrimBPs) {
      lVar5 = 0;
      do {
        (*this->m_fxPrimPtrs[lVar5]->_vptr_FxPrim_c[6])
                  (CONCAT44(in_register_00005004,timeSince),CONCAT44(in_register_00005024,zRot),
                   (ulong)(uint)fVar1,this->m_fxPrimPtrs[lVar5],mat,vel,fxMults,(ulong)createLocal);
        lVar5 = lVar5 + 1;
      } while (lVar5 < this->m_bpPtr->m_numFxPrimBPs);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f4ec` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x53f4ec` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x53f4ec` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3 | `0x53f52c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4 | `0x53f540` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x53f54c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 6 | `0x53f550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 7 | `0x53f554` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 8 | `0x53f558` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 9 | `0x53f55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000052, 8)` | Direct function call |
| 10 | `0x53f55c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x53f560` | **CBRANCH** | `` | `(ram, 0x53f56c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x53f568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x31, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 14 | `0x53f568` | **CBRANCH** | `` | `(ram, 0x53f5f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53f574` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 16 | `0x53f574` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53f57c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x18, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 18 | `0x53f57c` | **CBRANCH** | `` | `(ram, 0x53f588, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x53f580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x53f584` | **CBRANCH** | `` | `(ram, 0x53f5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x53f588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x53f588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53f58c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x53f590` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 25 | `0x53f594` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 26 | `0x53f598` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x53f598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53f59c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 29 | `0x53f5a0` | **CBRANCH** | `` | `(ram, 0x53f5a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53f5a0` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x100000aa, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x53f5a0` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 32 | `0x53f5a0` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x53f5a0` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| 34 | `0x53f5a4` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x53f5a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 36 | `0x53f5a8` | **CBRANCH** | `` | `(ram, 0x53f5f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x53f5ac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x53f5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x53f5b0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x53f5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x53f5c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x53f5c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x53f5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 44 | `0x53f5d0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53f5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x53f5d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x53f5dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 48 | `0x53f5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x53f5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53f5e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x53f5e8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x53f5e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x53f5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x53f5f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 55 | `0x53f5f0` | **CBRANCH** | `` | `(ram, 0x53f5b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x53f60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000003f, 4) | ? | — | 774 | 868 | 94 |
| fVar1 | (unique, 0x100000a2, 4) | ? | — | 774 | 866 | 92 |
| fVar1 | (unique, 0x100000a6, 4) | ? | — | 774 | 867 | 93 |
| this | (register, 0x4000, 8) | ? | — | 858 | 863 | 5 |
| uVar2 | (register, 0x4000, 4) | ? | — | 57 | 72 | 15 |
| FVar3 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| FVar3 | (register, 0x4000, 4) | ? | — | 114 | 134 | 20 |
| iVar4 | (register, 0x40c0, 4) | ? | — | 92 | 127 | 35 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 230 | 505 | 275 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 230 | 861 | 631 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 197 | 505 | 308 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 508 | 508 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 554 | 554 | 0 |
| vel | (register, 0x4010, 8) | ? | — | 224 | 224 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 224 | 224 | 0 |
| fxMults | (register, 0x4018, 8) | ? | — | 224 | 224 | 0 |
| timeSince | (register, 0x5000, 4) | ? | — | 508 | 508 | 0 |
| lightMult | (register, 0x5040, 4) | ? | — | 152 | 768 | 616 |
| zRot | (register, 0x5020, 4) | ? | — | 554 | 554 | 0 |
| createLocal | (register, 0x4020, 1) | ? | — | 295 | 295 | 0 |
| lightMultLimit | (register, 0x5060, 4) | ? | — | 147 | 768 | 621 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| vel | RwV3d * | 1 |
| mat | RwMatrix * | 1 |
| fxMults | FxPrtMult_c * | 1 |
| timeSince | float | 1 |
| lightMult | float | 1 |
| zRot | float | 1 |
| createLocal | typedef bool8 uchar | 1 |
| lightMultLimit | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (unique, 0x1000003f, 4) | 0x53f5a4 | CAST@0x53f5a0 |
| lVar5 | (register, 0x40c0, 8) | 0x53f5b0 | PTRADD@0x53f5c0, INT_ADD@0x53f5e4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 38

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f4ec | — |
| block_1 | BlockNode | B1 | 0x53f564 | — |
| block_2 | BlockNode | B2 | 0x53f56c | — |
| block_3 | BlockNode | B3 | 0x53f580 | — |
| block_4 | BlockNode | B4 | 0x53f588 | — |
| block_5 | BlockNode | B5 | 0x53f5a0 | — |
| block_6 | BlockNode | B6 | 0x53f5a4 | — |
| block_7 | BlockNode | B7 | 0x53f5ac | — |
| block_8 | BlockNode | B8 | 0x53f5b0 | — |
| block_9 | BlockNode | B9 | 0x53f5f4 | — |
| stmt_0 | StmtNode | assignment | 0x53f4ec | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f4ec | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53f4ec | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | call | 0x53f52c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f540 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f54c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f550 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f554 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f558 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x53f55c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000052, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f55c | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f560 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x53f560 | 12 |
| expr_25 | ExprNode | None (ram, 0x53f56c, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f568 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x31, 4), (register, 0x40c0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x53f568 | 14 |
| expr_29 | ExprNode | None (ram, 0x53f5f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | call | 0x53f574 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53f574 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f57c | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (const, 0x18, 4), (register, 0x40c0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x53f57c | 18 |
| expr_37 | ExprNode | None (ram, 0x53f588, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f580 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x53f584 | 20 |
| expr_41 | ExprNode | None (ram, 0x53f5f4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x53f588 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f588 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53f58c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f590 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53f594 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | load | 0x53f598 | 26 |
| expr_53 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53f598 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f59c | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x53f5a0 | 29 |
| expr_59 | ExprNode | None (ram, 0x53f5a4, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x53f5a0 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 8) (unique, 0x100000aa, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f5a0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53f5a0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53f5a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x1000003f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53f5a4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x100000a2, 4), (unique, 0x100000a6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53f5a8 | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x53f5a8 | 36 |
| expr_73 | ExprNode | None (ram, 0x53f5f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x53f5ac | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x53f5b0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53f5b0 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53f5b0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_82 | StmtNode | load | 0x53f5c0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53f5c0 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | load | 0x53f5d0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53f5d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x53f5d8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53f5d8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x53f5dc | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_96 | StmtNode | load | 0x53f5e0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53f5e0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53f5e4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x53f5e8 | 51 |
| expr_103 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53f5e8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x53f5e8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x23, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53f5f0 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x53f5f0 | 55 |
| expr_111 | ExprNode | None (ram, 0x53f5b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | return | 0x53f60c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f4ec | (register, 0x4020, 8) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 8) | (register, 0x4020, 1) | inferred |
| 1 | 0x53f4ec | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53f4ec | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x53f52c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 4 | 0x53f540 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x53f54c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 6 | 0x53f550 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 7 | 0x53f554 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 8 | 0x53f558 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53f55c | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000052, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000052, 8) | inferred |
| 10 | 0x53f55c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 11 | 0x53f560 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x53f560 | if ((unique, 0x31300, 1)) goto (ram, 0x53f56c, 1) |  | (ram, 0x53f56c, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x53f568 | (unique, 0x2400, 1) = int_sless((const, 0x31, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (const, 0x31, 4), (register, 0x40c0, 4) | inferred |
| 14 | 0x53f568 | if ((unique, 0x2400, 1)) goto (ram, 0x53f5f4, 1) |  | (ram, 0x53f5f4, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x53f574 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x1000005a, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x1000005a, 8) | inferred |
| 16 | 0x53f574 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 17 | 0x53f57c | (unique, 0x2800, 1) = int_sless((const, 0x18, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (const, 0x18, 4), (register, 0x40c0, 4) | inferred |
| 18 | 0x53f57c | if ((unique, 0x2800, 1)) goto (ram, 0x53f588, 1) |  | (ram, 0x53f588, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x53f580 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 20 | 0x53f584 | if ((register, 0x108, 1)) goto (ram, 0x53f5f4, 1) |  | (ram, 0x53f5f4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x53f588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x53f588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x53f58c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x53f590 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x53f594 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x53f598 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x53f598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 28 | 0x53f59c | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 29 | 0x53f5a0 | if ((register, 0x100, 1)) goto (ram, 0x53f5a4, 1) |  | (ram, 0x53f5a4, 1), (register, 0x100, 1) | inferred |
| 30 | 0x53f5a0 | (register, 0x5140, 8) = int_zext((unique, 0x100000aa, 4)) | (register, 0x5140, 8) | (unique, 0x100000aa, 4) | inferred |
| 31 | 0x53f5a0 | (unique, 0x100000a2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a2, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x53f5a0 | (unique, 0x100000a6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a6, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x53f5a0 | (unique, 0x100000aa, 4) = cast((unique, 0x1000003f, 4)) | (unique, 0x100000aa, 4) | (unique, 0x1000003f, 4) | inferred |
| 34 | 0x53f5a4 | (unique, 0x1000003f, 4) = phi((unique, 0x100000a2, 4), (unique, 0x100000a6, 4)) | (unique, 0x1000003f, 4) | (unique, 0x100000a2, 4), (unique, 0x100000a6, 4) | inferred |
| 35 | 0x53f5a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 36 | 0x53f5a8 | if ((unique, 0x2400, 1)) goto (ram, 0x53f5f4, 1) |  | (ram, 0x53f5f4, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x53f5ac | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x53f5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x53f5b0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x53f5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 41 | 0x53f5c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x53f5c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x53f5d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 44 | 0x53f5d0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x53f5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x53f5d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 47 | 0x53f5dc | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5140, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 48 | 0x53f5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x53f5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x53f5e4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 51 | 0x53f5e8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x53f5e8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 53 | 0x53f5e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x23, 8) | inferred |
| 54 | 0x53f5f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x53f5f0 | if ((unique, 0x2400, 1)) goto (ram, 0x53f5b0, 1) |  | (ram, 0x53f5b0, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x53f60c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x53f4ec\n0x53f560"]
    BB1["Block 1\n0x53f564\n0x53f568"]
    BB2["Block 2\n0x53f56c\n0x53f57c"]
    BB3["Block 3\n0x53f580\n0x53f584"]
    BB4["Block 4\n0x53f588\n0x53f5a0"]
    BB5["Block 5\n0x53f5a0\n0x53f5a0"]
    BB6["Block 6\n0x53f5a4\n0x53f5a8"]
    BB7["Block 7\n0x53f5ac\n0x53f5ac"]
    BB8["Block 8\n0x53f5b0\n0x53f5f0"]
    BB9["Block 9\n0x53f5f4\n0x53f60c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f4ec | 0x53f560 | 0 | 2 |
| 1 | 0x53f564 | 0x53f568 | 1 | 2 |
| 2 | 0x53f56c | 0x53f57c | 2 | 2 |
| 3 | 0x53f580 | 0x53f584 | 1 | 2 |
| 4 | 0x53f588 | 0x53f5a0 | 2 | 2 |
| 5 | 0x53f5a0 | 0x53f5a0 | 1 | 1 |
| 6 | 0x53f5a4 | 0x53f5a8 | 2 | 2 |
| 7 | 0x53f5ac | 0x53f5ac | 1 | 1 |
| 8 | 0x53f5b0 | 0x53f5f0 | 2 | 2 |
| 9 | 0x53f5f4 | 0x53f60c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x53f4ec\n0x53f563"]
    BB1["Block 1\n0x53f564\n0x53f56b"]
    BB2["Block 2\n0x53f56c\n0x53f57f"]
    BB3["Block 3\n0x53f580\n0x53f587"]
    BB4["Block 4\n0x53f588\n0x53f5ab"]
    BB5["Block 5\n0x53f5ac\n0x53f5af"]
    BB6["Block 6\n0x53f5b0\n0x53f5f3"]
    BB7["Block 7\n0x53f5f4\n0x53f60f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f4ec | 0x53f563 | 30 |
| 1 | 0x53f564 | 0x53f56b | 2 |
| 2 | 0x53f56c | 0x53f57f | 5 |
| 3 | 0x53f580 | 0x53f587 | 2 |
| 4 | 0x53f588 | 0x53f5ab | 9 |
| 5 | 0x53f5ac | 0x53f5af | 1 |
| 6 | 0x53f5b0 | 0x53f5f3 | 17 |
| 7 | 0x53f5f4 | 0x53f60f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | vel | RwV3d * |
| parameter | mat | RwMatrix * |
| parameter | fxMults | FxPrtMult_c * |
| parameter | timeSince | float |
| parameter | lightMult | float |
| parameter | zRot | float |
| parameter | createLocal | typedef bool8 uchar |
| parameter | lightMultLimit | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddParticle["AddParticle"]
    rand_callee["rand"]
    AddParticle -->|"call"| rand_callee
    GetFxQuality_callee["GetFxQuality"]
    AddParticle -->|"call"| GetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    AddParticle -->|"call"| GetFxQuality_callee
    None_callee[""]
    AddParticle --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53f52c` | No | Yes | rand |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53f55c` | No | Yes | GetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53f574` | No | Yes | GetFxQuality |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53f5dc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873e58` | — | — | INDIRECTION | No | Yes |
| `0x8bdf90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxSystem_c::AddParticle | FxSystem_c | WRITE | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

