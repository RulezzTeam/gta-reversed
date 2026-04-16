# Function: `GetVal`

> **Qualified Name:** `FxInterpInfoFloat_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ce78` |
| **Signature** | `void GetVal(FxInterpInfoFloat_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x53ce78` .. `0x53cfeb` |

## Function Metadata

**Comment:**

fxInterp.cpp:142
DWARF DIE: 77be05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetVal(FxInterpInfoFloat_c * this, float * values, float t)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ce78
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: void GetVal(FxInterpInfoFloat_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint16 * | uint16
 */

/* fxInterp.cpp:142
   DWARF DIE: 77be05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetVal(FxInterpInfoFloat_c * this, float * values, float t) */

void __thiscall FxInterpInfoFloat_c::GetVal(FxInterpInfoFloat_c *this,float *values,float t)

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
        values[lVar5] = *this->m_keys[lVar5];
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
            fVar3 = this->m_keys[lVar5][lVar7 >> 0x20];
            values[lVar5] =
                 fVar3 + (this->m_keys[lVar5][lVar6] - fVar3) *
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
       (*values = (*this->m_keys)[lVar5 + -1], '\x01' < (this->super_FxInterpInfo_c).m_numAttribs))
    {
      lVar5 = 1;
      do {
        values[lVar5] = this->m_keys[lVar5][(long)(this->super_FxInterpInfo_c).m_numKeys + -1];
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
| 0 | `0x53ce78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53ce78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x53ce78` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53ce78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ce7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 5 | `0x53ce80` | **CBRANCH** | `` | `(ram, 0x53ceb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53ce84` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x53ce84` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ce84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53ce8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 10 | `0x53ce8c` | **CBRANCH** | `` | `(ram, 0x53cfe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53ce90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x53ce94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x53ce94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x53ce94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53ce98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x53ce98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x53ce9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 18 | `0x53cea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x53cea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x53cea4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x53cea4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x53cea4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53cea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x53cea8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x53ceb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 26 | `0x53ceb0` | **CBRANCH** | `` | `(ram, 0x53ce94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x53ceb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x53ceb8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53ceb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x53cebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x53cebc` | **CBRANCH** | `` | `(ram, 0x53ceec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x53cec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x53cec0` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53cec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000156, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53cec8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x53cec8` | **INT_ADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 37 | `0x53cec8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x1000016e, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x53ced4` | **CALLOTHER** | `(unique, 0x100002cf, 4)` | `(const, 0x10a, 4), (unique, 0x10000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x53ced4` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x53ced4` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| 41 | `0x53ced8` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 42 | `0x53cedc` | **FLOAT_DIV** | `(unique, 0x10000086, 4)` | `(register, 0x5000, 4), (unique, 0x10000034, 4)` | Floating-point division |
| 43 | `0x53cee0` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x10000086, 4)` | P-code operation |
| 44 | `0x53cee4` | **INT2FLOAT** | `(unique, 0x1000008a, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 45 | `0x53cee8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000008a, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 46 | `0x53cee8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 47 | `0x53ceec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x53cef0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 49 | `0x53cef0` | **CBRANCH** | `` | `(ram, 0x53cf30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x53cef8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x53cef8` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53cef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53cf00` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x53cf04` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 55 | `0x53cf0c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 56 | `0x53cf0c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x53cf0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x53cf0c` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x53cf10` | **CALLOTHER** | `(unique, 0x100002d3, 4)` | `(const, 0x10a, 4), (unique, 0x1000005e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x53cf10` | **INT_ZEXT** | `(unique, 0x1000005e, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x53cf10` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| 62 | `0x53cf14` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 63 | `0x53cf18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000092, 4)` | Floating-point less-than |
| 64 | `0x53cf1c` | **CBRANCH** | `` | `(ram, 0x53cf8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x53cf20` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x53cf28` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (const, 0x100000000, 8)` | Integer addition |
| 67 | `0x53cf2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 68 | `0x53cf2c` | **CBRANCH** | `` | `(ram, 0x53cf0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x53cf30` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x53cf30` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x53cf30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x53cf38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 73 | `0x53cf38` | **CBRANCH** | `` | `(ram, 0x53cfe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x53cf3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x53cf3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53cf40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 77 | `0x53cf48` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 78 | `0x53cf48` | **INT_ADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 79 | `0x53cf48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x53cf4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 81 | `0x53cf50` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x53cf50` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53cf50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c6, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53cf58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 85 | `0x53cf58` | **CBRANCH** | `` | `(ram, 0x53cfe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x53cf5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 87 | `0x53cf60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x53cf60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x53cf60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53cf64` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x53cf64` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 92 | `0x53cf64` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53cf64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001de, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53cf68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x53cf68` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x53cf70` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 97 | `0x53cf70` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 98 | `0x53cf70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x53cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 100 | `0x53cf74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x53cf78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 102 | `0x53cf78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x53cf78` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x53cf78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000216, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x53cf7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x53cf84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 107 | `0x53cf84` | **CBRANCH** | `` | `(ram, 0x53cf60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x53cf8c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x53cf8c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53cf8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x53cf94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 112 | `0x53cf94` | **CBRANCH** | `` | `(ram, 0x53cfe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x53cf98` | **INT_SRIGHT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 114 | `0x53cf9c` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (register, 0x4060, 8)` | Integer addition |
| 115 | `0x53cf9c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 116 | `0x53cf9c` | **CAST** | `(unique, 0x100002d7, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 117 | `0x53cf9c` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 118 | `0x53cfa0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x53cfa4` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 120 | `0x53cfa8` | **CALLOTHER** | `(unique, 0x100002e7, 4)` | `(const, 0x10a, 4), (unique, 0x100000a4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x53cfa8` | **INT_ZEXT** | `(unique, 0x100000a4, 4)` | `(register, 0x5060, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x53cfa8` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| 123 | `0x53cfac` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x100000ac, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 124 | `0x53cfb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| 125 | `0x53cfb4` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0x10000092, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| 126 | `0x53cfb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000040, 4)` | Floating-point division |
| 127 | `0x53cfbc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x53cfbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x53cfbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x53cfc0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x53cfc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x53cfc4` | **LOAD** | `(unique, 0x10000044, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 133 | `0x53cfc4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x53cfc8` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 135 | `0x53cfc8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x53cfcc` | **FLOAT_SUB** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000044, 4)` | Floating-point subtraction |
| 137 | `0x53cfd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000009a, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 138 | `0x53cfd0` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x53cfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000048, 4)` | Store value to memory address |
| 140 | `0x53cfd4` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x53cfd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x53cfd8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 143 | `0x53cfd8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x53cfd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x53cfdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x53cfe4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 147 | `0x53cfe4` | **CBRANCH** | `` | `(ram, 0x53cfbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x53cfe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x53cfe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x53cfe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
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
| this | (register, 0x4000, 8) | ? | — | 768 | 812 | 44 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1 | 130 | 129 |
| fVar2 | (unique, 0x10000030, 4) | ? | — | 100 | 829 | 729 |
| fVar2 | (unique, 0x1000008e, 4) | ? | — | 153 | 830 | 677 |
| fVar3 | (unique, 0x10000044, 4) | ? | — | 349 | 367 | 18 |
| fVar4 | (unique, 0x100000ac, 4) | ? | — | 320 | 833 | 513 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 377 | 577 | 200 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 278 | 578 | 300 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 53 | 579 | 526 |
| lVar5 | (register, 0x4040, 8) | ? | — | 2 | 791 | 789 |
| lVar5 | (register, 0x4040, 8) | ? | — | 377 | 811 | 434 |
| lVar5 | (register, 0x4040, 8) | ? | — | 317 | 577 | 260 |
| lVar5 | (register, 0x4040, 8) | ? | — | 278 | 802 | 524 |
| lVar5 | (register, 0x4040, 8) | ? | — | 244 | 578 | 334 |
| lVar5 | (register, 0x4040, 8) | ? | — | 53 | 774 | 721 |
| lVar5 | (register, 0x4040, 8) | ? | — | 30 | 579 | 549 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 175 | 594 | 419 |
| lVar6 | (register, 0x4048, 8) | ? | — | 175 | 810 | 635 |
| lVar6 | (register, 0x4048, 8) | ? | — | 142 | 594 | 452 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 191 | 600 | 409 |
| lVar7 | (register, 0x4050, 8) | ? | — | 191 | 600 | 409 |
| lVar7 | (register, 0x4050, 8) | ? | — | 141 | 600 | 459 |
| puVar8 | (register, 0x4058, 8) | ? | — | 134 | 831 | 697 |
| t | (register, 0x5000, 4) | ? | — | 325 | 743 | 418 |
| t | (register, 0x5000, 4) | ? | — | 105 | 607 | 502 |
| t | (register, 0x5000, 4) | ? | — | 118 | 607 | 489 |
| values | (register, 0x4008, 8) | ? | — | 228 | 811 | 583 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |
| t | float | 3 |
| values | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x53cfbc | PTRADD@0x53cfc0, PTRADD@0x53cfd4, INT_ADD@0x53cfdc |
| lVar5 | (register, 0x4040, 8) | 0x53cf60 | PTRADD@0x53cf68, PTRADD@0x53cf74, INT_ADD@0x53cf7c |
| lVar5 | (register, 0x4040, 8) | 0x53ce94 | PTRADD@0x53ce98, PTRADD@0x53cea0, INT_ADD@0x53cea8 |
| lVar6 | (register, 0x4048, 8) | 0x53cf0c | PTRADD@0x53cf0c, PTRADD@0x53cfc8, INT_ADD@0x53cf20 |
| lVar7 | (register, 0x4050, 8) | 0x53cf0c | INT_SRIGHT@0x53cf98, INT_SRIGHT@0x53cfa4, INT_ADD@0x53cf28 |
| t | (register, 0x5000, 4) | 0x53ceec | FLOAT_LESS@0x53cf18, FLOAT_SUB@0x53cfb0 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 92

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ce78 | — |
| block_1 | BlockNode | B1 | 0x53ceb8 | — |
| block_2 | BlockNode | B2 | 0x53cec0 | — |
| block_3 | BlockNode | B3 | 0x53ceec | — |
| block_4 | BlockNode | B4 | 0x53cef4 | — |
| block_5 | BlockNode | B5 | 0x53cf0c | — |
| block_6 | BlockNode | B6 | 0x53cf8c | — |
| block_7 | BlockNode | B7 | 0x53cf98 | — |
| block_8 | BlockNode | B8 | 0x53cfbc | — |
| block_9 | BlockNode | B9 | 0x53cfe8 | — |
| block_10 | BlockNode | B10 | 0x53cfe8 | — |
| block_11 | BlockNode | B11 | 0x53cf20 | — |
| block_12 | BlockNode | B12 | 0x53cf30 | — |
| block_13 | BlockNode | B13 | 0x53cf3c | — |
| block_14 | BlockNode | B14 | 0x53cf5c | — |
| block_15 | BlockNode | B15 | 0x53cf60 | — |
| block_16 | BlockNode | B16 | 0x53ce84 | — |
| block_17 | BlockNode | B17 | 0x53ce90 | — |
| block_18 | BlockNode | B18 | 0x53ce94 | — |
| block_19 | BlockNode | B19 | 0x53cfe8 | — |
| stmt_0 | StmtNode | load | 0x53ce78 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ce78 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ce78 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ce78 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0x9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ce7c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53ce80 | 5 |
| expr_11 | ExprNode | None (ram, 0x53ceb8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x53ce84 | 6 |
| expr_13 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ce84 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53ce84 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010e, 8), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ce8c | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x53ce8c | 10 |
| expr_21 | ExprNode | None (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ce90 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53ce94 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ce94 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53ce94 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x53ce98 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ce98 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | load | 0x53ce9c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | store | 0x53cea0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53cea0 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_40 | StmtNode | load | 0x53cea4 | 20 |
| expr_41 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53cea4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x53cea4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53cea4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0xa, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53cea8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53ceb0 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x53ceb0 | 26 |
| expr_53 | ExprNode | None (ram, 0x53ce94, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x53ceb8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53ceb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53ceb8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53cebc | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x53cebc | 31 |
| expr_63 | ExprNode | None (ram, 0x53ceec, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x53cec0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53cec0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53cec0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000156, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x53cec8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53cec8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53cec8 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x1000016e, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | call | 0x53ced4 | 38 |
| expr_77 | ExprNode | (unique, 0x100002cf, 4) (const, 0x10a, 4), (unique, 0x10000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53ced4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x53ced4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000030, 4) (unique, 0x100002cf, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53ced8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000030, 4), (const, 0x3b800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53cedc | 42 |
| expr_85 | ExprNode | (unique, 0x10000086, 4) (register, 0x5000, 4), (unique, 0x10000034, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53cee0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x10000086, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53cee4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53cee8 | 45 |
| expr_91 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000008a, 4), (unique, 0x10000034, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53cee8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53ceec | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53cef0 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (const, 0x1, 1), (unique, 0x4b100, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x53cef0 | 49 |
| expr_99 | ExprNode | None (ram, 0x53cf30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x53cef8 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53cef8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53cef8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53cf00 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53cf04 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x53cf0c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53cf0c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53cf0c | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53cf0c | 58 |
| expr_117 | ExprNode | (unique, 0x1a5100, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | call | 0x53cf10 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d3, 4) (const, 0x10a, 4), (unique, 0x1000005e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x53cf10 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5040, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x53cf10 | 61 |
| expr_123 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x100002d3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53cf14 | 62 |
| expr_125 | ExprNode | (unique, 0x10000092, 4) (unique, 0x1000008e, 4), (const, 0x3b800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53cf18 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x10000092, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x53cf1c | 64 |
| expr_129 | ExprNode | None (ram, 0x53cf8c, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x53cf20 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53cf28 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (const, 0x100000000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53cf2c | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x53cf2c | 68 |
| expr_137 | ExprNode | None (ram, 0x53cf0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x53cf30 | 69 |
| expr_139 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53cf30 | 70 |
| expr_141 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53cf30 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0xa, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53cf38 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x53cf38 | 73 |
| expr_147 | ExprNode | None (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | load | 0x53cf3c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53cf3c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x53cf40 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | load | 0x53cf48 | 77 |
| expr_155 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53cf48 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x53cf48 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100001b6, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | store | 0x53cf4c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49100, 4) | — | — |
| stmt_162 | StmtNode | load | 0x53cf50 | 81 |
| expr_163 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53cf50 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53cf50 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c6, 8), (const, 0xa, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53cf58 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x53cf58 | 85 |
| expr_171 | ExprNode | None (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x53cf5c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x53cf60 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53cf60 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53cf60 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x53cf64 | 90 |
| expr_181 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53cf64 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x53cf64 | 92 |
| expr_185 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53cf64 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001de, 8), (const, 0x9, 8) | — | — |
| stmt_188 | StmtNode | load | 0x53cf68 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53cf68 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_192 | StmtNode | load | 0x53cf70 | 96 |
| expr_193 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53cf70 | 97 |
| expr_195 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53cf70 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x100001fe, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | store | 0x53cf74 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x53cf74 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | load | 0x53cf78 | 101 |
| expr_203 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x53cf78 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x53cf78 | 103 |
| expr_207 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53cf78 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000216, 8), (const, 0xa, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x53cf7c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x53cf84 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x53cf84 | 107 |
| expr_215 | ExprNode | None (ram, 0x53cf60, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | load | 0x53cf8c | 108 |
| expr_217 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53cf8c | 109 |
| expr_219 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53cf8c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0xa, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53cf94 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x53cf94 | 112 |
| expr_225 | ExprNode | None (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x53cf98 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x53cf9c | 114 |
| expr_229 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (register, 0x4060, 8) | — | — |
| stmt_230 | StmtNode | load | 0x53cf9c | 115 |
| expr_231 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x53cf9c | 116 |
| expr_233 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x53cf9c | 117 |
| expr_235 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100002df, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x53cfa0 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x53cfa4 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | call | 0x53cfa8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002e7, 4) (const, 0x10a, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x53cfa8 | 121 |
| expr_243 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5060, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x53cfa8 | 122 |
| expr_245 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100002e7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53cfac | 123 |
| expr_247 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x100000ac, 4), (const, 0x3b800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53cfb0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x53cfb4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000040, 4) (unique, 0x10000092, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x53cfb8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000040, 4) | — | — |
| stmt_254 | StmtNode | load | 0x53cfbc | 127 |
| expr_255 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53cfbc | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53cfbc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x53cfc0 | 130 |
| expr_261 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53cfc0 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_264 | StmtNode | load | 0x53cfc4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000044, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53cfc4 | 133 |
| expr_267 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | load | 0x53cfc8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000096, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53cfc8 | 135 |
| expr_271 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x53cfcc | 136 |
| expr_273 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x10000096, 4), (unique, 0x10000044, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x53cfd0 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000009a, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53cfd0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000044, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | store | 0x53cfd4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000048, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x53cfd4 | 140 |
| expr_281 | ExprNode | (unique, 0x284300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | load | 0x53cfd8 | 141 |
| expr_283 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x53cfd8 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (unique, 0x4b100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x53cfd8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x53cfd8 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025e, 8), (const, 0xa, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x53cfdc | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x53cfe4 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x53cfe4 | 147 |
| expr_295 | ExprNode | None (ram, 0x53cfbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | return | 0x53cfe8 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | return | 0x53cfe8 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | return | 0x53cfe8 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ce78 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53ce78 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x53ce78 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53ce78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0x9, 8) | inferred |
| 4 | 0x53ce7c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x53ce80 | if ((register, 0x108, 1)) goto (ram, 0x53ceb8, 1) |  | (ram, 0x53ceb8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x53ce84 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x53ce84 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53ce84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010e, 8), (const, 0xa, 8) | inferred |
| 9 | 0x53ce8c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 10 | 0x53ce8c | if ((unique, 0x2400, 1)) goto (ram, 0x53cfe8, 1) |  | (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x53ce90 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x53ce94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x53ce94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x53ce94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x53ce98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x53ce98 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x53ce9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 18 | 0x53cea0 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x53cea0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x53cea4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x53cea4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 22 | 0x53cea4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x53cea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0xa, 8) | inferred |
| 24 | 0x53cea8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 25 | 0x53ceb0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 26 | 0x53ceb0 | if ((unique, 0x2400, 1)) goto (ram, 0x53ce94, 1) |  | (ram, 0x53ce94, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x53ceb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x53ceb8 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x53ceb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 30 | 0x53cebc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x53cebc | if ((unique, 0x31500, 1)) goto (ram, 0x53ceec, 1) |  | (ram, 0x53ceec, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x53cec0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x53cec0 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x53cec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000156, 8), (const, 0x10, 8) | inferred |
| 35 | 0x53cec8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x53cec8 | (unique, 0x1000016e, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000016e, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 37 | 0x53cec8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000016e, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x1000016e, 8), (const, 0x2, 8) | inferred |
| 38 | 0x53ced4 | (unique, 0x100002cf, 4) = (const, 0x10a, 4)((unique, 0x10000000, 4)) | (unique, 0x100002cf, 4) | (const, 0x10a, 4), (unique, 0x10000000, 4) | inferred |
| 39 | 0x53ced4 | (unique, 0x10000000, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 40 | 0x53ced4 | (unique, 0x10000030, 4) = cast((unique, 0x100002cf, 4)) | (unique, 0x10000030, 4) | (unique, 0x100002cf, 4) | inferred |
| 41 | 0x53ced8 | (unique, 0x10000034, 4) = float_mult((unique, 0x10000030, 4), (const, 0x3b800000, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000030, 4), (const, 0x3b800000, 4) | inferred |
| 42 | 0x53cedc | (unique, 0x10000086, 4) = float_div((register, 0x5000, 4), (unique, 0x10000034, 4)) | (unique, 0x10000086, 4) | (register, 0x5000, 4), (unique, 0x10000034, 4) | inferred |
| 43 | 0x53cee0 | (register, 0x4048, 4) = trunc((unique, 0x10000086, 4)) | (register, 0x4048, 4) | (unique, 0x10000086, 4) | inferred |
| 44 | 0x53cee4 | (unique, 0x1000008a, 4) = int2float((register, 0x4048, 4)) | (unique, 0x1000008a, 4) | (register, 0x4048, 4) | inferred |
| 45 | 0x53cee8 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000008a, 4), (unique, 0x10000034, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000008a, 4), (unique, 0x10000034, 4) | inferred |
| 46 | 0x53cee8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 47 | 0x53ceec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x53cef0 | (unique, 0x2b00, 1) = int_sless((const, 0x1, 1), (unique, 0x4b100, 1)) | (unique, 0x2b00, 1) | (const, 0x1, 1), (unique, 0x4b100, 1) | inferred |
| 49 | 0x53cef0 | if ((unique, 0x2b00, 1)) goto (ram, 0x53cf30, 1) |  | (ram, 0x53cf30, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x53cef8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x53cef8 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x53cef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0x10, 8) | inferred |
| 53 | 0x53cf00 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x53cf04 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 55 | 0x53cf0c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 56 | 0x53cf0c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x53cf0c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 58 | 0x53cf0c | (unique, 0x1a5100, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x1a5100, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 59 | 0x53cf10 | (unique, 0x100002d3, 4) = (const, 0x10a, 4)((unique, 0x1000005e, 4)) | (unique, 0x100002d3, 4) | (const, 0x10a, 4), (unique, 0x1000005e, 4) | inferred |
| 60 | 0x53cf10 | (unique, 0x1000005e, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x1000005e, 4) | (register, 0x5040, 2) | inferred |
| 61 | 0x53cf10 | (unique, 0x1000008e, 4) = cast((unique, 0x100002d3, 4)) | (unique, 0x1000008e, 4) | (unique, 0x100002d3, 4) | inferred |
| 62 | 0x53cf14 | (unique, 0x10000092, 4) = float_mult((unique, 0x1000008e, 4), (const, 0x3b800000, 4)) | (unique, 0x10000092, 4) | (unique, 0x1000008e, 4), (const, 0x3b800000, 4) | inferred |
| 63 | 0x53cf18 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x10000092, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000092, 4) | inferred |
| 64 | 0x53cf1c | if ((register, 0x100, 1)) goto (ram, 0x53cf8c, 1) |  | (ram, 0x53cf8c, 1), (register, 0x100, 1) | inferred |
| 65 | 0x53cf20 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 66 | 0x53cf28 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (const, 0x100000000, 8) | exact |
| 67 | 0x53cf2c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x53cf2c | if ((unique, 0x2400, 1)) goto (ram, 0x53cf0c, 1) |  | (ram, 0x53cf0c, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x53cf30 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x53cf30 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x53cf30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0xa, 8) | inferred |
| 72 | 0x53cf38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 73 | 0x53cf38 | if ((unique, 0x2400, 1)) goto (ram, 0x53cfe8, 1) |  | (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x53cf3c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x53cf3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x53cf40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 77 | 0x53cf48 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 78 | 0x53cf48 | (unique, 0x100001b6, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001b6, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 79 | 0x53cf48 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 80 | 0x53cf4c | *((register, 0x4008, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49100, 4) | exact |
| 81 | 0x53cf50 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x53cf50 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x53cf50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c6, 8), (const, 0xa, 8) | inferred |
| 84 | 0x53cf58 | (unique, 0x2400, 1) = int_sless((const, 0x1, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x1, 1), (unique, 0x4ab00, 1) | inferred |
| 85 | 0x53cf58 | if ((unique, 0x2400, 1)) goto (ram, 0x53cfe8, 1) |  | (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x53cf5c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 87 | 0x53cf60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x53cf60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x53cf60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x53cf64 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x53cf64 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 92 | 0x53cf64 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x53cf64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001de, 8), (const, 0x9, 8) | inferred |
| 94 | 0x53cf68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x53cf68 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x53cf70 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 97 | 0x53cf70 | (unique, 0x100001fe, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001fe, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 98 | 0x53cf70 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 99 | 0x53cf74 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 100 | 0x53cf74 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 101 | 0x53cf78 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 102 | 0x53cf78 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 103 | 0x53cf78 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x53cf78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000216, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000216, 8), (const, 0xa, 8) | inferred |
| 105 | 0x53cf7c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 106 | 0x53cf84 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 107 | 0x53cf84 | if ((unique, 0x2400, 1)) goto (ram, 0x53cf60, 1) |  | (ram, 0x53cf60, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x53cf8c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x53cf8c | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x53cf8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0xa, 8) | inferred |
| 111 | 0x53cf94 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 112 | 0x53cf94 | if ((unique, 0x2400, 1)) goto (ram, 0x53cfe8, 1) |  | (ram, 0x53cfe8, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x53cf98 | (register, 0x4060, 8) = int_sright((register, 0x4050, 8), (const, 0x1f, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 114 | 0x53cf9c | (unique, 0x100002df, 8) = (unique, 0x100002d7, 8) + (register, 0x4060, 8) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (register, 0x4060, 8) | exact |
| 115 | 0x53cf9c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 116 | 0x53cf9c | (unique, 0x100002d7, 8) = cast((register, 0x4058, 8)) | (unique, 0x100002d7, 8) | (register, 0x4058, 8) | inferred |
| 117 | 0x53cf9c | (unique, 0x1a5100, 8) = cast((unique, 0x100002df, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100002df, 8) | inferred |
| 118 | 0x53cfa0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x53cfa4 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 120 | 0x53cfa8 | (unique, 0x100002e7, 4) = (const, 0x10a, 4)((unique, 0x100000a4, 4)) | (unique, 0x100002e7, 4) | (const, 0x10a, 4), (unique, 0x100000a4, 4) | inferred |
| 121 | 0x53cfa8 | (unique, 0x100000a4, 4) = int_zext((register, 0x5060, 2)) | (unique, 0x100000a4, 4) | (register, 0x5060, 2) | inferred |
| 122 | 0x53cfa8 | (unique, 0x100000ac, 4) = cast((unique, 0x100002e7, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100002e7, 4) | inferred |
| 123 | 0x53cfac | (unique, 0x1000003c, 4) = float_mult((unique, 0x100000ac, 4), (const, 0x3b800000, 4)) | (unique, 0x1000003c, 4) | (unique, 0x100000ac, 4), (const, 0x3b800000, 4) | inferred |
| 124 | 0x53cfb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000003c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000003c, 4) | inferred |
| 125 | 0x53cfb4 | (unique, 0x10000040, 4) = float_sub((unique, 0x10000092, 4), (unique, 0x1000003c, 4)) | (unique, 0x10000040, 4) | (unique, 0x10000092, 4), (unique, 0x1000003c, 4) | inferred |
| 126 | 0x53cfb8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (unique, 0x10000040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000040, 4) | inferred |
| 127 | 0x53cfbc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x53cfbc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x53cfbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x53cfc0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x53cfc0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 132 | 0x53cfc4 | (unique, 0x10000044, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000044, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 133 | 0x53cfc4 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 134 | 0x53cfc8 | (unique, 0x10000096, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000096, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 135 | 0x53cfc8 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 136 | 0x53cfcc | (unique, 0x1000009a, 4) = float_sub((unique, 0x10000096, 4), (unique, 0x10000044, 4)) | (unique, 0x1000009a, 4) | (unique, 0x10000096, 4), (unique, 0x10000044, 4) | inferred |
| 137 | 0x53cfd0 | (unique, 0x176400, 4) = float_mult((unique, 0x1000009a, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000009a, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x53cfd0 | (unique, 0x10000048, 4) = float_add((unique, 0x10000044, 4), (unique, 0x176400, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000044, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x53cfd4 | *((unique, 0x284300, 8)) = (unique, 0x10000048, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000048, 4) | exact |
| 140 | 0x53cfd4 | (unique, 0x284300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 141 | 0x53cfd8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x53cfd8 | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 143 | 0x53cfd8 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x53cfd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025e, 8), (const, 0xa, 8) | inferred |
| 145 | 0x53cfdc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 146 | 0x53cfe4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 147 | 0x53cfe4 | if ((unique, 0x2400, 1)) goto (ram, 0x53cfbc, 1) |  | (ram, 0x53cfbc, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x53cfe8 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x53cfe8 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x53cfe8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce78\n0x53ce80"]
    BB1["Block 1\n0x53ceb8\n0x53cebc"]
    BB2["Block 2\n0x53cec0\n0x53cee8"]
    BB3["Block 3\n0x53ceec\n0x53cef0"]
    BB4["Block 4\n0x53cef4\n0x53cf08"]
    BB5["Block 5\n0x53cf0c\n0x53cf1c"]
    BB6["Block 6\n0x53cf8c\n0x53cf94"]
    BB7["Block 7\n0x53cf98\n0x53cfb8"]
    BB8["Block 8\n0x53cfbc\n0x53cfe4"]
    BB9["Block 9\n0x53cfe8\n0x53cfe8"]
    BB10["Block 10\n0x53cfe8\n0x53cfe8"]
    BB11["Block 11\n0x53cf20\n0x53cf2c"]
    BB12["Block 12\n0x53cf30\n0x53cf38"]
    BB13["Block 13\n0x53cf3c\n0x53cf58"]
    BB14["Block 14\n0x53cf5c\n0x53cf5c"]
    BB15["Block 15\n0x53cf60\n0x53cf84"]
    BB16["Block 16\n0x53ce84\n0x53ce8c"]
    BB17["Block 17\n0x53ce90\n0x53ce90"]
    BB18["Block 18\n0x53ce94\n0x53ceb0"]
    BB19["Block 19\n0x53cfe8\n0x53cfe8"]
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
| 0 | 0x53ce78 | 0x53ce80 | 0 | 2 |
| 1 | 0x53ceb8 | 0x53cebc | 1 | 2 |
| 2 | 0x53cec0 | 0x53cee8 | 1 | 1 |
| 3 | 0x53ceec | 0x53cef0 | 2 | 2 |
| 4 | 0x53cef4 | 0x53cf08 | 1 | 1 |
| 5 | 0x53cf0c | 0x53cf1c | 2 | 2 |
| 6 | 0x53cf8c | 0x53cf94 | 1 | 2 |
| 7 | 0x53cf98 | 0x53cfb8 | 1 | 1 |
| 8 | 0x53cfbc | 0x53cfe4 | 2 | 2 |
| 9 | 0x53cfe8 | 0x53cfe8 | 1 | 0 |
| 10 | 0x53cfe8 | 0x53cfe8 | 1 | 0 |
| 11 | 0x53cf20 | 0x53cf2c | 1 | 2 |
| 12 | 0x53cf30 | 0x53cf38 | 2 | 2 |
| 13 | 0x53cf3c | 0x53cf58 | 1 | 2 |
| 14 | 0x53cf5c | 0x53cf5c | 1 | 1 |
| 15 | 0x53cf60 | 0x53cf84 | 2 | 2 |
| 16 | 0x53ce84 | 0x53ce8c | 1 | 2 |
| 17 | 0x53ce90 | 0x53ce90 | 1 | 1 |
| 18 | 0x53ce94 | 0x53ceb0 | 2 | 2 |
| 19 | 0x53cfe8 | 0x53cfe8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x53ce78\n0x53ce83"]
    BB1["Block 1\n0x53ce84\n0x53ce8f"]
    BB2["Block 2\n0x53ce90\n0x53ce93"]
    BB3["Block 3\n0x53ce94\n0x53ceb3"]
    BB4["Block 4\n0x53ceb4\n0x53ceb7"]
    BB5["Block 5\n0x53ceb8\n0x53cebf"]
    BB6["Block 6\n0x53cec0\n0x53ceeb"]
    BB7["Block 7\n0x53ceec\n0x53cef3"]
    BB8["Block 8\n0x53cef4\n0x53cf0b"]
    BB9["Block 9\n0x53cf0c\n0x53cf1f"]
    BB10["Block 10\n0x53cf20\n0x53cf2f"]
    BB11["Block 11\n0x53cf30\n0x53cf3b"]
    BB12["Block 12\n0x53cf3c\n0x53cf5b"]
    BB13["Block 13\n0x53cf5c\n0x53cf5f"]
    BB14["Block 14\n0x53cf60\n0x53cf87"]
    BB15["Block 15\n0x53cf88\n0x53cf8b"]
    BB16["Block 16\n0x53cf8c\n0x53cf97"]
    BB17["Block 17\n0x53cf98\n0x53cfbb"]
    BB18["Block 18\n0x53cfbc\n0x53cfe7"]
    BB19["Block 19\n0x53cfe8\n0x53cfeb"]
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
| 0 | 0x53ce78 | 0x53ce83 | 3 |
| 1 | 0x53ce84 | 0x53ce8f | 3 |
| 2 | 0x53ce90 | 0x53ce93 | 1 |
| 3 | 0x53ce94 | 0x53ceb3 | 8 |
| 4 | 0x53ceb4 | 0x53ceb7 | 1 |
| 5 | 0x53ceb8 | 0x53cebf | 2 |
| 6 | 0x53cec0 | 0x53ceeb | 11 |
| 7 | 0x53ceec | 0x53cef3 | 2 |
| 8 | 0x53cef4 | 0x53cf0b | 6 |
| 9 | 0x53cf0c | 0x53cf1f | 5 |
| 10 | 0x53cf20 | 0x53cf2f | 4 |
| 11 | 0x53cf30 | 0x53cf3b | 3 |
| 12 | 0x53cf3c | 0x53cf5b | 8 |
| 13 | 0x53cf5c | 0x53cf5f | 1 |
| 14 | 0x53cf60 | 0x53cf87 | 10 |
| 15 | 0x53cf88 | 0x53cf8b | 1 |
| 16 | 0x53cf8c | 0x53cf97 | 3 |
| 17 | 0x53cf98 | 0x53cfbb | 9 |
| 18 | 0x53cfbc | 0x53cfe7 | 11 |
| 19 | 0x53cfe8 | 0x53cfeb | 1 |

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
| parameter | this | FxInterpInfoFloat_c * |
| parameter | t | float |
| parameter | values | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xe300, 8) |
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
| `GetVal` | `FxInterpInfoFloat_c` | `0x328320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53ced4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53cf10` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x53cfa8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945240` | — | — | DATA | No | Yes |
| `0x32832c` | FxInterpInfoFloat_c::GetVal | FxInterpInfoFloat_c | COMPUTED_CALL | Yes | Yes |
| `0x873b80` | — | — | INDIRECTION | No | Yes |
| `0x8bd530` | — | — | DATA | No | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
