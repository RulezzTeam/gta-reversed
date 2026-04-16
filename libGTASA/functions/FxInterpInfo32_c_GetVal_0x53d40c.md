# Function: `GetVal`

> **Qualified Name:** `FxInterpInfo32_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d40c` |
| **Signature** | `void GetVal(FxInterpInfo32_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo32_c` |
| **Class** | `FxInterpInfo32_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x53d40c` .. `0x53d5d3` |

## Function Metadata

**Comment:**

fxInterp.cpp:540
DWARF DIE: 77c336
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetVal(FxInterpInfo32_c * this, float * values, float t)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d40c
 * Qualified namespace: FxInterpInfo32_c
 * Class / struct (namespace): FxInterpInfo32_c
 * Signature: void GetVal(FxInterpInfo32_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: uint16 * | uint16
 * TYPE: FxInterpInfo32_c * | FxInterpInfo32_c
 * TYPE: char | char
 * TYPE: long | long
 */

/* fxInterp.cpp:540
   DWARF DIE: 77c336
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetVal(FxInterpInfo32_c * this, float * values, float t) */

void __thiscall FxInterpInfo32_c::GetVal(FxInterpInfo32_c *this,float *values,float t)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint16 *puVar8;
  
  cVar1 = (this->super_FxInterpInfo_c).m_numKeys;
  lVar5 = (long)cVar1;
  if (lVar5 == 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 v@[???] */
    if ('\0' < (this->super_FxInterpInfo_c).m_numAttribs) {
      lVar5 = 0;
      do {
        values[lVar5] = (float)(int)*this->m_keys[lVar5] / 1000.0;
        lVar5 = lVar5 + 1;
      } while (lVar5 < (this->super_FxInterpInfo_c).m_numAttribs);
    }
  }
  else {
    if ((this->super_FxInterpInfo_c).m_looped != '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: float loopTime@[???]
                       Unresolved local var: int32 numMults@[???] */
      fVar2 = (float)NEON_ucvtf((uint)(this->super_FxInterpInfo_c).m_times[lVar5 + -1]);
      t = t - (float)(int)(t / (fVar2 * 0.00390625)) * fVar2 * 0.00390625;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if ('\x01' < cVar1) {
      puVar8 = (this->super_FxInterpInfo_c).m_times;
      lVar7 = 0;
      lVar6 = 1;
      do {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float timeThis@[???] */
        fVar2 = (float)NEON_ucvtf((uint)puVar8[lVar6]);
        if (t < fVar2 * 0.00390625) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: float timeLast@[???]
                       Unresolved local var: float d@[???]
                       Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: int32 v@[???] */
          if ((this->super_FxInterpInfo_c).m_numAttribs < '\x01') {
            return;
          }
          lVar5 = 0;
          fVar4 = (float)NEON_ucvtf((uint)*(ushort *)((long)puVar8 + (lVar7 >> 0x1f)));
          do {
            fVar3 = (float)(int)this->m_keys[lVar5][lVar7 >> 0x20] / 1000.0;
            values[lVar5] =
                 fVar3 + ((float)(int)this->m_keys[lVar5][lVar6] / 1000.0 - fVar3) *
                         ((t - fVar4 * 0.00390625) / (fVar2 * 0.00390625 - fVar4 * 0.00390625));
            lVar5 = lVar5 + 1;
          } while (lVar5 < (this->super_FxInterpInfo_c).m_numAttribs);
          return;
        }
        lVar6 = lVar6 + 1;
        lVar7 = lVar7 + 0x100000000;
      } while (lVar6 < lVar5);
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 v@[???] */
    if (('\0' < (this->super_FxInterpInfo_c).m_numAttribs) &&
       (*values = (float)(int)(*this->m_keys)[lVar5 + -1] / 1000.0,
       '\x01' < (this->super_FxInterpInfo_c).m_numAttribs)) {
      lVar5 = 1;
      do {
        values[lVar5] =
             (float)(int)this->m_keys[lVar5][(long)(this->super_FxInterpInfo_c).m_numKeys + -1] /
             1000.0;
        lVar5 = lVar5 + 1;
      } while (lVar5 < (this->super_FxInterpInfo_c).m_numAttribs);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d40c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53d40c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x53d40c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53d40c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 5 | `0x53d414` | **CBRANCH** | `` | `(ram, 0x53d460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53d418` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x53d418` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53d418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dc, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53d420` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 10 | `0x53d420` | **CBRANCH** | `` | `(ram, 0x53d5d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53d42c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x53d430` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x53d430` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x53d430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53d434` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x53d434` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x53d438` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x53d440` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 19 | `0x53d440` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x53d444` | **FLOAT_DIV** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 21 | `0x53d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000094, 4)` | Store value to memory address |
| 22 | `0x53d448` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x53d44c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x53d44c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x53d44c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53d44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000204, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53d450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x53d458` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 29 | `0x53d458` | **CBRANCH** | `` | `(ram, 0x53d430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53d460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x53d460` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53d460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53d464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x53d464` | **CBRANCH** | `` | `(ram, 0x53d494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x53d468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x53d468` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53d468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53d470` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 39 | `0x53d470` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 40 | `0x53d470` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x1000023c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x53d47c` | **CALLOTHER** | `(unique, 0x1000039d, 4)` | `(const, 0x10a, 4), (unique, 0x1000000c, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x53d47c` | **INT_ZEXT** | `(unique, 0x1000000c, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x53d47c` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| 44 | `0x53d480` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 45 | `0x53d484` | **FLOAT_DIV** | `(unique, 0x10000112, 4)` | `(register, 0x5000, 4), (unique, 0x1000009c, 4)` | Floating-point division |
| 46 | `0x53d488` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000112, 4)` | P-code operation |
| 47 | `0x53d48c` | **INT2FLOAT** | `(unique, 0x10000116, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 48 | `0x53d490` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 49 | `0x53d490` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 50 | `0x53d494` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x53d498` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 52 | `0x53d498` | **CBRANCH** | `` | `(ram, 0x53d4d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x53d4a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x53d4a0` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53d4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x53d4a8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x53d4ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 58 | `0x53d4b4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 59 | `0x53d4b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x53d4b4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x53d4b4` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x53d4b8` | **CALLOTHER** | `(unique, 0x100003a1, 4)` | `(const, 0x10a, 4), (unique, 0x100000fe, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x53d4b8` | **INT_ZEXT** | `(unique, 0x100000fe, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x53d4b8` | **CAST** | `(unique, 0x1000011a, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| 65 | `0x53d4bc` | **FLOAT_MULT** | `(unique, 0x10000158, 4)` | `(unique, 0x1000011a, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 66 | `0x53d4c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000158, 4)` | Floating-point less-than |
| 67 | `0x53d4c4` | **CBRANCH** | `` | `(ram, 0x53d554, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x53d4c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x53d4d0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (const, 0x100000000, 8)` | Integer addition |
| 70 | `0x53d4d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 71 | `0x53d4d4` | **CBRANCH** | `` | `(ram, 0x53d4b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x53d4d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x53d4d8` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53d4d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000264, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53d4e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 76 | `0x53d4e0` | **CBRANCH** | `` | `(ram, 0x53d5d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x53d4e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x53d4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x53d4e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 80 | `0x53d4f0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 81 | `0x53d4f0` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 82 | `0x53d4f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000284, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x53d500` | **INT2FLOAT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000020, 4)` | P-code operation |
| 84 | `0x53d500` | **INT_SEXT** | `(unique, 0x10000020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x53d504` | **FLOAT_DIV** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 86 | `0x53d508` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000ac, 4)` | Store value to memory address |
| 87 | `0x53d50c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x53d50c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53d50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000294, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53d514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 91 | `0x53d514` | **CBRANCH** | `` | `(ram, 0x53d5d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x53d518` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 93 | `0x53d51c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x53d51c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x53d51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53d520` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x53d520` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 98 | `0x53d520` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x53d520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x53d524` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x53d524` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x53d52c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x53d52c` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 104 | `0x53d52c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100002cc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x53d534` | **INT2FLOAT** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000002c, 4)` | P-code operation |
| 106 | `0x53d534` | **INT_SEXT** | `(unique, 0x1000002c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x53d538` | **FLOAT_DIV** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 108 | `0x53d53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000b8, 4)` | Store value to memory address |
| 109 | `0x53d53c` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x53d540` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x53d540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 112 | `0x53d540` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x53d540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e4, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x53d544` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 115 | `0x53d54c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 116 | `0x53d54c` | **CBRANCH** | `` | `(ram, 0x53d51c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x53d554` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x53d554` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x53d554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f4, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53d55c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 121 | `0x53d55c` | **CBRANCH** | `` | `(ram, 0x53d5d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x53d560` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 123 | `0x53d564` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (register, 0x4060, 8)` | Integer addition |
| 124 | `0x53d564` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 125 | `0x53d564` | **CAST** | `(unique, 0x100003a5, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 126 | `0x53d564` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 127 | `0x53d570` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x53d574` | **CALLOTHER** | `(unique, 0x100003b5, 4)` | `(const, 0x10a, 4), (unique, 0x10000172, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 129 | `0x53d574` | **INT_ZEXT** | `(unique, 0x10000172, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x53d574` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| 131 | `0x53d578` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000017a, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 132 | `0x53d57c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000bc, 4)` | Floating-point subtraction |
| 133 | `0x53d580` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000158, 4), (unique, 0x100000bc, 4)` | Floating-point subtraction |
| 134 | `0x53d584` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 135 | `0x53d588` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000c0, 4)` | Floating-point division |
| 136 | `0x53d58c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x53d58c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x53d58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x53d590` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 140 | `0x53d590` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x53d594` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 142 | `0x53d594` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x53d598` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 144 | `0x53d598` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x53d5a4` | **INT2FLOAT** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000048, 4)` | P-code operation |
| 146 | `0x53d5a4` | **INT_SEXT** | `(unique, 0x10000048, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 147 | `0x53d5a8` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(unique, 0x1000013c, 4)` | P-code operation |
| 148 | `0x53d5a8` | **INT_SEXT** | `(unique, 0x1000013c, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x53d5ac` | **FLOAT_DIV** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 150 | `0x53d5b0` | **FLOAT_DIV** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 151 | `0x53d5b4` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (unique, 0x100000cc, 4)` | Floating-point subtraction |
| 152 | `0x53d5b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000168, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x53d5b8` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x53d5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000d0, 4)` | Store value to memory address |
| 155 | `0x53d5bc` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x53d5c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x53d5c0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 158 | `0x53d5c0` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x53d5c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x53d5c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x53d5cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 162 | `0x53d5cc` | **CBRANCH** | `` | `(ram, 0x53d58c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 163 | `0x53d5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x53d5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x53d5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x5000, 4) | ? | — | 399 | 984 | 585 |
| t | (register, 0x5000, 4) | ? | — | 129 | 733 | 604 |
| t | (register, 0x5000, 4) | ? | — | 142 | 733 | 591 |
| puVar8 | (register, 0x4058, 8) | ? | — | 158 | 1082 | 924 |
| fVar2 | (unique, 0x10000098, 4) | ? | — | 124 | 1080 | 956 |
| fVar2 | (unique, 0x1000011a, 4) | ? | — | 177 | 1081 | 904 |
| fVar3 | (unique, 0x100000cc, 4) | ? | — | 460 | 476 | 16 |
| this | (register, 0x4000, 8) | ? | — | 1019 | 1063 | 44 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1 | 154 | 153 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 199 | 696 | 497 |
| lVar6 | (register, 0x4048, 8) | ? | — | 199 | 1061 | 862 |
| lVar6 | (register, 0x4048, 8) | ? | — | 166 | 696 | 530 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 215 | 702 | 487 |
| lVar7 | (register, 0x4050, 8) | ? | — | 215 | 702 | 487 |
| lVar7 | (register, 0x4050, 8) | ? | — | 165 | 702 | 537 |
| fVar4 | (unique, 0x1000017a, 4) | ? | — | 394 | 1084 | 690 |
| values | (register, 0x4008, 8) | ? | — | 279 | 1062 | 783 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 486 | 681 | 195 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 346 | 682 | 336 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 77 | 683 | 606 |
| lVar5 | (register, 0x4040, 8) | ? | — | 2 | 1042 | 1040 |
| lVar5 | (register, 0x4040, 8) | ? | — | 486 | 1062 | 576 |
| lVar5 | (register, 0x4040, 8) | ? | — | 392 | 681 | 289 |
| lVar5 | (register, 0x4040, 8) | ? | — | 346 | 1053 | 707 |
| lVar5 | (register, 0x4040, 8) | ? | — | 295 | 682 | 387 |
| lVar5 | (register, 0x4040, 8) | ? | — | 77 | 1025 | 948 |
| lVar5 | (register, 0x4040, 8) | ? | — | 37 | 683 | 646 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | float | 3 |
| this | FxInterpInfo32_c * | 1 |
| values | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53d494 | FLOAT_LESS@0x53d4c0, FLOAT_SUB@0x53d57c |
| lVar6 | (register, 0x4048, 8) | 0x53d4b4 | PTRADD@0x53d4b4, PTRADD@0x53d598, INT_ADD@0x53d4c8 |
| lVar7 | (register, 0x4050, 8) | 0x53d4b4 | INT_SRIGHT@0x53d560, INT_SRIGHT@0x53d584, INT_ADD@0x53d4d0 |
| lVar5 | (register, 0x4040, 8) | 0x53d58c | PTRADD@0x53d590, PTRADD@0x53d5bc, INT_ADD@0x53d5c4 |
| lVar5 | (register, 0x4040, 8) | 0x53d51c | PTRADD@0x53d524, PTRADD@0x53d53c, INT_ADD@0x53d544 |
| lVar5 | (register, 0x4040, 8) | 0x53d430 | PTRADD@0x53d434, PTRADD@0x53d448, INT_ADD@0x53d450 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 92

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d40c | — |
| block_1 | BlockNode | B1 | 0x53d460 | — |
| block_2 | BlockNode | B2 | 0x53d468 | — |
| block_3 | BlockNode | B3 | 0x53d494 | — |
| block_4 | BlockNode | B4 | 0x53d49c | — |
| block_5 | BlockNode | B5 | 0x53d4b4 | — |
| block_6 | BlockNode | B6 | 0x53d554 | — |
| block_7 | BlockNode | B7 | 0x53d560 | — |
| block_8 | BlockNode | B8 | 0x53d58c | — |
| block_9 | BlockNode | B9 | 0x53d5d0 | — |
| block_10 | BlockNode | B10 | 0x53d5d0 | — |
| block_11 | BlockNode | B11 | 0x53d4c8 | — |
| block_12 | BlockNode | B12 | 0x53d4d8 | — |
| block_13 | BlockNode | B13 | 0x53d4e4 | — |
| block_14 | BlockNode | B14 | 0x53d518 | — |
| block_15 | BlockNode | B15 | 0x53d51c | — |
| block_16 | BlockNode | B16 | 0x53d418 | — |
| block_17 | BlockNode | B17 | 0x53d424 | — |
| block_18 | BlockNode | B18 | 0x53d430 | — |
| block_19 | BlockNode | B19 | 0x53d5d0 | — |
| stmt_0 | StmtNode | load | 0x53d40c | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53d40c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53d40c | 2 |
| expr_5 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d40c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8), (const, 0x9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d410 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53d414 | 5 |
| expr_11 | ExprNode | None (ram, 0x53d460, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x53d418 | 6 |
| expr_13 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d418 | 7 |
| expr_15 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53d418 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dc, 8), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d420 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x53d420 | 10 |
| expr_21 | ExprNode | None (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53d42c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53d430 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d430 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d430 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x53d434 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53d434 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | load | 0x53d438 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53d440 | 18 |
| expr_37 | ExprNode | (unique, 0x10000090, 4) (unique, 0x10000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53d440 | 19 |
| expr_39 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x53d444 | 20 |
| expr_41 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000090, 4), (const, 0x447a0000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x53d448 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000094, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x53d448 | 22 |
| expr_45 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x53d44c | 23 |
| expr_47 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d44c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x53d44c | 25 |
| expr_51 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d44c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000204, 8), (const, 0xa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53d450 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d458 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x53d458 | 29 |
| expr_59 | ExprNode | None (ram, 0x53d430, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | load | 0x53d460 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53d460 | 31 |
| expr_63 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53d460 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53d464 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x53d464 | 34 |
| expr_69 | ExprNode | None (ram, 0x53d494, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x53d468 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53d468 | 36 |
| expr_73 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53d468 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x53d470 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53d470 | 39 |
| expr_79 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x53d470 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x1000023c, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | call | 0x53d47c | 41 |
| expr_83 | ExprNode | (unique, 0x1000039d, 4) (const, 0x10a, 4), (unique, 0x1000000c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53d47c | 42 |
| expr_85 | ExprNode | (unique, 0x1000000c, 4) (register, 0x5020, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x53d47c | 43 |
| expr_87 | ExprNode | (unique, 0x10000098, 4) (unique, 0x1000039d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53d480 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x10000098, 4), (const, 0x3b800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53d484 | 45 |
| expr_91 | ExprNode | (unique, 0x10000112, 4) (register, 0x5000, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53d488 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x10000112, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53d48c | 47 |
| expr_95 | ExprNode | (unique, 0x10000116, 4) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53d490 | 48 |
| expr_97 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000116, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53d490 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53d494 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53d498 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 1), (unique, 0x4b100, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x53d498 | 52 |
| expr_105 | ExprNode | None (ram, 0x53d4d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | load | 0x53d4a0 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53d4a0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53d4a0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53d4a8 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53d4ac | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x53d4b4 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53d4b4 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53d4b4 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53d4b4 | 61 |
| expr_123 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | call | 0x53d4b8 | 62 |
| expr_125 | ExprNode | (unique, 0x100003a1, 4) (const, 0x10a, 4), (unique, 0x100000fe, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53d4b8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5040, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x53d4b8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x100003a1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x53d4bc | 65 |
| expr_131 | ExprNode | (unique, 0x10000158, 4) (unique, 0x1000011a, 4), (const, 0x3b800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53d4c0 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x10000158, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x53d4c4 | 67 |
| expr_135 | ExprNode | None (ram, 0x53d554, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x53d4c8 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53d4d0 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (const, 0x100000000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53d4d4 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x53d4d4 | 71 |
| expr_143 | ExprNode | None (ram, 0x53d4b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | load | 0x53d4d8 | 72 |
| expr_145 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53d4d8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53d4d8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000264, 8), (const, 0xa, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53d4e0 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x53d4e0 | 76 |
| expr_153 | ExprNode | None (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x53d4e4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53d4e4 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53d4e8 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | load | 0x53d4f0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53d4f0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53d4f0 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000284, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x53d500 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x10000020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x53d500 | 84 |
| expr_169 | ExprNode | (unique, 0x10000020, 4) (register, 0x5020, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x53d504 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a8, 4), (const, 0x447a0000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x53d508 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000ac, 4) | — | — |
| stmt_174 | StmtNode | load | 0x53d50c | 87 |
| expr_175 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53d50c | 88 |
| expr_177 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53d50c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000294, 8), (const, 0xa, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53d514 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x53d514 | 91 |
| expr_183 | ExprNode | None (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x53d518 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x53d51c | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53d51c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53d51c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | load | 0x53d520 | 96 |
| expr_193 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53d520 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x53d520 | 98 |
| expr_197 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53d520 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8), (const, 0x9, 8) | — | — |
| stmt_200 | StmtNode | load | 0x53d524 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53d524 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_204 | StmtNode | load | 0x53d52c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x53d52c | 103 |
| expr_207 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53d52c | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100002cc, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x53d534 | 105 |
| expr_211 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x53d534 | 106 |
| expr_213 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5020, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x53d538 | 107 |
| expr_215 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b4, 4), (const, 0x447a0000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x53d53c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000b8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53d53c | 109 |
| expr_219 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_220 | StmtNode | load | 0x53d540 | 110 |
| expr_221 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53d540 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x53d540 | 112 |
| expr_225 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x53d540 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e4, 8), (const, 0xa, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53d544 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x53d54c | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x53d54c | 116 |
| expr_233 | ExprNode | None (ram, 0x53d51c, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | load | 0x53d554 | 117 |
| expr_235 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x53d554 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53d554 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f4, 8), (const, 0xa, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x53d55c | 120 |
| expr_241 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x53d55c | 121 |
| expr_243 | ExprNode | None (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x53d560 | 122 |
| expr_245 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x53d564 | 123 |
| expr_247 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (register, 0x4060, 8) | — | — |
| stmt_248 | StmtNode | load | 0x53d564 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53d564 | 125 |
| expr_251 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4058, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x53d564 | 126 |
| expr_253 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x53d570 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x53d574 | 128 |
| expr_257 | ExprNode | (unique, 0x100003b5, 4) (const, 0x10a, 4), (unique, 0x10000172, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x53d574 | 129 |
| expr_259 | ExprNode | (unique, 0x10000172, 4) (register, 0x5080, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x53d574 | 130 |
| expr_261 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x100003b5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x53d578 | 131 |
| expr_263 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x1000017a, 4), (const, 0x3b800000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53d57c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x53d580 | 133 |
| expr_267 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x10000158, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x53d584 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53d588 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100000c0, 4) | — | — |
| stmt_272 | StmtNode | load | 0x53d58c | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x53d58c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x53d58c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | load | 0x53d590 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x53d590 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_282 | StmtNode | load | 0x53d594 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53d594 | 142 |
| expr_285 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | load | 0x53d598 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x53d598 | 144 |
| expr_289 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x53d5a4 | 145 |
| expr_291 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x10000048, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x53d5a4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000048, 4) (register, 0x5020, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x53d5a8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000160, 4) (unique, 0x1000013c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x53d5a8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000013c, 4) (register, 0x5060, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x53d5ac | 149 |
| expr_299 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x100000c8, 4), (const, 0x447a0000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x53d5b0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000164, 4) (unique, 0x10000160, 4), (const, 0x447a0000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x53d5b4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000168, 4) (unique, 0x10000164, 4), (unique, 0x100000cc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x53d5b8 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000168, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x53d5b8 | 153 |
| expr_307 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x100000cc, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | store | 0x53d5bc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000d0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x53d5bc | 155 |
| expr_311 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_312 | StmtNode | load | 0x53d5c0 | 156 |
| expr_313 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x53d5c0 | 157 |
| expr_315 | ExprNode | (register, 0x4058, 8) (unique, 0x4b100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x53d5c0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x53d5c0 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032c, 8), (const, 0xa, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x53d5c4 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x53d5cc | 161 |
| expr_323 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x53d5cc | 162 |
| expr_325 | ExprNode | None (ram, 0x53d58c, 1), (unique, 0x2400, 1) | — | — |
| stmt_326 | StmtNode | return | 0x53d5d0 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | return | 0x53d5d0 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | return | 0x53d5d0 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d40c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53d40c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x53d40c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53d40c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8), (const, 0x9, 8) | inferred |
| 4 | 0x53d410 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x53d414 | if ((register, 0x108, 1)) goto (ram, 0x53d460, 1) |  | (ram, 0x53d460, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53d418 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x53d418 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53d418 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dc, 8), (const, 0xa, 8) | inferred |
| 9 | 0x53d420 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 10 | 0x53d420 | if ((unique, 0x2400, 1)) goto (ram, 0x53d5d0, 1) |  | (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x53d42c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x53d430 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x53d430 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x53d430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x53d434 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x53d434 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x53d438 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x53d440 | (unique, 0x10000090, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000090, 4) | (unique, 0x10000000, 4) | inferred |
| 19 | 0x53d440 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 20 | 0x53d444 | (unique, 0x10000094, 4) = float_div((unique, 0x10000090, 4), (const, 0x447a0000, 4)) | (unique, 0x10000094, 4) | (unique, 0x10000090, 4), (const, 0x447a0000, 4) | inferred |
| 21 | 0x53d448 | *((unique, 0x284300, 8)) = (unique, 0x10000094, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000094, 4) | exact |
| 22 | 0x53d448 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x53d44c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x53d44c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 25 | 0x53d44c | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x53d44c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000204, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000204, 8), (const, 0xa, 8) | inferred |
| 27 | 0x53d450 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 28 | 0x53d458 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 29 | 0x53d458 | if ((unique, 0x2400, 1)) goto (ram, 0x53d430, 1) |  | (ram, 0x53d430, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x53d460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x53d460 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x53d460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 33 | 0x53d464 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x53d464 | if ((unique, 0x31500, 1)) goto (ram, 0x53d494, 1) |  | (ram, 0x53d494, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x53d468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x53d468 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x53d468 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8), (const, 0x10, 8) | inferred |
| 38 | 0x53d470 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 39 | 0x53d470 | (unique, 0x1000023c, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 40 | 0x53d470 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000023c, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x1000023c, 8), (const, 0x2, 8) | inferred |
| 41 | 0x53d47c | (unique, 0x1000039d, 4) = (const, 0x10a, 4)((unique, 0x1000000c, 4)) | (unique, 0x1000039d, 4) | (const, 0x10a, 4), (unique, 0x1000000c, 4) | inferred |
| 42 | 0x53d47c | (unique, 0x1000000c, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x1000000c, 4) | (register, 0x5020, 2) | inferred |
| 43 | 0x53d47c | (unique, 0x10000098, 4) = cast((unique, 0x1000039d, 4)) | (unique, 0x10000098, 4) | (unique, 0x1000039d, 4) | inferred |
| 44 | 0x53d480 | (unique, 0x1000009c, 4) = float_mult((unique, 0x10000098, 4), (const, 0x3b800000, 4)) | (unique, 0x1000009c, 4) | (unique, 0x10000098, 4), (const, 0x3b800000, 4) | inferred |
| 45 | 0x53d484 | (unique, 0x10000112, 4) = float_div((register, 0x5000, 4), (unique, 0x1000009c, 4)) | (unique, 0x10000112, 4) | (register, 0x5000, 4), (unique, 0x1000009c, 4) | inferred |
| 46 | 0x53d488 | (register, 0x4048, 4) = trunc((unique, 0x10000112, 4)) | (register, 0x4048, 4) | (unique, 0x10000112, 4) | inferred |
| 47 | 0x53d48c | (unique, 0x10000116, 4) = int2float((register, 0x4048, 4)) | (unique, 0x10000116, 4) | (register, 0x4048, 4) | inferred |
| 48 | 0x53d490 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000116, 4), (unique, 0x1000009c, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000116, 4), (unique, 0x1000009c, 4) | inferred |
| 49 | 0x53d490 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 50 | 0x53d494 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x53d498 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 1), (unique, 0x4b100, 1)) | (unique, 0x2b00, 1) | (const, 0x1, 1), (unique, 0x4b100, 1) | inferred |
| 52 | 0x53d498 | if ((unique, 0x2b00, 1)) goto (ram, 0x53d4d8, 1) |  | (ram, 0x53d4d8, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x53d4a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x53d4a0 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x53d4a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8), (const, 0x10, 8) | inferred |
| 56 | 0x53d4a8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x53d4ac | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 58 | 0x53d4b4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 59 | 0x53d4b4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x53d4b4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x53d4b4 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 62 | 0x53d4b8 | (unique, 0x100003a1, 4) = (const, 0x10a, 4)((unique, 0x100000fe, 4)) | (unique, 0x100003a1, 4) | (const, 0x10a, 4), (unique, 0x100000fe, 4) | inferred |
| 63 | 0x53d4b8 | (unique, 0x100000fe, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x100000fe, 4) | (register, 0x5040, 2) | inferred |
| 64 | 0x53d4b8 | (unique, 0x1000011a, 4) = cast((unique, 0x100003a1, 4)) | (unique, 0x1000011a, 4) | (unique, 0x100003a1, 4) | inferred |
| 65 | 0x53d4bc | (unique, 0x10000158, 4) = float_mult((unique, 0x1000011a, 4), (const, 0x3b800000, 4)) | (unique, 0x10000158, 4) | (unique, 0x1000011a, 4), (const, 0x3b800000, 4) | inferred |
| 66 | 0x53d4c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x10000158, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000158, 4) | inferred |
| 67 | 0x53d4c4 | if ((register, 0x100, 1)) goto (ram, 0x53d554, 1) |  | (ram, 0x53d554, 1), (register, 0x100, 1) | inferred |
| 68 | 0x53d4c8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 69 | 0x53d4d0 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (const, 0x100000000, 8) | exact |
| 70 | 0x53d4d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x53d4d4 | if ((unique, 0x2400, 1)) goto (ram, 0x53d4b4, 1) |  | (ram, 0x53d4b4, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x53d4d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x53d4d8 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x53d4d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000264, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000264, 8), (const, 0xa, 8) | inferred |
| 75 | 0x53d4e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 76 | 0x53d4e0 | if ((unique, 0x2400, 1)) goto (ram, 0x53d5d0, 1) |  | (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x53d4e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x53d4e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x53d4e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 80 | 0x53d4f0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 81 | 0x53d4f0 | (unique, 0x10000284, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000284, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 82 | 0x53d4f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000284, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000284, 8), (const, 0x2, 8) | inferred |
| 83 | 0x53d500 | (unique, 0x100000a8, 4) = int2float((unique, 0x10000020, 4)) | (unique, 0x100000a8, 4) | (unique, 0x10000020, 4) | inferred |
| 84 | 0x53d500 | (unique, 0x10000020, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000020, 4) | (register, 0x5020, 2) | inferred |
| 85 | 0x53d504 | (unique, 0x100000ac, 4) = float_div((unique, 0x100000a8, 4), (const, 0x447a0000, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a8, 4), (const, 0x447a0000, 4) | inferred |
| 86 | 0x53d508 | *((register, 0x4008, 8)) = (unique, 0x100000ac, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000ac, 4) | exact |
| 87 | 0x53d50c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x53d50c | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x53d50c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000294, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000294, 8), (const, 0xa, 8) | inferred |
| 90 | 0x53d514 | (unique, 0x2400, 1) = int_sless((const, 0x1, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x1, 1), (unique, 0x4ab00, 1) | inferred |
| 91 | 0x53d514 | if ((unique, 0x2400, 1)) goto (ram, 0x53d5d0, 1) |  | (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x53d518 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 93 | 0x53d51c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x53d51c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x53d51c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x53d520 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x53d520 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 98 | 0x53d520 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x53d520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8), (const, 0x9, 8) | inferred |
| 100 | 0x53d524 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x53d524 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 102 | 0x53d52c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x53d52c | (unique, 0x100002cc, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100002cc, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 104 | 0x53d52c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100002cc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100002cc, 8), (const, 0x2, 8) | inferred |
| 105 | 0x53d534 | (unique, 0x100000b4, 4) = int2float((unique, 0x1000002c, 4)) | (unique, 0x100000b4, 4) | (unique, 0x1000002c, 4) | inferred |
| 106 | 0x53d534 | (unique, 0x1000002c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000002c, 4) | (register, 0x5020, 2) | inferred |
| 107 | 0x53d538 | (unique, 0x100000b8, 4) = float_div((unique, 0x100000b4, 4), (const, 0x447a0000, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b4, 4), (const, 0x447a0000, 4) | inferred |
| 108 | 0x53d53c | *((unique, 0x284300, 8)) = (unique, 0x100000b8, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000b8, 4) | exact |
| 109 | 0x53d53c | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 110 | 0x53d540 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x53d540 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 112 | 0x53d540 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x53d540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e4, 8), (const, 0xa, 8) | inferred |
| 114 | 0x53d544 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 115 | 0x53d54c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 116 | 0x53d54c | if ((unique, 0x2400, 1)) goto (ram, 0x53d51c, 1) |  | (ram, 0x53d51c, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x53d554 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x53d554 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x53d554 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f4, 8), (const, 0xa, 8) | inferred |
| 120 | 0x53d55c | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 121 | 0x53d55c | if ((unique, 0x2400, 1)) goto (ram, 0x53d5d0, 1) |  | (ram, 0x53d5d0, 1), (unique, 0x2400, 1) | inferred |
| 122 | 0x53d560 | (register, 0x4060, 8) = int_sright((register, 0x4050, 8), (const, 0x1f, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 123 | 0x53d564 | (unique, 0x100003ad, 8) = (unique, 0x100003a5, 8) + (register, 0x4060, 8) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (register, 0x4060, 8) | exact |
| 124 | 0x53d564 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 125 | 0x53d564 | (unique, 0x100003a5, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003a5, 8) | (register, 0x4058, 8) | inferred |
| 126 | 0x53d564 | (unique, 0x1a5100, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100003ad, 8) | inferred |
| 127 | 0x53d570 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x53d574 | (unique, 0x100003b5, 4) = (const, 0x10a, 4)((unique, 0x10000172, 4)) | (unique, 0x100003b5, 4) | (const, 0x10a, 4), (unique, 0x10000172, 4) | inferred |
| 129 | 0x53d574 | (unique, 0x10000172, 4) = int_zext((register, 0x5080, 2)) | (unique, 0x10000172, 4) | (register, 0x5080, 2) | inferred |
| 130 | 0x53d574 | (unique, 0x1000017a, 4) = cast((unique, 0x100003b5, 4)) | (unique, 0x1000017a, 4) | (unique, 0x100003b5, 4) | inferred |
| 131 | 0x53d578 | (unique, 0x100000bc, 4) = float_mult((unique, 0x1000017a, 4), (const, 0x3b800000, 4)) | (unique, 0x100000bc, 4) | (unique, 0x1000017a, 4), (const, 0x3b800000, 4) | inferred |
| 132 | 0x53d57c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000bc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000bc, 4) | inferred |
| 133 | 0x53d580 | (unique, 0x100000c0, 4) = float_sub((unique, 0x10000158, 4), (unique, 0x100000bc, 4)) | (unique, 0x100000c0, 4) | (unique, 0x10000158, 4), (unique, 0x100000bc, 4) | inferred |
| 134 | 0x53d584 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 135 | 0x53d588 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (unique, 0x100000c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000c0, 4) | inferred |
| 136 | 0x53d58c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x53d58c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x53d58c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 139 | 0x53d590 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 140 | 0x53d590 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 141 | 0x53d594 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 142 | 0x53d594 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 143 | 0x53d598 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 144 | 0x53d598 | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 145 | 0x53d5a4 | (unique, 0x100000c8, 4) = int2float((unique, 0x10000048, 4)) | (unique, 0x100000c8, 4) | (unique, 0x10000048, 4) | inferred |
| 146 | 0x53d5a4 | (unique, 0x10000048, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000048, 4) | (register, 0x5020, 2) | inferred |
| 147 | 0x53d5a8 | (unique, 0x10000160, 4) = int2float((unique, 0x1000013c, 4)) | (unique, 0x10000160, 4) | (unique, 0x1000013c, 4) | inferred |
| 148 | 0x53d5a8 | (unique, 0x1000013c, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000013c, 4) | (register, 0x5060, 2) | inferred |
| 149 | 0x53d5ac | (unique, 0x100000cc, 4) = float_div((unique, 0x100000c8, 4), (const, 0x447a0000, 4)) | (unique, 0x100000cc, 4) | (unique, 0x100000c8, 4), (const, 0x447a0000, 4) | inferred |
| 150 | 0x53d5b0 | (unique, 0x10000164, 4) = float_div((unique, 0x10000160, 4), (const, 0x447a0000, 4)) | (unique, 0x10000164, 4) | (unique, 0x10000160, 4), (const, 0x447a0000, 4) | inferred |
| 151 | 0x53d5b4 | (unique, 0x10000168, 4) = float_sub((unique, 0x10000164, 4), (unique, 0x100000cc, 4)) | (unique, 0x10000168, 4) | (unique, 0x10000164, 4), (unique, 0x100000cc, 4) | inferred |
| 152 | 0x53d5b8 | (unique, 0x176400, 4) = float_mult((unique, 0x10000168, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000168, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x53d5b8 | (unique, 0x100000d0, 4) = float_add((unique, 0x100000cc, 4), (unique, 0x176400, 4)) | (unique, 0x100000d0, 4) | (unique, 0x100000cc, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x53d5bc | *((unique, 0x284300, 8)) = (unique, 0x100000d0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x100000d0, 4) | exact |
| 155 | 0x53d5bc | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 156 | 0x53d5c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x53d5c0 | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 158 | 0x53d5c0 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x53d5c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032c, 8), (const, 0xa, 8) | inferred |
| 160 | 0x53d5c4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 161 | 0x53d5cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 162 | 0x53d5cc | if ((unique, 0x2400, 1)) goto (ram, 0x53d58c, 1) |  | (ram, 0x53d58c, 1), (unique, 0x2400, 1) | inferred |
| 163 | 0x53d5d0 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x53d5d0 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x53d5d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x53d40c\n0x53d414"]
    BB1["Block 1\n0x53d460\n0x53d464"]
    BB2["Block 2\n0x53d468\n0x53d490"]
    BB3["Block 3\n0x53d494\n0x53d498"]
    BB4["Block 4\n0x53d49c\n0x53d4b0"]
    BB5["Block 5\n0x53d4b4\n0x53d4c4"]
    BB6["Block 6\n0x53d554\n0x53d55c"]
    BB7["Block 7\n0x53d560\n0x53d588"]
    BB8["Block 8\n0x53d58c\n0x53d5cc"]
    BB9["Block 9\n0x53d5d0\n0x53d5d0"]
    BB10["Block 10\n0x53d5d0\n0x53d5d0"]
    BB11["Block 11\n0x53d4c8\n0x53d4d4"]
    BB12["Block 12\n0x53d4d8\n0x53d4e0"]
    BB13["Block 13\n0x53d4e4\n0x53d514"]
    BB14["Block 14\n0x53d518\n0x53d518"]
    BB15["Block 15\n0x53d51c\n0x53d54c"]
    BB16["Block 16\n0x53d418\n0x53d420"]
    BB17["Block 17\n0x53d424\n0x53d42c"]
    BB18["Block 18\n0x53d430\n0x53d458"]
    BB19["Block 19\n0x53d5d0\n0x53d5d0"]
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
| 0 | 0x53d40c | 0x53d414 | 0 | 2 |
| 1 | 0x53d460 | 0x53d464 | 1 | 2 |
| 2 | 0x53d468 | 0x53d490 | 1 | 1 |
| 3 | 0x53d494 | 0x53d498 | 2 | 2 |
| 4 | 0x53d49c | 0x53d4b0 | 1 | 1 |
| 5 | 0x53d4b4 | 0x53d4c4 | 2 | 2 |
| 6 | 0x53d554 | 0x53d55c | 1 | 2 |
| 7 | 0x53d560 | 0x53d588 | 1 | 1 |
| 8 | 0x53d58c | 0x53d5cc | 2 | 2 |
| 9 | 0x53d5d0 | 0x53d5d0 | 1 | 0 |
| 10 | 0x53d5d0 | 0x53d5d0 | 1 | 0 |
| 11 | 0x53d4c8 | 0x53d4d4 | 1 | 2 |
| 12 | 0x53d4d8 | 0x53d4e0 | 2 | 2 |
| 13 | 0x53d4e4 | 0x53d514 | 1 | 2 |
| 14 | 0x53d518 | 0x53d518 | 1 | 1 |
| 15 | 0x53d51c | 0x53d54c | 2 | 2 |
| 16 | 0x53d418 | 0x53d420 | 1 | 2 |
| 17 | 0x53d424 | 0x53d42c | 1 | 1 |
| 18 | 0x53d430 | 0x53d458 | 2 | 2 |
| 19 | 0x53d5d0 | 0x53d5d0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x53d40c\n0x53d417"]
    BB1["Block 1\n0x53d418\n0x53d423"]
    BB2["Block 2\n0x53d424\n0x53d42f"]
    BB3["Block 3\n0x53d430\n0x53d45b"]
    BB4["Block 4\n0x53d45c\n0x53d45f"]
    BB5["Block 5\n0x53d460\n0x53d467"]
    BB6["Block 6\n0x53d468\n0x53d493"]
    BB7["Block 7\n0x53d494\n0x53d49b"]
    BB8["Block 8\n0x53d49c\n0x53d4b3"]
    BB9["Block 9\n0x53d4b4\n0x53d4c7"]
    BB10["Block 10\n0x53d4c8\n0x53d4d7"]
    BB11["Block 11\n0x53d4d8\n0x53d4e3"]
    BB12["Block 12\n0x53d4e4\n0x53d517"]
    BB13["Block 13\n0x53d518\n0x53d51b"]
    BB14["Block 14\n0x53d51c\n0x53d54f"]
    BB15["Block 15\n0x53d550\n0x53d553"]
    BB16["Block 16\n0x53d554\n0x53d55f"]
    BB17["Block 17\n0x53d560\n0x53d58b"]
    BB18["Block 18\n0x53d58c\n0x53d5cf"]
    BB19["Block 19\n0x53d5d0\n0x53d5d3"]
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
| 0 | 0x53d40c | 0x53d417 | 3 |
| 1 | 0x53d418 | 0x53d423 | 3 |
| 2 | 0x53d424 | 0x53d42f | 3 |
| 3 | 0x53d430 | 0x53d45b | 11 |
| 4 | 0x53d45c | 0x53d45f | 1 |
| 5 | 0x53d460 | 0x53d467 | 2 |
| 6 | 0x53d468 | 0x53d493 | 11 |
| 7 | 0x53d494 | 0x53d49b | 2 |
| 8 | 0x53d49c | 0x53d4b3 | 6 |
| 9 | 0x53d4b4 | 0x53d4c7 | 5 |
| 10 | 0x53d4c8 | 0x53d4d7 | 4 |
| 11 | 0x53d4d8 | 0x53d4e3 | 3 |
| 12 | 0x53d4e4 | 0x53d517 | 13 |
| 13 | 0x53d518 | 0x53d51b | 1 |
| 14 | 0x53d51c | 0x53d54f | 13 |
| 15 | 0x53d550 | 0x53d553 | 1 |
| 16 | 0x53d554 | 0x53d55f | 3 |
| 17 | 0x53d560 | 0x53d58b | 11 |
| 18 | 0x53d58c | 0x53d5cf | 17 |
| 19 | 0x53d5d0 | 0x53d5d3 | 1 |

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
| parameter | this | FxInterpInfo32_c * |
| parameter | values | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x284300, 8) |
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d47c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d4b8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53d574` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436c8` | — | — | DATA | No | Yes |
| `0x324c3c` | FxInterpInfo32_c::GetVal | FxInterpInfo32_c | COMPUTED_CALL | Yes | Yes |
| `0x873bb8` | — | — | INDIRECTION | No | Yes |
| `0x8bd5d8` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfo32_c`

```mermaid
classDiagram
    class FxInterpInfo32_c {
        FxInterpInfo_c super_FxInterpInfo_c
        int16 * * m_keys
        Load()
        GetVal()
        FxInterpInfo32_c()
        FxInterpInfo32_c()
        virtual ~FxInterpInfo32_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca70`
