# Function: `CalcTotalTime`

> **Qualified Name:** `CAnimBlendHierarchy::CalcTotalTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5624a4` |
| **Signature** | `void CalcTotalTime(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x5624a4` .. `0x56259b` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:77
DWARF DIE: 82e927
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalcTotalTime(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5624a4
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void CalcTotalTime(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendHierarchy.cpp:77
   DWARF DIE: 82e927
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalcTotalTime(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::CalcTotalTime(CAnimBlendHierarchy *this)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  CAnimBlendSequence *pCVar5;
  int16 iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint8 *puVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: int32 j@[???]
                       Unresolved local var: int32 i@[???] */
  this->m_fTotalTime = 0.0;
  iVar6 = this->m_NumSequences;
  if (0 < iVar6) {
    lVar4 = 0;
    fVar11 = 0.0;
    while( true ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float time@[???]
                       Unresolved local var: CAnimBlendSequence * pAnimSeq@[???] */
      pCVar5 = this->m_pSequences;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
      uVar2 = pCVar5[lVar4].m_iNumKeyFrames;
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
      lVar9 = ((long)(short)uVar2 + -1) * 0x20;
      if ((pCVar5[lVar4].m_bitsFlag & 2) == 0) {
        lVar9 = ((long)(short)uVar2 + -1) * 0x14;
      }
      fVar12 = *(float *)(pCVar5[lVar4].m_pKeyFrames + lVar9 + 0x10);
      if (fVar11 < fVar12) {
        this->m_fTotalTime = fVar12;
        uVar2 = pCVar5[lVar4].m_iNumKeyFrames;
      }
      if (1 < (short)uVar2) {
        lVar7 = (-(ulong)(uVar2 >> 0xf) & 0xffffffffffe00000 | (ulong)uVar2 << 5) - 0x40;
        lVar8 = (long)(short)uVar2 * 0x14 + -0x28;
        lVar9 = (long)(short)uVar2 + 1;
        do {
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
          puVar10 = pCVar5[lVar4].m_pKeyFrames;
          lVar1 = lVar7;
          lVar3 = lVar7 + 0x20;
          if ((pCVar5[lVar4].m_bitsFlag & 2) == 0) {
            lVar1 = lVar8;
            lVar3 = lVar8 + 0x14;
          }
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i) */
          lVar9 = lVar9 + -1;
          lVar7 = lVar7 + -0x20;
          lVar8 = lVar8 + -0x14;
          *(float *)(puVar10 + lVar3 + 0x10) =
               *(float *)(puVar10 + lVar3 + 0x10) - *(float *)(puVar10 + lVar1 + 0x10);
        } while (2 < lVar9);
        iVar6 = this->m_NumSequences;
      }
      lVar4 = lVar4 + 1;
      if (iVar6 <= lVar4) break;
      fVar11 = this->m_fTotalTime;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5624a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5624a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5624a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5624a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5624b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 5 | `0x5624b0` | **CBRANCH** | `` | `(ram, 0x562598, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5624b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5624b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5624c0` | **BRANCH** | `` | `(ram, 0x5624c8, 1)` | Unconditional jump to target address |
| 9 | `0x5624c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5624c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5624c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5624c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5624c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5624c8` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5624c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5624d0` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 17 | `0x5624d0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000178, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5624d0` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5624d0` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x100000e5, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5624d0` | **CAST** | `(unique, 0x10000178, 2)` | `(unique, 0x4c500, 2)` | Type cast without changing bit representation |
| 21 | `0x5624d8` | **LOAD** | `(unique, 0x10000146, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 22 | `0x5624d8` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5624d8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5624e0` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 25 | `0x5624e4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 26 | `0x5624e4` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5624e4` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5624e8` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Integer multiplication |
| 29 | `0x5624f0` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x14, 8)` | Integer multiplication |
| 30 | `0x5624f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 31 | `0x5624f4` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000146, 2), (const, 0x2, 2)` | Bitwise AND |
| 32 | `0x5624f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5624f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000158, 8), (unique, 0x10000160, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5624f8` | **COPY** | `(unique, 0x10000158, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 35 | `0x5624f8` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 36 | `0x562500` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4088, 8), (unique, 0x10000115, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x562500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 38 | `0x562500` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 39 | `0x562500` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x562508` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 41 | `0x562508` | **CBRANCH** | `` | `(ram, 0x562518, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x56250c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 43 | `0x56250c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x562510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 45 | `0x562510` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x1000006f, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x562514` | **BRANCH** | `` | `(ram, 0x56251c, 1)` | Unconditional jump to target address |
| 47 | `0x56251c` | **MULTIEQUAL** | `(unique, 0x1000006f, 2)` | `(unique, 0x4a500, 2), (unique, 0x4c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x562524` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x10000182, 2)` | Signed integer less-than (<) |
| 49 | `0x562524` | **CBRANCH** | `` | `(ram, 0x56258c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x562524` | **CAST** | `(unique, 0x10000182, 2)` | `(unique, 0x1000006f, 2)` | Type cast without changing bit representation |
| 51 | `0x562528` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000184, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x562528` | **CAST** | `(unique, 0x10000184, 2)` | `(unique, 0x1000006f, 2)` | Type cast without changing bit representation |
| 53 | `0x56252c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x5, 8)` | Left bit shift |
| 54 | `0x56252c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000071, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x56252c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 56 | `0x56252c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)` | Bitwise AND |
| 57 | `0x56252c` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 58 | `0x56252c` | **INT_RIGHT** | `(unique, 0x10000071, 2)` | `(unique, 0x1000006f, 2), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 59 | `0x562530` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0x14, 8)` | Integer multiplication |
| 60 | `0x562534` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x40, 8)` | Integer subtraction |
| 61 | `0x562538` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 62 | `0x56253c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x562540` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 64 | `0x562540` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x562540` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x562540` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x562544` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 68 | `0x562548` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Integer addition |
| 69 | `0x56254c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x14, 8)` | Integer addition |
| 70 | `0x562550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000073, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 71 | `0x562550` | **INT_AND** | `(unique, 0x10000073, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 72 | `0x562554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x562554` | **COPY** | `(unique, 0x10000148, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 74 | `0x562554` | **COPY** | `(unique, 0x10000168, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x562558` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000148, 8), (unique, 0x10000150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x562558` | **MULTIEQUAL** | `(unique, 0x10000085, 8)` | `(unique, 0x10000168, 8), (unique, 0x10000170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x562558` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 78 | `0x562558` | **COPY** | `(unique, 0x10000170, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x562564` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (unique, 0x10000125, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x562564` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 81 | `0x562564` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Integer addition |
| 82 | `0x562564` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 83 | `0x562568` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (unique, 0x10000135, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x562568` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 85 | `0x562568` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 86 | `0x562568` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 87 | `0x56256c` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 88 | `0x562570` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 89 | `0x562578` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x56257c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 91 | `0x562580` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (unique, 0x1000012d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x562580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (register, 0x5000, 4)` | Store value to memory address |
| 93 | `0x562580` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Integer addition |
| 94 | `0x562580` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x562584` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 96 | `0x562584` | **CBRANCH** | `` | `(ram, 0x562540, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x562588` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x562588` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x56258c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x56258c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x562590` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x562594` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb500, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 103 | `0x562594` | **CBRANCH** | `` | `(ram, 0x5624c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x562598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar10 | (register, 0x4080, 8) | ? | — | 150 | 226 | 76 |
| fVar11 | (register, 0x5000, 4) | ? | — | 96 | 514 | 418 |
| fVar11 | (register, 0x5000, 4) | ? | — | 20 | 514 | 494 |
| fVar11 | (register, 0x5000, 4) | ? | — | 260 | 514 | 254 |
| lVar8 | (register, 0x4068, 8) | ? | — | 161 | 624 | 463 |
| lVar8 | (register, 0x4068, 8) | ? | — | 138 | 481 | 343 |
| lVar8 | (register, 0x4068, 8) | ? | — | 225 | 481 | 256 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 142 | 490 | 348 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 363 | 616 | 253 |
| lVar9 | (unique, 0x10000158, 8) | ? | — | 363 | 625 | 262 |
| lVar9 | (unique, 0x10000160, 8) | ? | — | 363 | 626 | 263 |
| lVar9 | (register, 0x4070, 8) | ? | — | 208 | 490 | 282 |
| lVar9 | (register, 0x4070, 8) | ? | — | 208 | 490 | 282 |
| fVar12 | (register, 0x5020, 4) | ? | — | 78 | 99 | 21 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 101 | 580 | 479 |
| uVar2 | (unique, 0x4c500, 2) | ? | — | 38 | 629 | 591 |
| uVar2 | (unique, 0x1000006f, 2) | ? | — | 102 | 632 | 530 |
| lVar3 | (unique, 0x10000085, 8) | ? | — | 587 | 619 | 32 |
| lVar3 | (unique, 0x10000168, 8) | ? | — | 587 | 627 | 40 |
| lVar3 | (unique, 0x10000170, 8) | ? | — | 587 | 628 | 41 |
| this | (register, 0x4000, 8) | ? | — | 600 | 621 | 21 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 357 | 620 | 263 |
| lVar1 | (unique, 0x10000148, 8) | ? | — | 357 | 623 | 266 |
| lVar1 | (unique, 0x10000150, 8) | ? | — | 357 | 624 | 267 |
| iVar6 | (unique, 0x4a500, 2) | ? | — | 233 | 596 | 363 |
| iVar6 | (unique, 0x4bb00, 2) | ? | — | 4 | 597 | 593 |
| iVar6 | (register, 0x4060, 2) | ? | — | 243 | 597 | 354 |
| iVar6 | (register, 0x4060, 2) | ? | — | 596 | 597 | 1 |
| lVar7 | (register, 0x4060, 8) | ? | — | 154 | 623 | 469 |
| lVar7 | (register, 0x4060, 8) | ? | — | 137 | 476 | 339 |
| lVar7 | (register, 0x4060, 8) | ? | — | 209 | 476 | 267 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 238 | 465 | 227 |
| lVar4 | (register, 0x4040, 8) | ? | — | 238 | 614 | 376 |
| lVar4 | (register, 0x4040, 8) | ? | — | 18 | 465 | 447 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 28 | 614 | 586 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | 0x5624c8 | FLOAT_LESS@0x562508 |
| lVar8 | (register, 0x4068, 8) | 0x562540 | INT_ADD@0x56254c, COPY@0x562558, INT_ADD@0x56257c |
| lVar9 | (unique, 0x3b500, 8) | 0x5624f8 | INT_ADD@0x562500 |
| lVar9 | (register, 0x4070, 8) | 0x562540 | INT_ADD@0x56256c |
| uVar2 | (unique, 0x1000006f, 2) | 0x56251c | INT_ZEXT@0x562510, CAST@0x562524, CAST@0x562528, INT_RIGHT@0x56252c |
| lVar3 | (unique, 0x10000085, 8) | 0x562558 | INT_ADD@0x562564, INT_ADD@0x562580 |
| lVar1 | (unique, 0x3b500, 8) | 0x562558 | INT_ADD@0x562568 |
| iVar6 | (register, 0x4060, 2) | 0x56258c | MULTIEQUAL@0x5624c8, INT_SEXT@0x562590 |
| iVar6 | (register, 0x4060, 2) | 0x5624c8 | MULTIEQUAL@0x56258c |
| lVar7 | (register, 0x4060, 8) | 0x562540 | INT_ADD@0x562548, COPY@0x562554, INT_ADD@0x562570 |
| lVar4 | (register, 0x4040, 8) | 0x5624c8 | PTRADD@0x5624d0, PTRADD@0x5624d8, PTRADD@0x5624e4, INT_ADD@0x56258c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 95

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5624a4 | — |
| block_1 | BlockNode | B1 | 0x5624b4 | — |
| block_2 | BlockNode | B2 | 0x5624c8 | — |
| block_3 | BlockNode | B3 | 0x5624f8 | — |
| block_4 | BlockNode | B4 | 0x5624f8 | — |
| block_5 | BlockNode | B5 | 0x56250c | — |
| block_6 | BlockNode | B6 | 0x56251c | — |
| block_7 | BlockNode | B7 | 0x562528 | — |
| block_8 | BlockNode | B8 | 0x562540 | — |
| block_9 | BlockNode | B9 | 0x562554 | — |
| block_10 | BlockNode | B10 | 0x562558 | — |
| block_11 | BlockNode | B11 | 0x562588 | — |
| block_12 | BlockNode | B12 | 0x56258c | — |
| block_13 | BlockNode | B13 | 0x5624c4 | — |
| block_14 | BlockNode | B14 | 0x562598 | — |
| stmt_0 | StmtNode | store | 0x5624a4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5624a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5624a8 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5624a8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5624b0 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5624b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x562598, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5624b4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5624b8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5624c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x5624c8, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5624c4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5624c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5624c8 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5624c8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5624c8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5624c8 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 2) (unique, 0x4bb00, 2), (register, 0x4060, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5624c8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5624d0 | 16 |
| expr_33 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5624d0 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (unique, 0x10000178, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5624d0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x5624d0 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (unique, 0x100000e5, 8), (const, 0x6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5624d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000178, 2) (unique, 0x4c500, 2) | — | — |
| stmt_42 | StmtNode | load | 0x5624d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000146, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5624d8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x5624d8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5624e0 | 24 |
| expr_49 | ExprNode | (register, 0x4078, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5624e4 | 25 |
| expr_51 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5624e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000105, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x5624e4 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5624e8 | 28 |
| expr_57 | ExprNode | (register, 0x4090, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5624f0 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5624f4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x1000006e, 1), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5624f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000146, 2), (const, 0x2, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x5624f8 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5624f8 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000158, 8), (unique, 0x10000160, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5624f8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (register, 0x4090, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5624f8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000160, 8) (register, 0x4078, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x562500 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4088, 8), (unique, 0x10000115, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x562500 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x562500 | 38 |
| expr_77 | ExprNode | (unique, 0x10000115, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x562500 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x562508 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x562508 | 41 |
| expr_83 | ExprNode | None (ram, 0x562518, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | store | 0x56250c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56250c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x562510 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x562510 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 8) (unique, 0x1000006f, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x562514 | 46 |
| expr_93 | ExprNode | None (ram, 0x56251c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56251c | 47 |
| expr_95 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x4a500, 2), (unique, 0x4c500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x562524 | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x10000182, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x562524 | 49 |
| expr_99 | ExprNode | None (ram, 0x56258c, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x562524 | 50 |
| expr_101 | ExprNode | (unique, 0x10000182, 2) (unique, 0x1000006f, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x562528 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 8) (unique, 0x10000184, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x562528 | 52 |
| expr_105 | ExprNode | (unique, 0x10000184, 2) (unique, 0x1000006f, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x56252c | 53 |
| expr_107 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x5, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56252c | 54 |
| expr_109 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000071, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x56252c | 55 |
| expr_111 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56252c | 56 |
| expr_113 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56252c | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x56252c | 58 |
| expr_117 | ExprNode | (unique, 0x10000071, 2) (unique, 0x1000006f, 2), (const, 0xf, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x562530 | 59 |
| expr_119 | ExprNode | (register, 0x4068, 8) (register, 0x4070, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562534 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x40, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562538 | 61 |
| expr_123 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56253c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x562540 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562540 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x562540 | 65 |
| expr_131 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562540 | 66 |
| expr_133 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_134 | StmtNode | load | 0x562544 | 67 |
| expr_135 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x562548 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56254c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x562550 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x10000073, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x562550 | 71 |
| expr_143 | ExprNode | (unique, 0x10000073, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x562554 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x562554 | 73 |
| expr_147 | ExprNode | (unique, 0x10000148, 8) (register, 0x4060, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x562554 | 74 |
| expr_149 | ExprNode | (unique, 0x10000168, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562558 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000148, 8), (unique, 0x10000150, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562558 | 76 |
| expr_153 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000168, 8), (unique, 0x10000170, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x562558 | 77 |
| expr_155 | ExprNode | (unique, 0x10000150, 8) (register, 0x4068, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x562558 | 78 |
| expr_157 | ExprNode | (unique, 0x10000170, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x562564 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (unique, 0x10000125, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | load | 0x562564 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x562564 | 81 |
| expr_163 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562564 | 82 |
| expr_165 | ExprNode | (unique, 0x10000186, 8) (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x562568 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (unique, 0x10000135, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | load | 0x562568 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x562568 | 85 |
| expr_171 | ExprNode | (unique, 0x10000135, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x562568 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56256c | 87 |
| expr_175 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x562570 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x562578 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x56257c | 90 |
| expr_181 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x562580 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4080, 8), (unique, 0x1000012d, 8), (const, 0... | — | — |
| stmt_184 | StmtNode | store | 0x562580 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x562580 | 93 |
| expr_187 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x562580 | 94 |
| expr_189 | ExprNode | (unique, 0x10000196, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x562584 | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 8), (register, 0x4070, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x562584 | 96 |
| expr_193 | ExprNode | None (ram, 0x562540, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | load | 0x562588 | 97 |
| expr_195 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x562588 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56258c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56258c | 100 |
| expr_201 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x562590 | 101 |
| expr_203 | ExprNode | (unique, 0xb500, 8) (register, 0x4060, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x562594 | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (unique, 0xb500, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x562594 | 103 |
| expr_207 | ExprNode | None (ram, 0x5624c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | return | 0x562598 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5624a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x5624a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5624a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5624a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5624b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 5 | 0x5624b0 | if ((unique, 0x2400, 1)) goto (ram, 0x562598, 1) |  | (ram, 0x562598, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x5624b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5624b8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5624c0 | branch((ram, 0x5624c8, 1)) |  | (ram, 0x5624c8, 1) | inferred |
| 9 | 0x5624c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5624c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5624c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5624c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x5624c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x5624c8 | (register, 0x4060, 2) = phi((unique, 0x4bb00, 2), (register, 0x4060, 2)) | (register, 0x4060, 2) | (unique, 0x4bb00, 2), (register, 0x4060, 2) | inferred |
| 15 | 0x5624c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5624d0 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 17 | 0x5624d0 | (register, 0x4070, 8) = int_sext((unique, 0x10000178, 2)) | (register, 0x4070, 8) | (unique, 0x10000178, 2) | inferred |
| 18 | 0x5624d0 | (unique, 0x100000e5, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 19 | 0x5624d0 | (register, 0x4068, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x6, 8)) | (register, 0x4068, 8) | (unique, 0x100000e5, 8), (const, 0x6, 8) | inferred |
| 20 | 0x5624d0 | (unique, 0x10000178, 2) = cast((unique, 0x4c500, 2)) | (unique, 0x10000178, 2) | (unique, 0x4c500, 2) | inferred |
| 21 | 0x5624d8 | (unique, 0x10000146, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000146, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 22 | 0x5624d8 | (unique, 0x100000f5, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000f5, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5624d8 | (register, 0x4050, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5624e0 | (register, 0x4078, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4078, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 25 | 0x5624e4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 26 | 0x5624e4 | (unique, 0x10000105, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x5624e4 | (register, 0x4058, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5624e8 | (register, 0x4090, 8) = int_mult((register, 0x4078, 8), (const, 0x20, 8)) | (register, 0x4090, 8) | (register, 0x4078, 8), (const, 0x20, 8) | inferred |
| 29 | 0x5624f0 | (register, 0x4078, 8) = int_mult((register, 0x4078, 8), (const, 0x14, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 30 | 0x5624f4 | (register, 0x108, 1) = int_equal((unique, 0x1000006e, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000006e, 1), (const, 0x0, 2) | inferred |
| 31 | 0x5624f4 | (unique, 0x1000006e, 1) = int_and((unique, 0x10000146, 2), (const, 0x2, 2)) | (unique, 0x1000006e, 1) | (unique, 0x10000146, 2), (const, 0x2, 2) | inferred |
| 32 | 0x5624f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5624f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000158, 8), (unique, 0x10000160, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000158, 8), (unique, 0x10000160, 8) | inferred |
| 34 | 0x5624f8 | (unique, 0x10000158, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000158, 8) | (register, 0x4090, 8) | inferred |
| 35 | 0x5624f8 | (unique, 0x10000160, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000160, 8) | (register, 0x4078, 8) | inferred |
| 36 | 0x562500 | (unique, 0xc000, 8) = ptradd((register, 0x4088, 8), (unique, 0x10000115, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4088, 8), (unique, 0x10000115, 8), (const, 0x1, 8) | inferred |
| 37 | 0x562500 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 38 | 0x562500 | (unique, 0x10000115, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x10000115, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 39 | 0x562500 | (unique, 0x1000017a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x562508 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x562508 | if ((unique, 0x2b00, 1)) goto (ram, 0x562518, 1) |  | (ram, 0x562518, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x56250c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 43 | 0x56250c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x562510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 45 | 0x562510 | (register, 0x4068, 8) = int_zext((unique, 0x1000006f, 2)) | (register, 0x4068, 8) | (unique, 0x1000006f, 2) | inferred |
| 46 | 0x562514 | branch((ram, 0x56251c, 1)) |  | (ram, 0x56251c, 1) | inferred |
| 47 | 0x56251c | (unique, 0x1000006f, 2) = phi((unique, 0x4a500, 2), (unique, 0x4c500, 2)) | (unique, 0x1000006f, 2) | (unique, 0x4a500, 2), (unique, 0x4c500, 2) | inferred |
| 48 | 0x562524 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x10000182, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x10000182, 2) | inferred |
| 49 | 0x562524 | if ((unique, 0x2400, 1)) goto (ram, 0x56258c, 1) |  | (ram, 0x56258c, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x562524 | (unique, 0x10000182, 2) = cast((unique, 0x1000006f, 2)) | (unique, 0x10000182, 2) | (unique, 0x1000006f, 2) | inferred |
| 51 | 0x562528 | (register, 0x4070, 8) = int_sext((unique, 0x10000184, 2)) | (register, 0x4070, 8) | (unique, 0x10000184, 2) | inferred |
| 52 | 0x562528 | (unique, 0x10000184, 2) = cast((unique, 0x1000006f, 2)) | (unique, 0x10000184, 2) | (unique, 0x1000006f, 2) | inferred |
| 53 | 0x56252c | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x5, 8) | inferred |
| 54 | 0x56252c | (unique, 0x67600, 8) = int_zext((unique, 0x10000071, 2)) | (unique, 0x67600, 8) | (unique, 0x10000071, 2) | inferred |
| 55 | 0x56252c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 56 | 0x56252c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffffffe00000, 8) | inferred |
| 57 | 0x56252c | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 58 | 0x56252c | (unique, 0x10000071, 2) = int_right((unique, 0x1000006f, 2), (const, 0xf, 8)) | (unique, 0x10000071, 2) | (unique, 0x1000006f, 2), (const, 0xf, 8) | inferred |
| 59 | 0x562530 | (register, 0x4068, 8) = int_mult((register, 0x4070, 8), (const, 0x14, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (const, 0x14, 8) | inferred |
| 60 | 0x562534 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x40, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x40, 8) | exact |
| 61 | 0x562538 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffd8, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 62 | 0x56253c | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 63 | 0x562540 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 64 | 0x562540 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 65 | 0x562540 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 66 | 0x562540 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 67 | 0x562544 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 68 | 0x562548 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8) | exact |
| 69 | 0x56254c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x14, 8) | exact |
| 70 | 0x562550 | (register, 0x108, 1) = int_equal((unique, 0x10000073, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000073, 2), (const, 0x0, 2) | inferred |
| 71 | 0x562550 | (unique, 0x10000073, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000073, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 72 | 0x562554 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x562554 | (unique, 0x10000148, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000148, 8) | (register, 0x4060, 8) | inferred |
| 74 | 0x562554 | (unique, 0x10000168, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000168, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x562558 | (unique, 0x3b500, 8) = phi((unique, 0x10000148, 8), (unique, 0x10000150, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000148, 8), (unique, 0x10000150, 8) | inferred |
| 76 | 0x562558 | (unique, 0x10000085, 8) = phi((unique, 0x10000168, 8), (unique, 0x10000170, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000168, 8), (unique, 0x10000170, 8) | inferred |
| 77 | 0x562558 | (unique, 0x10000150, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000150, 8) | (register, 0x4068, 8) | inferred |
| 78 | 0x562558 | (unique, 0x10000170, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000170, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x562564 | (unique, 0xc000, 8) = ptradd((register, 0x4080, 8), (unique, 0x10000125, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (unique, 0x10000125, 8), (const, 0x1, 8) | inferred |
| 80 | 0x562564 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 81 | 0x562564 | (unique, 0x10000125, 8) = (unique, 0x10000085, 8) + (const, 0x10, 8) | (unique, 0x10000125, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | exact |
| 82 | 0x562564 | (unique, 0x10000186, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000186, 8) | (unique, 0xc000, 8) | inferred |
| 83 | 0x562568 | (unique, 0xc000, 8) = ptradd((register, 0x4080, 8), (unique, 0x10000135, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (unique, 0x10000135, 8), (const, 0x1, 8) | inferred |
| 84 | 0x562568 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 85 | 0x562568 | (unique, 0x10000135, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x10000135, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 86 | 0x562568 | (unique, 0x1000018e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000018e, 8) | (unique, 0xc000, 8) | inferred |
| 87 | 0x56256c | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 88 | 0x562570 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 89 | 0x562578 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x56257c | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffec, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffec, 8) | exact |
| 91 | 0x562580 | (unique, 0xc000, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000012d, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (unique, 0x1000012d, 8), (const, 0x1, 8) | inferred |
| 92 | 0x562580 | *((unique, 0x10000196, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (register, 0x5000, 4) | exact |
| 93 | 0x562580 | (unique, 0x1000012d, 8) = (unique, 0x10000085, 8) + (const, 0x10, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | exact |
| 94 | 0x562580 | (unique, 0x10000196, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000196, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x562584 | (unique, 0x2800, 1) = int_sless((const, 0x2, 8), (register, 0x4070, 8)) | (unique, 0x2800, 1) | (const, 0x2, 8), (register, 0x4070, 8) | inferred |
| 96 | 0x562584 | if ((unique, 0x2800, 1)) goto (ram, 0x562540, 1) |  | (ram, 0x562540, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x562588 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x562588 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 99 | 0x56258c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 100 | 0x56258c | (register, 0x4060, 2) = phi((register, 0x4060, 2), (unique, 0x4a500, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (unique, 0x4a500, 2) | inferred |
| 101 | 0x562590 | (unique, 0xb500, 8) = int_sext((register, 0x4060, 2)) | (unique, 0xb500, 8) | (register, 0x4060, 2) | inferred |
| 102 | 0x562594 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb500, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0xb500, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x562594 | if ((unique, 0x2400, 1)) goto (ram, 0x5624c4, 1) |  | (ram, 0x5624c4, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x562598 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5624a4\n0x5624b0"]
    BB1["Block 1\n0x5624b4\n0x5624c0"]
    BB2["Block 2\n0x5624c8\n0x5624f8"]
    BB3["Block 3\n0x5624f8\n0x5624f8"]
    BB4["Block 4\n0x5624f8\n0x562508"]
    BB5["Block 5\n0x56250c\n0x562514"]
    BB6["Block 6\n0x56251c\n0x562524"]
    BB7["Block 7\n0x562528\n0x56253c"]
    BB8["Block 8\n0x562540\n0x562554"]
    BB9["Block 9\n0x562554\n0x562558"]
    BB10["Block 10\n0x562558\n0x562584"]
    BB11["Block 11\n0x562588\n0x562588"]
    BB12["Block 12\n0x56258c\n0x562594"]
    BB13["Block 13\n0x5624c4\n0x5624c4"]
    BB14["Block 14\n0x562598\n0x562598"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5624a4 | 0x5624b0 | 0 | 2 |
| 1 | 0x5624b4 | 0x5624c0 | 1 | 1 |
| 2 | 0x5624c8 | 0x5624f8 | 2 | 2 |
| 3 | 0x5624f8 | 0x5624f8 | 1 | 1 |
| 4 | 0x5624f8 | 0x562508 | 2 | 2 |
| 5 | 0x56250c | 0x562514 | 1 | 1 |
| 6 | 0x56251c | 0x562524 | 2 | 2 |
| 7 | 0x562528 | 0x56253c | 1 | 1 |
| 8 | 0x562540 | 0x562554 | 2 | 2 |
| 9 | 0x562554 | 0x562558 | 1 | 1 |
| 10 | 0x562558 | 0x562584 | 2 | 2 |
| 11 | 0x562588 | 0x562588 | 1 | 1 |
| 12 | 0x56258c | 0x562594 | 2 | 2 |
| 13 | 0x5624c4 | 0x5624c4 | 1 | 1 |
| 14 | 0x562598 | 0x562598 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5624a4\n0x5624b3"]
    BB1["Block 1\n0x5624b4\n0x5624c3"]
    BB2["Block 2\n0x5624c4\n0x5624c7"]
    BB3["Block 3\n0x5624c8\n0x56250b"]
    BB4["Block 4\n0x56250c\n0x562517"]
    BB5["Block 5\n0x562518\n0x56251b"]
    BB6["Block 6\n0x56251c\n0x562527"]
    BB7["Block 7\n0x562528\n0x56253f"]
    BB8["Block 8\n0x562540\n0x562587"]
    BB9["Block 9\n0x562588\n0x56258b"]
    BB10["Block 10\n0x56258c\n0x562597"]
    BB11["Block 11\n0x562598\n0x56259b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5624a4 | 0x5624b3 | 4 |
| 1 | 0x5624b4 | 0x5624c3 | 4 |
| 2 | 0x5624c4 | 0x5624c7 | 1 |
| 3 | 0x5624c8 | 0x56250b | 17 |
| 4 | 0x56250c | 0x562517 | 3 |
| 5 | 0x562518 | 0x56251b | 1 |
| 6 | 0x56251c | 0x562527 | 3 |
| 7 | 0x562528 | 0x56253f | 6 |
| 8 | 0x562540 | 0x562587 | 18 |
| 9 | 0x562588 | 0x56258b | 1 |
| 10 | 0x56258c | 0x562597 | 3 |
| 11 | 0x562598 | 0x56259b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTotalTime["CalcTotalTime"]
    CalcTotalTime_caller["CalcTotalTime"]
    CalcTotalTime_caller --> CalcTotalTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcTotalTime` | `CAnimBlendHierarchy` | `0x329a20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945dc0` | — | — | DATA | No | Yes |
| `0x329a2c` | CAnimBlendHierarchy::CalcTotalTime | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d20` | — | — | INDIRECTION | No | Yes |
| `0x8c5218` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

