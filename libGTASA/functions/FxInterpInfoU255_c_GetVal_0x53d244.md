# Function: `GetVal`

> **Qualified Name:** `FxInterpInfoU255_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d244` |
| **Signature** | `void GetVal(FxInterpInfoU255_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoU255_c` |
| **Class** | `FxInterpInfoU255_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x53d244` .. `0x53d3eb` |

## Function Metadata

**Comment:**

fxInterp.cpp:388
DWARF DIE: 77c11a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetVal(FxInterpInfoU255_c * this, float * values, float t)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d244
 * Qualified namespace: FxInterpInfoU255_c
 * Class / struct (namespace): FxInterpInfoU255_c
 * Signature: void GetVal(FxInterpInfoU255_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: uint16 * | uint16
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: FxInterpInfoU255_c * | FxInterpInfoU255_c
 */

/* fxInterp.cpp:388
   DWARF DIE: 77c11a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetVal(FxInterpInfoU255_c * this, float * values, float t) */

void __thiscall FxInterpInfoU255_c::GetVal(FxInterpInfoU255_c *this,float *values,float t)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint16 *puVar9;
  
  cVar1 = (this->super_FxInterpInfo_c).m_numKeys;
  lVar6 = (long)cVar1;
  if (lVar6 == 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 v@[???] */
    if ('\0' < (this->super_FxInterpInfo_c).m_numAttribs) {
      lVar6 = 0;
      do {
        fVar2 = (float)NEON_ucvtf((uint)*this->m_keys[lVar6]);
        values[lVar6] = fVar2 * 0.00390625;
        lVar6 = lVar6 + 1;
      } while (lVar6 < (this->super_FxInterpInfo_c).m_numAttribs);
    }
  }
  else {
    if ((this->super_FxInterpInfo_c).m_looped != '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: float loopTime@[???]
                       Unresolved local var: int32 numMults@[???] */
      fVar2 = (float)NEON_ucvtf((uint)(this->super_FxInterpInfo_c).m_times[lVar6 + -1]);
      t = t - (float)(int)(t / (fVar2 * 0.00390625)) * fVar2 * 0.00390625;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if ('\x01' < cVar1) {
      puVar9 = (this->super_FxInterpInfo_c).m_times;
      lVar8 = 0;
      lVar7 = 1;
      do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float timeThis@[???] */
        fVar2 = (float)NEON_ucvtf((uint)puVar9[lVar7]);
        if (t < fVar2 * 0.00390625) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: float timeLast@[???]
                       Unresolved local var: float d@[???]
                       Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: int32 v@[???] */
          if ((this->super_FxInterpInfo_c).m_numAttribs < '\x01') {
            return;
          }
          lVar6 = 0;
          fVar4 = (float)NEON_ucvtf((uint)*(ushort *)((long)puVar9 + (lVar8 >> 0x1f)));
          do {
            fVar3 = (float)NEON_ucvtf((uint)this->m_keys[lVar6][lVar8 >> 0x20]);
            fVar5 = (float)NEON_ucvtf((uint)this->m_keys[lVar6][lVar7]);
            values[lVar6] =
                 fVar3 * 0.00390625 +
                 (fVar5 * 0.00390625 - fVar3 * 0.00390625) *
                 ((t - fVar4 * 0.00390625) / (fVar2 * 0.00390625 - fVar4 * 0.00390625));
            lVar6 = lVar6 + 1;
          } while (lVar6 < (this->super_FxInterpInfo_c).m_numAttribs);
          return;
        }
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 0x100000000;
      } while (lVar7 < lVar6);
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 v@[???] */
    if ('\0' < (this->super_FxInterpInfo_c).m_numAttribs) {
      fVar2 = (float)NEON_ucvtf((uint)(*this->m_keys)[lVar6 + -1]);
      *values = fVar2 * 0.00390625;
      if ('\x01' < (this->super_FxInterpInfo_c).m_numAttribs) {
        lVar6 = 1;
        do {
          fVar2 = (float)NEON_ucvtf((uint)this->m_keys[lVar6]
                                          [(long)(this->super_FxInterpInfo_c).m_numKeys + -1]);
          values[lVar6] = fVar2 * 0.00390625;
          lVar6 = lVar6 + 1;
        } while (lVar6 < (this->super_FxInterpInfo_c).m_numAttribs);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d244` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53d244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x53d244` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53d244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000170, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 5 | `0x53d24c` | **CBRANCH** | `` | `(ram, 0x53d294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53d250` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x53d250` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53d250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000180, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53d258` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 10 | `0x53d258` | **CBRANCH** | `` | `(ram, 0x53d3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53d264` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x53d268` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x53d268` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x53d268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53d26c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x53d26c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x53d270` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x53d274` | **CALLOTHER** | `(unique, 0x1000036d, 4)` | `(const, 0x10a, 4), (unique, 0x10000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x53d274` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x53d274` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| 21 | `0x53d278` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 22 | `0x53d27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000048, 4)` | Store value to memory address |
| 23 | `0x53d27c` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x53d280` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x53d280` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x53d280` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53d280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53d284` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x53d28c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 30 | `0x53d28c` | **CBRANCH** | `` | `(ram, 0x53d268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x53d294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x53d294` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53d294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53d298` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x53d298` | **CBRANCH** | `` | `(ram, 0x53d2c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x53d29c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x53d29c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53d29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53d2a4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 40 | `0x53d2a4` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 41 | `0x53d2a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100001e0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x53d2b0` | **CALLOTHER** | `(unique, 0x10000341, 4)` | `(const, 0x10a, 4), (unique, 0x1000000c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x53d2b0` | **INT_ZEXT** | `(unique, 0x1000000c, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x53d2b0` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| 45 | `0x53d2b4` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 46 | `0x53d2b8` | **FLOAT_DIV** | `(unique, 0x100000c4, 4)` | `(register, 0x5000, 4), (unique, 0x10000050, 4)` | Floating-point division |
| 47 | `0x53d2bc` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x100000c4, 4)` | P-code operation |
| 48 | `0x53d2c0` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 49 | `0x53d2c4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000c8, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 50 | `0x53d2c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 51 | `0x53d2c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x53d2cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 53 | `0x53d2cc` | **CBRANCH** | `` | `(ram, 0x53d30c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x53d2d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x53d2d4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x53d2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x53d2dc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x53d2e0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 59 | `0x53d2e8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 60 | `0x53d2e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x53d2e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x53d2e8` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x53d2ec` | **CALLOTHER** | `(unique, 0x10000345, 4)` | `(const, 0x10a, 4), (unique, 0x1000008c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x53d2ec` | **INT_ZEXT** | `(unique, 0x1000008c, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x53d2ec` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| 66 | `0x53d2f0` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 67 | `0x53d2f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000d0, 4)` | Floating-point less-than |
| 68 | `0x53d2f8` | **CBRANCH** | `` | `(ram, 0x53d380, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x53d2fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x53d304` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (const, 0x100000000, 8)` | Integer addition |
| 71 | `0x53d308` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 72 | `0x53d308` | **CBRANCH** | `` | `(ram, 0x53d2e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x53d30c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x53d30c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53d30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000208, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53d314` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 77 | `0x53d314` | **CBRANCH** | `` | `(ram, 0x53d3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x53d318` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x53d318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x53d31c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 81 | `0x53d324` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 82 | `0x53d324` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 83 | `0x53d324` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000228, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x53d330` | **CALLOTHER** | `(unique, 0x10000365, 4)` | `(const, 0x10a, 4), (unique, 0x10000020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x53d330` | **INT_ZEXT** | `(unique, 0x10000020, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x53d330` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| 87 | `0x53d334` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 88 | `0x53d338` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000005c, 4)` | Store value to memory address |
| 89 | `0x53d33c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x53d33c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53d33c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53d344` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 93 | `0x53d344` | **CBRANCH** | `` | `(ram, 0x53d3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x53d348` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 95 | `0x53d34c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x53d34c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x53d34c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53d350` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x53d350` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 100 | `0x53d350` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x53d350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000250, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x53d354` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x53d354` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x53d35c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x53d35c` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 106 | `0x53d35c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000270, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x53d360` | **CALLOTHER** | `(unique, 0x10000369, 4)` | `(const, 0x10a, 4), (unique, 0x1000002c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x53d360` | **INT_ZEXT** | `(unique, 0x1000002c, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 109 | `0x53d360` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| 110 | `0x53d364` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 111 | `0x53d368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000064, 4)` | Store value to memory address |
| 112 | `0x53d368` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x53d36c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x53d36c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x53d36c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x53d36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x53d370` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x53d378` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 119 | `0x53d378` | **CBRANCH** | `` | `(ram, 0x53d34c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x53d380` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x53d380` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53d380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x53d388` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 124 | `0x53d388` | **CBRANCH** | `` | `(ram, 0x53d3e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x53d38c` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 126 | `0x53d390` | **INT_ADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (register, 0x4060, 8)` | Integer addition |
| 127 | `0x53d390` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 128 | `0x53d390` | **CAST** | `(unique, 0x10000349, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 129 | `0x53d390` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 130 | `0x53d394` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x53d398` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 132 | `0x53d39c` | **CALLOTHER** | `(unique, 0x10000359, 4)` | `(const, 0x10a, 4), (unique, 0x100000f0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x53d39c` | **INT_ZEXT** | `(unique, 0x100000f0, 4)` | `(register, 0x5060, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x53d39c` | **CAST** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| 135 | `0x53d3a0` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 136 | `0x53d3a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000110, 4)` | Floating-point subtraction |
| 137 | `0x53d3a8` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x10000110, 4)` | Floating-point subtraction |
| 138 | `0x53d3ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000d4, 4)` | Floating-point division |
| 139 | `0x53d3b0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x53d3b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x53d3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x53d3b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x53d3b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x53d3b8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 145 | `0x53d3b8` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x53d3bc` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 147 | `0x53d3bc` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x53d3c0` | **CALLOTHER** | `(unique, 0x1000035d, 4)` | `(const, 0x10a, 4), (unique, 0x100000ac, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x53d3c0` | **INT_ZEXT** | `(unique, 0x100000ac, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x53d3c0` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| 151 | `0x53d3c4` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 152 | `0x53d3c8` | **CALLOTHER** | `(unique, 0x10000361, 4)` | `(const, 0x10a, 4), (unique, 0x10000100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 153 | `0x53d3c8` | **INT_ZEXT** | `(unique, 0x10000100, 4)` | `(register, 0x5060, 2)` | Zero-extend integer to a larger bit-width |
| 154 | `0x53d3c8` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| 155 | `0x53d3cc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000114, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 156 | `0x53d3cc` | **FLOAT_SUB** | `(unique, 0x10000118, 4)` | `(unique, 0x199c00, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| 157 | `0x53d3d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000118, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 158 | `0x53d3d0` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x53d3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000e0, 4)` | Store value to memory address |
| 160 | `0x53d3d4` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x53d3d8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x53d3d8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 163 | `0x53d3d8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x53d3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d0, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x53d3dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x53d3e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 167 | `0x53d3e4` | **CBRANCH** | `` | `(ram, 0x53d3b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x53d3e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x53d3e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x53d3e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar9 | (register, 0x4058, 8) | ? | — | 147 | 916 | 769 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 204 | 638 | 434 |
| lVar8 | (register, 0x4050, 8) | ? | — | 204 | 638 | 434 |
| lVar8 | (register, 0x4050, 8) | ? | — | 154 | 638 | 484 |
| t | (register, 0x5000, 4) | ? | — | 360 | 830 | 470 |
| t | (register, 0x5000, 4) | ? | — | 118 | 645 | 527 |
| t | (register, 0x5000, 4) | ? | — | 131 | 645 | 514 |
| values | (register, 0x4008, 8) | ? | — | 257 | 896 | 639 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1 | 143 | 142 |
| this | (register, 0x4000, 8) | ? | — | 853 | 897 | 44 |
| fVar3 | (unique, 0x100000d8, 4) | ? | — | 397 | 919 | 522 |
| fVar2 | (unique, 0x10000044, 4) | ? | — | 52 | 923 | 871 |
| fVar2 | (unique, 0x1000004c, 4) | ? | — | 113 | 914 | 801 |
| fVar2 | (unique, 0x10000058, 4) | ? | — | 251 | 921 | 670 |
| fVar2 | (unique, 0x10000060, 4) | ? | — | 299 | 922 | 623 |
| fVar2 | (unique, 0x100000cc, 4) | ? | — | 166 | 915 | 749 |
| fVar5 | (unique, 0x10000114, 4) | ? | — | 403 | 920 | 517 |
| fVar4 | (unique, 0x1000010c, 4) | ? | — | 355 | 918 | 563 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 188 | 632 | 444 |
| lVar7 | (register, 0x4048, 8) | ? | — | 188 | 895 | 707 |
| lVar7 | (register, 0x4048, 8) | ? | — | 155 | 632 | 477 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 420 | 617 | 197 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 313 | 618 | 305 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 66 | 619 | 553 |
| lVar6 | (register, 0x4040, 8) | ? | — | 2 | 876 | 874 |
| lVar6 | (register, 0x4040, 8) | ? | — | 420 | 896 | 476 |
| lVar6 | (register, 0x4040, 8) | ? | — | 352 | 617 | 265 |
| lVar6 | (register, 0x4040, 8) | ? | — | 313 | 887 | 574 |
| lVar6 | (register, 0x4040, 8) | ? | — | 273 | 618 | 345 |
| lVar6 | (register, 0x4040, 8) | ? | — | 66 | 859 | 793 |
| lVar6 | (register, 0x4040, 8) | ? | — | 37 | 619 | 582 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | float | 3 |
| values | float * | 1 |
| this | FxInterpInfoU255_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x4050, 8) | 0x53d2e8 | INT_SRIGHT@0x53d38c, INT_SRIGHT@0x53d398, INT_ADD@0x53d304 |
| t | (register, 0x5000, 4) | 0x53d2c8 | FLOAT_LESS@0x53d2f4, FLOAT_SUB@0x53d3a4 |
| lVar7 | (register, 0x4048, 8) | 0x53d2e8 | PTRADD@0x53d2e8, PTRADD@0x53d3bc, INT_ADD@0x53d2fc |
| lVar6 | (register, 0x4040, 8) | 0x53d3b0 | PTRADD@0x53d3b4, PTRADD@0x53d3d4, INT_ADD@0x53d3dc |
| lVar6 | (register, 0x4040, 8) | 0x53d34c | PTRADD@0x53d354, PTRADD@0x53d368, INT_ADD@0x53d370 |
| lVar6 | (register, 0x4040, 8) | 0x53d268 | PTRADD@0x53d26c, PTRADD@0x53d27c, INT_ADD@0x53d284 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 99

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d244 | — |
| block_1 | BlockNode | B1 | 0x53d294 | — |
| block_2 | BlockNode | B2 | 0x53d29c | — |
| block_3 | BlockNode | B3 | 0x53d2c8 | — |
| block_4 | BlockNode | B4 | 0x53d2d0 | — |
| block_5 | BlockNode | B5 | 0x53d2e8 | — |
| block_6 | BlockNode | B6 | 0x53d380 | — |
| block_7 | BlockNode | B7 | 0x53d38c | — |
| block_8 | BlockNode | B8 | 0x53d3b0 | — |
| block_9 | BlockNode | B9 | 0x53d3e8 | — |
| block_10 | BlockNode | B10 | 0x53d3e8 | — |
| block_11 | BlockNode | B11 | 0x53d2fc | — |
| block_12 | BlockNode | B12 | 0x53d30c | — |
| block_13 | BlockNode | B13 | 0x53d318 | — |
| block_14 | BlockNode | B14 | 0x53d348 | — |
| block_15 | BlockNode | B15 | 0x53d34c | — |
| block_16 | BlockNode | B16 | 0x53d250 | — |
| block_17 | BlockNode | B17 | 0x53d25c | — |
| block_18 | BlockNode | B18 | 0x53d268 | — |
| block_19 | BlockNode | B19 | 0x53d3e8 | — |
| stmt_0 | StmtNode | load | 0x53d244 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d244 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d244 | 2 |
| expr_5 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d244 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000170, 8), (const, 0x9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d248 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53d24c | 5 |
| expr_11 | ExprNode | None (ram, 0x53d294, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x53d250 | 6 |
| expr_13 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d250 | 7 |
| expr_15 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53d250 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000180, 8), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d258 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x53d258 | 10 |
| expr_21 | ExprNode | None (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53d264 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53d268 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d268 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d268 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x53d26c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d26c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | load | 0x53d270 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | call | 0x53d274 | 18 |
| expr_37 | ExprNode | (unique, 0x1000036d, 4) (const, 0x10a, 4), (unique, 0x10000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53d274 | 19 |
| expr_39 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x53d274 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 4) (unique, 0x1000036d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d278 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000044, 4), (const, 0x3b800000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x53d27c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d27c | 23 |
| expr_47 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x53d280 | 24 |
| expr_49 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53d280 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d280 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53d280 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a8, 8), (const, 0xa, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d284 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53d28c | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x53d28c | 30 |
| expr_61 | ExprNode | None (ram, 0x53d268, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x53d294 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53d294 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53d294 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53d298 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x53d298 | 35 |
| expr_71 | ExprNode | None (ram, 0x53d2c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x53d29c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53d29c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53d29c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x53d2a4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53d2a4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x53d2a4 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100001e0, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | call | 0x53d2b0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000341, 4) (const, 0x10a, 4), (unique, 0x1000000c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53d2b0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000000c, 4) (register, 0x5020, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x53d2b0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000341, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53d2b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000050, 4) (unique, 0x1000004c, 4), (const, 0x3b800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53d2b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c4, 4) (register, 0x5000, 4), (unique, 0x10000050, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53d2bc | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (unique, 0x100000c4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53d2c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c8, 4) (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53d2c4 | 49 |
| expr_99 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100000c8, 4), (unique, 0x10000050, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53d2c4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53d2c8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53d2cc | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 1), (unique, 0x4b100, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x53d2cc | 53 |
| expr_107 | ExprNode | None (ram, 0x53d30c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x53d2d4 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53d2d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53d2d4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53d2dc | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53d2e0 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x53d2e8 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53d2e8 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53d2e8 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53d2e8 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | call | 0x53d2ec | 63 |
| expr_127 | ExprNode | (unique, 0x10000345, 4) (const, 0x10a, 4), (unique, 0x1000008c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x53d2ec | 64 |
| expr_129 | ExprNode | (unique, 0x1000008c, 4) (register, 0x5040, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x53d2ec | 65 |
| expr_131 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x10000345, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53d2f0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x100000cc, 4), (const, 0x3b800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x53d2f4 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x53d2f8 | 68 |
| expr_137 | ExprNode | None (ram, 0x53d380, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x53d2fc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53d304 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (const, 0x100000000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53d308 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x53d308 | 72 |
| expr_145 | ExprNode | None (ram, 0x53d2e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | load | 0x53d30c | 73 |
| expr_147 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53d30c | 74 |
| expr_149 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53d30c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000208, 8), (const, 0xa, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53d314 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x53d314 | 77 |
| expr_155 | ExprNode | None (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | load | 0x53d318 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x53d318 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x53d31c | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | load | 0x53d324 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53d324 | 82 |
| expr_165 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53d324 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000228, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | call | 0x53d330 | 84 |
| expr_169 | ExprNode | (unique, 0x10000365, 4) (const, 0x10a, 4), (unique, 0x10000020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x53d330 | 85 |
| expr_171 | ExprNode | (unique, 0x10000020, 4) (register, 0x5020, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x53d330 | 86 |
| expr_173 | ExprNode | (unique, 0x10000058, 4) (unique, 0x10000365, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53d334 | 87 |
| expr_175 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x10000058, 4), (const, 0x3b800000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x53d338 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000005c, 4) | — | — |
| stmt_178 | StmtNode | load | 0x53d33c | 89 |
| expr_179 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53d33c | 90 |
| expr_181 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53d33c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0xa, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53d344 | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x53d344 | 93 |
| expr_187 | ExprNode | None (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x53d348 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x53d34c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53d34c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53d34c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x53d350 | 98 |
| expr_197 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53d350 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x53d350 | 100 |
| expr_201 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53d350 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000250, 8), (const, 0x9, 8) | — | — |
| stmt_204 | StmtNode | load | 0x53d354 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x53d354 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_208 | StmtNode | load | 0x53d35c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x53d35c | 105 |
| expr_211 | ExprNode | (unique, 0x10000270, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x53d35c | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000270, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | call | 0x53d360 | 107 |
| expr_215 | ExprNode | (unique, 0x10000369, 4) (const, 0x10a, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53d360 | 108 |
| expr_217 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5020, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x53d360 | 109 |
| expr_219 | ExprNode | (unique, 0x10000060, 4) (unique, 0x10000369, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x53d364 | 110 |
| expr_221 | ExprNode | (unique, 0x10000064, 4) (unique, 0x10000060, 4), (const, 0x3b800000, 4) | — | — |
| stmt_222 | StmtNode | store | 0x53d368 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000064, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x53d368 | 112 |
| expr_225 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | load | 0x53d36c | 113 |
| expr_227 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53d36c | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x53d36c | 115 |
| expr_231 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53d36c | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000288, 8), (const, 0xa, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x53d370 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x53d378 | 118 |
| expr_237 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x53d378 | 119 |
| expr_239 | ExprNode | None (ram, 0x53d34c, 1), (unique, 0x2400, 1) | — | — |
| stmt_240 | StmtNode | load | 0x53d380 | 120 |
| expr_241 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x53d380 | 121 |
| expr_243 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x53d380 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0xa, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x53d388 | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x53d388 | 124 |
| expr_249 | ExprNode | None (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x53d38c | 125 |
| expr_251 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x53d390 | 126 |
| expr_253 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (register, 0x4060, 8) | — | — |
| stmt_254 | StmtNode | load | 0x53d390 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53d390 | 128 |
| expr_257 | ExprNode | (unique, 0x10000349, 8) (register, 0x4058, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53d390 | 129 |
| expr_259 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000351, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53d394 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53d398 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | call | 0x53d39c | 132 |
| expr_265 | ExprNode | (unique, 0x10000359, 4) (const, 0x10a, 4), (unique, 0x100000f0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x53d39c | 133 |
| expr_267 | ExprNode | (unique, 0x100000f0, 4) (register, 0x5060, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x53d39c | 134 |
| expr_269 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x10000359, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x53d3a0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000110, 4) (unique, 0x1000010c, 4), (const, 0x3b800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x53d3a4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000110, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x53d3a8 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x100000d0, 4), (unique, 0x10000110, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53d3ac | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_278 | StmtNode | load | 0x53d3b0 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x53d3b0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x53d3b0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x53d3b4 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x53d3b4 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_288 | StmtNode | load | 0x53d3b8 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x53d3b8 | 145 |
| expr_291 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | load | 0x53d3bc | 146 |
| expr_293 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x53d3bc | 147 |
| expr_295 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | call | 0x53d3c0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000035d, 4) (const, 0x10a, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x53d3c0 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ac, 4) (register, 0x5040, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x53d3c0 | 150 |
| expr_301 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x1000035d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x53d3c4 | 151 |
| expr_303 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x100000d8, 4), (const, 0x3b800000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x53d3c8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000361, 4) (const, 0x10a, 4), (unique, 0x10000100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x53d3c8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000100, 4) (register, 0x5060, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x53d3c8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000114, 4) (unique, 0x10000361, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x53d3cc | 155 |
| expr_311 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000114, 4), (const, 0x3b800000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x53d3cc | 156 |
| expr_313 | ExprNode | (unique, 0x10000118, 4) (unique, 0x199c00, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x53d3d0 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000118, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x53d3d0 | 158 |
| expr_317 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x100000dc, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | store | 0x53d3d4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x53d3d4 | 160 |
| expr_321 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | load | 0x53d3d8 | 161 |
| expr_323 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x53d3d8 | 162 |
| expr_325 | ExprNode | (register, 0x4058, 8) (unique, 0x4b100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x53d3d8 | 163 |
| expr_327 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x53d3d8 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d0, 8), (const, 0xa, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x53d3dc | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x53d3e4 | 166 |
| expr_333 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x53d3e4 | 167 |
| expr_335 | ExprNode | None (ram, 0x53d3b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_336 | StmtNode | return | 0x53d3e8 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | return | 0x53d3e8 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | return | 0x53d3e8 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d244 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53d244 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x53d244 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53d244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000170, 8), (const, 0x9, 8) | inferred |
| 4 | 0x53d248 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x53d24c | if ((register, 0x108, 1)) goto (ram, 0x53d294, 1) |  | (ram, 0x53d294, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53d250 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x53d250 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53d250 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000180, 8), (const, 0xa, 8) | inferred |
| 9 | 0x53d258 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 10 | 0x53d258 | if ((unique, 0x2400, 1)) goto (ram, 0x53d3e8, 1) |  | (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x53d264 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x53d268 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x53d268 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x53d268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x53d26c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x53d26c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x53d270 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x53d274 | (unique, 0x1000036d, 4) = (const, 0x10a, 4)((unique, 0x10000000, 4)) | (unique, 0x1000036d, 4) | (const, 0x10a, 4), (unique, 0x10000000, 4) | inferred |
| 19 | 0x53d274 | (unique, 0x10000000, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 20 | 0x53d274 | (unique, 0x10000044, 4) = cast((unique, 0x1000036d, 4)) | (unique, 0x10000044, 4) | (unique, 0x1000036d, 4) | inferred |
| 21 | 0x53d278 | (unique, 0x10000048, 4) = float_mult((unique, 0x10000044, 4), (const, 0x3b800000, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000044, 4), (const, 0x3b800000, 4) | inferred |
| 22 | 0x53d27c | *((unique, 0x284300, 8)) = (unique, 0x10000048, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000048, 4) | exact |
| 23 | 0x53d27c | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 24 | 0x53d280 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x53d280 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 26 | 0x53d280 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x53d280 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a8, 8), (const, 0xa, 8) | inferred |
| 28 | 0x53d284 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 29 | 0x53d28c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 30 | 0x53d28c | if ((unique, 0x2400, 1)) goto (ram, 0x53d268, 1) |  | (ram, 0x53d268, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x53d294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x53d294 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x53d294 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x53d298 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x53d298 | if ((unique, 0x31500, 1)) goto (ram, 0x53d2c8, 1) |  | (ram, 0x53d2c8, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x53d29c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x53d29c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x53d29c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x10, 8) | inferred |
| 39 | 0x53d2a4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 40 | 0x53d2a4 | (unique, 0x100001e0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001e0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 41 | 0x53d2a4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100001e0, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100001e0, 8), (const, 0x2, 8) | inferred |
| 42 | 0x53d2b0 | (unique, 0x10000341, 4) = (const, 0x10a, 4)((unique, 0x1000000c, 4)) | (unique, 0x10000341, 4) | (const, 0x10a, 4), (unique, 0x1000000c, 4) | inferred |
| 43 | 0x53d2b0 | (unique, 0x1000000c, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000000c, 4) | (register, 0x5020, 2) | inferred |
| 44 | 0x53d2b0 | (unique, 0x1000004c, 4) = cast((unique, 0x10000341, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000341, 4) | inferred |
| 45 | 0x53d2b4 | (unique, 0x10000050, 4) = float_mult((unique, 0x1000004c, 4), (const, 0x3b800000, 4)) | (unique, 0x10000050, 4) | (unique, 0x1000004c, 4), (const, 0x3b800000, 4) | inferred |
| 46 | 0x53d2b8 | (unique, 0x100000c4, 4) = float_div((register, 0x5000, 4), (unique, 0x10000050, 4)) | (unique, 0x100000c4, 4) | (register, 0x5000, 4), (unique, 0x10000050, 4) | inferred |
| 47 | 0x53d2bc | (register, 0x4048, 4) = trunc((unique, 0x100000c4, 4)) | (register, 0x4048, 4) | (unique, 0x100000c4, 4) | inferred |
| 48 | 0x53d2c0 | (unique, 0x100000c8, 4) = int2float((register, 0x4048, 4)) | (unique, 0x100000c8, 4) | (register, 0x4048, 4) | inferred |
| 49 | 0x53d2c4 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000c8, 4), (unique, 0x10000050, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000c8, 4), (unique, 0x10000050, 4) | inferred |
| 50 | 0x53d2c4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 51 | 0x53d2c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x53d2cc | (unique, 0x2b00, 1) = int_sless((const, 0x1, 1), (unique, 0x4b100, 1)) | (unique, 0x2b00, 1) | (const, 0x1, 1), (unique, 0x4b100, 1) | inferred |
| 53 | 0x53d2cc | if ((unique, 0x2b00, 1)) goto (ram, 0x53d30c, 1) |  | (ram, 0x53d30c, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x53d2d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x53d2d4 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x53d2d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x10, 8) | inferred |
| 57 | 0x53d2dc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x53d2e0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 59 | 0x53d2e8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 60 | 0x53d2e8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x53d2e8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 62 | 0x53d2e8 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 63 | 0x53d2ec | (unique, 0x10000345, 4) = (const, 0x10a, 4)((unique, 0x1000008c, 4)) | (unique, 0x10000345, 4) | (const, 0x10a, 4), (unique, 0x1000008c, 4) | inferred |
| 64 | 0x53d2ec | (unique, 0x1000008c, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x1000008c, 4) | (register, 0x5040, 2) | inferred |
| 65 | 0x53d2ec | (unique, 0x100000cc, 4) = cast((unique, 0x10000345, 4)) | (unique, 0x100000cc, 4) | (unique, 0x10000345, 4) | inferred |
| 66 | 0x53d2f0 | (unique, 0x100000d0, 4) = float_mult((unique, 0x100000cc, 4), (const, 0x3b800000, 4)) | (unique, 0x100000d0, 4) | (unique, 0x100000cc, 4), (const, 0x3b800000, 4) | inferred |
| 67 | 0x53d2f4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x100000d0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000d0, 4) | inferred |
| 68 | 0x53d2f8 | if ((register, 0x100, 1)) goto (ram, 0x53d380, 1) |  | (ram, 0x53d380, 1), (register, 0x100, 1) | inferred |
| 69 | 0x53d2fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 70 | 0x53d304 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (const, 0x100000000, 8) | exact |
| 71 | 0x53d308 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x53d308 | if ((unique, 0x2400, 1)) goto (ram, 0x53d2e8, 1) |  | (ram, 0x53d2e8, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x53d30c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x53d30c | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x53d30c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000208, 8), (const, 0xa, 8) | inferred |
| 76 | 0x53d314 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 77 | 0x53d314 | if ((unique, 0x2400, 1)) goto (ram, 0x53d3e8, 1) |  | (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x53d318 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x53d318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 80 | 0x53d31c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 81 | 0x53d324 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 82 | 0x53d324 | (unique, 0x10000228, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 83 | 0x53d324 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000228, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000228, 8), (const, 0x2, 8) | inferred |
| 84 | 0x53d330 | (unique, 0x10000365, 4) = (const, 0x10a, 4)((unique, 0x10000020, 4)) | (unique, 0x10000365, 4) | (const, 0x10a, 4), (unique, 0x10000020, 4) | inferred |
| 85 | 0x53d330 | (unique, 0x10000020, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000020, 4) | (register, 0x5020, 2) | inferred |
| 86 | 0x53d330 | (unique, 0x10000058, 4) = cast((unique, 0x10000365, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000365, 4) | inferred |
| 87 | 0x53d334 | (unique, 0x1000005c, 4) = float_mult((unique, 0x10000058, 4), (const, 0x3b800000, 4)) | (unique, 0x1000005c, 4) | (unique, 0x10000058, 4), (const, 0x3b800000, 4) | inferred |
| 88 | 0x53d338 | *((register, 0x4008, 8)) = (unique, 0x1000005c, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000005c, 4) | exact |
| 89 | 0x53d33c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x53d33c | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x53d33c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0xa, 8) | inferred |
| 92 | 0x53d344 | (unique, 0x2400, 1) = int_sless((const, 0x1, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x1, 1), (unique, 0x4ab00, 1) | inferred |
| 93 | 0x53d344 | if ((unique, 0x2400, 1)) goto (ram, 0x53d3e8, 1) |  | (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x53d348 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 95 | 0x53d34c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x53d34c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x53d34c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 98 | 0x53d350 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x53d350 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 100 | 0x53d350 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x53d350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000250, 8), (const, 0x9, 8) | inferred |
| 102 | 0x53d354 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x53d354 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 104 | 0x53d35c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x53d35c | (unique, 0x10000270, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000270, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 106 | 0x53d35c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000270, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000270, 8), (const, 0x2, 8) | inferred |
| 107 | 0x53d360 | (unique, 0x10000369, 4) = (const, 0x10a, 4)((unique, 0x1000002c, 4)) | (unique, 0x10000369, 4) | (const, 0x10a, 4), (unique, 0x1000002c, 4) | inferred |
| 108 | 0x53d360 | (unique, 0x1000002c, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000002c, 4) | (register, 0x5020, 2) | inferred |
| 109 | 0x53d360 | (unique, 0x10000060, 4) = cast((unique, 0x10000369, 4)) | (unique, 0x10000060, 4) | (unique, 0x10000369, 4) | inferred |
| 110 | 0x53d364 | (unique, 0x10000064, 4) = float_mult((unique, 0x10000060, 4), (const, 0x3b800000, 4)) | (unique, 0x10000064, 4) | (unique, 0x10000060, 4), (const, 0x3b800000, 4) | inferred |
| 111 | 0x53d368 | *((unique, 0x284300, 8)) = (unique, 0x10000064, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000064, 4) | exact |
| 112 | 0x53d368 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 113 | 0x53d36c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x53d36c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 115 | 0x53d36c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x53d36c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (const, 0xa, 8) | inferred |
| 117 | 0x53d370 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 118 | 0x53d378 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 119 | 0x53d378 | if ((unique, 0x2400, 1)) goto (ram, 0x53d34c, 1) |  | (ram, 0x53d34c, 1), (unique, 0x2400, 1) | inferred |
| 120 | 0x53d380 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x53d380 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x53d380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0xa, 8) | inferred |
| 123 | 0x53d388 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 124 | 0x53d388 | if ((unique, 0x2400, 1)) goto (ram, 0x53d3e8, 1) |  | (ram, 0x53d3e8, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x53d38c | (register, 0x4060, 8) = int_sright((register, 0x4050, 8), (const, 0x1f, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 126 | 0x53d390 | (unique, 0x10000351, 8) = (unique, 0x10000349, 8) + (register, 0x4060, 8) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (register, 0x4060, 8) | exact |
| 127 | 0x53d390 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 128 | 0x53d390 | (unique, 0x10000349, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000349, 8) | (register, 0x4058, 8) | inferred |
| 129 | 0x53d390 | (unique, 0x1a5100, 8) = cast((unique, 0x10000351, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000351, 8) | inferred |
| 130 | 0x53d394 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x53d398 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 132 | 0x53d39c | (unique, 0x10000359, 4) = (const, 0x10a, 4)((unique, 0x100000f0, 4)) | (unique, 0x10000359, 4) | (const, 0x10a, 4), (unique, 0x100000f0, 4) | inferred |
| 133 | 0x53d39c | (unique, 0x100000f0, 4) = int_zext((register, 0x5060, 2)) | (unique, 0x100000f0, 4) | (register, 0x5060, 2) | inferred |
| 134 | 0x53d39c | (unique, 0x1000010c, 4) = cast((unique, 0x10000359, 4)) | (unique, 0x1000010c, 4) | (unique, 0x10000359, 4) | inferred |
| 135 | 0x53d3a0 | (unique, 0x10000110, 4) = float_mult((unique, 0x1000010c, 4), (const, 0x3b800000, 4)) | (unique, 0x10000110, 4) | (unique, 0x1000010c, 4), (const, 0x3b800000, 4) | inferred |
| 136 | 0x53d3a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000110, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000110, 4) | inferred |
| 137 | 0x53d3a8 | (unique, 0x100000d4, 4) = float_sub((unique, 0x100000d0, 4), (unique, 0x10000110, 4)) | (unique, 0x100000d4, 4) | (unique, 0x100000d0, 4), (unique, 0x10000110, 4) | inferred |
| 138 | 0x53d3ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (unique, 0x100000d4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000d4, 4) | inferred |
| 139 | 0x53d3b0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x53d3b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x53d3b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x53d3b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 143 | 0x53d3b4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 144 | 0x53d3b8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 145 | 0x53d3b8 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 146 | 0x53d3bc | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 147 | 0x53d3bc | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 148 | 0x53d3c0 | (unique, 0x1000035d, 4) = (const, 0x10a, 4)((unique, 0x100000ac, 4)) | (unique, 0x1000035d, 4) | (const, 0x10a, 4), (unique, 0x100000ac, 4) | inferred |
| 149 | 0x53d3c0 | (unique, 0x100000ac, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x100000ac, 4) | (register, 0x5040, 2) | inferred |
| 150 | 0x53d3c0 | (unique, 0x100000d8, 4) = cast((unique, 0x1000035d, 4)) | (unique, 0x100000d8, 4) | (unique, 0x1000035d, 4) | inferred |
| 151 | 0x53d3c4 | (unique, 0x100000dc, 4) = float_mult((unique, 0x100000d8, 4), (const, 0x3b800000, 4)) | (unique, 0x100000dc, 4) | (unique, 0x100000d8, 4), (const, 0x3b800000, 4) | inferred |
| 152 | 0x53d3c8 | (unique, 0x10000361, 4) = (const, 0x10a, 4)((unique, 0x10000100, 4)) | (unique, 0x10000361, 4) | (const, 0x10a, 4), (unique, 0x10000100, 4) | inferred |
| 153 | 0x53d3c8 | (unique, 0x10000100, 4) = int_zext((register, 0x5060, 2)) | (unique, 0x10000100, 4) | (register, 0x5060, 2) | inferred |
| 154 | 0x53d3c8 | (unique, 0x10000114, 4) = cast((unique, 0x10000361, 4)) | (unique, 0x10000114, 4) | (unique, 0x10000361, 4) | inferred |
| 155 | 0x53d3cc | (unique, 0x199c00, 4) = float_mult((unique, 0x10000114, 4), (const, 0x3b800000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000114, 4), (const, 0x3b800000, 4) | inferred |
| 156 | 0x53d3cc | (unique, 0x10000118, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100000dc, 4)) | (unique, 0x10000118, 4) | (unique, 0x199c00, 4), (unique, 0x100000dc, 4) | inferred |
| 157 | 0x53d3d0 | (unique, 0x176400, 4) = float_mult((unique, 0x10000118, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000118, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x53d3d0 | (unique, 0x100000e0, 4) = float_add((unique, 0x100000dc, 4), (unique, 0x176400, 4)) | (unique, 0x100000e0, 4) | (unique, 0x100000dc, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x53d3d4 | *((unique, 0x284300, 8)) = (unique, 0x100000e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000e0, 4) | exact |
| 160 | 0x53d3d4 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 161 | 0x53d3d8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x53d3d8 | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 163 | 0x53d3d8 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x53d3d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d0, 8), (const, 0xa, 8) | inferred |
| 165 | 0x53d3dc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 166 | 0x53d3e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 167 | 0x53d3e4 | if ((unique, 0x2400, 1)) goto (ram, 0x53d3b0, 1) |  | (ram, 0x53d3b0, 1), (unique, 0x2400, 1) | inferred |
| 168 | 0x53d3e8 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x53d3e8 | return  |  | (const, 0x0, 8) | inferred |
| 170 | 0x53d3e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x53d244\n0x53d24c"]
    BB1["Block 1\n0x53d294\n0x53d298"]
    BB2["Block 2\n0x53d29c\n0x53d2c4"]
    BB3["Block 3\n0x53d2c8\n0x53d2cc"]
    BB4["Block 4\n0x53d2d0\n0x53d2e4"]
    BB5["Block 5\n0x53d2e8\n0x53d2f8"]
    BB6["Block 6\n0x53d380\n0x53d388"]
    BB7["Block 7\n0x53d38c\n0x53d3ac"]
    BB8["Block 8\n0x53d3b0\n0x53d3e4"]
    BB9["Block 9\n0x53d3e8\n0x53d3e8"]
    BB10["Block 10\n0x53d3e8\n0x53d3e8"]
    BB11["Block 11\n0x53d2fc\n0x53d308"]
    BB12["Block 12\n0x53d30c\n0x53d314"]
    BB13["Block 13\n0x53d318\n0x53d344"]
    BB14["Block 14\n0x53d348\n0x53d348"]
    BB15["Block 15\n0x53d34c\n0x53d378"]
    BB16["Block 16\n0x53d250\n0x53d258"]
    BB17["Block 17\n0x53d25c\n0x53d264"]
    BB18["Block 18\n0x53d268\n0x53d28c"]
    BB19["Block 19\n0x53d3e8\n0x53d3e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d244 | 0x53d24c | 0 | 2 |
| 1 | 0x53d294 | 0x53d298 | 1 | 2 |
| 2 | 0x53d29c | 0x53d2c4 | 1 | 1 |
| 3 | 0x53d2c8 | 0x53d2cc | 2 | 2 |
| 4 | 0x53d2d0 | 0x53d2e4 | 1 | 1 |
| 5 | 0x53d2e8 | 0x53d2f8 | 2 | 2 |
| 6 | 0x53d380 | 0x53d388 | 1 | 2 |
| 7 | 0x53d38c | 0x53d3ac | 1 | 1 |
| 8 | 0x53d3b0 | 0x53d3e4 | 2 | 2 |
| 9 | 0x53d3e8 | 0x53d3e8 | 1 | 0 |
| 10 | 0x53d3e8 | 0x53d3e8 | 1 | 0 |
| 11 | 0x53d2fc | 0x53d308 | 1 | 2 |
| 12 | 0x53d30c | 0x53d314 | 2 | 2 |
| 13 | 0x53d318 | 0x53d344 | 1 | 2 |
| 14 | 0x53d348 | 0x53d348 | 1 | 1 |
| 15 | 0x53d34c | 0x53d378 | 2 | 2 |
| 16 | 0x53d250 | 0x53d258 | 1 | 2 |
| 17 | 0x53d25c | 0x53d264 | 1 | 1 |
| 18 | 0x53d268 | 0x53d28c | 2 | 2 |
| 19 | 0x53d3e8 | 0x53d3e8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x53d244\n0x53d24f"]
    BB1["Block 1\n0x53d250\n0x53d25b"]
    BB2["Block 2\n0x53d25c\n0x53d267"]
    BB3["Block 3\n0x53d268\n0x53d28f"]
    BB4["Block 4\n0x53d290\n0x53d293"]
    BB5["Block 5\n0x53d294\n0x53d29b"]
    BB6["Block 6\n0x53d29c\n0x53d2c7"]
    BB7["Block 7\n0x53d2c8\n0x53d2cf"]
    BB8["Block 8\n0x53d2d0\n0x53d2e7"]
    BB9["Block 9\n0x53d2e8\n0x53d2fb"]
    BB10["Block 10\n0x53d2fc\n0x53d30b"]
    BB11["Block 11\n0x53d30c\n0x53d317"]
    BB12["Block 12\n0x53d318\n0x53d347"]
    BB13["Block 13\n0x53d348\n0x53d34b"]
    BB14["Block 14\n0x53d34c\n0x53d37b"]
    BB15["Block 15\n0x53d37c\n0x53d37f"]
    BB16["Block 16\n0x53d380\n0x53d38b"]
    BB17["Block 17\n0x53d38c\n0x53d3af"]
    BB18["Block 18\n0x53d3b0\n0x53d3e7"]
    BB19["Block 19\n0x53d3e8\n0x53d3eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d244 | 0x53d24f | 3 |
| 1 | 0x53d250 | 0x53d25b | 3 |
| 2 | 0x53d25c | 0x53d267 | 3 |
| 3 | 0x53d268 | 0x53d28f | 10 |
| 4 | 0x53d290 | 0x53d293 | 1 |
| 5 | 0x53d294 | 0x53d29b | 2 |
| 6 | 0x53d29c | 0x53d2c7 | 11 |
| 7 | 0x53d2c8 | 0x53d2cf | 2 |
| 8 | 0x53d2d0 | 0x53d2e7 | 6 |
| 9 | 0x53d2e8 | 0x53d2fb | 5 |
| 10 | 0x53d2fc | 0x53d30b | 4 |
| 11 | 0x53d30c | 0x53d317 | 3 |
| 12 | 0x53d318 | 0x53d347 | 12 |
| 13 | 0x53d348 | 0x53d34b | 1 |
| 14 | 0x53d34c | 0x53d37b | 12 |
| 15 | 0x53d37c | 0x53d37f | 1 |
| 16 | 0x53d380 | 0x53d38b | 3 |
| 17 | 0x53d38c | 0x53d3af | 9 |
| 18 | 0x53d3b0 | 0x53d3e7 | 14 |
| 19 | 0x53d3e8 | 0x53d3eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 11 |
| 3 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | float |
| parameter | values | float * |
| parameter | this | FxInterpInfoU255_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetVal_caller["GetVal"]
    GetVal_caller --> GetVal
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
    None_callee[""]
    GetVal -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVal` | `FxInterpInfoU255_c` | `0x31f820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d274` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d2b0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d2ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d330` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d360` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d39c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d3c0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d3c8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940cc0` | — | — | DATA | No | Yes |
| `0x31f82c` | FxInterpInfoU255_c::GetVal | FxInterpInfoU255_c | COMPUTED_CALL | Yes | Yes |
| `0x873ba0` | — | — | INDIRECTION | No | Yes |
| `0x8bd590` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfoU255_c`

```mermaid
classDiagram
    class FxInterpInfoU255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        uint16 * * m_keys
        GetVal()
        FxInterpInfoU255_c()
        Load()
        FxInterpInfoU255_c()
        virtual ~FxInterpInfoU255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca48`
