# Function: `GetWaterLevelNoWaves`

> **Qualified Name:** `CWaterLevel::GetWaterLevelNoWaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba8dc` |
| **Signature** | `bool GetWaterLevelNoWaves(float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x7ba8dc` .. `0x7baafb` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1307
DWARF DIE: 11e55e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ba8dc
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetWaterLevelNoWaves(float x, float y, float z, float * pWaterZ, float * pBigWaves, float * pSmallWaves)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestQuadToGetWaterLevel @ 0x7baafc | CWaterLevel
 * CALLEE: TestTriangleToGetWaterLevel @ 0x7bad40 | CWaterLevel
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WaterLevel.cpp:1307
   DWARF DIE: 11e55e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWaterLevel::GetWaterLevelNoWaves
               (float x,float y,float z,float *pWaterZ,float *pBigWaves,float *pSmallWaves)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  ushort *puVar7;
  
                    /* Unresolved local var: Int32 BlockX@[???]
                       Unresolved local var: Int32 BlockY@[???]
                       Unresolved local var: Int32 Index@[???]
                       Unresolved local var: UInt16 Value@[???] */
  uVar4 = (uint)(x / 500.0 + 6.0);
  if ((uVar4 < 0xc) && (uVar6 = (uint)(y / 500.0 + 6.0), uVar6 < 0xc)) {
    uVar1 = m_QuadsAndTrianglesInEachBlock[(int)uVar4][(int)uVar6];
    uVar2 = uVar1 >> 0xe;
    if (uVar2 == 3) {
      uVar2 = m_QuadsAndTrianglesList[uVar1 & 0x3fff];
      uVar5 = uVar2 >> 0xe;
      if (uVar5 != 0) {
        puVar7 = m_QuadsAndTrianglesList + ((ulong)uVar1 & 0x3fff);
        do {
          puVar7 = puVar7 + 1;
          if (uVar5 == 2) {
            bVar3 = TestTriangleToGetWaterLevel
                              (m_aTriangles + (uVar2 & 0x3fff),x,y,z,pWaterZ,pBigWaves,pSmallWaves);
            if (bVar3) goto LAB_007ba9dc;
          }
          else if ((uVar5 == 1) &&
                  (bVar3 = TestQuadToGetWaterLevel
                                     (m_aQuads + (uVar2 & 0x3fff),x,y,z,pWaterZ,pBigWaves,
                                      pSmallWaves), bVar3)) goto LAB_007ba9dc;
          uVar2 = *puVar7;
          uVar5 = uVar2 >> 0xe;
        } while (uVar5 != 0);
      }
    }
    else {
      if (uVar2 == 2) {
        bVar3 = TestTriangleToGetWaterLevel
                          (m_aTriangles + (uVar1 & 0x3fff),x,y,z,pWaterZ,pBigWaves,pSmallWaves);
        return bVar3;
      }
      if (uVar2 == 1) {
        bVar3 = TestQuadToGetWaterLevel
                          (m_aQuads + (uVar1 & 0x3fff),x,y,z,pWaterZ,pBigWaves,pSmallWaves);
        return bVar3;
      }
    }
    bVar3 = false;
  }
  else {
    *pWaterZ = 0.0;
    if (pBigWaves != (float *)0x0) {
      *pBigWaves = 1.0;
    }
    if (pSmallWaves != (float *)0x0) {
      *pSmallWaves = 0.0;
    }
LAB_007ba9dc:
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ba914` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 1 | `0x7ba918` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2 | `0x7ba91c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 3 | `0x7ba930` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7ba930` | **CBRANCH** | `` | `(ram, 0x7ba9c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7ba934` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 6 | `0x7ba938` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 7 | `0x7ba93c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x7ba940` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 9 | `0x7ba944` | **CBRANCH** | `` | `(ram, 0x7ba9c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7ba954` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000010a, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7ba954` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ba954` | **CAST** | `(unique, 0x1000010a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 13 | `0x7ba958` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000010e, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7ba958` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x7ba958` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7ba958` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000092, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7ba958` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ba958` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ba, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7ba958` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 20 | `0x7ba95c` | **INT_RIGHT** | `(unique, 0x10000054, 2)` | `(unique, 0x4a900, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7ba960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000054, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 22 | `0x7ba964` | **CBRANCH** | `` | `(ram, 0x7ba9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7ba964` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7ba968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000054, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 25 | `0x7ba96c` | **CBRANCH** | `` | `(ram, 0x7baab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7ba970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000054, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 27 | `0x7ba974` | **CBRANCH** | `` | `(ram, 0x7baa90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7ba9ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 29 | `0x7ba9ac` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7ba9b4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7ba9b4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ba9b4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000082, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7ba9c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7baafc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 34 | `0x7ba9c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x7ba9c0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 36 | `0x7ba9c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x7ba9c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7ba9c8` | **CBRANCH** | `` | `(ram, 0x7ba9d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7ba9d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 40 | `0x7ba9d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7ba9d4` | **CBRANCH** | `` | `(ram, 0x7ba9dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7ba9d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7ba9dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x7ba9e0` | **BRANCH** | `` | `(ram, 0x7baa94, 1)` | Unconditional jump to target address |
| 45 | `0x7ba9ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 46 | `0x7ba9f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7ba9f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x7ba9f0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ba9f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009a, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7ba9f4` | **INT_RIGHT** | `(unique, 0x1000005e, 2)` | `(unique, 0x4a900, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7ba9f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000005e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 52 | `0x7ba9f8` | **CBRANCH** | `` | `(ram, 0x7baa90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7baa0c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3fff, 8)` | Bitwise AND |
| 54 | `0x7baa10` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7baa10` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a2, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7baa14` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7baa1c` | **MULTIEQUAL** | `(unique, 0x10000060, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7baa1c` | **MULTIEQUAL** | `(unique, 0x1000006a, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7baa1c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x1000005e, 2), (unique, 0x10000068, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7baa20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 61 | `0x7baa24` | **CBRANCH** | `` | `(ram, 0x7baa5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7baa24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000006a, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x7baa28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 64 | `0x7baa2c` | **CBRANCH** | `` | `(ram, 0x7baa84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7baa30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 66 | `0x7baa34` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x7baa34` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7baa34` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000008a, 8), (unique, 0x83300, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7baa50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7baafc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 70 | `0x7baa54` | **CBRANCH** | `` | `(ram, 0x7baa84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7baa5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 72 | `0x7baa60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7baa60` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7baa60` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000072, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7baa7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7bad40, 8), (unique, 0x22800, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 76 | `0x7baa80` | **CBRANCH** | `` | `(ram, 0x7ba9dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7baa84` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 78 | `0x7baa88` | **INT_RIGHT** | `(unique, 0x10000068, 2)` | `(unique, 0x4a700, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x7baa8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000068, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 80 | `0x7baa8c` | **CBRANCH** | `` | `(ram, 0x7baa1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7baa90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x7baa94` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7baab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x7baab0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 85 | `0x7baae8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 86 | `0x7baaec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x7baaec` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7baaec` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000007a, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7baaf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7bad40, 8), (unique, 0x22800, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 90 | `0x7baaf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 91 | `0x7baaf8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar7 | (unique, 0x24100, 8) | ? | — | 1239 | 1382 | 143 |
| puVar7 | (unique, 0x10000060, 8) | ? | — | 1239 | 1383 | 144 |
| puVar7 | (register, 0x40c0, 8) | ? | — | 439 | 1383 | 944 |
| uVar6 | (register, 0x4048, 4) | ? | — | 98 | 1389 | 1291 |
| uVar5 | (unique, 0x1000005e, 2) | ? | — | 359 | 1358 | 999 |
| uVar5 | (unique, 0x10000068, 2) | ? | — | 443 | 1358 | 915 |
| uVar5 | (register, 0x4048, 2) | ? | — | 391 | 1358 | 967 |
| x | (register, 0x5000, 4) | ? | — | 58 | 470 | 412 |
| uVar4 | (register, 0x4040, 4) | ? | — | 68 | 1388 | 1320 |
| z | (register, 0x5040, 4) | ? | — | 227 | 470 | 243 |
| bVar3 | (register, 0x4000, 1) | ? | — | 470 | 475 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 428 | 433 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 770 | 1368 | 598 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1366 | 1368 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1367 | 1368 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 344 | 771 | 427 |
| bVar3 | (register, 0x4000, 1) | ? | — | 227 | 769 | 542 |
| y | (register, 0x5020, 4) | ? | — | 88 | 470 | 382 |
| pBigWaves | (register, 0x4008, 8) | ? | — | 227 | 485 | 258 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 439 | 1241 | 802 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 355 | 1241 | 886 |
| uVar2 | (unique, 0x10000054, 2) | ? | — | 134 | 1235 | 1101 |
| uVar2 | (unique, 0x1000006a, 2) | ? | — | 1229 | 1241 | 12 |
| pWaterZ | (register, 0x4000, 8) | ? | — | 227 | 478 | 251 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 125 | 1235 | 1110 |
| pSmallWaves | (register, 0x4010, 8) | ? | — | 227 | 490 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| z | float | 1 |
| y | float | 1 |
| pBigWaves | float * | 1 |
| pWaterZ | float * | 1 |
| pSmallWaves | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar7 | (unique, 0x10000060, 8) | 0x7baa1c | PTRADD@0x7baa14 |
| uVar5 | (register, 0x4048, 2) | 0x7baa1c | INT_EQUAL@0x7baa20, INT_EQUAL@0x7baa28 |
| bVar3 | (register, 0x4000, 1) | 0x7baa94 | COPY@0x7baab0 |
| uVar2 | (unique, 0x1000006a, 2) | 0x7baa1c | INT_ZEXT@0x7baa24 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 84

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ba8dc | — |
| block_1 | BlockNode | B1 | 0x7ba934 | — |
| block_2 | BlockNode | B2 | 0x7ba9c4 | — |
| block_3 | BlockNode | B3 | 0x7ba9cc | — |
| block_4 | BlockNode | B4 | 0x7ba9d4 | — |
| block_5 | BlockNode | B5 | 0x7ba9d8 | — |
| block_6 | BlockNode | B6 | 0x7ba948 | — |
| block_7 | BlockNode | B7 | 0x7ba9e4 | — |
| block_8 | BlockNode | B8 | 0x7ba9fc | — |
| block_9 | BlockNode | B9 | 0x7baa1c | — |
| block_10 | BlockNode | B10 | 0x7baa5c | — |
| block_11 | BlockNode | B11 | 0x7baa28 | — |
| block_12 | BlockNode | B12 | 0x7baa30 | — |
| block_13 | BlockNode | B13 | 0x7ba9dc | — |
| block_14 | BlockNode | B14 | 0x7baa84 | — |
| block_15 | BlockNode | B15 | 0x7ba968 | — |
| block_16 | BlockNode | B16 | 0x7baab4 | — |
| block_17 | BlockNode | B17 | 0x7ba970 | — |
| block_18 | BlockNode | B18 | 0x7ba978 | — |
| block_19 | BlockNode | B19 | 0x7baa90 | — |
| block_20 | BlockNode | B20 | 0x7baa94 | — |
| stmt_0 | StmtNode | assignment | 0x7ba914 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ba918 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40c00000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ba91c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ba930 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7ba930 | 4 |
| expr_9 | ExprNode | None (ram, 0x7ba9c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ba934 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ba938 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ba93c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ba940 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (const, 0xc, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7ba944 | 9 |
| expr_19 | ExprNode | None (ram, 0x7ba9c4, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ba954 | 10 |
| expr_21 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000010a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ba954 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ba954 | 12 |
| expr_25 | ExprNode | (unique, 0x1000010a, 4) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ba958 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000010e, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7ba958 | 14 |
| expr_29 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ba958 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x4a900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ba958 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000092, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x7ba958 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ba958 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ba, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x7ba958 | 19 |
| expr_39 | ExprNode | (unique, 0x1000010e, 4) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ba95c | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 2) (unique, 0x4a900, 2), (const, 0xe, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ba960 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x10000054, 2), (const, 0x3, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x7ba964 | 22 |
| expr_45 | ExprNode | None (ram, 0x7ba9e4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ba964 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x4a900, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ba968 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x10000054, 2), (const, 0x2, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x7ba96c | 25 |
| expr_51 | ExprNode | None (ram, 0x7baab4, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ba970 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x10000054, 2), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x7ba974 | 27 |
| expr_55 | ExprNode | None (ram, 0x7baa90, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ba9ac | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0x3fff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ba9ac | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (unique, 0x4a900, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ba9b4 | 30 |
| expr_61 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ba9b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ba9b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000082, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_66 | StmtNode | call | 0x7ba9c0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (ram, 0x7baafc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | return | 0x7ba9c0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ba9c0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | store | 0x7ba9c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ba9c8 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7ba9c8 | 38 |
| expr_77 | ExprNode | None (ram, 0x7ba9d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | store | 0x7ba9d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ba9d4 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7ba9d4 | 41 |
| expr_83 | ExprNode | None (ram, 0x7ba9dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | store | 0x7ba9d8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ba9dc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7ba9e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x7baa94, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ba9ec | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0x3fff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ba9f0 | 46 |
| expr_93 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | load | 0x7ba9f0 | 47 |
| expr_95 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ba9f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ba9f0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009a, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_100 | StmtNode | assignment | 0x7ba9f4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005e, 2) (unique, 0x4a900, 2), (const, 0xe, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ba9f8 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000005e, 2), (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x7ba9f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x7baa90, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7baa0c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3fff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7baa10 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7baa10 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a2, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_112 | StmtNode | assignment | 0x7baa14 | 56 |
| expr_113 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7baa1c | 57 |
| expr_115 | ExprNode | (unique, 0x10000060, 8) (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7baa1c | 58 |
| expr_117 | ExprNode | (unique, 0x1000006a, 2) (unique, 0x4a900, 2), (unique, 0x4a700, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7baa1c | 59 |
| expr_119 | ExprNode | (register, 0x4048, 2) (unique, 0x1000005e, 2), (unique, 0x10000068, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7baa20 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 2), (const, 0x2, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x7baa24 | 61 |
| expr_123 | ExprNode | None (ram, 0x7baa5c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7baa24 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x1000006a, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7baa28 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x7baa2c | 64 |
| expr_129 | ExprNode | None (ram, 0x7baa84, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7baa30 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3fff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7baa34 | 66 |
| expr_133 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7baa34 | 67 |
| expr_135 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7baa34 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x1000008a, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_138 | StmtNode | call | 0x7baa50 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (ram, 0x7baafc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_140 | StmtNode | branch | 0x7baa54 | 70 |
| expr_141 | ExprNode | None (ram, 0x7baa84, 1), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7baa5c | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x3fff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7baa60 | 72 |
| expr_145 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7baa60 | 73 |
| expr_147 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7baa60 | 74 |
| expr_149 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000072, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | call | 0x7baa7c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (ram, 0x7bad40, 8), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_152 | StmtNode | branch | 0x7baa80 | 76 |
| expr_153 | ExprNode | None (ram, 0x7ba9dc, 1), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7baa84 | 77 |
| expr_155 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7baa88 | 78 |
| expr_157 | ExprNode | (unique, 0x10000068, 2) (unique, 0x4a700, 2), (const, 0xe, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7baa8c | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000068, 2), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x7baa8c | 80 |
| expr_161 | ExprNode | None (ram, 0x7baa1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7baa90 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7baa94 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | return | 0x7baab0 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7baab0 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7baae8 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0x3fff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7baaec | 86 |
| expr_173 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7baaec | 87 |
| expr_175 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7baaec | 88 |
| expr_177 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000007a, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | call | 0x7baaf8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (ram, 0x7bad40, 8), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_180 | StmtNode | return | 0x7baaf8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7baaf8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ba914 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 1 | 0x7ba918 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x40c00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40c00000, 4) | inferred |
| 2 | 0x7ba91c | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 3 | 0x7ba930 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 4 | 0x7ba930 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ba9c4, 1) |  | (ram, 0x7ba9c4, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x7ba934 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 6 | 0x7ba938 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 7 | 0x7ba93c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x7ba940 | (register, 0x105, 1) = int_less((register, 0x4048, 4), (const, 0xc, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (const, 0xc, 4) | inferred |
| 9 | 0x7ba944 | if ((register, 0x105, 1)) goto (ram, 0x7ba9c4, 1) |  | (ram, 0x7ba9c4, 1), (register, 0x105, 1) | inferred |
| 10 | 0x7ba954 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000010a, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000010a, 4) | inferred |
| 11 | 0x7ba954 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 12 | 0x7ba954 | (unique, 0x1000010a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000010a, 4) | (register, 0x4040, 4) | inferred |
| 13 | 0x7ba958 | (unique, 0xb700, 8) = int_sext((unique, 0x1000010e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000010e, 4) | inferred |
| 14 | 0x7ba958 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x7ba958 | (register, 0x4050, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4050, 8) | (unique, 0x4a900, 2) | inferred |
| 16 | 0x7ba958 | (unique, 0x100000b2, 8) = ptradd((unique, 0x10000092, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000092, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 17 | 0x7ba958 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ba958 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ba, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 19 | 0x7ba958 | (unique, 0x1000010e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000010e, 4) | (register, 0x4048, 4) | inferred |
| 20 | 0x7ba95c | (unique, 0x10000054, 2) = int_right((unique, 0x4a900, 2), (const, 0xe, 4)) | (unique, 0x10000054, 2) | (unique, 0x4a900, 2), (const, 0xe, 4) | inferred |
| 21 | 0x7ba960 | (register, 0x108, 1) = int_equal((unique, 0x10000054, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x10000054, 2), (const, 0x3, 2) | inferred |
| 22 | 0x7ba964 | if ((register, 0x108, 1)) goto (ram, 0x7ba9e4, 1) |  | (ram, 0x7ba9e4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7ba964 | (register, 0x4050, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4050, 4) | (unique, 0x4a900, 2) | inferred |
| 24 | 0x7ba968 | (register, 0x108, 1) = int_equal((unique, 0x10000054, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x10000054, 2), (const, 0x2, 2) | inferred |
| 25 | 0x7ba96c | if ((register, 0x108, 1)) goto (ram, 0x7baab4, 1) |  | (ram, 0x7baab4, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7ba970 | (register, 0x108, 1) = int_equal((unique, 0x10000054, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x10000054, 2), (const, 0x1, 2) | inferred |
| 27 | 0x7ba974 | if ((register, 0x108, 1)) goto (ram, 0x7baa90, 1) |  | (ram, 0x7baa90, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7ba9ac | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x3fff, 4) | inferred |
| 29 | 0x7ba9ac | (register, 0x4050, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4050, 4) | (unique, 0x4a900, 2) | inferred |
| 30 | 0x7ba9b4 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 31 | 0x7ba9b4 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 32 | 0x7ba9b4 | (register, 0x4000, 8) = ptradd((unique, 0x10000082, 8), (unique, 0x83300, 8), (const, 0xa, 8)) | (register, 0x4000, 8) | (unique, 0x10000082, 8), (unique, 0x83300, 8), (const, 0xa, 8) | inferred |
| 33 | 0x7ba9c0 | (register, 0x4000, 1) = (ram, 0x7baafc, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7baafc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 34 | 0x7ba9c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x7ba9c0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x7ba9c4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 37 | 0x7ba9c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7ba9c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7ba9d4, 1) |  | (ram, 0x7ba9d4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7ba9d0 | *((register, 0x4008, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x3f800000, 4) | exact |
| 40 | 0x7ba9d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7ba9d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7ba9dc, 1) |  | (ram, 0x7ba9dc, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x7ba9d8 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 43 | 0x7ba9dc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x7ba9e0 | branch((ram, 0x7baa94, 1)) |  | (ram, 0x7baa94, 1) | inferred |
| 45 | 0x7ba9ec | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x3fff, 4) | inferred |
| 46 | 0x7ba9f0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 47 | 0x7ba9f0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x7ba9f0 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 49 | 0x7ba9f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009a, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7ba9f4 | (unique, 0x1000005e, 2) = int_right((unique, 0x4a900, 2), (const, 0xe, 4)) | (unique, 0x1000005e, 2) | (unique, 0x4a900, 2), (const, 0xe, 4) | inferred |
| 51 | 0x7ba9f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000005e, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000005e, 2), (const, 0x0, 2) | inferred |
| 52 | 0x7ba9f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7baa90, 1) |  | (ram, 0x7baa90, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x7baa0c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x3fff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3fff, 8) | inferred |
| 54 | 0x7baa10 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 55 | 0x7baa10 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a2, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 56 | 0x7baa14 | (register, 0x40c0, 8) = ptradd((unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40c0, 8) | (unique, 0x10000060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 57 | 0x7baa1c | (unique, 0x10000060, 8) = phi((unique, 0x24100, 8), (register, 0x40c0, 8)) | (unique, 0x10000060, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 58 | 0x7baa1c | (unique, 0x1000006a, 2) = phi((unique, 0x4a900, 2), (unique, 0x4a700, 2)) | (unique, 0x1000006a, 2) | (unique, 0x4a900, 2), (unique, 0x4a700, 2) | inferred |
| 59 | 0x7baa1c | (register, 0x4048, 2) = phi((unique, 0x1000005e, 2), (unique, 0x10000068, 2)) | (register, 0x4048, 2) | (unique, 0x1000005e, 2), (unique, 0x10000068, 2) | inferred |
| 60 | 0x7baa20 | (register, 0x108, 1) = int_equal((register, 0x4048, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4048, 2), (const, 0x2, 2) | inferred |
| 61 | 0x7baa24 | if ((register, 0x108, 1)) goto (ram, 0x7baa5c, 1) |  | (ram, 0x7baa5c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7baa24 | (register, 0x4040, 4) = int_zext((unique, 0x1000006a, 2)) | (register, 0x4040, 4) | (unique, 0x1000006a, 2) | inferred |
| 63 | 0x7baa28 | (register, 0x108, 1) = int_equal((register, 0x4048, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4048, 2), (const, 0x1, 2) | inferred |
| 64 | 0x7baa2c | if ((register, 0x108, 1)) goto (ram, 0x7baa84, 1) |  | (ram, 0x7baa84, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7baa30 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3fff, 4) | inferred |
| 66 | 0x7baa34 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 67 | 0x7baa34 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 68 | 0x7baa34 | (register, 0x4000, 8) = ptradd((unique, 0x1000008a, 8), (unique, 0x83300, 8), (const, 0xa, 8)) | (register, 0x4000, 8) | (unique, 0x1000008a, 8), (unique, 0x83300, 8), (const, 0xa, 8) | inferred |
| 69 | 0x7baa50 | (register, 0x4000, 1) = (ram, 0x7baafc, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7baafc, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 70 | 0x7baa54 | if ((register, 0x4000, 1)) goto (ram, 0x7baa84, 1) |  | (ram, 0x7baa84, 1), (register, 0x4000, 1) | inferred |
| 71 | 0x7baa5c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x3fff, 4) | inferred |
| 72 | 0x7baa60 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 73 | 0x7baa60 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 74 | 0x7baa60 | (unique, 0x22800, 8) = ptradd((unique, 0x10000072, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000072, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7baa7c | (register, 0x4000, 1) = (ram, 0x7bad40, 8)((unique, 0x22800, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7bad40, 8), (unique, 0x22800, 8), (register, 0x5000, 4), (r... | inferred |
| 76 | 0x7baa80 | if ((register, 0x4000, 1)) goto (ram, 0x7ba9dc, 1) |  | (ram, 0x7ba9dc, 1), (register, 0x4000, 1) | inferred |
| 77 | 0x7baa84 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 78 | 0x7baa88 | (unique, 0x10000068, 2) = int_right((unique, 0x4a700, 2), (const, 0xe, 4)) | (unique, 0x10000068, 2) | (unique, 0x4a700, 2), (const, 0xe, 4) | inferred |
| 79 | 0x7baa8c | (unique, 0x31300, 1) = int_notequal((unique, 0x10000068, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000068, 2), (const, 0x0, 2) | inferred |
| 80 | 0x7baa8c | if ((unique, 0x31300, 1)) goto (ram, 0x7baa1c, 1) |  | (ram, 0x7baa1c, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x7baa90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x7baa94 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x7baab0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x7baab0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 85 | 0x7baae8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0x3fff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0x3fff, 4) | inferred |
| 86 | 0x7baaec | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 87 | 0x7baaec | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 88 | 0x7baaec | (unique, 0x22800, 8) = ptradd((unique, 0x1000007a, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x1000007a, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7baaf8 | (register, 0x4000, 1) = (ram, 0x7bad40, 8)((unique, 0x22800, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7bad40, 8), (unique, 0x22800, 8), (register, 0x5000, 4), (r... | inferred |
| 90 | 0x7baaf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 91 | 0x7baaf8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba8dc\n0x7ba930"]
    BB1["Block 1\n0x7ba934\n0x7ba944"]
    BB2["Block 2\n0x7ba9c4\n0x7ba9c8"]
    BB3["Block 3\n0x7ba9cc\n0x7ba9d0"]
    BB4["Block 4\n0x7ba9d4\n0x7ba9d4"]
    BB5["Block 5\n0x7ba9d8\n0x7ba9d8"]
    BB6["Block 6\n0x7ba948\n0x7ba964"]
    BB7["Block 7\n0x7ba9e4\n0x7ba9f8"]
    BB8["Block 8\n0x7ba9fc\n0x7baa18"]
    BB9["Block 9\n0x7baa1c\n0x7baa24"]
    BB10["Block 10\n0x7baa5c\n0x7baa80"]
    BB11["Block 11\n0x7baa28\n0x7baa2c"]
    BB12["Block 12\n0x7baa30\n0x7baa54"]
    BB13["Block 13\n0x7ba9dc\n0x7ba9e0"]
    BB14["Block 14\n0x7baa84\n0x7baa8c"]
    BB15["Block 15\n0x7ba968\n0x7ba96c"]
    BB16["Block 16\n0x7baab4\n0x7baaf8"]
    BB17["Block 17\n0x7ba970\n0x7ba974"]
    BB18["Block 18\n0x7ba978\n0x7ba9c0"]
    BB19["Block 19\n0x7baa90\n0x7baa90"]
    BB20["Block 20\n0x7baa94\n0x7baab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba8dc | 0x7ba930 | 0 | 2 |
| 1 | 0x7ba934 | 0x7ba944 | 1 | 2 |
| 2 | 0x7ba9c4 | 0x7ba9c8 | 2 | 2 |
| 3 | 0x7ba9cc | 0x7ba9d0 | 1 | 1 |
| 4 | 0x7ba9d4 | 0x7ba9d4 | 2 | 2 |
| 5 | 0x7ba9d8 | 0x7ba9d8 | 1 | 1 |
| 6 | 0x7ba948 | 0x7ba964 | 1 | 2 |
| 7 | 0x7ba9e4 | 0x7ba9f8 | 1 | 2 |
| 8 | 0x7ba9fc | 0x7baa18 | 1 | 1 |
| 9 | 0x7baa1c | 0x7baa24 | 2 | 2 |
| 10 | 0x7baa5c | 0x7baa80 | 1 | 2 |
| 11 | 0x7baa28 | 0x7baa2c | 1 | 2 |
| 12 | 0x7baa30 | 0x7baa54 | 1 | 2 |
| 13 | 0x7ba9dc | 0x7ba9e0 | 4 | 1 |
| 14 | 0x7baa84 | 0x7baa8c | 3 | 2 |
| 15 | 0x7ba968 | 0x7ba96c | 1 | 2 |
| 16 | 0x7baab4 | 0x7baaf8 | 1 | 0 |
| 17 | 0x7ba970 | 0x7ba974 | 1 | 2 |
| 18 | 0x7ba978 | 0x7ba9c0 | 1 | 0 |
| 19 | 0x7baa90 | 0x7baa90 | 3 | 1 |
| 20 | 0x7baa94 | 0x7baab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba8dc\n0x7ba933"]
    BB1["Block 1\n0x7ba934\n0x7ba947"]
    BB2["Block 2\n0x7ba948\n0x7ba967"]
    BB3["Block 3\n0x7ba968\n0x7ba96f"]
    BB4["Block 4\n0x7ba970\n0x7ba977"]
    BB5["Block 5\n0x7ba978\n0x7ba9c3"]
    BB6["Block 6\n0x7ba9c4\n0x7ba9cb"]
    BB7["Block 7\n0x7ba9cc\n0x7ba9d3"]
    BB8["Block 8\n0x7ba9d4\n0x7ba9d7"]
    BB9["Block 9\n0x7ba9d8\n0x7ba9db"]
    BB10["Block 10\n0x7ba9dc\n0x7ba9e3"]
    BB11["Block 11\n0x7ba9e4\n0x7ba9fb"]
    BB12["Block 12\n0x7ba9fc\n0x7baa1b"]
    BB13["Block 13\n0x7baa1c\n0x7baa27"]
    BB14["Block 14\n0x7baa28\n0x7baa2f"]
    BB15["Block 15\n0x7baa30\n0x7baa57"]
    BB16["Block 16\n0x7baa58\n0x7baa5b"]
    BB17["Block 17\n0x7baa5c\n0x7baa83"]
    BB18["Block 18\n0x7baa84\n0x7baa8f"]
    BB19["Block 19\n0x7baa90\n0x7baa93"]
    BB20["Block 20\n0x7baa94\n0x7baab3"]
    BB21["Block 21\n0x7baab4\n0x7baafb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB10
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ba8dc | 0x7ba933 | 22 |
| 1 | 0x7ba934 | 0x7ba947 | 5 |
| 2 | 0x7ba948 | 0x7ba967 | 8 |
| 3 | 0x7ba968 | 0x7ba96f | 2 |
| 4 | 0x7ba970 | 0x7ba977 | 2 |
| 5 | 0x7ba978 | 0x7ba9c3 | 19 |
| 6 | 0x7ba9c4 | 0x7ba9cb | 2 |
| 7 | 0x7ba9cc | 0x7ba9d3 | 2 |
| 8 | 0x7ba9d4 | 0x7ba9d7 | 1 |
| 9 | 0x7ba9d8 | 0x7ba9db | 1 |
| 10 | 0x7ba9dc | 0x7ba9e3 | 2 |
| 11 | 0x7ba9e4 | 0x7ba9fb | 6 |
| 12 | 0x7ba9fc | 0x7baa1b | 8 |
| 13 | 0x7baa1c | 0x7baa27 | 3 |
| 14 | 0x7baa28 | 0x7baa2f | 2 |
| 15 | 0x7baa30 | 0x7baa57 | 10 |
| 16 | 0x7baa58 | 0x7baa5b | 1 |
| 17 | 0x7baa5c | 0x7baa83 | 10 |
| 18 | 0x7baa84 | 0x7baa8f | 3 |
| 19 | 0x7baa90 | 0x7baa93 | 1 |
| 20 | 0x7baa94 | 0x7baab3 | 8 |
| 21 | 0x7baab4 | 0x7baafb | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |
| 9 | 14 |
| 6 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 6 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | z | float |
| parameter | y | float |
| parameter | pBigWaves | float * |
| parameter | pWaterZ | float * |
| parameter | pSmallWaves | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7baafc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x7baafc, 8) |
| call_arg | callee: (ram, 0x7bad40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7bad40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWaterLevelNoWaves["GetWaterLevelNoWaves"]
    GetWaterDepth_caller["GetWaterDepth"]
    GetWaterDepth_caller --> GetWaterLevelNoWaves
    SetUpWaterFog_caller["SetUpWaterFog"]
    SetUpWaterFog_caller --> GetWaterLevelNoWaves
    GetWaterLevelNoWaves_caller["GetWaterLevelNoWaves"]
    GetWaterLevelNoWaves_caller --> GetWaterLevelNoWaves
    GetWaterLevel_caller["GetWaterLevel"]
    GetWaterLevel_caller --> GetWaterLevelNoWaves
    TestQuadToGetWaterLevel_callee["TestQuadToGetWaterLevel"]
    GetWaterLevelNoWaves -->|"call"| TestQuadToGetWaterLevel_callee
    TestQuadToGetWaterLevel_callee["TestQuadToGetWaterLevel"]
    GetWaterLevelNoWaves -->|"call"| TestQuadToGetWaterLevel_callee
    TestTriangleToGetWaterLevel_callee["TestTriangleToGetWaterLevel"]
    GetWaterLevelNoWaves -->|"call"| TestTriangleToGetWaterLevel_callee
    TestTriangleToGetWaterLevel_callee["TestTriangleToGetWaterLevel"]
    GetWaterLevelNoWaves -->|"call"| TestTriangleToGetWaterLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWaterDepth` | `CWaterLevel` | `0x7c0178` |
| `SetUpWaterFog` | `CWaterLevel` | `0x7be600` |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` |
| `GetWaterLevel` | `CWaterLevel` | `0x7ba834` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestQuadToGetWaterLevel` | `CWaterLevel` | `0x7baafc` | `0x7ba9c0` | No | No |  |
| `TestQuadToGetWaterLevel` | `CWaterLevel` | `0x7baafc` | `0x7baa50` | No | No |  |
| `TestTriangleToGetWaterLevel` | `CWaterLevel` | `0x7bad40` | `0x7baa7c` | No | No |  |
| `TestTriangleToGetWaterLevel` | `CWaterLevel` | `0x7bad40` | `0x7baaf8` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949870` | — | — | DATA | No | Yes |
| `0x330f8c` | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885dd0` | — | — | INDIRECTION | No | Yes |
| `0x908230` | — | — | DATA | No | Yes |
| `0x7ba870` | CWaterLevel::GetWaterLevel | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be68c` | CWaterLevel::SetUpWaterFog | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c01b0` | CWaterLevel::GetWaterDepth | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWaterLevel::GetWaterLevelNoWaves | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

