# Function: `UpdateParameters`

> **Qualified Name:** `CAESound::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583890` |
| **Signature** | `void UpdateParameters(CAESound * this, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x583890` .. `0x58392b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:293
DWARF DIE: 8f5224
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAESound * this, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583890
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void UpdateParameters(CAESound * this, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x5832b0 | CAESound
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwV3d * | RwV3d
 * TYPE: ushort | ushort
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 */

/* AESoundManager.cpp:293
   DWARF DIE: 8f5224
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAESound * this, Int16 PlayTime) */

void __thiscall CAESound::UpdateParameters(CAESound *this,Int16 PlayTime)

{
  RwV3d *pRVar1;
  ushort uVar2;
  CAEAudioEntity *pCVar3;
  CMatrix *pCVar4;
  CEntity *pCVar5;
  
                    /* Begin: inline Bool16 GetLifespanTiedToPhysicalEntity(CAESound * this) */
  uVar2 = this->m_Environment;
  if ((uVar2 >> 7 & 1) != 0) {
    pCVar5 = this->m_pPhysicalEntity;
    if (pCVar5 == (CEntity *)0x0) {
                    /* Begin: inline void StopSound(CAESound * this)
                       Begin: inline void SetRequestedStopped(CAESound * this, Bool16 rs) */
      this->m_bRequestedStopped = 1;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (pCVar5->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar5->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar4->tx;
      }
      SetPosition(this,(CVector)*pRVar1);
      uVar2 = this->m_Environment;
    }
  }
                    /* Begin: inline void UpdateFrequency(CAESound * this) */
  if ((((uVar2 >> 2 & 1) != 0) && (pCVar3 = this->m_pAudioEntity, pCVar3 != (CAEAudioEntity *)0x0))
     && ((**pCVar3->_vptr_CAEAudioEntity)(pCVar3,this,(ulong)(ushort)PlayTime),
        this->m_FrequencyVariance == 0.0)) {
    this->m_RelativePlaybackFrequency = this->m_RelativeFrequency;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583890` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000eb, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x583890` | **CAST** | `(unique, 0x100000eb, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 2 | `0x5838a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5838a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5838a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x5838a8` | **CBRANCH** | `` | `(ram, 0x5838dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5838a8` | **INT_RIGHT** | `(unique, 0x10000039, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5838a8` | **INT_AND** | `(unique, 0x1000003b, 2)` | `(unique, 0x10000039, 2), (const, 0x1, 2)` | Bitwise AND |
| 8 | `0x5838ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5838ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5838b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5838b0` | **CBRANCH** | `` | `(ram, 0x583914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5838b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5838b4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5838b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5838b8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5838b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5838c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5838c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5838c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5838c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000db, 8), (unique, 0x100000e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5838c8` | **COPY** | `(unique, 0x100000db, 8)` | `(unique, 0x100000ed, 8)` | Direct copy/assignment of a value |
| 22 | `0x5838c8` | **COPY** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000f5, 8)` | Direct copy/assignment of a value |
| 23 | `0x5838c8` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x5838c8` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x5838d0` | **LOAD** | `(unique, 0x1000003d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 26 | `0x5838d4` | **CALL** | `` | `(ram, 0x5832b0, 8), (register, 0x4000, 8), (unique, 0x100000fd, 12)` | Direct function call |
| 27 | `0x5838d4` | **CAST** | `(unique, 0x100000fd, 12)` | `(unique, 0x1000003d, 12)` | Type cast without changing bit representation |
| 28 | `0x5838d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x5838d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5838e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5838e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5838e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x5838e4` | **CBRANCH** | `` | `(ram, 0x583920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5838e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 35 | `0x5838e8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5838f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 37 | `0x5838f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 38 | `0x5838fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x5838fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x583900` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 41 | `0x583904` | **CBRANCH** | `` | `(ram, 0x583920, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 42 | `0x583908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x583908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58390c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x58390c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x583910` | **BRANCH** | `` | `(ram, 0x583920, 1)` | Unconditional jump to target address |
| 47 | `0x583918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 48 | `0x583918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x58391c` | **INT_NOTEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x10000054, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 50 | `0x58391c` | **CBRANCH** | `` | `(ram, 0x5838e0, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 51 | `0x58391c` | **INT_RIGHT** | `(unique, 0x10000056, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x58391c` | **INT_AND** | `(unique, 0x10000054, 2)` | `(unique, 0x10000056, 2), (const, 0x1, 2)` | Bitwise AND |
| 53 | `0x58391c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x583928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayTime | (register, 0x4008, 2) | ? | — | 463 | 463 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 207 | 408 | 201 |
| pRVar1 | (unique, 0x100000db, 8) | ? | — | 207 | 461 | 254 |
| pRVar1 | (unique, 0x100000e3, 8) | ? | — | 207 | 462 | 255 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 404 | 441 | 37 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 21 | 441 | 420 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 85 | 441 | 356 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 93 | 454 | 361 |
| this | (register, 0x4000, 8) | ? | — | 83 | 458 | 375 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 34 | 451 | 417 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 30 | 449 | 419 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayTime | typedef Int16 sword | 1 |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x5838c8 | LOAD@0x5838d0 |
| uVar2 | (unique, 0x4a500, 2) | 0x58391c | INT_RIGHT@0x58391c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583890 | — |
| block_1 | BlockNode | B1 | 0x5838ac | — |
| block_2 | BlockNode | B2 | 0x583914 | — |
| block_3 | BlockNode | B3 | 0x5838b4 | — |
| block_4 | BlockNode | B4 | 0x5838c8 | — |
| block_5 | BlockNode | B5 | 0x5838c8 | — |
| block_6 | BlockNode | B6 | 0x58391c | — |
| block_7 | BlockNode | B7 | 0x5838e0 | — |
| block_8 | BlockNode | B8 | 0x5838e8 | — |
| block_9 | BlockNode | B9 | 0x583908 | — |
| block_10 | BlockNode | B10 | 0x583920 | — |
| stmt_0 | StmtNode | assignment | 0x583890 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x100000eb, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x583890 | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 2) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | load | 0x5838a0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5838a0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5838a8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003b, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5838a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5838dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5838a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5838a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 2) (unique, 0x10000039, 2), (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | load | 0x5838ac | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5838ac | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5838b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5838b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x583914, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5838b4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5838b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5838b4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5838b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5838b8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5838c0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5838c4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5838c8 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5838c8 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000db, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5838c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5838c8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5838c8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5838c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5838d0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003d, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5838d4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5832b0, 8), (register, 0x4000, 8), (unique, 0x100000fd, 12) | — | — |
| stmt_54 | StmtNode | assignment | 0x5838d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fd, 12) (unique, 0x1000003d, 12) | — | — |
| stmt_56 | StmtNode | load | 0x5838d8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5838d8 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5838e0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5838e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5838e4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5838e4 | 33 |
| expr_67 | ExprNode | None (ram, 0x583920, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5838e8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5838e8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5838f4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | call | 0x5838f8 | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_76 | StmtNode | load | 0x5838fc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5838fc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x583900 | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x583904 | 41 |
| expr_83 | ExprNode | None (ram, 0x583920, 1), (register, 0x101, 1) | — | — |
| stmt_84 | StmtNode | load | 0x583908 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x583908 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | store | 0x58390c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x58390c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x583910 | 46 |
| expr_93 | ExprNode | None (ram, 0x583920, 1) | — | — |
| stmt_94 | StmtNode | store | 0x583918 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x583918 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58391c | 49 |
| expr_99 | ExprNode | (unique, 0x10000053, 1) (unique, 0x10000054, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x58391c | 50 |
| expr_101 | ExprNode | None (ram, 0x5838e0, 1), (unique, 0x10000053, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x58391c | 51 |
| expr_103 | ExprNode | (unique, 0x10000056, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58391c | 52 |
| expr_105 | ExprNode | (unique, 0x10000054, 2) (unique, 0x10000056, 2), (const, 0x1, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x58391c | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4... | — | — |
| stmt_108 | StmtNode | return | 0x583928 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583890 | (register, 0x4008, 8) = int_zext((unique, 0x100000eb, 2)) | (register, 0x4008, 8) | (unique, 0x100000eb, 2) | inferred |
| 1 | 0x583890 | (unique, 0x100000eb, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000eb, 2) | (register, 0x4008, 2) | inferred |
| 2 | 0x5838a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5838a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 4 | 0x5838a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003b, 2), (const, 0x0, 2) | inferred |
| 5 | 0x5838a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5838dc, 1) |  | (ram, 0x5838dc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5838a8 | (unique, 0x10000039, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x10000039, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 7 | 0x5838a8 | (unique, 0x1000003b, 2) = int_and((unique, 0x10000039, 2), (const, 0x1, 2)) | (unique, 0x1000003b, 2) | (unique, 0x10000039, 2), (const, 0x1, 2) | inferred |
| 8 | 0x5838ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5838ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5838b0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5838b0 | if ((unique, 0x31600, 1)) goto (ram, 0x583914, 1) |  | (ram, 0x583914, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5838b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5838b4 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5838b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5838b8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5838b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5838c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x5838c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5838c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5838c8 | (unique, 0x3b500, 8) = phi((unique, 0x100000db, 8), (unique, 0x100000e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000db, 8), (unique, 0x100000e3, 8) | inferred |
| 21 | 0x5838c8 | (unique, 0x100000db, 8) = copy((unique, 0x100000ed, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000ed, 8) | inferred |
| 22 | 0x5838c8 | (unique, 0x100000e3, 8) = copy((unique, 0x100000f5, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000f5, 8) | inferred |
| 23 | 0x5838c8 | (unique, 0x100000ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000ed, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x5838c8 | (unique, 0x100000f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f5, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x5838d0 | (unique, 0x1000003d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000003d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 26 | 0x5838d4 | (ram, 0x5832b0, 8)((register, 0x4000, 8), (unique, 0x100000fd, 12)) |  | (ram, 0x5832b0, 8), (register, 0x4000, 8), (unique, 0x100000fd, 12) | inferred |
| 27 | 0x5838d4 | (unique, 0x100000fd, 12) = cast((unique, 0x1000003d, 12)) | (unique, 0x100000fd, 12) | (unique, 0x1000003d, 12) | inferred |
| 28 | 0x5838d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x5838d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 30 | 0x5838e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5838e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5838e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5838e4 | if ((unique, 0x31600, 1)) goto (ram, 0x583920, 1) |  | (ram, 0x583920, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x5838e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 35 | 0x5838e8 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5838f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 37 | 0x5838f8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 38 | 0x5838fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x5838fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x583900 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x583904 | if ((register, 0x101, 1)) goto (ram, 0x583920, 1) |  | (ram, 0x583920, 1), (register, 0x101, 1) | inferred |
| 42 | 0x583908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x583908 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x58390c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x58390c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 46 | 0x583910 | branch((ram, 0x583920, 1)) |  | (ram, 0x583920, 1) | inferred |
| 47 | 0x583918 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 48 | 0x583918 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 49 | 0x58391c | (unique, 0x10000053, 1) = int_notequal((unique, 0x10000054, 2), (const, 0x0, 2)) | (unique, 0x10000053, 1) | (unique, 0x10000054, 2), (const, 0x0, 2) | inferred |
| 50 | 0x58391c | if ((unique, 0x10000053, 1)) goto (ram, 0x5838e0, 1) |  | (ram, 0x5838e0, 1), (unique, 0x10000053, 1) | inferred |
| 51 | 0x58391c | (unique, 0x10000056, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000056, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 52 | 0x58391c | (unique, 0x10000054, 2) = int_and((unique, 0x10000056, 2), (const, 0x1, 2)) | (unique, 0x10000054, 2) | (unique, 0x10000056, 2), (const, 0x1, 2) | inferred |
| 53 | 0x58391c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 54 | 0x583928 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x583890\n0x5838a8"]
    BB1["Block 1\n0x5838ac\n0x5838b0"]
    BB2["Block 2\n0x583914\n0x58391c"]
    BB3["Block 3\n0x5838b4\n0x5838c8"]
    BB4["Block 4\n0x5838c8\n0x5838c8"]
    BB5["Block 5\n0x5838c8\n0x5838d8"]
    BB6["Block 6\n0x58391c\n0x58391c"]
    BB7["Block 7\n0x5838e0\n0x5838e4"]
    BB8["Block 8\n0x5838e8\n0x583904"]
    BB9["Block 9\n0x583908\n0x583910"]
    BB10["Block 10\n0x583920\n0x583928"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583890 | 0x5838a8 | 0 | 2 |
| 1 | 0x5838ac | 0x5838b0 | 1 | 2 |
| 2 | 0x583914 | 0x58391c | 1 | 1 |
| 3 | 0x5838b4 | 0x5838c8 | 1 | 2 |
| 4 | 0x5838c8 | 0x5838c8 | 1 | 1 |
| 5 | 0x5838c8 | 0x5838d8 | 2 | 1 |
| 6 | 0x58391c | 0x58391c | 3 | 2 |
| 7 | 0x5838e0 | 0x5838e4 | 1 | 2 |
| 8 | 0x5838e8 | 0x583904 | 1 | 2 |
| 9 | 0x583908 | 0x583910 | 1 | 1 |
| 10 | 0x583920 | 0x583928 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x583890\n0x5838ab"]
    BB1["Block 1\n0x5838ac\n0x5838b3"]
    BB2["Block 2\n0x5838b4\n0x5838db"]
    BB3["Block 3\n0x5838dc\n0x5838df"]
    BB4["Block 4\n0x5838e0\n0x5838e7"]
    BB5["Block 5\n0x5838e8\n0x583907"]
    BB6["Block 6\n0x583908\n0x583913"]
    BB7["Block 7\n0x583914\n0x58391f"]
    BB8["Block 8\n0x583920\n0x58392b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583890 | 0x5838ab | 7 |
| 1 | 0x5838ac | 0x5838b3 | 2 |
| 2 | 0x5838b4 | 0x5838db | 10 |
| 3 | 0x5838dc | 0x5838df | 1 |
| 4 | 0x5838e0 | 0x5838e7 | 2 |
| 5 | 0x5838e8 | 0x583907 | 8 |
| 6 | 0x583908 | 0x583913 | 3 |
| 7 | 0x583914 | 0x58391f | 3 |
| 8 | 0x583920 | 0x58392b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5832b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    None_callee[""]
    UpdateParameters --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x5832b0` | `0x5838d4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5838f8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876cb0` | — | — | INDIRECTION | No | Yes |
| `0x8c8f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::UpdateParameters | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

