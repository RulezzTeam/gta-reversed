# Function: `SoundHasFinished`

> **Qualified Name:** `CAESound::SoundHasFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583ad0` |
| **Signature** | `void SoundHasFinished(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x583ad0` .. `0x583b87` |

## Function Metadata

**Comment:**

AESoundManager.cpp:664
DWARF DIE: 8f56bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SoundHasFinished(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583ad0
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void SoundHasFinished(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x5832b0 | CAESound
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: CAESound * | CAESound
 * TYPE: ushort | ushort
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 */

/* AESoundManager.cpp:664
   DWARF DIE: 8f56bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SoundHasFinished(CAESound * this) */

void __thiscall CAESound::SoundHasFinished(CAESound *this)

{
  RwV3d *pRVar1;
  ushort uVar2;
  CAEAudioEntity *pCVar3;
  CMatrix *pCVar4;
  CEntity *pCVar5;
  CEntity **ppAddress;
  
                    /* Begin: inline void UpdateParameters(CAESound * this, Int16 PlayTime) */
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
     && ((**pCVar3->_vptr_CAEAudioEntity)(pCVar3,this,0xffff), this->m_FrequencyVariance == 0.0)) {
    this->m_RelativePlaybackFrequency = this->m_RelativeFrequency;
  }
  ppAddress = &this->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
  this->m_bCurrentlyInUse = 0;
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    *ppAddress = (CEntity *)0x0;
  }
  this->m_nPlayTime = 0;
  this->m_bPhysicallyPlaying = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583ae0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x583ae0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583ae4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x583ae4` | **CBRANCH** | `` | `(ram, 0x583b18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x583ae4` | **INT_RIGHT** | `(unique, 0x10000042, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x583ae4` | **INT_AND** | `(unique, 0x10000044, 2)` | `(unique, 0x10000042, 2), (const, 0x1, 2)` | Bitwise AND |
| 6 | `0x583ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x583ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x583aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x583aec` | **CBRANCH** | `` | `(ram, 0x583b50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x583af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x583af0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x583af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x583af4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x583af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x583afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x583b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x583b04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x583b04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x583b04` | **COPY** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000011d, 8)` | Direct copy/assignment of a value |
| 20 | `0x583b04` | **COPY** | `(unique, 0x10000115, 8)` | `(unique, 0x10000125, 8)` | Direct copy/assignment of a value |
| 21 | `0x583b04` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x583b04` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x583b0c` | **LOAD** | `(unique, 0x10000046, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 24 | `0x583b10` | **CALL** | `` | `(ram, 0x5832b0, 8), (register, 0x4000, 8), (unique, 0x1000012d, 12)` | Direct function call |
| 25 | `0x583b10` | **CAST** | `(unique, 0x1000012d, 12)` | `(unique, 0x10000046, 12)` | Type cast without changing bit representation |
| 26 | `0x583b14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x583b14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x583b1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x583b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x583b20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x583b20` | **CBRANCH** | `` | `(ram, 0x583b5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x583b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 33 | `0x583b24` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x583b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 35 | `0x583b34` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 36 | `0x583b38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x583b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x583b3c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 39 | `0x583b40` | **CBRANCH** | `` | `(ram, 0x583b5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 40 | `0x583b44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x583b44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x583b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x583b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x583b4c` | **BRANCH** | `` | `(ram, 0x583b5c, 1)` | Unconditional jump to target address |
| 45 | `0x583b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 46 | `0x583b54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x583b58` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x1000005e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 48 | `0x583b58` | **CBRANCH** | `` | `(ram, 0x583b1c, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 49 | `0x583b58` | **INT_RIGHT** | `(unique, 0x10000060, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x583b58` | **INT_AND** | `(unique, 0x1000005e, 2)` | `(unique, 0x10000060, 2), (const, 0x1, 2)` | Bitwise AND |
| 51 | `0x583b58` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x583b60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 53 | `0x583b60` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x583b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x583b64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x583b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x583b68` | **CBRANCH** | `` | `(ram, 0x583b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x583b70` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 59 | `0x583b74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x583b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x583b78` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x583b78` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x583b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 2)` | Store value to memory address |
| 64 | `0x583b84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 230 | 491 | 261 |
| pRVar1 | (unique, 0x1000010d, 8) | ? | — | 230 | 559 | 329 |
| pRVar1 | (unique, 0x10000115, 8) | ? | — | 230 | 560 | 330 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 92 | 546 | 454 |
| this | (register, 0x4000, 8) | ? | — | 82 | 557 | 475 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 487 | 533 | 46 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 21 | 533 | 512 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 84 | 533 | 449 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 29 | 541 | 512 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 33 | 543 | 510 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 135 | 551 | 416 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x583b04 | LOAD@0x583b0c |
| uVar2 | (unique, 0x4a500, 2) | 0x583b58 | INT_RIGHT@0x583b58 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 43

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583ad0 | — |
| block_1 | BlockNode | B1 | 0x583ae8 | — |
| block_2 | BlockNode | B2 | 0x583b50 | — |
| block_3 | BlockNode | B3 | 0x583af0 | — |
| block_4 | BlockNode | B4 | 0x583b04 | — |
| block_5 | BlockNode | B5 | 0x583b04 | — |
| block_6 | BlockNode | B6 | 0x583b58 | — |
| block_7 | BlockNode | B7 | 0x583b1c | — |
| block_8 | BlockNode | B8 | 0x583b24 | — |
| block_9 | BlockNode | B9 | 0x583b44 | — |
| block_10 | BlockNode | B10 | 0x583b5c | — |
| block_11 | BlockNode | B11 | 0x583b6c | — |
| block_12 | BlockNode | B12 | 0x583b78 | — |
| stmt_0 | StmtNode | load | 0x583ae0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583ae0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583ae4 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x583ae4 | 3 |
| expr_7 | ExprNode | None (ram, 0x583b18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x583ae4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 2) (unique, 0x4a500, 2), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x583ae4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 2) (unique, 0x10000042, 2), (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | load | 0x583ae8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x583ae8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x583aec | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x583aec | 9 |
| expr_19 | ExprNode | None (ram, 0x583b50, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x583af0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583af0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000075, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x583af0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x583af4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x583af4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583afc | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x583b00 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x583b04 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x583b04 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x583b04 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x583b04 | 20 |
| expr_41 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000125, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x583b04 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x583b04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000125, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x583b0c | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_48 | StmtNode | call | 0x583b10 | 24 |
| expr_49 | ExprNode | None (ram, 0x5832b0, 8), (register, 0x4000, 8), (unique, 0x1000012d, 12) | — | — |
| stmt_50 | StmtNode | assignment | 0x583b10 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012d, 12) (unique, 0x10000046, 12) | — | — |
| stmt_52 | StmtNode | load | 0x583b14 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x583b14 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_56 | StmtNode | load | 0x583b1c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x583b1c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x583b20 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x583b20 | 31 |
| expr_63 | ExprNode | None (ram, 0x583b5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x583b24 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x583b24 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x583b30 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | call | 0x583b34 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_72 | StmtNode | load | 0x583b38 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x583b38 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x583b3c | 38 |
| expr_77 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x583b40 | 39 |
| expr_79 | ExprNode | None (ram, 0x583b5c, 1), (register, 0x101, 1) | — | — |
| stmt_80 | StmtNode | load | 0x583b44 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x583b44 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | store | 0x583b48 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x583b48 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x583b4c | 44 |
| expr_89 | ExprNode | None (ram, 0x583b5c, 1) | — | — |
| stmt_90 | StmtNode | store | 0x583b54 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x583b54 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x583b58 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1000005e, 2), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x583b58 | 48 |
| expr_97 | ExprNode | None (ram, 0x583b1c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x583b58 | 49 |
| expr_99 | ExprNode | (unique, 0x10000060, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x583b58 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005e, 2) (unique, 0x10000060, 2), (const, 0x1, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x583b58 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4... | — | — |
| stmt_104 | StmtNode | load | 0x583b60 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x583b60 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x583b64 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x583b64 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x583b68 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x583b68 | 57 |
| expr_115 | ExprNode | None (ram, 0x583b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x583b70 | 58 |
| expr_117 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x583b74 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x583b78 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x583b78 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x583b78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_126 | StmtNode | store | 0x583b78 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | return | 0x583b84 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583ae0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x583ae0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583ae4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000044, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 2), (const, 0x0, 2) | inferred |
| 3 | 0x583ae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x583b18, 1) |  | (ram, 0x583b18, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x583ae4 | (unique, 0x10000042, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 4)) | (unique, 0x10000042, 2) | (unique, 0x4a500, 2), (const, 0x7, 4) | inferred |
| 5 | 0x583ae4 | (unique, 0x10000044, 2) = int_and((unique, 0x10000042, 2), (const, 0x1, 2)) | (unique, 0x10000044, 2) | (unique, 0x10000042, 2), (const, 0x1, 2) | inferred |
| 6 | 0x583ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x583ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x583aec | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x583aec | if ((unique, 0x31600, 1)) goto (ram, 0x583b50, 1) |  | (ram, 0x583b50, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x583af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x583af0 | (unique, 0x10000075, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x583af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x18, 8) | inferred |
| 13 | 0x583af4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x583af4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 15 | 0x583afc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x583b00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x583b04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x583b04 | (unique, 0x3b500, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 19 | 0x583b04 | (unique, 0x1000010d, 8) = copy((unique, 0x1000011d, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000011d, 8) | inferred |
| 20 | 0x583b04 | (unique, 0x10000115, 8) = copy((unique, 0x10000125, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000125, 8) | inferred |
| 21 | 0x583b04 | (unique, 0x1000011d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011d, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x583b04 | (unique, 0x10000125, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000125, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x583b0c | (unique, 0x10000046, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000046, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 24 | 0x583b10 | (ram, 0x5832b0, 8)((register, 0x4000, 8), (unique, 0x1000012d, 12)) |  | (ram, 0x5832b0, 8), (register, 0x4000, 8), (unique, 0x1000012d, 12) | inferred |
| 25 | 0x583b10 | (unique, 0x1000012d, 12) = cast((unique, 0x10000046, 12)) | (unique, 0x1000012d, 12) | (unique, 0x10000046, 12) | inferred |
| 26 | 0x583b14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x583b14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 28 | 0x583b1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x583b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x583b20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x583b20 | if ((unique, 0x31600, 1)) goto (ram, 0x583b5c, 1) |  | (ram, 0x583b5c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x583b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 33 | 0x583b24 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x583b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 35 | 0x583b34 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0xffff, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 36 | 0x583b38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x583b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x583b3c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x583b40 | if ((register, 0x101, 1)) goto (ram, 0x583b5c, 1) |  | (ram, 0x583b5c, 1), (register, 0x101, 1) | inferred |
| 40 | 0x583b44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x583b44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x583b48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x583b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 44 | 0x583b4c | branch((ram, 0x583b5c, 1)) |  | (ram, 0x583b5c, 1) | inferred |
| 45 | 0x583b54 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 46 | 0x583b54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 47 | 0x583b58 | (unique, 0x1000005d, 1) = int_notequal((unique, 0x1000005e, 2), (const, 0x0, 2)) | (unique, 0x1000005d, 1) | (unique, 0x1000005e, 2), (const, 0x0, 2) | inferred |
| 48 | 0x583b58 | if ((unique, 0x1000005d, 1)) goto (ram, 0x583b1c, 1) |  | (ram, 0x583b1c, 1), (unique, 0x1000005d, 1) | inferred |
| 49 | 0x583b58 | (unique, 0x10000060, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000060, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 50 | 0x583b58 | (unique, 0x1000005e, 2) = int_and((unique, 0x10000060, 2), (const, 0x1, 2)) | (unique, 0x1000005e, 2) | (unique, 0x10000060, 2), (const, 0x1, 2) | inferred |
| 51 | 0x583b58 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 52 | 0x583b60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 53 | 0x583b60 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x583b64 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 55 | 0x583b64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 56 | 0x583b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x583b68 | if ((unique, 0x31600, 1)) goto (ram, 0x583b78, 1) |  | (ram, 0x583b78, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x583b70 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 59 | 0x583b74 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 60 | 0x583b78 | *((unique, 0x100000fd, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 2) | exact |
| 61 | 0x583b78 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 62 | 0x583b78 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 63 | 0x583b78 | *((unique, 0x10000105, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 2) | exact |
| 64 | 0x583b84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x583ad0\n0x583ae4"]
    BB1["Block 1\n0x583ae8\n0x583aec"]
    BB2["Block 2\n0x583b50\n0x583b58"]
    BB3["Block 3\n0x583af0\n0x583b04"]
    BB4["Block 4\n0x583b04\n0x583b04"]
    BB5["Block 5\n0x583b04\n0x583b14"]
    BB6["Block 6\n0x583b58\n0x583b58"]
    BB7["Block 7\n0x583b1c\n0x583b20"]
    BB8["Block 8\n0x583b24\n0x583b40"]
    BB9["Block 9\n0x583b44\n0x583b4c"]
    BB10["Block 10\n0x583b5c\n0x583b68"]
    BB11["Block 11\n0x583b6c\n0x583b74"]
    BB12["Block 12\n0x583b78\n0x583b84"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583ad0 | 0x583ae4 | 0 | 2 |
| 1 | 0x583ae8 | 0x583aec | 1 | 2 |
| 2 | 0x583b50 | 0x583b58 | 1 | 1 |
| 3 | 0x583af0 | 0x583b04 | 1 | 2 |
| 4 | 0x583b04 | 0x583b04 | 1 | 1 |
| 5 | 0x583b04 | 0x583b14 | 2 | 1 |
| 6 | 0x583b58 | 0x583b58 | 3 | 2 |
| 7 | 0x583b1c | 0x583b20 | 1 | 2 |
| 8 | 0x583b24 | 0x583b40 | 1 | 2 |
| 9 | 0x583b44 | 0x583b4c | 1 | 1 |
| 10 | 0x583b5c | 0x583b68 | 4 | 2 |
| 11 | 0x583b6c | 0x583b74 | 1 | 1 |
| 12 | 0x583b78 | 0x583b84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x583ad0\n0x583ae7"]
    BB1["Block 1\n0x583ae8\n0x583aef"]
    BB2["Block 2\n0x583af0\n0x583b17"]
    BB3["Block 3\n0x583b18\n0x583b1b"]
    BB4["Block 4\n0x583b1c\n0x583b23"]
    BB5["Block 5\n0x583b24\n0x583b43"]
    BB6["Block 6\n0x583b44\n0x583b4f"]
    BB7["Block 7\n0x583b50\n0x583b5b"]
    BB8["Block 8\n0x583b5c\n0x583b6b"]
    BB9["Block 9\n0x583b6c\n0x583b77"]
    BB10["Block 10\n0x583b78\n0x583b87"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583ad0 | 0x583ae7 | 6 |
| 1 | 0x583ae8 | 0x583aef | 2 |
| 2 | 0x583af0 | 0x583b17 | 10 |
| 3 | 0x583b18 | 0x583b1b | 1 |
| 4 | 0x583b1c | 0x583b23 | 2 |
| 5 | 0x583b24 | 0x583b43 | 8 |
| 6 | 0x583b44 | 0x583b4f | 3 |
| 7 | 0x583b50 | 0x583b5b | 3 |
| 8 | 0x583b5c | 0x583b6b | 4 |
| 9 | 0x583b6c | 0x583b77 | 3 |
| 10 | 0x583b78 | 0x583b87 | 4 |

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
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5832b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SoundHasFinished["SoundHasFinished"]
    Service_caller["Service"]
    Service_caller --> SoundHasFinished
    SetPosition_callee["SetPosition"]
    SoundHasFinished -->|"call"| SetPosition_callee
    None_callee[""]
    SoundHasFinished --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    SoundHasFinished -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x5832b0` | `0x583b10` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x583b34` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x583b70` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876d48` | — | — | INDIRECTION | No | Yes |
| `0x8c9178` | — | — | DATA | No | Yes |
| `0x5841c8` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::SoundHasFinished | CAESound | WRITE | Yes | Yes |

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

