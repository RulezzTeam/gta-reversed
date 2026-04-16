# Function: `InitGearRatios`

> **Qualified Name:** `cTransmission::InitGearRatios`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4bb0` |
| **Signature** | `void InitGearRatios(cTransmission * this)` |
| **Return Type** | `void` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x7a4bb0` .. `0x7a4caf` |

## Function Metadata

**Comment:**

Transmission.cpp:38
DWARF DIE: 11a10e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitGearRatios(cTransmission * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4bb0
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: void InitGearRatios(cTransmission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: cTransmission * | cTransmission
 */

/* Transmission.cpp:38
   DWARF DIE: 11a10e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitGearRatios(cTransmission * this) */

void __thiscall cTransmission::InitGearRatios(cTransmission *this)

{
  uint uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float FIRST_GEAR_EXTRA_VEL@[???]
                       Unresolved local var: float fIntermediate@[???]
                       Unresolved local var: float fGearFraction@[???]
                       Unresolved local var: float fVelocityLostToFirstGear@[???]
                       Unresolved local var: float fMaxVelocityForGears@[???] */
  memset(this,0,0x48);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint8 i@[???] */
  if (this->m_nNumberOfGears != 0) {
    fVar5 = this->m_fMaxVelocity;
    fVar3 = 1.0 / (float)this->m_nNumberOfGears;
    fVar4 = fVar5 * fVar3 * 0.5;
    uVar2 = 1;
    do {
      uVar1 = (uint)uVar2;
      InitGearRatios::pGearRatio1 = this->m_GearRatio + uVar2;
      fVar6 = fVar4 + fVar3 * (float)uVar2 * (fVar5 - fVar4);
      InitGearRatios::pGearRatio1->fMaxVelocity = fVar6;
      InitGearRatios::pGearRatio0 = this->m_GearRatio + (long)(int)uVar1 + -1;
      if (uVar1 < this->m_nNumberOfGears) {
        fVar6 = fVar6 - InitGearRatios::pGearRatio0->fMaxVelocity;
        this->m_GearRatio[uVar1 + 1].fChangeDownVelocity =
             InitGearRatios::pGearRatio0->fMaxVelocity + fVar6 * 0.42;
        fVar6 = InitGearRatios::pGearRatio0->fMaxVelocity + fVar6 * 0.6667;
      }
      else {
        fVar6 = this->m_fMaxVelocity;
      }
      this->m_GearRatio[uVar2].fChangeUpVelocity = fVar6;
      uVar1 = uVar1 + 1 & 0xff;
      uVar2 = (ulong)uVar1;
    } while (uVar1 <= this->m_nNumberOfGears);
  }
  fVar3 = this->m_fMaxReverseVelocity;
  this->m_GearRatio[1].fChangeDownVelocity = -0.01;
  this->m_GearRatio[0].fMaxVelocity = fVar3;
  this->m_GearRatio[0].fChangeUpVelocity = -0.01;
  this->m_GearRatio[0].fChangeDownVelocity = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a4bc8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1 | `0x7a4bc8` | **INDIRECT** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7a4bc8` | **INDIRECT** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7a4bcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7a4bcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a4bd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7a4bd0` | **CBRANCH** | `` | `(ram, 0x7a4c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a4bd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7a4bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a4bd8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000000e, 4)` | P-code operation |
| 10 | `0x7a4bd8` | **INT_ZEXT** | `(unique, 0x1000000e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7a4bec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 12 | `0x7a4bf8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 13 | `0x7a4bfc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 14 | `0x7a4c00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 15 | `0x7a4c04` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 16 | `0x7a4c0c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x7a4c0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7a4c10` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 19 | `0x7a4c14` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 20 | `0x7a4c18` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a4c18` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7a4c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 23 | `0x7a4c1c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x7a4c20` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000014a, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x7a4c20` | **CAST** | `(unique, 0x1000014a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 26 | `0x7a4c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 27 | `0x7a4c24` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a4c28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 29 | `0x7a4c28` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a4c28` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a4c28` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 32 | `0x7a4c28` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000042, 8), (unique, 0x100000f2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7a4c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7a4c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7a4c30` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 36 | `0x7a4c30` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x7a4c34` | **CBRANCH** | `` | `(ram, 0x7a4c58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a4c38` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 39 | `0x7a4c3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x7a4c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3ed70a3d, 4)` | Floating-point multiplication |
| 41 | `0x7a4c40` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x7a4c44` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7a4c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 44 | `0x7a4c48` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a4c48` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x1000006a, 8), (unique, 0x83300, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7a4c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a4c4c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 48 | `0x7a4c4c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a4c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f2aacda, 4)` | Floating-point multiplication |
| 50 | `0x7a4c50` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7a4c54` | **BRANCH** | `` | `(ram, 0x7a4c60, 1)` | Unconditional jump to target address |
| 52 | `0x7a4c58` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x7a4c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a4c60` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7a4c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 56 | `0x7a4c64` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a4c64` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7a4c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7a4c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x7a4c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a4c6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7a4c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 63 | `0x7a4c70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x7a4c74` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x7a4c78` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 66 | `0x7a4c78` | **CBRANCH** | `` | `(ram, 0x7a4c0c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7a4c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x7a4c8c` | **MULTIEQUAL** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7a4c8c` | **MULTIEQUAL** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7a4c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7a4c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbc23d70a, 4)` | Store value to memory address |
| 72 | `0x7a4c98` | **INDIRECT** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7a4c98` | **INDIRECT** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7a4c98` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a4c98` | **PTRADD** | `(unique, 0x10000122, 8)` | `(unique, 0x100000b2, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7a4c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x7a4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbc23d70a, 4)` | Store value to memory address |
| 79 | `0x7a4c9c` | **INDIRECT** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7a4c9c` | **INDIRECT** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7a4c9c` | **INDIRECT** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7a4c9c` | **INDIRECT** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7a4c9c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a4c9c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a4c9c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a4c9c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7a4ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x7a4ca0` | **INDIRECT** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7a4ca0` | **INDIRECT** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7a4ca0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a4ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a4cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x7a4cac` | **COPY** | `(ram, 0xdb3060, 8)` | `(ram, 0xdb3060, 8)` | Direct copy/assignment of a value |
| 94 | `0x7a4cac` | **COPY** | `(ram, 0xdb3068, 8)` | `(ram, 0xdb3068, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5080, 4) | ? | — | 28 | 79 | 51 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 131 | 157 | 26 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 105 | 131 | 26 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 163 | 414 | 251 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 158 | 414 | 256 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 223 | 414 | 191 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 174 | 186 | 12 |
| uVar1 | (register, 0x4040, 4) | ? | — | 121 | 530 | 409 |
| uVar2 | (register, 0x4040, 8) | ? | — | 90 | 523 | 433 |
| uVar2 | (register, 0x4040, 8) | ? | — | 78 | 329 | 251 |
| uVar2 | (register, 0x4040, 8) | ? | — | 175 | 329 | 154 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 195 | 210 | 15 |
| fVar3 | (register, 0x5000, 4) | ? | — | 51 | 95 | 44 |
| fVar4 | (register, 0x5060, 4) | ? | — | 73 | 105 | 32 |
| this | (register, 0x4000, 8) | ? | — | 21 | 516 | 495 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cTransmission * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x50a0, 4) | 0x7a4c60 | STORE@0x7a4c64 |
| uVar2 | (register, 0x4040, 8) | 0x7a4c0c | SUBPIECE@0x7a4c0c, INT2FLOAT@0x7a4c10, PTRADD@0x7a4c18, PTRADD@0x7a4c64 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 56

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4bb0 | — |
| block_1 | BlockNode | B1 | 0x7a4bd4 | — |
| block_2 | BlockNode | B2 | 0x7a4c0c | — |
| block_3 | BlockNode | B3 | 0x7a4c58 | — |
| block_4 | BlockNode | B4 | 0x7a4c38 | — |
| block_5 | BlockNode | B5 | 0x7a4c60 | — |
| block_6 | BlockNode | B6 | 0x7a4c8c | — |
| stmt_0 | StmtNode | call | 0x7a4bc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x48... | — | — |
| stmt_2 | StmtNode | assignment | 0x7a4bc8 | 1 |
| expr_3 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a4bc8 | 2 |
| expr_5 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7a4bcc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a4bcc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a4bd0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7a4bd0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7a4c8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7a4bd4 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a4bd4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a4bd8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000000e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a4bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a4bec | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a4bf8 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a4bfc | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a4c00 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a4c04 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a4c0c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a4c0c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a4c10 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a4c14 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a4c18 | 20 |
| expr_41 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a4c18 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x7a4c1c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a4c1c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a4c20 | 24 |
| expr_49 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000014a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a4c20 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014a, 4) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7a4c24 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a4c24 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7a4c28 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a4c28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a4c28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000052, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a4c28 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a4c28 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x10000042, 8), (unique, 0x100000f2, 8), (cons... | — | — |
| stmt_66 | StmtNode | load | 0x7a4c2c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a4c2c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a4c30 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (register, 0x4068, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a4c30 | 36 |
| expr_73 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x7a4c34 | 37 |
| expr_75 | ExprNode | None (ram, 0x7a4c58, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a4c38 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a4c3c | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a4c40 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3ed70a3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a4c40 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a4c44 | 42 |
| expr_85 | ExprNode | (unique, 0x83300, 8) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7a4c48 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a4c48 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a4c48 | 45 |
| expr_91 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000006a, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_92 | StmtNode | assignment | 0x7a4c48 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7a4c4c | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a4c4c | 48 |
| expr_97 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a4c50 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f2aacda, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a4c50 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7a4c54 | 51 |
| expr_103 | ExprNode | None (ram, 0x7a4c60, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7a4c58 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a4c58 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a4c60 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x7a4c64 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4c64 | 56 |
| expr_113 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a4c64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000092, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a4c64 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7a4c68 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a4c68 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a4c6c | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a4c70 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a4c70 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a4c74 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a4c78 | 65 |
| expr_131 | ExprNode | (unique, 0x2000, 1) (unique, 0x24300, 4), (register, 0x4060, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7a4c78 | 66 |
| expr_133 | ExprNode | None (ram, 0x7a4c0c, 1), (unique, 0x2000, 1) | — | — |
| stmt_134 | StmtNode | load | 0x7a4c8c | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a4c8c | 68 |
| expr_137 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8), (register, 0x4058, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a4c8c | 69 |
| expr_139 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8), (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a4c8c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7a4c98 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbc23d70a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a4c98 | 72 |
| expr_145 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8), (const, 0xca, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a4c98 | 73 |
| expr_147 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8), (const, 0xca, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a4c98 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a4c98 | 75 |
| expr_151 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000b2, 8), (const, 0x1, 8), (const, 0xc... | — | — |
| stmt_152 | StmtNode | assignment | 0x7a4c98 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x7a4c9c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | store | 0x7a4c9c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbc23d70a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a4c9c | 79 |
| expr_159 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8), (const, 0xce, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a4c9c | 80 |
| expr_161 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8), (const, 0xd0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a4c9c | 81 |
| expr_163 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8), (const, 0xce, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a4c9c | 82 |
| expr_165 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8), (const, 0xd0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a4c9c | 83 |
| expr_167 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a4c9c | 84 |
| expr_169 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a4c9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a4c9c | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ca, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x7a4ca0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a4ca0 | 88 |
| expr_177 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8), (const, 0xd2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a4ca0 | 89 |
| expr_179 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8), (const, 0xd2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a4ca0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a4ca0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | return | 0x7a4cac | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a4cac | 93 |
| expr_187 | ExprNode | (ram, 0xdb3060, 8) (ram, 0xdb3060, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a4cac | 94 |
| expr_189 | ExprNode | (ram, 0xdb3068, 8) (ram, 0xdb3068, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a4bc8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x48, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 1 | 0x7a4bc8 | (ram, 0xdb3060, 8) = indirect((ram, 0xdb3060, 8), (const, 0x15, 4)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8), (const, 0x15, 4) | inferred |
| 2 | 0x7a4bc8 | (ram, 0xdb3068, 8) = indirect((ram, 0xdb3068, 8), (const, 0x15, 4)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8), (const, 0x15, 4) | inferred |
| 3 | 0x7a4bcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7a4bcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 5 | 0x7a4bd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7a4bd0 | if ((unique, 0x31500, 1)) goto (ram, 0x7a4c8c, 1) |  | (ram, 0x7a4c8c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7a4bd4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7a4bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 9 | 0x7a4bd8 | (register, 0x5000, 4) = int2float((unique, 0x1000000e, 4)) | (register, 0x5000, 4) | (unique, 0x1000000e, 4) | inferred |
| 10 | 0x7a4bd8 | (unique, 0x1000000e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000000e, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x7a4bec | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x7a4bf8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 13 | 0x7a4bfc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x7a4c00 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 15 | 0x7a4c04 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x7a4c0c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7a4c0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x7a4c10 | (register, 0x50a0, 4) = int2float((register, 0x4040, 8)) | (register, 0x50a0, 4) | (register, 0x4040, 8) | inferred |
| 19 | 0x7a4c14 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 20 | 0x7a4c18 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a4c18 | (register, 0x4058, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4058, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 22 | 0x7a4c1c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x7a4c1c | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x7a4c20 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000014a, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000014a, 4) | inferred |
| 25 | 0x7a4c20 | (unique, 0x1000014a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000014a, 4) | (register, 0x4040, 4) | inferred |
| 26 | 0x7a4c24 | *((unique, 0x1000003a, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (register, 0x50a0, 4) | exact |
| 27 | 0x7a4c24 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a4c28 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 29 | 0x7a4c28 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a4c28 | (unique, 0x10000052, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a4c28 | (unique, 0x100000f2, 8) = (unique, 0x6db00, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100000f2, 8) | (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | exact |
| 32 | 0x7a4c28 | (register, 0x4050, 8) = ptradd((unique, 0x10000042, 8), (unique, 0x100000f2, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x10000042, 8), (unique, 0x100000f2, 8), (const, 0xc, 8) | inferred |
| 33 | 0x7a4c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7a4c2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 35 | 0x7a4c30 | (register, 0x105, 1) = int_less((register, 0x4040, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (register, 0x4068, 4) | inferred |
| 36 | 0x7a4c30 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x7a4c34 | if ((register, 0x105, 1)) goto (ram, 0x7a4c58, 1) |  | (ram, 0x7a4c58, 1), (register, 0x105, 1) | inferred |
| 38 | 0x7a4c38 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 39 | 0x7a4c3c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 40 | 0x7a4c40 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3ed70a3d, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3ed70a3d, 4) | inferred |
| 41 | 0x7a4c40 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x7a4c44 | (unique, 0x83300, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x83300, 8) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x7a4c48 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 44 | 0x7a4c48 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a4c48 | (unique, 0x10000102, 8) = ptradd((unique, 0x1000006a, 8), (unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000006a, 8), (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7a4c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7a4c4c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 48 | 0x7a4c4c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7a4c50 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f2aacda, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f2aacda, 4) | inferred |
| 50 | 0x7a4c50 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7a4c54 | branch((ram, 0x7a4c60, 1)) |  | (ram, 0x7a4c60, 1) | inferred |
| 52 | 0x7a4c58 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x7a4c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 54 | 0x7a4c60 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x7a4c64 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 56 | 0x7a4c64 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a4c64 | (unique, 0x10000112, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 58 | 0x7a4c64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7a4c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x7a4c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 61 | 0x7a4c6c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 62 | 0x7a4c70 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 63 | 0x7a4c70 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 64 | 0x7a4c74 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x7a4c78 | (unique, 0x2000, 1) = int_lessequal((unique, 0x24300, 4), (register, 0x4060, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (register, 0x4060, 4) | inferred |
| 66 | 0x7a4c78 | if ((unique, 0x2000, 1)) goto (ram, 0x7a4c0c, 1) |  | (ram, 0x7a4c0c, 1), (unique, 0x2000, 1) | inferred |
| 67 | 0x7a4c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x7a4c8c | (ram, 0xdb3060, 8) = phi((ram, 0xdb3060, 8), (register, 0x4058, 8)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8), (register, 0x4058, 8) | inferred |
| 69 | 0x7a4c8c | (ram, 0xdb3068, 8) = phi((ram, 0xdb3068, 8), (register, 0x4050, 8)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8), (register, 0x4050, 8) | inferred |
| 70 | 0x7a4c8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 71 | 0x7a4c98 | *((unique, 0xc000, 8)) = (const, 0xbc23d70a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbc23d70a, 4) | exact |
| 72 | 0x7a4c98 | (ram, 0xdb3060, 8) = indirect((ram, 0xdb3060, 8), (const, 0xca, 4)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8), (const, 0xca, 4) | inferred |
| 73 | 0x7a4c98 | (ram, 0xdb3068, 8) = indirect((ram, 0xdb3068, 8), (const, 0xca, 4)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8), (const, 0xca, 4) | inferred |
| 74 | 0x7a4c98 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a4c98 | (unique, 0x10000122, 8) = ptradd((unique, 0x100000b2, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000b2, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 76 | 0x7a4c98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7a4c9c | *((unique, 0x10000132, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x7a4c9c | *((unique, 0x73e00, 8)) = (const, 0xbc23d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbc23d70a, 4) | exact |
| 79 | 0x7a4c9c | (ram, 0xdb3060, 8) = indirect((ram, 0xdb3060, 8), (const, 0xce, 4)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8), (const, 0xce, 4) | inferred |
| 80 | 0x7a4c9c | (ram, 0xdb3060, 8) = indirect((ram, 0xdb3060, 8), (const, 0xd0, 4)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8), (const, 0xd0, 4) | inferred |
| 81 | 0x7a4c9c | (ram, 0xdb3068, 8) = indirect((ram, 0xdb3068, 8), (const, 0xce, 4)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8), (const, 0xce, 4) | inferred |
| 82 | 0x7a4c9c | (ram, 0xdb3068, 8) = indirect((ram, 0xdb3068, 8), (const, 0xd0, 4)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8), (const, 0xd0, 4) | inferred |
| 83 | 0x7a4c9c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7a4c9c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a4c9c | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7a4c9c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ca, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7a4ca0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x7a4ca0 | (ram, 0xdb3060, 8) = indirect((ram, 0xdb3060, 8), (const, 0xd2, 4)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8), (const, 0xd2, 4) | inferred |
| 89 | 0x7a4ca0 | (ram, 0xdb3068, 8) = indirect((ram, 0xdb3068, 8), (const, 0xd2, 4)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8), (const, 0xd2, 4) | inferred |
| 90 | 0x7a4ca0 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a4ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7a4cac | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x7a4cac | (ram, 0xdb3060, 8) = copy((ram, 0xdb3060, 8)) | (ram, 0xdb3060, 8) | (ram, 0xdb3060, 8) | inferred |
| 94 | 0x7a4cac | (ram, 0xdb3068, 8) = copy((ram, 0xdb3068, 8)) | (ram, 0xdb3068, 8) | (ram, 0xdb3068, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4bb0\n0x7a4bd0"]
    BB1["Block 1\n0x7a4bd4\n0x7a4c08"]
    BB2["Block 2\n0x7a4c0c\n0x7a4c34"]
    BB3["Block 3\n0x7a4c58\n0x7a4c58"]
    BB4["Block 4\n0x7a4c38\n0x7a4c54"]
    BB5["Block 5\n0x7a4c60\n0x7a4c78"]
    BB6["Block 6\n0x7a4c8c\n0x7a4cac"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4bb0 | 0x7a4bd0 | 0 | 2 |
| 1 | 0x7a4bd4 | 0x7a4c08 | 1 | 1 |
| 2 | 0x7a4c0c | 0x7a4c34 | 2 | 2 |
| 3 | 0x7a4c58 | 0x7a4c58 | 1 | 1 |
| 4 | 0x7a4c38 | 0x7a4c54 | 1 | 1 |
| 5 | 0x7a4c60 | 0x7a4c78 | 2 | 2 |
| 6 | 0x7a4c8c | 0x7a4cac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4bb0\n0x7a4bd3"]
    BB1["Block 1\n0x7a4bd4\n0x7a4c0b"]
    BB2["Block 2\n0x7a4c0c\n0x7a4c37"]
    BB3["Block 3\n0x7a4c38\n0x7a4c57"]
    BB4["Block 4\n0x7a4c58\n0x7a4c5f"]
    BB5["Block 5\n0x7a4c60\n0x7a4c7b"]
    BB6["Block 6\n0x7a4c7c\n0x7a4c8b"]
    BB7["Block 7\n0x7a4c8c\n0x7a4caf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4bb0 | 0x7a4bd3 | 9 |
| 1 | 0x7a4bd4 | 0x7a4c0b | 14 |
| 2 | 0x7a4c0c | 0x7a4c37 | 11 |
| 3 | 0x7a4c38 | 0x7a4c57 | 8 |
| 4 | 0x7a4c58 | 0x7a4c5f | 2 |
| 5 | 0x7a4c60 | 0x7a4c7b | 7 |
| 6 | 0x7a4c7c | 0x7a4c8b | 4 |
| 7 | 0x7a4c8c | 0x7a4caf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cTransmission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitGearRatios["InitGearRatios"]
    InitGearRatios_caller["InitGearRatios"]
    InitGearRatios_caller --> InitGearRatios
    memset_callee["memset"]
    InitGearRatios -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitGearRatios` | `cTransmission` | `0x32f580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7a4bc8` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b70` | — | — | DATA | No | Yes |
| `0x32f58c` | cTransmission::InitGearRatios | cTransmission | COMPUTED_CALL | Yes | Yes |
| `0x885728` | — | — | INDIRECTION | No | Yes |
| `0x906550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | cTransmission::InitGearRatios | cTransmission | WRITE | Yes | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

