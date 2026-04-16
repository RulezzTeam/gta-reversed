# Function: `CalcTotalTimeCompressed`

> **Qualified Name:** `CAnimBlendHierarchy::CalcTotalTimeCompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56259c` |
| **Signature** | `void CalcTotalTimeCompressed(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x56259c` .. `0x5626a7` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:111
DWARF DIE: 82ea05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CalcTotalTimeCompressed(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56259c
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void CalcTotalTimeCompressed(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: uint8 * | uint8
 */

/* AnimBlendHierarchy.cpp:111
   DWARF DIE: 82ea05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CalcTotalTimeCompressed(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::CalcTotalTimeCompressed(CAnimBlendHierarchy *this)

{
  long lVar1;
  ushort uVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  CAnimBlendSequence *pCVar6;
  int16 iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint8 *puVar11;
  float fVar12;
  
                    /* Unresolved local var: int32 j@[???]
                       Unresolved local var: int32 i@[???] */
  this->m_fTotalTime = 0.0;
  iVar7 = this->m_NumSequences;
  if (0 < iVar7) {
    lVar5 = 0;
    fVar12 = 0.0;
    while( true ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float time@[???]
                       Unresolved local var: CAnimBlendSequence * pAnimSeq@[???] */
      pCVar6 = this->m_pSequences;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
      uVar2 = pCVar6[lVar5].m_iNumKeyFrames;
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
      lVar10 = ((long)(short)uVar2 + -1) * 0x10;
      if ((pCVar6[lVar5].m_bitsFlag & 2) == 0) {
        lVar10 = ((long)(short)uVar2 + -1) * 10;
      }
                    /* Begin: inline float DecompressKeyframeTimeFloat(CompressedFloat i) */
      fVar3 = (float)(int)*(short *)(pCVar6[lVar5].m_pKeyFrames + lVar10 + 8) * 0.016666668;
      if (fVar12 < fVar3) {
        this->m_fTotalTime = fVar3;
        uVar2 = pCVar6[lVar5].m_iNumKeyFrames;
      }
      if (1 < (short)uVar2) {
        lVar8 = (-(ulong)(uVar2 >> 0xf) & 0xfffffffffff00000 | (ulong)uVar2 << 4) - 0x20;
        lVar9 = (long)(short)uVar2 * 10 + -0x14;
        lVar10 = (long)(short)uVar2 + 1;
        do {
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
          puVar11 = pCVar6[lVar5].m_pKeyFrames;
          lVar1 = lVar8;
          lVar4 = lVar8 + 0x10;
          if ((pCVar6[lVar5].m_bitsFlag & 2) == 0) {
            lVar1 = lVar9;
            lVar4 = lVar9 + 10;
          }
                    /* Begin: inline CCompressedAnimBlendKeyFrame *
                       GetCompressedKeyFrame(CAnimBlendSequence * this, int32 i) */
          lVar10 = lVar10 + -1;
          lVar8 = lVar8 + -0x10;
          lVar9 = lVar9 + -10;
          *(short *)(puVar11 + lVar4 + 8) =
               *(short *)(puVar11 + lVar4 + 8) - *(short *)(puVar11 + lVar1 + 8);
        } while (2 < lVar10);
        iVar7 = this->m_NumSequences;
      }
      lVar5 = lVar5 + 1;
      if (iVar7 <= lVar5) break;
      fVar12 = this->m_fTotalTime;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56259c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x56259c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5625a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5625a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5625a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 5 | `0x5625a8` | **CBRANCH** | `` | `(ram, 0x5626a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5625b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5625b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5625c0` | **BRANCH** | `` | `(ram, 0x5625c8, 1)` | Unconditional jump to target address |
| 9 | `0x5625c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x5625c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5625c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5625c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5625c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5625c8` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x4bb00, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5625c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5625d0` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 17 | `0x5625d0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x100001be, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5625d0` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5625d0` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x1000012b, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5625d0` | **CAST** | `(unique, 0x100001be, 2)` | `(unique, 0x4c500, 2)` | Type cast without changing bit representation |
| 21 | `0x5625d8` | **LOAD** | `(unique, 0x1000018c, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 22 | `0x5625d8` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5625d8` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5625e0` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 25 | `0x5625e4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 26 | `0x5625e4` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5625e4` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5625e8` | **INT_MULT** | `(register, 0x4090, 8)` | `(register, 0x4078, 8), (const, 0x10, 8)` | Integer multiplication |
| 29 | `0x5625f0` | **INT_MULT** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xa, 8)` | Integer multiplication |
| 30 | `0x5625f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 31 | `0x5625f4` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(unique, 0x1000018c, 2), (const, 0x2, 2)` | Bitwise AND |
| 32 | `0x5625f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5625f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019e, 8), (unique, 0x100001a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5625f8` | **COPY** | `(unique, 0x1000019e, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 35 | `0x5625f8` | **COPY** | `(unique, 0x100001a6, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 36 | `0x562600` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4088, 8), (unique, 0x1000015b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x562600` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 38 | `0x562600` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 39 | `0x562600` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x562608` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 41 | `0x562608` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x56260c` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| 43 | `0x562614` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (unique, 0x10000030, 4)` | Floating-point less-than |
| 44 | `0x562614` | **CBRANCH** | `` | `(ram, 0x562624, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x562618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000030, 4)` | Store value to memory address |
| 46 | `0x562618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x56261c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 48 | `0x56261c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x100000ad, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x562620` | **BRANCH** | `` | `(ram, 0x562628, 1)` | Unconditional jump to target address |
| 50 | `0x562628` | **MULTIEQUAL** | `(unique, 0x100000ad, 2)` | `(unique, 0x4a500, 2), (unique, 0x4c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x562630` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x100001c8, 2)` | Signed integer less-than (<) |
| 52 | `0x562630` | **CBRANCH** | `` | `(ram, 0x562698, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x562630` | **CAST** | `(unique, 0x100001c8, 2)` | `(unique, 0x100000ad, 2)` | Type cast without changing bit representation |
| 54 | `0x562634` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x100001ca, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x562634` | **CAST** | `(unique, 0x100001ca, 2)` | `(unique, 0x100000ad, 2)` | Type cast without changing bit representation |
| 56 | `0x562638` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Left bit shift |
| 57 | `0x562638` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000af, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x562638` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 59 | `0x562638` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 60 | `0x562638` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 61 | `0x562638` | **INT_RIGHT** | `(unique, 0x100000af, 2)` | `(unique, 0x100000ad, 2), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 62 | `0x56263c` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4070, 8), (const, 0xa, 8)` | Integer multiplication |
| 63 | `0x562640` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer subtraction |
| 64 | `0x562644` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 65 | `0x562648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x56264c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 67 | `0x56264c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x56264c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x56264c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x562650` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 71 | `0x562654` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 72 | `0x562658` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0xa, 8)` | Integer addition |
| 73 | `0x56265c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000b1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 74 | `0x56265c` | **INT_AND** | `(unique, 0x100000b1, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 75 | `0x562660` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x562660` | **COPY** | `(unique, 0x1000018e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 77 | `0x562660` | **COPY** | `(unique, 0x100001ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x562664` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018e, 8), (unique, 0x10000196, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x562664` | **MULTIEQUAL** | `(unique, 0x100000cb, 8)` | `(unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x562664` | **COPY** | `(unique, 0x10000196, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 81 | `0x562664` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x562670` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4080, 8), (unique, 0x1000016b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x562670` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 84 | `0x562670` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Integer addition |
| 85 | `0x562670` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 86 | `0x562674` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4080, 8), (unique, 0x1000017b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x562674` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 88 | `0x562674` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Integer addition |
| 89 | `0x562674` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 90 | `0x562678` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 91 | `0x56267c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 92 | `0x562684` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer subtraction |
| 93 | `0x562688` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 94 | `0x56268c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4080, 8), (unique, 0x10000173, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x56268c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 96 | `0x56268c` | **INT_ADD** | `(unique, 0x10000173, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x56268c` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 98 | `0x562690` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 99 | `0x562690` | **CBRANCH** | `` | `(ram, 0x56264c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 100 | `0x562694` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x562694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x562698` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x562698` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x56269c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x5626a0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb500, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 106 | `0x5626a0` | **CBRANCH** | `` | `(ram, 0x5625c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5626a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4050, 8) | ? | — | 35 | 666 | 631 |
| iVar7 | (unique, 0x4a500, 2) | ? | — | 249 | 648 | 399 |
| iVar7 | (unique, 0x4bb00, 2) | ? | — | 4 | 649 | 645 |
| iVar7 | (register, 0x4058, 2) | ? | — | 259 | 649 | 390 |
| iVar7 | (register, 0x4058, 2) | ? | — | 648 | 649 | 1 |
| lVar4 | (unique, 0x100000cb, 8) | ? | — | 639 | 671 | 32 |
| lVar4 | (unique, 0x100001ae, 8) | ? | — | 639 | 679 | 40 |
| lVar4 | (unique, 0x100001b6, 8) | ? | — | 639 | 680 | 41 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 254 | 489 | 235 |
| lVar5 | (register, 0x4040, 8) | ? | — | 254 | 666 | 412 |
| lVar5 | (register, 0x4040, 8) | ? | — | 25 | 489 | 464 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 125 | 628 | 503 |
| uVar2 | (unique, 0x4c500, 2) | ? | — | 45 | 681 | 636 |
| uVar2 | (unique, 0x100000ad, 2) | ? | — | 126 | 684 | 558 |
| fVar3 | (unique, 0x10000030, 4) | ? | — | 102 | 123 | 21 |
| this | (register, 0x4000, 8) | ? | — | 652 | 673 | 21 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 372 | 672 | 300 |
| lVar1 | (unique, 0x1000018e, 8) | ? | — | 372 | 675 | 303 |
| lVar1 | (unique, 0x10000196, 8) | ? | — | 372 | 676 | 304 |
| fVar12 | (register, 0x5020, 4) | ? | — | 120 | 550 | 430 |
| fVar12 | (register, 0x5020, 4) | ? | — | 27 | 550 | 523 |
| fVar12 | (register, 0x5020, 4) | ? | — | 276 | 550 | 274 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 166 | 514 | 348 |
| lVar10 | (unique, 0x3b500, 8) | ? | — | 378 | 668 | 290 |
| lVar10 | (unique, 0x1000019e, 8) | ? | — | 378 | 677 | 299 |
| lVar10 | (unique, 0x100001a6, 8) | ? | — | 378 | 678 | 300 |
| lVar10 | (register, 0x4070, 8) | ? | — | 226 | 514 | 288 |
| lVar10 | (register, 0x4070, 8) | ? | — | 226 | 514 | 288 |
| puVar11 | (register, 0x4080, 8) | ? | — | 174 | 241 | 67 |
| lVar8 | (register, 0x4058, 8) | ? | — | 178 | 675 | 497 |
| lVar8 | (register, 0x4058, 8) | ? | — | 161 | 498 | 337 |
| lVar8 | (register, 0x4058, 8) | ? | — | 227 | 498 | 271 |
| lVar9 | (register, 0x4068, 8) | ? | — | 185 | 676 | 491 |
| lVar9 | (register, 0x4068, 8) | ? | — | 162 | 505 | 343 |
| lVar9 | (register, 0x4068, 8) | ? | — | 240 | 505 | 265 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4058, 2) | 0x562698 | MULTIEQUAL@0x5625c8, INT_SEXT@0x56269c |
| iVar7 | (register, 0x4058, 2) | 0x5625c8 | MULTIEQUAL@0x562698 |
| lVar4 | (unique, 0x100000cb, 8) | 0x562664 | INT_ADD@0x562670, INT_ADD@0x56268c |
| lVar5 | (register, 0x4040, 8) | 0x5625c8 | PTRADD@0x5625d0, PTRADD@0x5625d8, PTRADD@0x5625e4, INT_ADD@0x562698 |
| uVar2 | (unique, 0x100000ad, 2) | 0x562628 | INT_ZEXT@0x56261c, CAST@0x562630, CAST@0x562634, INT_RIGHT@0x562638 |
| lVar1 | (unique, 0x3b500, 8) | 0x562664 | INT_ADD@0x562674 |
| fVar12 | (register, 0x5020, 4) | 0x5625c8 | FLOAT_LESS@0x562614 |
| lVar10 | (unique, 0x3b500, 8) | 0x5625f8 | INT_ADD@0x562600 |
| lVar10 | (register, 0x4070, 8) | 0x56264c | INT_ADD@0x562678 |
| lVar8 | (register, 0x4058, 8) | 0x56264c | INT_ADD@0x562654, COPY@0x562660, INT_ADD@0x56267c |
| lVar9 | (register, 0x4068, 8) | 0x56264c | INT_ADD@0x562658, COPY@0x562664, INT_ADD@0x562688 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 95

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56259c | — |
| block_1 | BlockNode | B1 | 0x5625ac | — |
| block_2 | BlockNode | B2 | 0x5625c8 | — |
| block_3 | BlockNode | B3 | 0x5625f8 | — |
| block_4 | BlockNode | B4 | 0x5625f8 | — |
| block_5 | BlockNode | B5 | 0x562618 | — |
| block_6 | BlockNode | B6 | 0x562628 | — |
| block_7 | BlockNode | B7 | 0x562634 | — |
| block_8 | BlockNode | B8 | 0x56264c | — |
| block_9 | BlockNode | B9 | 0x562660 | — |
| block_10 | BlockNode | B10 | 0x562664 | — |
| block_11 | BlockNode | B11 | 0x562694 | — |
| block_12 | BlockNode | B12 | 0x562698 | — |
| block_13 | BlockNode | B13 | 0x5625c4 | — |
| block_14 | BlockNode | B14 | 0x5626a4 | — |
| stmt_0 | StmtNode | store | 0x56259c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56259c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5625a0 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5625a0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5625a8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5625a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5626a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5625b4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5625b8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5625c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x5625c8, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5625c4 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5625c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5625c8 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5625c8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5625c8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5625c8 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 2) (unique, 0x4bb00, 2), (register, 0x4058, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5625c8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5625d0 | 16 |
| expr_33 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5625d0 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (unique, 0x100001be, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5625d0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x5625d0 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (unique, 0x1000012b, 8), (const, 0x6, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5625d0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001be, 2) (unique, 0x4c500, 2) | — | — |
| stmt_42 | StmtNode | load | 0x5625d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018c, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5625d8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x5625d8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5625e0 | 24 |
| expr_49 | ExprNode | (register, 0x4078, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5625e4 | 25 |
| expr_51 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5625e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x5625e4 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5625e8 | 28 |
| expr_57 | ExprNode | (register, 0x4090, 8) (register, 0x4078, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5625f0 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xa, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5625f4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x100000ac, 1), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5625f4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x1000018c, 2), (const, 0x2, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x5625f8 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5625f8 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5625f8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4090, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5625f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4078, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x562600 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4088, 8), (unique, 0x1000015b, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x562600 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x562600 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x562600 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x562608 | 40 |
| expr_81 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x10000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x562608 | 41 |
| expr_83 | ExprNode | (unique, 0x10000000, 4) (register, 0x5040, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x56260c | 42 |
| expr_85 | ExprNode | (unique, 0x10000030, 4) (unique, 0x1000002c, 4), (const, 0x3c888889, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x562614 | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (unique, 0x10000030, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x562614 | 44 |
| expr_89 | ExprNode | None (ram, 0x562624, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | store | 0x562618 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000030, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x562618 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x56261c | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56261c | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (unique, 0x100000ad, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x562620 | 49 |
| expr_99 | ExprNode | None (ram, 0x562628, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x562628 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ad, 2) (unique, 0x4a500, 2), (unique, 0x4c500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x562630 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x100001c8, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x562630 | 52 |
| expr_105 | ExprNode | None (ram, 0x562698, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x562630 | 53 |
| expr_107 | ExprNode | (unique, 0x100001c8, 2) (unique, 0x100000ad, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x562634 | 54 |
| expr_109 | ExprNode | (register, 0x4070, 8) (unique, 0x100001ca, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x562634 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ca, 2) (unique, 0x100000ad, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x562638 | 56 |
| expr_113 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x562638 | 57 |
| expr_115 | ExprNode | (unique, 0x67600, 8) (unique, 0x100000af, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x562638 | 58 |
| expr_117 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x562638 | 59 |
| expr_119 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x562638 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562638 | 61 |
| expr_123 | ExprNode | (unique, 0x100000af, 2) (unique, 0x100000ad, 2), (const, 0xf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56263c | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (register, 0x4070, 8), (const, 0xa, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x562640 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562644 | 64 |
| expr_129 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x562648 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x56264c | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56264c | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56264c | 68 |
| expr_137 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56264c | 69 |
| expr_139 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_140 | StmtNode | load | 0x562650 | 70 |
| expr_141 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x562654 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x562658 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0xa, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56265c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x100000b1, 2), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x56265c | 74 |
| expr_149 | ExprNode | (unique, 0x100000b1, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x562660 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x562660 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x562660 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x562664 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018e, 8), (unique, 0x10000196, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x562664 | 79 |
| expr_159 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x562664 | 80 |
| expr_161 | ExprNode | (unique, 0x10000196, 8) (register, 0x4068, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x562664 | 81 |
| expr_163 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562670 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4080, 8), (unique, 0x1000016b, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | load | 0x562670 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x562670 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x562670 | 85 |
| expr_171 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x562674 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4080, 8), (unique, 0x1000017b, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | load | 0x562674 | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x562674 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x562674 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x562678 | 90 |
| expr_181 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56267c | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x562684 | 92 |
| expr_185 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x562688 | 93 |
| expr_187 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56268c | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (register, 0x4080, 8), (unique, 0x10000173, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | store | 0x56268c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x74a00, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x56268c | 96 |
| expr_193 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56268c | 97 |
| expr_195 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x562690 | 98 |
| expr_197 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 8), (register, 0x4070, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x562690 | 99 |
| expr_199 | ExprNode | None (ram, 0x56264c, 1), (unique, 0x2800, 1) | — | — |
| stmt_200 | StmtNode | load | 0x562694 | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x562694 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x562698 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x562698 | 103 |
| expr_207 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x56269c | 104 |
| expr_209 | ExprNode | (unique, 0xb500, 8) (register, 0x4058, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5626a0 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (unique, 0xb500, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x5626a0 | 106 |
| expr_213 | ExprNode | None (ram, 0x5625c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | return | 0x5626a4 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56259c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x56259c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5625a0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5625a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5625a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 5 | 0x5625a8 | if ((unique, 0x2400, 1)) goto (ram, 0x5626a4, 1) |  | (ram, 0x5626a4, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x5625b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5625b8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5625c0 | branch((ram, 0x5625c8, 1)) |  | (ram, 0x5625c8, 1) | inferred |
| 9 | 0x5625c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x5625c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5625c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5625c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x5625c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x5625c8 | (register, 0x4058, 2) = phi((unique, 0x4bb00, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (unique, 0x4bb00, 2), (register, 0x4058, 2) | inferred |
| 15 | 0x5625c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5625d0 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 17 | 0x5625d0 | (register, 0x4070, 8) = int_sext((unique, 0x100001be, 2)) | (register, 0x4070, 8) | (unique, 0x100001be, 2) | inferred |
| 18 | 0x5625d0 | (unique, 0x1000012b, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000012b, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 19 | 0x5625d0 | (register, 0x4068, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x6, 8)) | (register, 0x4068, 8) | (unique, 0x1000012b, 8), (const, 0x6, 8) | inferred |
| 20 | 0x5625d0 | (unique, 0x100001be, 2) = cast((unique, 0x4c500, 2)) | (unique, 0x100001be, 2) | (unique, 0x4c500, 2) | inferred |
| 21 | 0x5625d8 | (unique, 0x1000018c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000018c, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 22 | 0x5625d8 | (unique, 0x1000013b, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5625d8 | (register, 0x4050, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 24 | 0x5625e0 | (register, 0x4078, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4078, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 25 | 0x5625e4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 26 | 0x5625e4 | (unique, 0x1000014b, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000014b, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x5625e4 | (register, 0x4060, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5625e8 | (register, 0x4090, 8) = int_mult((register, 0x4078, 8), (const, 0x10, 8)) | (register, 0x4090, 8) | (register, 0x4078, 8), (const, 0x10, 8) | inferred |
| 29 | 0x5625f0 | (register, 0x4078, 8) = int_mult((register, 0x4078, 8), (const, 0xa, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xa, 8) | inferred |
| 30 | 0x5625f4 | (register, 0x108, 1) = int_equal((unique, 0x100000ac, 1), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000ac, 1), (const, 0x0, 2) | inferred |
| 31 | 0x5625f4 | (unique, 0x100000ac, 1) = int_and((unique, 0x1000018c, 2), (const, 0x2, 2)) | (unique, 0x100000ac, 1) | (unique, 0x1000018c, 2), (const, 0x2, 2) | inferred |
| 32 | 0x5625f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5625f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000019e, 8), (unique, 0x100001a6, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019e, 8), (unique, 0x100001a6, 8) | inferred |
| 34 | 0x5625f8 | (unique, 0x1000019e, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000019e, 8) | (register, 0x4090, 8) | inferred |
| 35 | 0x5625f8 | (unique, 0x100001a6, 8) = copy((register, 0x4078, 8)) | (unique, 0x100001a6, 8) | (register, 0x4078, 8) | inferred |
| 36 | 0x562600 | (unique, 0xbe00, 8) = ptradd((register, 0x4088, 8), (unique, 0x1000015b, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4088, 8), (unique, 0x1000015b, 8), (const, 0x1, 8) | inferred |
| 37 | 0x562600 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 38 | 0x562600 | (unique, 0x1000015b, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x1000015b, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 39 | 0x562600 | (unique, 0x100001c0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001c0, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x562608 | (unique, 0x1000002c, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x1000002c, 4) | (unique, 0x10000000, 4) | inferred |
| 41 | 0x562608 | (unique, 0x10000000, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000000, 4) | (register, 0x5040, 2) | inferred |
| 42 | 0x56260c | (unique, 0x10000030, 4) = float_mult((unique, 0x1000002c, 4), (const, 0x3c888889, 4)) | (unique, 0x10000030, 4) | (unique, 0x1000002c, 4), (const, 0x3c888889, 4) | inferred |
| 43 | 0x562614 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (unique, 0x10000030, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (unique, 0x10000030, 4) | inferred |
| 44 | 0x562614 | if ((unique, 0x2b00, 1)) goto (ram, 0x562624, 1) |  | (ram, 0x562624, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x562618 | *((unique, 0xc000, 8)) = (unique, 0x10000030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000030, 4) | exact |
| 46 | 0x562618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x56261c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 48 | 0x56261c | (register, 0x4068, 8) = int_zext((unique, 0x100000ad, 2)) | (register, 0x4068, 8) | (unique, 0x100000ad, 2) | inferred |
| 49 | 0x562620 | branch((ram, 0x562628, 1)) |  | (ram, 0x562628, 1) | inferred |
| 50 | 0x562628 | (unique, 0x100000ad, 2) = phi((unique, 0x4a500, 2), (unique, 0x4c500, 2)) | (unique, 0x100000ad, 2) | (unique, 0x4a500, 2), (unique, 0x4c500, 2) | inferred |
| 51 | 0x562630 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x100001c8, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x100001c8, 2) | inferred |
| 52 | 0x562630 | if ((unique, 0x2400, 1)) goto (ram, 0x562698, 1) |  | (ram, 0x562698, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x562630 | (unique, 0x100001c8, 2) = cast((unique, 0x100000ad, 2)) | (unique, 0x100001c8, 2) | (unique, 0x100000ad, 2) | inferred |
| 54 | 0x562634 | (register, 0x4070, 8) = int_sext((unique, 0x100001ca, 2)) | (register, 0x4070, 8) | (unique, 0x100001ca, 2) | inferred |
| 55 | 0x562634 | (unique, 0x100001ca, 2) = cast((unique, 0x100000ad, 2)) | (unique, 0x100001ca, 2) | (unique, 0x100000ad, 2) | inferred |
| 56 | 0x562638 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 57 | 0x562638 | (unique, 0x67600, 8) = int_zext((unique, 0x100000af, 2)) | (unique, 0x67600, 8) | (unique, 0x100000af, 2) | inferred |
| 58 | 0x562638 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 59 | 0x562638 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 60 | 0x562638 | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 61 | 0x562638 | (unique, 0x100000af, 2) = int_right((unique, 0x100000ad, 2), (const, 0xf, 8)) | (unique, 0x100000af, 2) | (unique, 0x100000ad, 2), (const, 0xf, 8) | inferred |
| 62 | 0x56263c | (register, 0x4068, 8) = int_mult((register, 0x4070, 8), (const, 0xa, 8)) | (register, 0x4068, 8) | (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 63 | 0x562640 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x20, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 64 | 0x562644 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffec, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffec, 8) | exact |
| 65 | 0x562648 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 66 | 0x56264c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 67 | 0x56264c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 68 | 0x56264c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 69 | 0x56264c | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 70 | 0x562650 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 71 | 0x562654 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x10, 8) | exact |
| 72 | 0x562658 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0xa, 8) | exact |
| 73 | 0x56265c | (register, 0x108, 1) = int_equal((unique, 0x100000b1, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000b1, 2), (const, 0x0, 2) | inferred |
| 74 | 0x56265c | (unique, 0x100000b1, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x100000b1, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 75 | 0x562660 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x562660 | (unique, 0x1000018e, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000018e, 8) | (register, 0x4058, 8) | inferred |
| 77 | 0x562660 | (unique, 0x100001ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ae, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x562664 | (unique, 0x3b500, 8) = phi((unique, 0x1000018e, 8), (unique, 0x10000196, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018e, 8), (unique, 0x10000196, 8) | inferred |
| 79 | 0x562664 | (unique, 0x100000cb, 8) = phi((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 80 | 0x562664 | (unique, 0x10000196, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000196, 8) | (register, 0x4068, 8) | inferred |
| 81 | 0x562664 | (unique, 0x100001b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x562670 | (unique, 0xbe00, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000016b, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4080, 8), (unique, 0x1000016b, 8), (const, 0x1, 8) | inferred |
| 83 | 0x562670 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 84 | 0x562670 | (unique, 0x1000016b, 8) = (unique, 0x100000cb, 8) + (const, 0x8, 8) | (unique, 0x1000016b, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | exact |
| 85 | 0x562670 | (unique, 0x100001cc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001cc, 8) | (unique, 0xbe00, 8) | inferred |
| 86 | 0x562674 | (unique, 0xbe00, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000017b, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4080, 8), (unique, 0x1000017b, 8), (const, 0x1, 8) | inferred |
| 87 | 0x562674 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 88 | 0x562674 | (unique, 0x1000017b, 8) = (unique, 0x3b500, 8) + (const, 0x8, 8) | (unique, 0x1000017b, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | exact |
| 89 | 0x562674 | (unique, 0x100001d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d4, 8) | (unique, 0xbe00, 8) | inferred |
| 90 | 0x562678 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 91 | 0x56267c | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 92 | 0x562684 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (unique, 0x4a500, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | exact |
| 93 | 0x562688 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffff6, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 94 | 0x56268c | (unique, 0xbe00, 8) = ptradd((register, 0x4080, 8), (unique, 0x10000173, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4080, 8), (unique, 0x10000173, 8), (const, 0x1, 8) | inferred |
| 95 | 0x56268c | *((unique, 0x100001dc, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x74a00, 2) | exact |
| 96 | 0x56268c | (unique, 0x10000173, 8) = (unique, 0x100000cb, 8) + (const, 0x8, 8) | (unique, 0x10000173, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | exact |
| 97 | 0x56268c | (unique, 0x100001dc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001dc, 8) | (unique, 0xbe00, 8) | inferred |
| 98 | 0x562690 | (unique, 0x2800, 1) = int_sless((const, 0x2, 8), (register, 0x4070, 8)) | (unique, 0x2800, 1) | (const, 0x2, 8), (register, 0x4070, 8) | inferred |
| 99 | 0x562690 | if ((unique, 0x2800, 1)) goto (ram, 0x56264c, 1) |  | (ram, 0x56264c, 1), (unique, 0x2800, 1) | inferred |
| 100 | 0x562694 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x562694 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x562698 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 103 | 0x562698 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x4a500, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x4a500, 2) | inferred |
| 104 | 0x56269c | (unique, 0xb500, 8) = int_sext((register, 0x4058, 2)) | (unique, 0xb500, 8) | (register, 0x4058, 2) | inferred |
| 105 | 0x5626a0 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb500, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (unique, 0xb500, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x5626a0 | if ((unique, 0x2400, 1)) goto (ram, 0x5625c4, 1) |  | (ram, 0x5625c4, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x5626a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x56259c\n0x5625a8"]
    BB1["Block 1\n0x5625ac\n0x5625c0"]
    BB2["Block 2\n0x5625c8\n0x5625f8"]
    BB3["Block 3\n0x5625f8\n0x5625f8"]
    BB4["Block 4\n0x5625f8\n0x562614"]
    BB5["Block 5\n0x562618\n0x562620"]
    BB6["Block 6\n0x562628\n0x562630"]
    BB7["Block 7\n0x562634\n0x562648"]
    BB8["Block 8\n0x56264c\n0x562660"]
    BB9["Block 9\n0x562660\n0x562664"]
    BB10["Block 10\n0x562664\n0x562690"]
    BB11["Block 11\n0x562694\n0x562694"]
    BB12["Block 12\n0x562698\n0x5626a0"]
    BB13["Block 13\n0x5625c4\n0x5625c4"]
    BB14["Block 14\n0x5626a4\n0x5626a4"]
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
| 0 | 0x56259c | 0x5625a8 | 0 | 2 |
| 1 | 0x5625ac | 0x5625c0 | 1 | 1 |
| 2 | 0x5625c8 | 0x5625f8 | 2 | 2 |
| 3 | 0x5625f8 | 0x5625f8 | 1 | 1 |
| 4 | 0x5625f8 | 0x562614 | 2 | 2 |
| 5 | 0x562618 | 0x562620 | 1 | 1 |
| 6 | 0x562628 | 0x562630 | 2 | 2 |
| 7 | 0x562634 | 0x562648 | 1 | 1 |
| 8 | 0x56264c | 0x562660 | 2 | 2 |
| 9 | 0x562660 | 0x562664 | 1 | 1 |
| 10 | 0x562664 | 0x562690 | 2 | 2 |
| 11 | 0x562694 | 0x562694 | 1 | 1 |
| 12 | 0x562698 | 0x5626a0 | 2 | 2 |
| 13 | 0x5625c4 | 0x5625c4 | 1 | 1 |
| 14 | 0x5626a4 | 0x5626a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x56259c\n0x5625ab"]
    BB1["Block 1\n0x5625ac\n0x5625c3"]
    BB2["Block 2\n0x5625c4\n0x5625c7"]
    BB3["Block 3\n0x5625c8\n0x562617"]
    BB4["Block 4\n0x562618\n0x562623"]
    BB5["Block 5\n0x562624\n0x562627"]
    BB6["Block 6\n0x562628\n0x562633"]
    BB7["Block 7\n0x562634\n0x56264b"]
    BB8["Block 8\n0x56264c\n0x562693"]
    BB9["Block 9\n0x562694\n0x562697"]
    BB10["Block 10\n0x562698\n0x5626a3"]
    BB11["Block 11\n0x5626a4\n0x5626a7"]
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
| 0 | 0x56259c | 0x5625ab | 4 |
| 1 | 0x5625ac | 0x5625c3 | 6 |
| 2 | 0x5625c4 | 0x5625c7 | 1 |
| 3 | 0x5625c8 | 0x562617 | 20 |
| 4 | 0x562618 | 0x562623 | 3 |
| 5 | 0x562624 | 0x562627 | 1 |
| 6 | 0x562628 | 0x562633 | 3 |
| 7 | 0x562634 | 0x56264b | 6 |
| 8 | 0x56264c | 0x562693 | 18 |
| 9 | 0x562694 | 0x562697 | 1 |
| 10 | 0x562698 | 0x5626a3 | 3 |
| 11 | 0x5626a4 | 0x5626a7 | 1 |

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
| global_write | addr: (unique, 0x100001dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTotalTimeCompressed["CalcTotalTimeCompressed"]
    CalcTotalTimeCompressed_caller["CalcTotalTimeCompressed"]
    CalcTotalTimeCompressed_caller --> CalcTotalTimeCompressed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcTotalTimeCompressed` | `CAnimBlendHierarchy` | `0x329090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458f8` | — | — | DATA | No | Yes |
| `0x32909c` | CAnimBlendHierarchy::CalcTotalTimeCompressed | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875d28` | — | — | INDIRECTION | No | Yes |
| `0x8c5230` | — | — | DATA | No | Yes |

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

