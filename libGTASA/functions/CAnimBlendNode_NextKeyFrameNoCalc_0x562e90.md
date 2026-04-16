# Function: `NextKeyFrameNoCalc`

> **Qualified Name:** `CAnimBlendNode::NextKeyFrameNoCalc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562e90` |
| **Signature** | `bool NextKeyFrameNoCalc(CAnimBlendNode * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x562e90` .. `0x562f73` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:49
DWARF DIE: 831cac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool NextKeyFrameNoCalc(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562e90
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: bool NextKeyFrameNoCalc(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 * TYPE: ushort | ushort
 */

/* AnimBlendNode.cpp:49
   DWARF DIE: 831cac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool NextKeyFrameNoCalc(CAnimBlendNode * this) */

bool __thiscall CAnimBlendNode::NextKeyFrameNoCalc(CAnimBlendNode *this)

{
  ulong uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  CAnimBlendSequence *pCVar6;
  uint uVar7;
  ulong uVar8;
  float fVar9;
  
                    /* Unresolved local var: bool hasLooped@[???]
                       Unresolved local var: int32 numKeys@[???] */
  pCVar6 = this->m_pSequence;
                    /* Begin: inline int32 GetNumKeyFrames(CAnimBlendSequence * this) */
  sVar3 = pCVar6->m_iNumKeyFrames;
  if (sVar3 < 2) {
    return false;
  }
  fVar9 = this->m_fTimeRemaining;
  uVar2 = this->m_iCurrentFrame;
  uVar8 = (ulong)uVar2;
  bVar5 = false;
  uVar7 = (uint)uVar2;
  this->m_iPreviousFrame = uVar2;
  if (fVar9 <= 0.0) {
    bVar5 = false;
    do {
      sVar4 = (short)uVar7 + 1;
      uVar8 = (ulong)(uint)(int)sVar4;
      this->m_iCurrentFrame = sVar4;
      if ((int)sVar3 <= (int)sVar4) {
        if (((byte)this->m_pAssociation->m_bitsFlag >> 1 & 1) == 0) {
          this->m_iCurrentFrame = (short)uVar7;
          this->m_fTimeRemaining = 0.0;
          return false;
        }
        uVar8 = 0;
        bVar5 = true;
        this->m_iCurrentFrame = 0;
      }
                    /* Begin: inline CAnimBlendKeyFrame * GetKeyFrame(CAnimBlendSequence * this,
                       int32 i)
                       Begin: inline bool IsFlagSet(CAnimBlendSequence * this, uint32 flag) */
      uVar7 = (uint)uVar8;
      uVar1 = -(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
      if ((pCVar6->m_bitsFlag & 2) == 0) {
        uVar1 = ((long)(int)uVar7 + (long)(int)uVar7 * 4) * 4;
      }
      fVar9 = *(float *)(pCVar6->m_pKeyFrames + uVar1 + 0x10) + fVar9;
      this->m_fTimeRemaining = fVar9;
    } while (fVar9 <= 0.0);
  }
  sVar4 = (short)uVar8 + -1;
  sVar3 = sVar4 + sVar3;
  if (-1 < sVar4) {
    sVar3 = (short)uVar8 + -1;
  }
  this->m_iPreviousFrame = sVar3;
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562e90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x562e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562e94` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x562e94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562e9c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 5 | `0x562e9c` | **CBRANCH** | `` | `(ram, 0x562eac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x562ea8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x562ea8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x562eac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x562eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x562eb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x562eb0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x562eb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562eb8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x562eb8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x562ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 16 | `0x562ec0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x562ec0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x562ec4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19 | `0x562ec4` | **CBRANCH** | `` | `(ram, 0x562f38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x562ec8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x562ecc` | **COPY** | `(unique, 0x100000f1, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 22 | `0x562ed0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000034, 2), (const, 0x1, 2)` | Integer addition |
| 23 | `0x562ed0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x562ed0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x562ed0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100000f1, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x562ed4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x562ed4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100000f2, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x562ed4` | **SUBPIECE** | `(unique, 0x10000034, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x562ed4` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 30 | `0x562edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 31 | `0x562edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x562ee0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x562ee0` | **CBRANCH** | `` | `(ram, 0x562efc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x562ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x562ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x562ee8` | **LOAD** | `(unique, 0x100000db, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x562ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x562ee8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000db, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x562eec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000031, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x562eec` | **CBRANCH** | `` | `(ram, 0x562f60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x562eec` | **INT_RIGHT** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x562eec` | **INT_AND** | `(unique, 0x10000031, 1)` | `(unique, 0x10000030, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x562ef0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x562ef4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x562ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x562ef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x562efc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x562efc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x562efc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x562efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x562f00` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x562f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x562f04` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x100000f6, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x562f04` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x562f04` | **CAST** | `(unique, 0x100000f6, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 56 | `0x562f08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000fa, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x562f08` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 58 | `0x562f08` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb900, 8)` | Integer addition |
| 59 | `0x562f08` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 60 | `0x562f0c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4058, 8), (const, 0x5, 8)` | Left bit shift |
| 61 | `0x562f0c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4058, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 62 | `0x562f0c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 63 | `0x562f0c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 64 | `0x562f0c` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 65 | `0x562f10` | **INT_MULT** | `(register, 0x4078, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 66 | `0x562f14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000032, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 67 | `0x562f14` | **INT_AND** | `(unique, 0x10000032, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 68 | `0x562f18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x562f18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000dd, 8), (unique, 0x100000e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x562f18` | **COPY** | `(unique, 0x100000dd, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 71 | `0x562f18` | **COPY** | `(unique, 0x100000e5, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 72 | `0x562f20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (unique, 0x100000b3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x562f20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 74 | `0x562f20` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Integer addition |
| 75 | `0x562f20` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x562f28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 77 | `0x562f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x562f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x562f34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 80 | `0x562f34` | **CBRANCH** | `` | `(ram, 0x562ed0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x562f38` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x562f38` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x562f3c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000056, 2), (const, 0xffff, 2)` | Integer addition |
| 84 | `0x562f40` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x10000056, 2), (const, 0xffff, 2)` | Integer addition |
| 85 | `0x562f44` | **SUBPIECE** | `(unique, 0x10000056, 2)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x562f48` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Integer addition |
| 87 | `0x562f4c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 88 | `0x562f50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 89 | `0x562f50` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000ed, 2), (unique, 0x100000ef, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x562f50` | **COPY** | `(unique, 0x100000ed, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 91 | `0x562f50` | **COPY** | `(unique, 0x100000ef, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 92 | `0x562f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 93 | `0x562f54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x562f5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x562f5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 96 | `0x562f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000034, 2)` | Store value to memory address |
| 97 | `0x562f64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x562f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x562f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x562f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 101 | `0x562f70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 161 | 447 | 286 |
| fVar9 | (register, 0x5000, 4) | ? | — | 24 | 447 | 423 |
| fVar9 | (register, 0x5000, 4) | ? | — | 161 | 447 | 286 |
| uVar8 | (register, 0x4058, 8) | ? | — | 421 | 536 | 115 |
| uVar8 | (register, 0x4058, 8) | ? | — | 31 | 421 | 390 |
| uVar8 | (register, 0x4058, 8) | ? | — | 125 | 421 | 296 |
| uVar8 | (register, 0x4058, 8) | ? | — | 69 | 420 | 351 |
| uVar8 | (register, 0x4058, 8) | ? | — | 97 | 420 | 323 |
| bVar5 | (unique, 0x100000f1, 1) | ? | — | 546 | 568 | 22 |
| bVar5 | (register, 0x4040, 1) | ? | — | 386 | 541 | 155 |
| bVar5 | (register, 0x4040, 1) | ? | — | 539 | 541 | 2 |
| bVar5 | (register, 0x4040, 1) | ? | — | 541 | 546 | 5 |
| bVar5 | (register, 0x4040, 1) | ? | — | 542 | 546 | 4 |
| bVar5 | (register, 0x4040, 1) | ? | — | 542 | 545 | 3 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 63 | 81 | 18 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 187 | 210 | 23 |
| uVar7 | (register, 0x4058, 4) | ? | — | 405 | 489 | 84 |
| uVar7 | (register, 0x4058, 4) | ? | — | 410 | 571 | 161 |
| uVar7 | (register, 0x4068, 4) | ? | — | 489 | 516 | 27 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 1 | 557 | 556 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 305 | 558 | 253 |
| uVar1 | (unique, 0x100000dd, 8) | ? | — | 305 | 564 | 259 |
| uVar1 | (unique, 0x100000e5, 8) | ? | — | 305 | 565 | 260 |
| this | (register, 0x4000, 8) | ? | — | 547 | 562 | 15 |
| sVar3 | (unique, 0x3b200, 2) | ? | — | 223 | 522 | 299 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 3 | 202 | 199 |
| sVar3 | (unique, 0x100000ed, 2) | ? | — | 522 | 566 | 44 |
| sVar3 | (unique, 0x100000ef, 2) | ? | — | 522 | 567 | 45 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 30 | 405 | 375 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x562ed0 | FLOAT_ADD@0x562f28 |
| uVar8 | (register, 0x4058, 8) | 0x562f38 | SUBPIECE@0x562f44 |
| uVar8 | (register, 0x4058, 8) | 0x562efc | SUBPIECE@0x562f04, INT_LEFT@0x562f0c, INT_RIGHT@0x562f0c, MULTIEQUAL@0x562f38 |
| bVar5 | (register, 0x4040, 1) | 0x562f38 | COPY@0x562f5c |
| bVar5 | (register, 0x4040, 1) | 0x562efc | MULTIEQUAL@0x562ed0, MULTIEQUAL@0x562f38 |
| bVar5 | (register, 0x4040, 1) | 0x562ed0 | MULTIEQUAL@0x562efc |
| uVar7 | (register, 0x4068, 4) | 0x562ed0 | SUBPIECE@0x562ed4 |
| uVar1 | (unique, 0x3b500, 8) | 0x562f18 | INT_ADD@0x562f20 |
| sVar3 | (unique, 0x3b200, 2) | 0x562f50 | STORE@0x562f54 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 84

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562e90 | — |
| block_1 | BlockNode | B1 | 0x562ea0 | — |
| block_2 | BlockNode | B2 | 0x562eac | — |
| block_3 | BlockNode | B3 | 0x562ec8 | — |
| block_4 | BlockNode | B4 | 0x562ed0 | — |
| block_5 | BlockNode | B5 | 0x562ee4 | — |
| block_6 | BlockNode | B6 | 0x562f60 | — |
| block_7 | BlockNode | B7 | 0x562ef0 | — |
| block_8 | BlockNode | B8 | 0x562efc | — |
| block_9 | BlockNode | B9 | 0x562f18 | — |
| block_10 | BlockNode | B10 | 0x562f18 | — |
| block_11 | BlockNode | B11 | 0x562f38 | — |
| block_12 | BlockNode | B12 | 0x562f50 | — |
| block_13 | BlockNode | B13 | 0x562f50 | — |
| stmt_0 | StmtNode | load | 0x562e90 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x562e90 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x562e94 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562e94 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x562e9c | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x562e9c | 5 |
| expr_11 | ExprNode | None (ram, 0x562eac, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | return | 0x562ea8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x562ea8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | load | 0x562eac | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562eac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x562eb0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x562eb0 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x562eb0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562eb8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x562eb8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x562ec0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x562ec0 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x562ec0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x562ec4 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x562ec4 | 19 |
| expr_39 | ExprNode | None (ram, 0x562f38, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x562ec8 | 20 |
| expr_41 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x562ecc | 21 |
| expr_43 | ExprNode | (unique, 0x100000f1, 1) (register, 0x4040, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x562ed0 | 22 |
| expr_45 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000034, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x562ed0 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x562ed0 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x562ed0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (unique, 0x100000f1, 1), (register, 0x4040, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x562ed4 | 26 |
| expr_53 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x562ed4 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x100000f2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x562ed4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000034, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x562ed4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x562edc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x562edc | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x562ee0 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x562ee0 | 33 |
| expr_67 | ExprNode | None (ram, 0x562efc, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | load | 0x562ee4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x562ee4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x562ee8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000db, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x562ee8 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x562ee8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000db, 2), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x562eec | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000031, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x562eec | 40 |
| expr_81 | ExprNode | None (ram, 0x562f60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x562eec | 41 |
| expr_83 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x562eec | 42 |
| expr_85 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000030, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x562ef0 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x562ef4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | store | 0x562ef8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x562ef8 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x562efc | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x562efc | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x562efc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x562efc | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x562f00 | 51 |
| expr_103 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x562f00 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x562f04 | 53 |
| expr_107 | ExprNode | (register, 0x4078, 8) (unique, 0x100000f6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x562f04 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x562f04 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 4) (register, 0x4058, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x562f08 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000fa, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x562f08 | 57 |
| expr_115 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x562f08 | 58 |
| expr_117 | ExprNode | (unique, 0x22800, 8) (register, 0x4078, 8), (unique, 0xb900, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x562f08 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4058, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x562f0c | 60 |
| expr_121 | ExprNode | (unique, 0x67500, 8) (register, 0x4058, 8), (const, 0x5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x562f0c | 61 |
| expr_123 | ExprNode | (unique, 0x67600, 8) (register, 0x4058, 8), (const, 0x1f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x562f0c | 62 |
| expr_125 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x562f0c | 63 |
| expr_127 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x562f0c | 64 |
| expr_129 | ExprNode | (register, 0x4080, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x562f10 | 65 |
| expr_131 | ExprNode | (register, 0x4078, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x562f14 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x10000032, 2), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x562f14 | 67 |
| expr_135 | ExprNode | (unique, 0x10000032, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x562f18 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x562f18 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x562f18 | 70 |
| expr_141 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4080, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x562f18 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4078, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x562f20 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (unique, 0x100000b3, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x562f20 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x562f20 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x562f20 | 75 |
| expr_151 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x562f28 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | store | 0x562f30 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x562f30 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x562f34 | 79 |
| expr_159 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x562f34 | 80 |
| expr_161 | ExprNode | None (ram, 0x562ed0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x562f38 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x562f38 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x562f3c | 83 |
| expr_167 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000056, 2), (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x562f40 | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 2) (unique, 0x10000056, 2), (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x562f44 | 85 |
| expr_171 | ExprNode | (unique, 0x10000056, 2) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x562f48 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 2) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x562f4c | 87 |
| expr_175 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x562f50 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x562f50 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000ed, 2), (unique, 0x100000ef, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x562f50 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ed, 2) (unique, 0x23d00, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x562f50 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ef, 2) (unique, 0x23d00, 2) | — | — |
| stmt_184 | StmtNode | store | 0x562f54 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x562f54 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_188 | StmtNode | return | 0x562f5c | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x562f5c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_192 | StmtNode | store | 0x562f64 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000034, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x562f64 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x562f68 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x562f68 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | return | 0x562f70 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x562f70 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562e90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x562e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x562e94 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x562e94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x6, 8) | inferred |
| 4 | 0x562e9c | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 5 | 0x562e9c | if ((unique, 0x2200, 1)) goto (ram, 0x562eac, 1) |  | (ram, 0x562eac, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x562ea8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x562ea8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x562eac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x562eac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 10 | 0x562eb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x562eb0 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x562eb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x562eb8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x562eb8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x562ec0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 16 | 0x562ec0 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 17 | 0x562ec0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 18 | 0x562ec4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x562ec4 | if ((unique, 0x2800, 1)) goto (ram, 0x562f38, 1) |  | (ram, 0x562f38, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x562ec8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4bb00, 2) | inferred |
| 21 | 0x562ecc | (unique, 0x100000f1, 1) = copy((register, 0x4040, 1)) | (unique, 0x100000f1, 1) | (register, 0x4040, 1) | inferred |
| 22 | 0x562ed0 | (unique, 0x7c800, 2) = (unique, 0x10000034, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000034, 2), (const, 0x1, 2) | exact |
| 23 | 0x562ed0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x562ed0 | (register, 0x4068, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4068, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 25 | 0x562ed0 | (register, 0x4040, 1) = phi((unique, 0x100000f1, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x100000f1, 1), (register, 0x4040, 1) | inferred |
| 26 | 0x562ed4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 27 | 0x562ed4 | (register, 0x4058, 8) = int_zext((unique, 0x100000f2, 4)) | (register, 0x4058, 8) | (unique, 0x100000f2, 4) | inferred |
| 28 | 0x562ed4 | (unique, 0x10000034, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x10000034, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 29 | 0x562ed4 | (unique, 0x100000f2, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100000f2, 4) | (unique, 0x7cb00, 4) | inferred |
| 30 | 0x562edc | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 31 | 0x562edc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x562ee0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 33 | 0x562ee0 | if ((unique, 0x2800, 1)) goto (ram, 0x562efc, 1) |  | (ram, 0x562efc, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x562ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x562ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x562ee8 | (unique, 0x100000db, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000db, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x562ee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 38 | 0x562ee8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000db, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000db, 2), (const, 0x0, 4) | inferred |
| 39 | 0x562eec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000031, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000031, 1), (const, 0x0, 1) | inferred |
| 40 | 0x562eec | if ((unique, 0x30c00, 1)) goto (ram, 0x562f60, 1) |  | (ram, 0x562f60, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x562eec | (unique, 0x10000030, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 42 | 0x562eec | (unique, 0x10000031, 1) = int_and((unique, 0x10000030, 1), (const, 0x1, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000030, 1), (const, 0x1, 1) | inferred |
| 43 | 0x562ef0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x562ef4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x562ef8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 46 | 0x562ef8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x562efc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x562efc | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 49 | 0x562efc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 50 | 0x562efc | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 51 | 0x562f00 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x562f00 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 53 | 0x562f04 | (register, 0x4078, 8) = int_sext((unique, 0x100000f6, 4)) | (register, 0x4078, 8) | (unique, 0x100000f6, 4) | inferred |
| 54 | 0x562f04 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 55 | 0x562f04 | (unique, 0x100000f6, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000f6, 4) | (register, 0x4058, 4) | inferred |
| 56 | 0x562f08 | (unique, 0xb700, 8) = int_sext((unique, 0x100000fa, 4)) | (unique, 0xb700, 8) | (unique, 0x100000fa, 4) | inferred |
| 57 | 0x562f08 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 58 | 0x562f08 | (unique, 0x22800, 8) = (register, 0x4078, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb900, 8) | exact |
| 59 | 0x562f08 | (unique, 0x100000fa, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000fa, 4) | (register, 0x4058, 4) | inferred |
| 60 | 0x562f0c | (unique, 0x67500, 8) = int_left((register, 0x4058, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x4058, 8), (const, 0x5, 8) | inferred |
| 61 | 0x562f0c | (unique, 0x67600, 8) = int_right((register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 62 | 0x562f0c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 63 | 0x562f0c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 64 | 0x562f0c | (register, 0x4080, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4080, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 65 | 0x562f10 | (register, 0x4078, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4078, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 66 | 0x562f14 | (register, 0x108, 1) = int_equal((unique, 0x10000032, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000032, 2), (const, 0x0, 2) | inferred |
| 67 | 0x562f14 | (unique, 0x10000032, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000032, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 68 | 0x562f18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 69 | 0x562f18 | (unique, 0x3b500, 8) = phi((unique, 0x100000dd, 8), (unique, 0x100000e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000dd, 8), (unique, 0x100000e5, 8) | inferred |
| 70 | 0x562f18 | (unique, 0x100000dd, 8) = copy((register, 0x4080, 8)) | (unique, 0x100000dd, 8) | (register, 0x4080, 8) | inferred |
| 71 | 0x562f18 | (unique, 0x100000e5, 8) = copy((register, 0x4078, 8)) | (unique, 0x100000e5, 8) | (register, 0x4078, 8) | inferred |
| 72 | 0x562f20 | (unique, 0xc000, 8) = ptradd((register, 0x4070, 8), (unique, 0x100000b3, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (unique, 0x100000b3, 8), (const, 0x1, 8) | inferred |
| 73 | 0x562f20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 74 | 0x562f20 | (unique, 0x100000b3, 8) = (unique, 0x3b500, 8) + (const, 0x10, 8) | (unique, 0x100000b3, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | exact |
| 75 | 0x562f20 | (unique, 0x100000fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000fe, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x562f28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x562f30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x562f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 79 | 0x562f34 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 80 | 0x562f34 | if ((unique, 0x2b00, 1)) goto (ram, 0x562ed0, 1) |  | (ram, 0x562ed0, 1), (unique, 0x2b00, 1) | inferred |
| 81 | 0x562f38 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 82 | 0x562f38 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 83 | 0x562f3c | (unique, 0x7c800, 2) = (unique, 0x10000056, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x10000056, 2), (const, 0xffff, 2) | exact |
| 84 | 0x562f40 | (unique, 0x23d00, 2) = (unique, 0x10000056, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (unique, 0x10000056, 2), (const, 0xffff, 2) | exact |
| 85 | 0x562f44 | (unique, 0x10000056, 2) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x10000056, 2) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 86 | 0x562f48 | (unique, 0x23d00, 2) = (unique, 0x7c800, 2) + (unique, 0x4bb00, 2) | (unique, 0x23d00, 2) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | exact |
| 87 | 0x562f4c | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 88 | 0x562f50 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 89 | 0x562f50 | (unique, 0x3b200, 2) = phi((unique, 0x100000ed, 2), (unique, 0x100000ef, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000ed, 2), (unique, 0x100000ef, 2) | inferred |
| 90 | 0x562f50 | (unique, 0x100000ed, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x100000ed, 2) | (unique, 0x23d00, 2) | inferred |
| 91 | 0x562f50 | (unique, 0x100000ef, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x100000ef, 2) | (unique, 0x23d00, 2) | inferred |
| 92 | 0x562f54 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 93 | 0x562f54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 94 | 0x562f5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x562f5c | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 96 | 0x562f64 | *((unique, 0xbe00, 8)) = (unique, 0x10000034, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000034, 2) | exact |
| 97 | 0x562f64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 98 | 0x562f68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 99 | 0x562f68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 100 | 0x562f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 101 | 0x562f70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x562e90\n0x562e9c"]
    BB1["Block 1\n0x562ea0\n0x562ea8"]
    BB2["Block 2\n0x562eac\n0x562ec4"]
    BB3["Block 3\n0x562ec8\n0x562ecc"]
    BB4["Block 4\n0x562ed0\n0x562ee0"]
    BB5["Block 5\n0x562ee4\n0x562eec"]
    BB6["Block 6\n0x562f60\n0x562f70"]
    BB7["Block 7\n0x562ef0\n0x562ef8"]
    BB8["Block 8\n0x562efc\n0x562f18"]
    BB9["Block 9\n0x562f18\n0x562f18"]
    BB10["Block 10\n0x562f18\n0x562f34"]
    BB11["Block 11\n0x562f38\n0x562f50"]
    BB12["Block 12\n0x562f50\n0x562f50"]
    BB13["Block 13\n0x562f50\n0x562f5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562e90 | 0x562e9c | 0 | 2 |
| 1 | 0x562ea0 | 0x562ea8 | 1 | 0 |
| 2 | 0x562eac | 0x562ec4 | 1 | 2 |
| 3 | 0x562ec8 | 0x562ecc | 1 | 1 |
| 4 | 0x562ed0 | 0x562ee0 | 2 | 2 |
| 5 | 0x562ee4 | 0x562eec | 1 | 2 |
| 6 | 0x562f60 | 0x562f70 | 1 | 0 |
| 7 | 0x562ef0 | 0x562ef8 | 1 | 1 |
| 8 | 0x562efc | 0x562f18 | 2 | 2 |
| 9 | 0x562f18 | 0x562f18 | 1 | 1 |
| 10 | 0x562f18 | 0x562f34 | 2 | 2 |
| 11 | 0x562f38 | 0x562f50 | 2 | 2 |
| 12 | 0x562f50 | 0x562f50 | 1 | 1 |
| 13 | 0x562f50 | 0x562f5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x562e90\n0x562e9f"]
    BB1["Block 1\n0x562ea0\n0x562eab"]
    BB2["Block 2\n0x562eac\n0x562ec7"]
    BB3["Block 3\n0x562ec8\n0x562ecf"]
    BB4["Block 4\n0x562ed0\n0x562ee3"]
    BB5["Block 5\n0x562ee4\n0x562eef"]
    BB6["Block 6\n0x562ef0\n0x562efb"]
    BB7["Block 7\n0x562efc\n0x562f37"]
    BB8["Block 8\n0x562f38\n0x562f5f"]
    BB9["Block 9\n0x562f60\n0x562f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562e90 | 0x562e9f | 4 |
| 1 | 0x562ea0 | 0x562eab | 3 |
| 2 | 0x562eac | 0x562ec7 | 7 |
| 3 | 0x562ec8 | 0x562ecf | 2 |
| 4 | 0x562ed0 | 0x562ee3 | 5 |
| 5 | 0x562ee4 | 0x562eef | 3 |
| 6 | 0x562ef0 | 0x562efb | 3 |
| 7 | 0x562efc | 0x562f37 | 15 |
| 8 | 0x562f38 | 0x562f5f | 10 |
| 9 | 0x562f60 | 0x562f73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d80` | — | — | INDIRECTION | No | Yes |
| `0x8c5398` | — | — | DATA | No | Yes |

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

