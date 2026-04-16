# Function: `CalcDeltas`

> **Qualified Name:** `CAnimBlendNode::CalcDeltas`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56329c` |
| **Signature** | `void CalcDeltas(CAnimBlendNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x56329c` .. `0x56334f` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:208
DWARF DIE: 8325f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcDeltas(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56329c
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void CalcDeltas(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: float | float
 */

/* AnimBlendNode.cpp:208
   DWARF DIE: 8325f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcDeltas(CAnimBlendNode * this) */

void __thiscall CAnimBlendNode::CalcDeltas(CAnimBlendNode *this)

{
  uint8 *puVar1;
  long lVar2;
  long lVar3;
  ushort uVar4;
  bool bVar5;
  uint8 *puVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar4 = this->m_pSequence->m_bitsFlag;
  if ((uVar4 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame@[???]
                       Unresolved local var: CAnimBlendKeyFrame * pKeyFrame2@[???]
                       Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
    bVar5 = (uVar4 & 2) == 0;
    puVar6 = this->m_pSequence->m_pKeyFrames;
    lVar2 = (long)this->m_iPreviousFrame << 5;
    if (bVar5) {
      lVar2 = (long)this->m_iPreviousFrame * 0x14;
    }
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
    lVar3 = (long)this->m_iCurrentFrame << 5;
    if (bVar5) {
      lVar3 = (long)this->m_iCurrentFrame * 0x14;
    }
    puVar1 = puVar6 + lVar2;
    puVar6 = puVar6 + lVar3;
    uVar8 = *(undefined8 *)puVar1;
    uVar9 = *(undefined8 *)(puVar1 + 8);
    uVar10 = *(undefined8 *)puVar6;
    uVar11 = *(undefined8 *)(puVar6 + 8);
                    /* Begin: inline void InitSlerp(CQuaternion * quatStart, CQuaternion * quatEnd,
                       float * pTheta, float * pOOSinTheta)
                       Unresolved local var: float fCosT@[???] */
                    /* Begin: inline float DotProduct(CQuaternion * quat1, CQuaternion * quat2) */
    fVar7 = (float)NEON_fminnm((float)uVar8 * (float)uVar10 +
                               (float)((ulong)uVar8 >> 0x20) * (float)((ulong)uVar10 >> 0x20) +
                               (float)uVar9 * (float)uVar11 +
                               (float)((ulong)uVar9 >> 0x20) * (float)((ulong)uVar11 >> 0x20),
                               0x3f800000);
    fVar7 = acosf(fVar7);
    this->m_fTheta = fVar7;
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = sinf(fVar7);
      fVar7 = 1.0 / fVar7;
    }
    this->m_fOOSinTheta = fVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5632b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5632b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5632b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5632b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5632b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x5632b8` | **CBRANCH** | `` | `(ram, 0x563340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5632b8` | **INT_AND** | `(unique, 0x1000002b, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 7 | `0x5632bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x5632bc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5632bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5632c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x5632c0` | **INT_AND** | `(unique, 0x1000001a, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 12 | `0x5632c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x5632c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5632c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5632c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5632c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5632cc` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0x5, 8)` | Left bit shift |
| 18 | `0x5632d4` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Integer multiplication |
| 19 | `0x5632d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5632d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000a9, 8), (unique, 0x100000b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5632d8` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 22 | `0x5632d8` | **COPY** | `(unique, 0x100000b1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 23 | `0x5632dc` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 24 | `0x5632e4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 25 | `0x5632e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5632e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000099, 8), (unique, 0x100000a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5632e8` | **COPY** | `(unique, 0x10000099, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 28 | `0x5632e8` | **COPY** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 29 | `0x5632ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5632f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5632f4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 32 | `0x5632f4` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5632f4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 34 | `0x5632f4` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 35 | `0x5632f4` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 36 | `0x5632f8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 37 | `0x5632f8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5632f8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 39 | `0x5632f8` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 40 | `0x5632f8` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x1a2700, 8)` | Type cast without changing bit representation |
| 41 | `0x563300` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x563300` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 43 | `0x563300` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x563300` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000079, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x563300` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x563300` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000081, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x563300` | **INT_RIGHT** | `(unique, 0x10000079, 8)` | `(unique, 0x100000d9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x563300` | **INT_RIGHT** | `(unique, 0x10000081, 8)` | `(unique, 0x100000e1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x563300` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 50 | `0x563300` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 51 | `0x563304` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 52 | `0x563304` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 53 | `0x563304` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x563304` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000089, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x563304` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x563304` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000091, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x563304` | **INT_RIGHT** | `(unique, 0x10000089, 8)` | `(unique, 0x100000e9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x563304` | **INT_RIGHT** | `(unique, 0x10000091, 8)` | `(unique, 0x100000f1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x563304` | **CAST** | `(unique, 0x100000e9, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 60 | `0x563304` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 61 | `0x563308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 62 | `0x563310` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 63 | `0x563314` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 64 | `0x563318` | **CALLOTHER** | `(unique, 0x100000f9, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x563318` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| 66 | `0x56331c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 67 | `0x563320` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 68 | `0x563324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x563324` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x563328` | **CBRANCH** | `` | `(ram, 0x563338, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x56332c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 72 | `0x563330` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 73 | `0x563334` | **BRANCH** | `` | `(ram, 0x56333c, 1)` | Unconditional jump to target address |
| 74 | `0x563338` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x56333c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x56333c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x56333c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56334c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALL | Direct function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 76 | 490 | 414 |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 83 | 212 | 129 |
| lVar3 | (unique, 0x10000099, 8) | ? | — | 212 | 486 | 274 |
| lVar3 | (unique, 0x100000a1, 8) | ? | — | 212 | 487 | 275 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 76 | 214 | 138 |
| lVar2 | (unique, 0x100000a9, 8) | ? | — | 214 | 488 | 274 |
| lVar2 | (unique, 0x100000b1, 8) | ? | — | 214 | 489 | 275 |
| this | (register, 0x4000, 8) | ? | — | 475 | 481 | 6 |
| uVar9 | (register, 0x5020, 8) | ? | — | 93 | 496 | 403 |
| uVar8 | (register, 0x5000, 8) | ? | — | 88 | 494 | 406 |
| uVar11 | (register, 0x5060, 8) | ? | — | 103 | 497 | 394 |
| uVar10 | (register, 0x5040, 8) | ? | — | 98 | 495 | 397 |
| bVar5 | (register, 0x108, 1) | ? | — | 33 | 70 | 37 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 21 | 452 | 431 |
| fVar7 | (register, 0x5000, 4) | ? | — | 144 | 498 | 354 |
| fVar7 | (register, 0x5000, 4) | ? | — | 144 | 442 | 298 |
| fVar7 | (register, 0x5000, 4) | ? | — | 170 | 448 | 278 |
| fVar7 | (register, 0x5000, 4) | ? | — | 163 | 448 | 285 |
| fVar7 | (register, 0x5000, 4) | ? | — | 448 | 449 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 162 | 163 | 1 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 83 | 492 | 409 |
| puVar6 | (register, 0x4048, 8) | ? | — | 42 | 83 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x3b500, 8) | 0x5632e8 | PTRADD@0x5632f0 |
| lVar2 | (unique, 0x3b500, 8) | 0x5632d8 | PTRADD@0x5632ec |
| fVar7 | (register, 0x5000, 4) | 0x56333c | STORE@0x56333c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 58

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56329c | — |
| block_1 | BlockNode | B1 | 0x5632bc | — |
| block_2 | BlockNode | B2 | 0x5632d8 | — |
| block_3 | BlockNode | B3 | 0x5632d8 | — |
| block_4 | BlockNode | B4 | 0x5632e8 | — |
| block_5 | BlockNode | B5 | 0x5632e8 | — |
| block_6 | BlockNode | B6 | 0x563338 | — |
| block_7 | BlockNode | B7 | 0x56332c | — |
| block_8 | BlockNode | B8 | 0x56333c | — |
| block_9 | BlockNode | B9 | 0x563340 | — |
| stmt_0 | StmtNode | load | 0x5632b0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5632b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5632b4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5632b4 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5632b8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5632b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x563340, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5632b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | load | 0x5632bc | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5632bc | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5632bc | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5632c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x1000001a, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5632c0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_24 | StmtNode | load | 0x5632c4 | 12 |
| expr_25 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5632c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5632c4 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5632c8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5632c8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5632cc | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (const, 0x5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5632d4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5632d8 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5632d8 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5632d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5632d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5632dc | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5632e4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5632e8 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5632e8 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5632e8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000099, 8) (register, 0x4058, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5632e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5632ec | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x5632f0 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x5632f4 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5632f4 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5632f4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5632f4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5632f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5632f8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5632f8 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2700, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5632f8 | 38 |
| expr_77 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5632f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5632f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x1a2700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x563300 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x563300 | 42 |
| expr_85 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5044, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x563300 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x563300 | 44 |
| expr_89 | ExprNode | (register, 0x5004, 4) (unique, 0x10000079, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x563300 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x563300 | 46 |
| expr_93 | ExprNode | (register, 0x5044, 4) (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x563300 | 47 |
| expr_95 | ExprNode | (unique, 0x10000079, 8) (unique, 0x100000d9, 8), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x563300 | 48 |
| expr_97 | ExprNode | (unique, 0x10000081, 8) (unique, 0x100000e1, 8), (const, 0x20, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x563300 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d9, 8) (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x563300 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e1, 8) (register, 0x5040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x563304 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x563304 | 52 |
| expr_105 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x563304 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x563304 | 54 |
| expr_109 | ExprNode | (register, 0x5024, 4) (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x563304 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x563304 | 56 |
| expr_113 | ExprNode | (register, 0x5064, 4) (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x563304 | 57 |
| expr_115 | ExprNode | (unique, 0x10000089, 8) (unique, 0x100000e9, 8), (const, 0x20, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x563304 | 58 |
| expr_117 | ExprNode | (unique, 0x10000091, 8) (unique, 0x100000f1, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x563304 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e9, 8) (register, 0x5020, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x563304 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f1, 8) (register, 0x5060, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x563308 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x563310 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x563314 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_128 | StmtNode | call | 0x563318 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f9, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_130 | StmtNode | assignment | 0x563318 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x100000f9, 4) | — | — |
| stmt_132 | StmtNode | call | 0x56331c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (ram, 0x3274b0, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x563320 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | store | 0x563324 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x563324 | 69 |
| expr_139 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x563328 | 70 |
| expr_141 | ExprNode | None (ram, 0x563338, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | call | 0x56332c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x563330 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x563334 | 73 |
| expr_147 | ExprNode | None (ram, 0x56333c, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x563338 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | store | 0x56333c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56333c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56333c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | return | 0x56334c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5632b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5632b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5632b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5632b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5632b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 2), (const, 0x0, 2) | inferred |
| 5 | 0x5632b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x563340, 1) |  | (ram, 0x563340, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5632b8 | (unique, 0x1000002b, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x1000002b, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 7 | 0x5632bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x5632bc | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x5632bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 10 | 0x5632c0 | (register, 0x108, 1) = int_equal((unique, 0x1000001a, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000001a, 2), (const, 0x0, 2) | inferred |
| 11 | 0x5632c0 | (unique, 0x1000001a, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x1000001a, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 12 | 0x5632c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x5632c4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x5632c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5632c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5632c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5632cc | (register, 0x4058, 8) = int_left((register, 0x4050, 8), (const, 0x5, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (const, 0x5, 8) | inferred |
| 18 | 0x5632d4 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0x14, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 19 | 0x5632d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5632d8 | (unique, 0x3b500, 8) = phi((unique, 0x100000a9, 8), (unique, 0x100000b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | inferred |
| 21 | 0x5632d8 | (unique, 0x100000a9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000a9, 8) | (register, 0x4058, 8) | inferred |
| 22 | 0x5632d8 | (unique, 0x100000b1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000b1, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x5632dc | (register, 0x4058, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 24 | 0x5632e4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 25 | 0x5632e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5632e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000099, 8), (unique, 0x100000a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | inferred |
| 27 | 0x5632e8 | (unique, 0x10000099, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000099, 8) | (register, 0x4058, 8) | inferred |
| 28 | 0x5632e8 | (unique, 0x100000a1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x5632ec | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5632f0 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 31 | 0x5632f4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 32 | 0x5632f4 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5632f4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 34 | 0x5632f4 | (unique, 0x100000b9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000b9, 8) | (unique, 0x24100, 8) | inferred |
| 35 | 0x5632f4 | (unique, 0x100000c1, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x100000c1, 8) | (unique, 0x1a2700, 8) | inferred |
| 36 | 0x5632f8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 37 | 0x5632f8 | (unique, 0x1a2700, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2700, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5632f8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 39 | 0x5632f8 | (unique, 0x100000c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000c9, 8) | (unique, 0x24100, 8) | inferred |
| 40 | 0x5632f8 | (unique, 0x100000d1, 8) = cast((unique, 0x1a2700, 8)) | (unique, 0x100000d1, 8) | (unique, 0x1a2700, 8) | inferred |
| 41 | 0x563300 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x563300 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5044, 4) | inferred |
| 43 | 0x563300 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x563300 | (register, 0x5004, 4) = subpiece((unique, 0x10000079, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000079, 8), (const, 0x0, 4) | inferred |
| 45 | 0x563300 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 46 | 0x563300 | (register, 0x5044, 4) = subpiece((unique, 0x10000081, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000081, 8), (const, 0x0, 4) | inferred |
| 47 | 0x563300 | (unique, 0x10000079, 8) = int_right((unique, 0x100000d9, 8), (const, 0x20, 4)) | (unique, 0x10000079, 8) | (unique, 0x100000d9, 8), (const, 0x20, 4) | inferred |
| 48 | 0x563300 | (unique, 0x10000081, 8) = int_right((unique, 0x100000e1, 8), (const, 0x20, 4)) | (unique, 0x10000081, 8) | (unique, 0x100000e1, 8), (const, 0x20, 4) | inferred |
| 49 | 0x563300 | (unique, 0x100000d9, 8) = cast((register, 0x5000, 8)) | (unique, 0x100000d9, 8) | (register, 0x5000, 8) | inferred |
| 50 | 0x563300 | (unique, 0x100000e1, 8) = cast((register, 0x5040, 8)) | (unique, 0x100000e1, 8) | (register, 0x5040, 8) | inferred |
| 51 | 0x563304 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x563304 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 53 | 0x563304 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 54 | 0x563304 | (register, 0x5024, 4) = subpiece((unique, 0x10000089, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000089, 8), (const, 0x0, 4) | inferred |
| 55 | 0x563304 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 56 | 0x563304 | (register, 0x5064, 4) = subpiece((unique, 0x10000091, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000091, 8), (const, 0x0, 4) | inferred |
| 57 | 0x563304 | (unique, 0x10000089, 8) = int_right((unique, 0x100000e9, 8), (const, 0x20, 4)) | (unique, 0x10000089, 8) | (unique, 0x100000e9, 8), (const, 0x20, 4) | inferred |
| 58 | 0x563304 | (unique, 0x10000091, 8) = int_right((unique, 0x100000f1, 8), (const, 0x20, 4)) | (unique, 0x10000091, 8) | (unique, 0x100000f1, 8), (const, 0x20, 4) | inferred |
| 59 | 0x563304 | (unique, 0x100000e9, 8) = cast((register, 0x5020, 8)) | (unique, 0x100000e9, 8) | (register, 0x5020, 8) | inferred |
| 60 | 0x563304 | (unique, 0x100000f1, 8) = cast((register, 0x5060, 8)) | (unique, 0x100000f1, 8) | (register, 0x5060, 8) | inferred |
| 61 | 0x563308 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 62 | 0x563310 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x563314 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 64 | 0x563318 | (unique, 0x100000f9, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000f9, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 65 | 0x563318 | (register, 0x5000, 4) = cast((unique, 0x100000f9, 4)) | (register, 0x5000, 4) | (unique, 0x100000f9, 4) | inferred |
| 66 | 0x56331c | (register, 0x5000, 4) = (ram, 0x3274b0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3274b0, 8), (register, 0x5000, 4) | inferred |
| 67 | 0x563320 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x563324 | *((unique, 0x10000069, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x5000, 4) | exact |
| 69 | 0x563324 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x563328 | if ((register, 0x101, 1)) goto (ram, 0x563338, 1) |  | (ram, 0x563338, 1), (register, 0x101, 1) | inferred |
| 71 | 0x56332c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 72 | 0x563330 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x563334 | branch((ram, 0x56333c, 1)) |  | (ram, 0x56333c, 1) | inferred |
| 74 | 0x563338 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x56333c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 76 | 0x56333c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x56333c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x56334c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x56329c\n0x5632b8"]
    BB1["Block 1\n0x5632bc\n0x5632d8"]
    BB2["Block 2\n0x5632d8\n0x5632d8"]
    BB3["Block 3\n0x5632d8\n0x5632e8"]
    BB4["Block 4\n0x5632e8\n0x5632e8"]
    BB5["Block 5\n0x5632e8\n0x563328"]
    BB6["Block 6\n0x563338\n0x563338"]
    BB7["Block 7\n0x56332c\n0x563334"]
    BB8["Block 8\n0x56333c\n0x56333c"]
    BB9["Block 9\n0x563340\n0x56334c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56329c | 0x5632b8 | 0 | 2 |
| 1 | 0x5632bc | 0x5632d8 | 1 | 2 |
| 2 | 0x5632d8 | 0x5632d8 | 1 | 1 |
| 3 | 0x5632d8 | 0x5632e8 | 2 | 2 |
| 4 | 0x5632e8 | 0x5632e8 | 1 | 1 |
| 5 | 0x5632e8 | 0x563328 | 2 | 2 |
| 6 | 0x563338 | 0x563338 | 1 | 1 |
| 7 | 0x56332c | 0x563334 | 1 | 1 |
| 8 | 0x56333c | 0x56333c | 2 | 1 |
| 9 | 0x563340 | 0x56334c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56329c\n0x5632bb"]
    BB1["Block 1\n0x5632bc\n0x56332b"]
    BB2["Block 2\n0x56332c\n0x563337"]
    BB3["Block 3\n0x563338\n0x56333b"]
    BB4["Block 4\n0x56333c\n0x56333f"]
    BB5["Block 5\n0x563340\n0x56334f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56329c | 0x5632bb | 8 |
| 1 | 0x5632bc | 0x56332b | 28 |
| 2 | 0x56332c | 0x563337 | 3 |
| 3 | 0x563338 | 0x56333b | 1 |
| 4 | 0x56333c | 0x56333f | 1 |
| 5 | 0x563340 | 0x56334f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcDeltas["CalcDeltas"]
    None_callee[""]
    CalcDeltas -->|"call"| None_callee
    acosf_callee["acosf"]
    CalcDeltas -->|"call"| acosf_callee
    sinf_callee["sinf"]
    CalcDeltas -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x563318` | No | No |  |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x56331c` | No | Yes | acosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x56332c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d98` | — | — | INDIRECTION | No | Yes |
| `0x8c53f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendNode::CalcDeltas | CAnimBlendNode | WRITE | Yes | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

