# Function: `SetCurrentTime`

> **Qualified Name:** `CAnimBlendAssociation::SetCurrentTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561fac` |
| **Signature** | `void SetCurrentTime(CAnimBlendAssociation * this, float fCurrentTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x561fac` .. `0x56208f` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:408
DWARF DIE: 829c61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCurrentTime(CAnimBlendAssociation * this, float fCurrentTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561fac
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void SetCurrentTime(CAnimBlendAssociation * this, float fCurrentTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UncompressAnimation @ 0x32ed00 | CAnimManager
 * CALLEE: SetupKeyFrameCompressed @ 0x32cdd0 | CAnimBlendNode
 * CALLEE: FindKeyFrame @ 0x3252c0 | CAnimBlendNode
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: long | long
 */

/* AnimBlendAssociation.cpp:408
   DWARF DIE: 829c61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCurrentTime(CAnimBlendAssociation * this, float fCurrentTime)
    */

void __thiscall
CAnimBlendAssociation::SetCurrentTime(CAnimBlendAssociation *this,float fCurrentTime)

{
  CAnimBlendNode *pCVar1;
  CAnimBlendHierarchy *pAnim;
  int16 iVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  
  pAnim = this->m_pAnimBlendHierarchy;
  this->m_fCurrentTime = fCurrentTime;
                    /* Begin: inline float GetTotalTime(CAnimBlendHierarchy * this) */
  fVar5 = pAnim->m_fTotalTime;
  if (fVar5 <= fCurrentTime) {
    do {
      if ((this->m_bitsFlag >> 1 & 1) == 0) {
        this->m_fCurrentTime = fVar5;
        break;
      }
      fCurrentTime = fCurrentTime - fVar5;
      this->m_fCurrentTime = fCurrentTime;
      fVar5 = pAnim->m_fTotalTime;
    } while (fVar5 <= fCurrentTime);
  }
  CAnimManager::UncompressAnimation(pAnim);
                    /* Begin: inline bool IsRunningCompressed(CAnimBlendHierarchy * this) */
  iVar2 = this->m_iNumAnimBlendNodes;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (this->m_pAnimBlendHierarchy->m_bRunCompressed == false) {
    if (0 < iVar2) {
      lVar3 = 0;
      lVar4 = 0;
      do {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
        pCVar1 = (CAnimBlendNode *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar3);
        if (pCVar1->m_pSequence != (CAnimBlendSequence *)0x0) {
          CAnimBlendNode::FindKeyFrame(pCVar1,this->m_fCurrentTime);
          iVar2 = this->m_iNumAnimBlendNodes;
        }
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x20;
      } while (lVar4 < iVar2);
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    if (0 < iVar2) {
      lVar3 = 0;
      lVar4 = 0;
      do {
                    /* Begin: inline CAnimBlendSequence * GetSequence(CAnimBlendNode * this) */
        pCVar1 = (CAnimBlendNode *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar3);
        if (pCVar1->m_pSequence != (CAnimBlendSequence *)0x0) {
          CAnimBlendNode::SetupKeyFrameCompressed(pCVar1);
          iVar2 = this->m_iNumAnimBlendNodes;
        }
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x20;
      } while (lVar4 < iVar2);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561fc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x561fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561fc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x561fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x561fd0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 7 | `0x561fd0` | **CBRANCH** | `` | `(ram, 0x561ff8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x561fd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x561fd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x561fd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x561fd8` | **CBRANCH** | `` | `(ram, 0x561ff4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x561fd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x561fd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x561fd8` | **INT_RIGHT** | `(unique, 0x10000038, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x561fd8` | **INT_AND** | `(unique, 0x1000003a, 2)` | `(unique, 0x10000038, 2), (const, 0x1, 2)` | Bitwise AND |
| 16 | `0x561fdc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 17 | `0x561fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x561fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x561fe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x561fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x561fe8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 22 | `0x561fec` | **CBRANCH** | `` | `(ram, 0x561fd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x561ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x561ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x561ff8` | **CALL** | `` | `(ram, 0x32ed00, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x561ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x561ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x562000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x562000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x562004` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x562004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x56200c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x56200c` | **CBRANCH** | `` | `(ram, 0x562048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x562010` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 35 | `0x562010` | **CBRANCH** | `` | `(ram, 0x562080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x562014` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x562018` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x56201c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x56201c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x56201c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x56201c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x56201c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x562020` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x562020` | **INT_ADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (register, 0x40a0, 8)` | Integer addition |
| 45 | `0x562020` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 46 | `0x562020` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 47 | `0x562024` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x562024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x562028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x562028` | **CBRANCH** | `` | `(ram, 0x562034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x56202c` | **CALL** | `` | `(ram, 0x32cdd0, 8), (unique, 0x24100, 8)` | Direct function call |
| 52 | `0x562030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x562030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x562034` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x562034` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x562038` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x56203c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 58 | `0x562040` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 59 | `0x562040` | **CBRANCH** | `` | `(ram, 0x56201c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x562048` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 61 | `0x562048` | **CBRANCH** | `` | `(ram, 0x562080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x56204c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x562050` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x562054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x562054` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x562054` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x562054` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x562054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x562058` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x562058` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (register, 0x40a0, 8)` | Integer addition |
| 71 | `0x562058` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 72 | `0x562058` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 73 | `0x56205c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x56205c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x562060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x562060` | **CBRANCH** | `` | `(ram, 0x562070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x562064` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x562064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x562068` | **CALL** | `` | `(ram, 0x3252c0, 8), (unique, 0x24100, 8), (register, 0x5000, 4)` | Direct function call |
| 80 | `0x56206c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x56206c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x562070` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x562070` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x562074` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x562078` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 86 | `0x56207c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb500, 8)` | Signed integer less-than (<) |
| 87 | `0x56207c` | **CBRANCH** | `` | `(ram, 0x562054, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x56208c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 200 | 653 | 453 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 125 | 655 | 530 |
| pAnim | (register, 0x4000, 8) | ? | — | 24 | 636 | 612 |
| this | (register, 0x4000, 8) | ? | — | 631 | 651 | 20 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 57 | 457 | 400 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 26 | 457 | 431 |
| fCurrentTime | (register, 0x5000, 4) | ? | — | 57 | 557 | 500 |
| iVar2 | (unique, 0x4a500, 2) | ? | — | 127 | 623 | 496 |
| iVar2 | (unique, 0x4a500, 2) | ? | — | 202 | 627 | 425 |
| iVar2 | (unique, 0x4bb00, 2) | ? | — | 93 | 626 | 533 |
| iVar2 | (register, 0x4040, 2) | ? | — | 626 | 627 | 1 |
| iVar2 | (register, 0x4040, 2) | ? | — | 137 | 624 | 487 |
| iVar2 | (register, 0x4040, 2) | ? | — | 623 | 624 | 1 |
| iVar2 | (register, 0x4040, 2) | ? | — | 212 | 627 | 415 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 227 | 438 | 211 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 152 | 439 | 287 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 227 | 648 | 421 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 178 | 438 | 260 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 152 | 643 | 491 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 109 | 439 | 330 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 207 | 441 | 234 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 132 | 442 | 310 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 207 | 441 | 234 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 179 | 441 | 262 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 132 | 442 | 310 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 110 | 442 | 332 |
| fVar5 | (register, 0x5020, 4) | ? | — | 57 | 507 | 450 |
| fVar5 | (register, 0x5020, 4) | ? | — | 28 | 507 | 479 |
| fVar5 | (register, 0x5020, 4) | ? | — | 65 | 557 | 492 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| fCurrentTime | float | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fCurrentTime | (register, 0x5000, 4) | 0x561fd8 | FLOAT_SUB@0x561fdc |
| iVar2 | (register, 0x4040, 2) | 0x562054 | MULTIEQUAL@0x562070 |
| iVar2 | (register, 0x4040, 2) | 0x562034 | MULTIEQUAL@0x56201c, INT_SEXT@0x562038 |
| iVar2 | (register, 0x4040, 2) | 0x56201c | MULTIEQUAL@0x562034 |
| iVar2 | (register, 0x4040, 2) | 0x562070 | MULTIEQUAL@0x562054, INT_SEXT@0x562074 |
| lVar3 | (register, 0x40a0, 8) | 0x562054 | INT_ADD@0x562058, INT_ADD@0x562078 |
| lVar3 | (register, 0x40a0, 8) | 0x56201c | INT_ADD@0x562020, INT_ADD@0x56203c |
| lVar4 | (register, 0x40a8, 8) | 0x562054 | INT_ADD@0x562070 |
| lVar4 | (register, 0x40a8, 8) | 0x56201c | INT_ADD@0x562034 |
| fVar5 | (register, 0x5020, 4) | 0x561fd8 | STORE@0x561ff4, FLOAT_SUB@0x561fdc |

### SSA Def-Use Graph

Nodes: 29 | Edges: 87

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561fac | — |
| block_1 | BlockNode | B1 | 0x561fd4 | — |
| block_2 | BlockNode | B2 | 0x561fd8 | — |
| block_3 | BlockNode | B3 | 0x561ff4 | — |
| block_4 | BlockNode | B4 | 0x561fdc | — |
| block_5 | BlockNode | B5 | 0x561ff8 | — |
| block_6 | BlockNode | B6 | 0x562048 | — |
| block_7 | BlockNode | B7 | 0x56204c | — |
| block_8 | BlockNode | B8 | 0x562054 | — |
| block_9 | BlockNode | B9 | 0x562064 | — |
| block_10 | BlockNode | B10 | 0x562070 | — |
| block_11 | BlockNode | B11 | 0x562010 | — |
| block_12 | BlockNode | B12 | 0x562014 | — |
| block_13 | BlockNode | B13 | 0x56201c | — |
| block_14 | BlockNode | B14 | 0x56202c | — |
| block_15 | BlockNode | B15 | 0x562034 | — |
| block_16 | BlockNode | B16 | 0x562080 | — |
| stmt_0 | StmtNode | load | 0x561fc0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561fc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561fc4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x561fc4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | load | 0x561fc8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561fc8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561fd0 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x561fd0 | 7 |
| expr_15 | ExprNode | None (ram, 0x561ff8, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | load | 0x561fd4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x561fd4 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561fd8 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003a, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x561fd8 | 11 |
| expr_23 | ExprNode | None (ram, 0x561ff4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x561fd8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x561fd8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x561fd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x561fd8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 2) (unique, 0x10000038, 2), (const, 0x1, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x561fdc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | store | 0x561fe0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x561fe0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | load | 0x561fe4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x561fe4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561fe8 | 21 |
| expr_43 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x561fec | 22 |
| expr_45 | ExprNode | None (ram, 0x561fd8, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | store | 0x561ff4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x561ff4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | call | 0x561ff8 | 25 |
| expr_51 | ExprNode | None (ram, 0x32ed00, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x561ffc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561ffc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x562000 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x562000 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x13, 8) | — | — |
| stmt_60 | StmtNode | load | 0x562004 | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x562004 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56200c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x56200c | 33 |
| expr_67 | ExprNode | None (ram, 0x562048, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x562010 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x562010 | 35 |
| expr_71 | ExprNode | None (ram, 0x562080, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x562014 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x562018 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x56201c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56201c | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56201c | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56201c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x56201c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x562020 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x562020 | 44 |
| expr_89 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x562020 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x562020 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000107, 8) | — | — |
| stmt_94 | StmtNode | load | 0x562024 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x562024 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x562028 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x562028 | 50 |
| expr_101 | ExprNode | None (ram, 0x562034, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x56202c | 51 |
| expr_103 | ExprNode | None (ram, 0x32cdd0, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | load | 0x562030 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x562030 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x562034 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x562034 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x4a500, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x562038 | 56 |
| expr_113 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x56203c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x562040 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb500, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x562040 | 59 |
| expr_119 | ExprNode | None (ram, 0x56201c, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x562048 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x562048 | 61 |
| expr_123 | ExprNode | None (ram, 0x562080, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x56204c | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x562050 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x562054 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x562054 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562054 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x562054 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (register, 0x4040, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x562054 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x562058 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x562058 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x562058 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x562058 | 72 |
| expr_145 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_146 | StmtNode | load | 0x56205c | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56205c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562060 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x562060 | 76 |
| expr_153 | ExprNode | None (ram, 0x562070, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x562064 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x562064 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | call | 0x562068 | 79 |
| expr_159 | ExprNode | None (ram, 0x3252c0, 8), (unique, 0x24100, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | load | 0x56206c | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56206c | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562070 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x562070 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x562074 | 84 |
| expr_169 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x562078 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56207c | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb500, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x56207c | 87 |
| expr_175 | ExprNode | None (ram, 0x562054, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | return | 0x56208c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561fc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x561fc4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 3 | 0x561fc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x561fc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x561fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x561fd0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x561fd0 | if ((unique, 0x2800, 1)) goto (ram, 0x561ff8, 1) |  | (ram, 0x561ff8, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x561fd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x561fd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 10 | 0x561fd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003a, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003a, 2), (const, 0x0, 2) | inferred |
| 11 | 0x561fd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x561ff4, 1) |  | (ram, 0x561ff4, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x561fd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x561fd8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x561fd8 | (unique, 0x10000038, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000038, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 15 | 0x561fd8 | (unique, 0x1000003a, 2) = int_and((unique, 0x10000038, 2), (const, 0x1, 2)) | (unique, 0x1000003a, 2) | (unique, 0x10000038, 2), (const, 0x1, 2) | inferred |
| 16 | 0x561fdc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x561fe0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x561fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x561fe4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x561fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x561fe8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x561fec | if ((register, 0x100, 1)) goto (ram, 0x561fd8, 1) |  | (ram, 0x561fd8, 1), (register, 0x100, 1) | inferred |
| 23 | 0x561ff4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 24 | 0x561ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x561ff8 | (ram, 0x32ed00, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed00, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x561ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x561ffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x562000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x562000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x13, 8) | inferred |
| 30 | 0x562004 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x562004 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x56200c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x56200c | if ((unique, 0x31500, 1)) goto (ram, 0x562048, 1) |  | (ram, 0x562048, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x562010 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 35 | 0x562010 | if ((unique, 0x2400, 1)) goto (ram, 0x562080, 1) |  | (ram, 0x562080, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x562014 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x562018 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x56201c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x56201c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x56201c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x56201c | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 42 | 0x56201c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x562020 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x562020 | (unique, 0x10000107, 8) = (unique, 0x100000ff, 8) + (register, 0x40a0, 8) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (register, 0x40a0, 8) | exact |
| 45 | 0x562020 | (unique, 0x100000ff, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100000ff, 8) | (unique, 0x1000009f, 8) | inferred |
| 46 | 0x562020 | (unique, 0x24100, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x24100, 8) | (unique, 0x10000107, 8) | inferred |
| 47 | 0x562024 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x562024 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 49 | 0x562028 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x562028 | if ((unique, 0x31600, 1)) goto (ram, 0x562034, 1) |  | (ram, 0x562034, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x56202c | (ram, 0x32cdd0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32cdd0, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x562030 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x562030 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x562034 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 55 | 0x562034 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x4a500, 2) | inferred |
| 56 | 0x562038 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 57 | 0x56203c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 58 | 0x562040 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 59 | 0x562040 | if ((unique, 0x2400, 1)) goto (ram, 0x56201c, 1) |  | (ram, 0x56201c, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x562048 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 61 | 0x562048 | if ((unique, 0x2400, 1)) goto (ram, 0x562080, 1) |  | (ram, 0x562080, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x56204c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x562050 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x562054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x562054 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x562054 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x562054 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (register, 0x4040, 2) | inferred |
| 68 | 0x562054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x562058 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x562058 | (unique, 0x100000f7, 8) = (unique, 0x100000ef, 8) + (register, 0x40a0, 8) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (register, 0x40a0, 8) | exact |
| 71 | 0x562058 | (unique, 0x100000ef, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000c7, 8) | inferred |
| 72 | 0x562058 | (unique, 0x24100, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f7, 8) | inferred |
| 73 | 0x56205c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x56205c | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 75 | 0x562060 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x562060 | if ((unique, 0x31600, 1)) goto (ram, 0x562070, 1) |  | (ram, 0x562070, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x562064 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x562064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 79 | 0x562068 | (ram, 0x3252c0, 8)((unique, 0x24100, 8), (register, 0x5000, 4)) |  | (ram, 0x3252c0, 8), (unique, 0x24100, 8), (register, 0x5000, 4) | inferred |
| 80 | 0x56206c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x56206c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x562070 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 83 | 0x562070 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x4a500, 2) | inferred |
| 84 | 0x562074 | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 85 | 0x562078 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 86 | 0x56207c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb500, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb500, 8) | inferred |
| 87 | 0x56207c | if ((unique, 0x2400, 1)) goto (ram, 0x562054, 1) |  | (ram, 0x562054, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x56208c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x561fac\n0x561fd0"]
    BB1["Block 1\n0x561fd4\n0x561fd4"]
    BB2["Block 2\n0x561fd8\n0x561fd8"]
    BB3["Block 3\n0x561ff4\n0x561ff4"]
    BB4["Block 4\n0x561fdc\n0x561fec"]
    BB5["Block 5\n0x561ff8\n0x56200c"]
    BB6["Block 6\n0x562048\n0x562048"]
    BB7["Block 7\n0x56204c\n0x562050"]
    BB8["Block 8\n0x562054\n0x562060"]
    BB9["Block 9\n0x562064\n0x56206c"]
    BB10["Block 10\n0x562070\n0x56207c"]
    BB11["Block 11\n0x562010\n0x562010"]
    BB12["Block 12\n0x562014\n0x562018"]
    BB13["Block 13\n0x56201c\n0x562028"]
    BB14["Block 14\n0x56202c\n0x562030"]
    BB15["Block 15\n0x562034\n0x562040"]
    BB16["Block 16\n0x562080\n0x56208c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561fac | 0x561fd0 | 0 | 2 |
| 1 | 0x561fd4 | 0x561fd4 | 1 | 1 |
| 2 | 0x561fd8 | 0x561fd8 | 2 | 2 |
| 3 | 0x561ff4 | 0x561ff4 | 1 | 1 |
| 4 | 0x561fdc | 0x561fec | 1 | 2 |
| 5 | 0x561ff8 | 0x56200c | 3 | 2 |
| 6 | 0x562048 | 0x562048 | 1 | 2 |
| 7 | 0x56204c | 0x562050 | 1 | 1 |
| 8 | 0x562054 | 0x562060 | 2 | 2 |
| 9 | 0x562064 | 0x56206c | 1 | 1 |
| 10 | 0x562070 | 0x56207c | 2 | 2 |
| 11 | 0x562010 | 0x562010 | 1 | 2 |
| 12 | 0x562014 | 0x562018 | 1 | 1 |
| 13 | 0x56201c | 0x562028 | 2 | 2 |
| 14 | 0x56202c | 0x562030 | 1 | 1 |
| 15 | 0x562034 | 0x562040 | 2 | 2 |
| 16 | 0x562080 | 0x56208c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x561fac\n0x561fd3"]
    BB1["Block 1\n0x561fd4\n0x561fd7"]
    BB2["Block 2\n0x561fd8\n0x561fdb"]
    BB3["Block 3\n0x561fdc\n0x561fef"]
    BB4["Block 4\n0x561ff0\n0x561ff3"]
    BB5["Block 5\n0x561ff4\n0x561ff7"]
    BB6["Block 6\n0x561ff8\n0x56200f"]
    BB7["Block 7\n0x562010\n0x562013"]
    BB8["Block 8\n0x562014\n0x56201b"]
    BB9["Block 9\n0x56201c\n0x56202b"]
    BB10["Block 10\n0x56202c\n0x562033"]
    BB11["Block 11\n0x562034\n0x562043"]
    BB12["Block 12\n0x562044\n0x562047"]
    BB13["Block 13\n0x562048\n0x56204b"]
    BB14["Block 14\n0x56204c\n0x562053"]
    BB15["Block 15\n0x562054\n0x562063"]
    BB16["Block 16\n0x562064\n0x56206f"]
    BB17["Block 17\n0x562070\n0x56207f"]
    BB18["Block 18\n0x562080\n0x56208f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561fac | 0x561fd3 | 10 |
| 1 | 0x561fd4 | 0x561fd7 | 1 |
| 2 | 0x561fd8 | 0x561fdb | 1 |
| 3 | 0x561fdc | 0x561fef | 5 |
| 4 | 0x561ff0 | 0x561ff3 | 1 |
| 5 | 0x561ff4 | 0x561ff7 | 1 |
| 6 | 0x561ff8 | 0x56200f | 6 |
| 7 | 0x562010 | 0x562013 | 1 |
| 8 | 0x562014 | 0x56201b | 2 |
| 9 | 0x56201c | 0x56202b | 4 |
| 10 | 0x56202c | 0x562033 | 2 |
| 11 | 0x562034 | 0x562043 | 4 |
| 12 | 0x562044 | 0x562047 | 1 |
| 13 | 0x562048 | 0x56204b | 1 |
| 14 | 0x56204c | 0x562053 | 2 |
| 15 | 0x562054 | 0x562063 | 4 |
| 16 | 0x562064 | 0x56206f | 3 |
| 17 | 0x562070 | 0x56207f | 4 |
| 18 | 0x562080 | 0x56208f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 5 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | fCurrentTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ed00, 8) |
| call_arg | callee: (ram, 0x32cdd0, 8) |
| call_arg | callee: (ram, 0x3252c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentTime["SetCurrentTime"]
    SyncAnimation_caller["SyncAnimation"]
    SyncAnimation_caller --> SetCurrentTime
    Start_caller["Start"]
    Start_caller --> SetCurrentTime
    SetCurrentTime_caller["SetCurrentTime"]
    SetCurrentTime_caller --> SetCurrentTime
    UncompressAnimation_callee["UncompressAnimation"]
    SetCurrentTime -->|"call"| UncompressAnimation_callee
    SetupKeyFrameCompressed_callee["SetupKeyFrameCompressed"]
    SetCurrentTime -->|"call"| SetupKeyFrameCompressed_callee
    FindKeyFrame_callee["FindKeyFrame"]
    SetCurrentTime -->|"call"| FindKeyFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x562090` |
| `Start` | `CAnimBlendAssociation` | `0x5620c0` |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UncompressAnimation` | `CAnimManager` | `0x32ed00` | `0x561ff8` | No | Yes | UncompressAnimation |
| `SetupKeyFrameCompressed` | `CAnimBlendNode` | `0x32cdd0` | `0x56202c` | No | Yes | SetupKeyFrameCompressed |
| `FindKeyFrame` | `CAnimBlendNode` | `0x3252c0` | `0x562068` | No | Yes | FindKeyFrame |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419c8` | — | — | DATA | No | Yes |
| `0x32123c` | CAnimBlendAssociation::SetCurrentTime | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c80` | — | — | INDIRECTION | No | Yes |
| `0x8c4fd8` | — | — | DATA | No | Yes |
| `0x5620ac` | CAnimBlendAssociation::SyncAnimation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5620cc` | CAnimBlendAssociation::Start | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendAssociation::SetCurrentTime | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
