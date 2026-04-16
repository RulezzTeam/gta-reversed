# Function: `FindWindModifier`

> **Qualified Name:** `CWindModifiers::FindWindModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f304c` |
| **Signature** | `bool FindWindModifier(CVector Coors, float * pX, float * pY)` |
| **Return Type** | `bool` |
| **Namespace** | `CWindModifiers` |
| **Class** | `CWindModifiers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x7f304c` .. `0x7f31bf` |

## Function Metadata

**Comment:**

windmodifiers.cpp:52
DWARF DIE: 12bfb39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f304c
 * Qualified namespace: CWindModifiers
 * Class / struct (namespace): CWindModifiers
 * Signature: bool FindWindModifier(CVector Coors, float * pX, float * pY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float * | float
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 */

/* windmodifiers.cpp:52
   DWARF DIE: 12bfb39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWindModifiers::FindWindModifier(CVector Coors,float *pX,float *pY)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  RwReal *pRVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: Int32 C@[???]
                       Unresolved local var: float dY@[???]
                       Unresolved local var: float dX@[???]
                       Unresolved local var: float HeightDist@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float HeightFactor@[???]
                       Unresolved local var: float Factor@[???]
                       Unresolved local var: bool bSomeThingThere@[???]
                       Unresolved local var: float Mult@[???]
                       Unresolved local var: CVector Diff@[???] */
  if (0 < Number) {
    lVar3 = 0;
    bVar1 = false;
    fVar10 = 0.0;
    pRVar4 = &Array[0].Coors.super_RwV3d.z;
    fVar5 = 0.0;
    do {
      if (pRVar4[1] == 1.4013e-45) {
        fVar9 = ABS((Coors.super_RwV3d.z + 15.0) - *pRVar4);
        if (fVar9 < 40.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar8 = Coors.super_RwV3d.z - *pRVar4;
          fVar7 = Coors.super_RwV3d.x - ((RwV3d *)(pRVar4 + -2))->x;
          fVar6 = Coors.super_RwV3d.y - pRVar4[-1];
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar8 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
          if (fVar8 < 50.0) {
            fVar10 = 1.0;
            if (20.0 <= fVar8) {
              fVar10 = (fVar8 + -20.0) / -30.0 + 1.0;
            }
            bVar1 = true;
            fVar10 = (fVar9 / -40.0 + 1.0) * 0.2 * fVar10 * pRVar4[2];
            fVar5 = (fVar7 * fVar10) / fVar8;
            fVar10 = (fVar6 * fVar10) / fVar8;
          }
        }
      }
      lVar3 = lVar3 + 1;
      pRVar4 = pRVar4 + 5;
    } while (lVar3 < Number);
    if (bVar1) {
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar2 = rand();
      fVar9 = (float)(int)((uVar2 & 0x1f) - 0x10) * 0.0005 + 1.0;
      *pX = *pX + fVar9 * fVar5;
      *pY = *pY + fVar9 * fVar10;
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f304c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7f304c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f304c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f306c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe217f8, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f3074` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe217f8, 4)` | Signed integer less-than (<) |
| 5 | `0x7f3074` | **CBRANCH** | `` | `(ram, 0x7f31ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f30a4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f30a8` | **COPY** | `(unique, 0x1000005e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7f30ac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f30b4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 10 | `0x7f30b8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xe217fc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f30b8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f30b8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f30b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f30c8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f30cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7f30cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7f30cc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f30cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f30cc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f30cc` | **MULTIEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x1000005e, 1), (unique, 0x1000005a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f30cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7f30d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 23 | `0x7f30d4` | **CBRANCH** | `` | `(ram, 0x7f3158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f30d8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 25 | `0x7f30dc` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5200, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 26 | `0x7f30e0` | **FLOAT_ABS** | `(register, 0x52e0, 4)` | `(register, 0x5280, 4)` | Floating-point absolute value |
| 27 | `0x7f30e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52e0, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| 28 | `0x7f30e8` | **CBRANCH** | `` | `(ram, 0x7f3158, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7f30ec` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 30 | `0x7f30ec` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x7f30ec` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7f30ec` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7f30ec` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f30ec` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 35 | `0x7f30f0` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5040, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 36 | `0x7f30f4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 37 | `0x7f30f8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5300, 4)` | Floating-point subtraction |
| 38 | `0x7f30fc` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 39 | `0x7f3100` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 40 | `0x7f3100` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x7f3104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 42 | `0x7f3104` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x7f3108` | **FLOAT_SQRT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4)` | Floating-point square root |
| 44 | `0x7f310c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x52c0, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 45 | `0x7f3110` | **CBRANCH** | `` | `(ram, 0x7f3158, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7f3114` | **FLOAT_DIV** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (const, 0xc2200000, 4)` | Floating-point division |
| 47 | `0x7f3118` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41a00000, 4), (register, 0x52c0, 4)` | Floating-point less-than-or-equal |
| 48 | `0x7f311c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 49 | `0x7f3120` | **COPY** | `(unique, 0x10000011, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f3124` | **CBRANCH** | `` | `(ram, 0x7f3134, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7f3128` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x52c0, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 52 | `0x7f312c` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0xc1f00000, 4)` | Floating-point division |
| 53 | `0x7f3130` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 54 | `0x7f3134` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x7f3134` | **MULTIEQUAL** | `(register, 0x5300, 4)` | `(unique, 0x10000011, 4), (register, 0x5300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7f3134` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7f3138` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 58 | `0x7f313c` | **COPY** | `(unique, 0x1000005c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x7f3140` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 60 | `0x7f3144` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 61 | `0x7f3148` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 62 | `0x7f314c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 63 | `0x7f3150` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 64 | `0x7f3154` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5280, 4), (register, 0x52c0, 4)` | Floating-point division |
| 65 | `0x7f3158` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x7f3158` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7f3158` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7f3158` | **MULTIEQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000005d, 1), (unique, 0x1000005d, 1), (unique, 0x1000005d...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7f3160` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7f3164` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 71 | `0x7f3164` | **CBRANCH** | `` | `(ram, 0x7f30cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7f3168` | **CBRANCH** | `` | `(ram, 0x7f31ac, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7f316c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 74 | `0x7f316c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f3178` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 76 | `0x7f317c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 77 | `0x7f3180` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x10, 4)` | Integer subtraction |
| 78 | `0x7f3188` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x100000c8, 4)` | P-code operation |
| 79 | `0x7f3188` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 80 | `0x7f318c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3a03126f, 4)` | Floating-point multiplication |
| 81 | `0x7f318c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 82 | `0x7f3190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 83 | `0x7f3190` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x7f3194` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 85 | `0x7f3194` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f3198` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 87 | `0x7f31a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 88 | `0x7f31a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7f31a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x7f31a4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f31b0` | **COPY** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4)` | Direct copy/assignment of a value |
| 92 | `0x7f31bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x7f31bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x7f31bc` | **COPY** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4)` | Direct copy/assignment of a value |
| 95 | `0x7f31bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x7f31bc` | **COPY** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4)` | Direct copy/assignment of a value |
| 97 | `0x7f31bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 341 | 349 | 8 |
| bVar1 | (unique, 0x1000005a, 1) | ? | — | 339 | 1077 | 738 |
| bVar1 | (unique, 0x1000005c, 1) | ? | — | 1074 | 1076 | 2 |
| bVar1 | (unique, 0x1000005d, 1) | ? | — | 1074 | 1077 | 3 |
| bVar1 | (unique, 0x1000005e, 1) | ? | — | 1077 | 1078 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 417 | 420 | 3 |
| pY | (register, 0x4008, 8) | ? | — | 376 | 385 | 9 |
| pX | (register, 0x4000, 8) | ? | — | 352 | 374 | 22 |
| fVar10 | (unique, 0x10000011, 4) | ? | — | 1034 | 1036 | 2 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1000 | 1001 | 1 |
| fVar10 | (register, 0x5100, 4) | ? | — | 696 | 1000 | 304 |
| fVar10 | (register, 0x5100, 4) | ? | — | 382 | 1001 | 619 |
| fVar10 | (register, 0x5100, 4) | ? | — | 305 | 1001 | 696 |
| fVar10 | (register, 0x52e0, 4) | ? | — | 285 | 295 | 10 |
| fVar10 | (register, 0x5300, 4) | ? | — | 280 | 1034 | 754 |
| fVar10 | (register, 0x5300, 4) | ? | — | 263 | 1034 | 771 |
| fVar9 | (register, 0x5000, 4) | ? | — | 370 | 382 | 12 |
| fVar9 | (register, 0x52e0, 4) | ? | — | 152 | 1012 | 860 |
| fVar8 | (register, 0x52c0, 4) | ? | — | 183 | 205 | 22 |
| fVar8 | (register, 0x52c0, 4) | ? | — | 207 | 1025 | 818 |
| fVar7 | (register, 0x52a0, 4) | ? | — | 188 | 290 | 102 |
| fVar6 | (register, 0x5280, 4) | ? | — | 193 | 295 | 102 |
| fVar5 | (register, 0x5120, 4) | ? | — | 1006 | 1007 | 1 |
| fVar5 | (register, 0x5120, 4) | ? | — | 724 | 1006 | 282 |
| fVar5 | (register, 0x5120, 4) | ? | — | 371 | 1007 | 636 |
| fVar5 | (register, 0x5120, 4) | ? | — | 300 | 1007 | 707 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 578 | 1099 | 521 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 578 | 1095 | 517 |
| pRVar4 | (register, 0x4058, 8) | ? | — | 142 | 1095 | 953 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 313 | 568 | 255 |
| lVar3 | (register, 0x4048, 8) | ? | — | 313 | 568 | 255 |
| lVar3 | (register, 0x4048, 8) | ? | — | 79 | 568 | 489 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pY | float * | 1 |
| pX | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000005a, 1) | 0x7f3158 | MULTIEQUAL@0x7f30cc, CBRANCH@0x7f3168 |
| bVar1 | (unique, 0x1000005d, 1) | 0x7f30cc | MULTIEQUAL@0x7f3158, MULTIEQUAL@0x7f3158, MULTIEQUAL@0x7f3158 |
| fVar10 | (register, 0x5100, 4) | 0x7f30cc | MULTIEQUAL@0x7f3158, MULTIEQUAL@0x7f3158, MULTIEQUAL@0x7f3158 |
| fVar10 | (register, 0x5100, 4) | 0x7f3158 | MULTIEQUAL@0x7f30cc, FLOAT_MULT@0x7f31a0 |
| fVar10 | (register, 0x5300, 4) | 0x7f3134 | FLOAT_MULT@0x7f3140 |
| fVar5 | (register, 0x5120, 4) | 0x7f30cc | MULTIEQUAL@0x7f3158, MULTIEQUAL@0x7f3158, MULTIEQUAL@0x7f3158 |
| fVar5 | (register, 0x5120, 4) | 0x7f3158 | MULTIEQUAL@0x7f30cc, FLOAT_MULT@0x7f3190 |
| pRVar4 | (register, 0x4058, 8) | 0x7f30cc | PTRADD@0x7f30cc, LOAD@0x7f30d8, PTRADD@0x7f30ec, PTRADD@0x7f30ec, PTRADD@0x7f3134, PTRA... |
| lVar3 | (register, 0x4048, 8) | 0x7f30cc | INT_ADD@0x7f3158 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 92

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f304c | — |
| block_1 | BlockNode | B1 | 0x7f3078 | — |
| block_2 | BlockNode | B2 | 0x7f30cc | — |
| block_3 | BlockNode | B3 | 0x7f30d8 | — |
| block_4 | BlockNode | B4 | 0x7f30ec | — |
| block_5 | BlockNode | B5 | 0x7f3114 | — |
| block_6 | BlockNode | B6 | 0x7f3128 | — |
| block_7 | BlockNode | B7 | 0x7f3134 | — |
| block_8 | BlockNode | B8 | 0x7f3158 | — |
| block_9 | BlockNode | B9 | 0x7f3168 | — |
| block_10 | BlockNode | B10 | 0x7f316c | — |
| block_11 | BlockNode | B11 | 0x7f31ac | — |
| stmt_0 | StmtNode | assignment | 0x7f304c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f304c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f304c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f306c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xe217f8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f3074 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe217f8, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7f3074 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f31ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f30a4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f30a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f30ac | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f30b4 | 9 |
| expr_19 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (const, 0x41700000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f30b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xe217fc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f30b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f30b8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f30b8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f30c8 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7f30cc | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f30cc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f30cc | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f30cc | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f30cc | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f30cc | 20 |
| expr_41 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x1000005e, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f30cc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f30d0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7f30d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x7f3158, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7f30d8 | 24 |
| expr_49 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f30dc | 25 |
| expr_51 | ExprNode | (register, 0x5280, 4) (register, 0x5200, 4), (register, 0x52c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f30e0 | 26 |
| expr_53 | ExprNode | (register, 0x52e0, 4) (register, 0x5280, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f30e4 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x52e0, 4), (const, 0x42200000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7f30e8 | 28 |
| expr_57 | ExprNode | None (ram, 0x7f3158, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7f30ec | 29 |
| expr_59 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7f30ec | 30 |
| expr_61 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f30ec | 31 |
| expr_63 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x7f30ec | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f30ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f30ec | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f30f0 | 35 |
| expr_71 | ExprNode | (register, 0x52c0, 4) (register, 0x5040, 4), (register, 0x52c0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f30f4 | 36 |
| expr_73 | ExprNode | (register, 0x52a0, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f30f8 | 37 |
| expr_75 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f30fc | 38 |
| expr_77 | ExprNode | (register, 0x5300, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3100 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3100 | 40 |
| expr_81 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f3104 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3104 | 42 |
| expr_85 | ExprNode | (register, 0x52c0, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3108 | 43 |
| expr_87 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f310c | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x52c0, 4), (const, 0x42480000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7f3110 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f3158, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3114 | 46 |
| expr_93 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (const, 0xc2200000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f3118 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (const, 0x41a00000, 4), (register, 0x52c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f311c | 48 |
| expr_97 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3120 | 49 |
| expr_99 | ExprNode | (unique, 0x10000011, 4) (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7f3124 | 50 |
| expr_101 | ExprNode | None (ram, 0x7f3134, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3128 | 51 |
| expr_103 | ExprNode | (register, 0x5300, 4) (register, 0x52c0, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f312c | 52 |
| expr_105 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (const, 0xc1f00000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f3130 | 53 |
| expr_107 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (const, 0x3f800000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7f3134 | 54 |
| expr_109 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f3134 | 55 |
| expr_111 | ExprNode | (register, 0x5300, 4) (unique, 0x10000011, 4), (register, 0x5300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f3134 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f3138 | 57 |
| expr_115 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f313c | 58 |
| expr_117 | ExprNode | (unique, 0x1000005c, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f3140 | 59 |
| expr_119 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5320, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f3144 | 60 |
| expr_121 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x5300, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f3148 | 61 |
| expr_123 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f314c | 62 |
| expr_125 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x52e0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f3150 | 63 |
| expr_127 | ExprNode | (register, 0x5120, 4) (register, 0x52a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f3154 | 64 |
| expr_129 | ExprNode | (register, 0x5100, 4) (register, 0x5280, 4), (register, 0x52c0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3158 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f3158 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x7f3158 | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3158 | 68 |
| expr_137 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x1000005d, 1), (unique, 0x1000005d, 1), (un... | — | — |
| stmt_138 | StmtNode | assignment | 0x7f3160 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f3164 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x7f3164 | 71 |
| expr_143 | ExprNode | None (ram, 0x7f30cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x7f3168 | 72 |
| expr_145 | ExprNode | None (ram, 0x7f31ac, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_146 | StmtNode | call | 0x7f316c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f316c | 74 |
| expr_149 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x155, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f3178 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_152 | StmtNode | load | 0x7f317c | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f3180 | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x10, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f3188 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (unique, 0x100000c8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f3188 | 79 |
| expr_159 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f318c | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3a03126f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f318c | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f3190 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f3190 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | store | 0x7f3194 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f3194 | 85 |
| expr_171 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x176, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7f3198 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f31a0 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f31a0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | store | 0x7f31a4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f31a4 | 90 |
| expr_181 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x181, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f31b0 | 91 |
| expr_183 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4) | — | — |
| stmt_184 | StmtNode | return | 0x7f31bc | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f31bc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f31bc | 94 |
| expr_189 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f31bc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f31bc | 96 |
| expr_193 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4) | — | — |
| stmt_194 | StmtNode | return | 0x7f31bc | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f304c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7f304c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7f304c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7f306c | (register, 0x4040, 8) = int_sext((ram, 0xe217f8, 4)) | (register, 0x4040, 8) | (ram, 0xe217f8, 4) | inferred |
| 4 | 0x7f3074 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe217f8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe217f8, 4) | inferred |
| 5 | 0x7f3074 | if ((unique, 0x2400, 1)) goto (ram, 0x7f31ac, 1) |  | (ram, 0x7f31ac, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x7f30a4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7f30a8 | (unique, 0x1000005e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005e, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7f30ac | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7f30b4 | (register, 0x5200, 4) = float_add((register, 0x5040, 4), (const, 0x41700000, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (const, 0x41700000, 4) | inferred |
| 10 | 0x7f30b8 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xe217fc, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xe217fc, 8) | inferred |
| 11 | 0x7f30b8 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f30b8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f30b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7f30c8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7f30cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7f30cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x7f30cc | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x7f30cc | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 19 | 0x7f30cc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 20 | 0x7f30cc | (unique, 0x1000005d, 1) = phi((unique, 0x1000005e, 1), (unique, 0x1000005a, 1)) | (unique, 0x1000005d, 1) | (unique, 0x1000005e, 1), (unique, 0x1000005a, 1) | inferred |
| 21 | 0x7f30cc | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7f30d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 23 | 0x7f30d4 | if ((register, 0x108, 1)) goto (ram, 0x7f3158, 1) |  | (ram, 0x7f3158, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7f30d8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 25 | 0x7f30dc | (register, 0x5280, 4) = float_sub((register, 0x5200, 4), (register, 0x52c0, 4)) | (register, 0x5280, 4) | (register, 0x5200, 4), (register, 0x52c0, 4) | inferred |
| 26 | 0x7f30e0 | (register, 0x52e0, 4) = float_abs((register, 0x5280, 4)) | (register, 0x52e0, 4) | (register, 0x5280, 4) | inferred |
| 27 | 0x7f30e4 | (register, 0x100, 1) = float_less((register, 0x52e0, 4), (const, 0x42200000, 4)) | (register, 0x100, 1) | (register, 0x52e0, 4), (const, 0x42200000, 4) | inferred |
| 28 | 0x7f30e8 | if ((register, 0x100, 1)) goto (ram, 0x7f3158, 1) |  | (ram, 0x7f3158, 1), (register, 0x100, 1) | inferred |
| 29 | 0x7f30ec | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 30 | 0x7f30ec | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x7f30ec | (unique, 0x100000c0, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100000c0, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7f30ec | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7f30ec | (unique, 0x100000b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7f30ec | (unique, 0xef00, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c0, 8) | inferred |
| 35 | 0x7f30f0 | (register, 0x52c0, 4) = float_sub((register, 0x5040, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x5040, 4), (register, 0x52c0, 4) | inferred |
| 36 | 0x7f30f4 | (register, 0x52a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x52a0, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 37 | 0x7f30f8 | (register, 0x5280, 4) = float_sub((register, 0x5020, 4), (register, 0x5300, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5300, 4) | inferred |
| 38 | 0x7f30fc | (register, 0x5300, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5300, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 39 | 0x7f3100 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 40 | 0x7f3100 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x7f3104 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52c0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 42 | 0x7f3104 | (register, 0x52c0, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x7f3108 | (register, 0x52c0, 4) = float_sqrt((register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4) | inferred |
| 44 | 0x7f310c | (register, 0x100, 1) = float_less((register, 0x52c0, 4), (const, 0x42480000, 4)) | (register, 0x100, 1) | (register, 0x52c0, 4), (const, 0x42480000, 4) | inferred |
| 45 | 0x7f3110 | if ((register, 0x100, 1)) goto (ram, 0x7f3158, 1) |  | (ram, 0x7f3158, 1), (register, 0x100, 1) | inferred |
| 46 | 0x7f3114 | (register, 0x52e0, 4) = float_div((register, 0x52e0, 4), (const, 0xc2200000, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (const, 0xc2200000, 4) | inferred |
| 47 | 0x7f3118 | (register, 0x100, 1) = float_lessequal((const, 0x41a00000, 4), (register, 0x52c0, 4)) | (register, 0x100, 1) | (const, 0x41a00000, 4), (register, 0x52c0, 4) | inferred |
| 48 | 0x7f311c | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (const, 0x3f800000, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (const, 0x3f800000, 4) | inferred |
| 49 | 0x7f3120 | (unique, 0x10000011, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000011, 4) | (const, 0x3f800000, 4) | inferred |
| 50 | 0x7f3124 | if ((register, 0x100, 1)) goto (ram, 0x7f3134, 1) |  | (ram, 0x7f3134, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7f3128 | (register, 0x5300, 4) = float_add((register, 0x52c0, 4), (const, 0xc1a00000, 4)) | (register, 0x5300, 4) | (register, 0x52c0, 4), (const, 0xc1a00000, 4) | inferred |
| 52 | 0x7f312c | (register, 0x5300, 4) = float_div((register, 0x5300, 4), (const, 0xc1f00000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0xc1f00000, 4) | inferred |
| 53 | 0x7f3130 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (const, 0x3f800000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0x3f800000, 4) | inferred |
| 54 | 0x7f3134 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x7f3134 | (register, 0x5300, 4) = phi((unique, 0x10000011, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (unique, 0x10000011, 4), (register, 0x5300, 4) | inferred |
| 56 | 0x7f3134 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7f3138 | (register, 0x52e0, 4) = float_mult((register, 0x52e0, 4), (const, 0x3e4ccccd, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (const, 0x3e4ccccd, 4) | inferred |
| 58 | 0x7f313c | (unique, 0x1000005c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000005c, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x7f3140 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (register, 0x5320, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5320, 4) | inferred |
| 60 | 0x7f3144 | (register, 0x52e0, 4) = float_mult((register, 0x52e0, 4), (register, 0x5300, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x5300, 4) | inferred |
| 61 | 0x7f3148 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52e0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52e0, 4) | inferred |
| 62 | 0x7f314c | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x52e0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 63 | 0x7f3150 | (register, 0x5120, 4) = float_div((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x5120, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 64 | 0x7f3154 | (register, 0x5100, 4) = float_div((register, 0x5280, 4), (register, 0x52c0, 4)) | (register, 0x5100, 4) | (register, 0x5280, 4), (register, 0x52c0, 4) | inferred |
| 65 | 0x7f3158 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 66 | 0x7f3158 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 67 | 0x7f3158 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 68 | 0x7f3158 | (unique, 0x1000005a, 1) = phi((unique, 0x1000005d, 1), (unique, 0x1000005d, 1), (unique, 0x1000005d, 1), (unique, 0x1000005c, 1)) | (unique, 0x1000005a, 1) | (unique, 0x1000005d, 1), (unique, 0x1000005d, 1), (unique, 0x100000... | inferred |
| 69 | 0x7f3160 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7f3164 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x7f3164 | if ((unique, 0x2400, 1)) goto (ram, 0x7f30cc, 1) |  | (ram, 0x7f30cc, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x7f3168 | if ((unique, 0x1000005a, 1)) goto (ram, 0x7f31ac, 1) |  | (ram, 0x7f31ac, 1), (unique, 0x1000005a, 1) | inferred |
| 73 | 0x7f316c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 74 | 0x7f316c | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x155, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x155, 4) | inferred |
| 75 | 0x7f3178 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 76 | 0x7f317c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 77 | 0x7f3180 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x10, 4) | exact |
| 78 | 0x7f3188 | (register, 0x5060, 4) = int2float((unique, 0x100000c8, 4)) | (register, 0x5060, 4) | (unique, 0x100000c8, 4) | inferred |
| 79 | 0x7f3188 | (unique, 0x100000c8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100000c8, 4) | (unique, 0x78c00, 4) | inferred |
| 80 | 0x7f318c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3a03126f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3a03126f, 4) | inferred |
| 81 | 0x7f318c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 82 | 0x7f3190 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 83 | 0x7f3190 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x7f3194 | *((register, 0x4000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 4) | exact |
| 85 | 0x7f3194 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x176, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x176, 4) | inferred |
| 86 | 0x7f3198 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 87 | 0x7f31a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 88 | 0x7f31a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7f31a4 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 90 | 0x7f31a4 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x181, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x181, 4) | inferred |
| 91 | 0x7f31b0 | (ram, 0xe217f8, 4) = copy((ram, 0xe217f8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4) | inferred |
| 92 | 0x7f31bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x7f31bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x7f31bc | (ram, 0xe217f8, 4) = copy((ram, 0xe217f8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4) | inferred |
| 95 | 0x7f31bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x7f31bc | (ram, 0xe217f8, 4) = copy((ram, 0xe217f8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4) | inferred |
| 97 | 0x7f31bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f304c\n0x7f3074"]
    BB1["Block 1\n0x7f3078\n0x7f30c8"]
    BB2["Block 2\n0x7f30cc\n0x7f30d4"]
    BB3["Block 3\n0x7f30d8\n0x7f30e8"]
    BB4["Block 4\n0x7f30ec\n0x7f3110"]
    BB5["Block 5\n0x7f3114\n0x7f3124"]
    BB6["Block 6\n0x7f3128\n0x7f3130"]
    BB7["Block 7\n0x7f3134\n0x7f3154"]
    BB8["Block 8\n0x7f3158\n0x7f3164"]
    BB9["Block 9\n0x7f3168\n0x7f3168"]
    BB10["Block 10\n0x7f316c\n0x7f31bc"]
    BB11["Block 11\n0x7f31ac\n0x7f31bc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f304c | 0x7f3074 | 0 | 2 |
| 1 | 0x7f3078 | 0x7f30c8 | 1 | 1 |
| 2 | 0x7f30cc | 0x7f30d4 | 2 | 2 |
| 3 | 0x7f30d8 | 0x7f30e8 | 1 | 2 |
| 4 | 0x7f30ec | 0x7f3110 | 1 | 2 |
| 5 | 0x7f3114 | 0x7f3124 | 1 | 2 |
| 6 | 0x7f3128 | 0x7f3130 | 1 | 1 |
| 7 | 0x7f3134 | 0x7f3154 | 2 | 1 |
| 8 | 0x7f3158 | 0x7f3164 | 4 | 2 |
| 9 | 0x7f3168 | 0x7f3168 | 1 | 2 |
| 10 | 0x7f316c | 0x7f31bc | 1 | 0 |
| 11 | 0x7f31ac | 0x7f31bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f304c\n0x7f3077"]
    BB1["Block 1\n0x7f3078\n0x7f30cb"]
    BB2["Block 2\n0x7f30cc\n0x7f30d7"]
    BB3["Block 3\n0x7f30d8\n0x7f30eb"]
    BB4["Block 4\n0x7f30ec\n0x7f3113"]
    BB5["Block 5\n0x7f3114\n0x7f3127"]
    BB6["Block 6\n0x7f3128\n0x7f3133"]
    BB7["Block 7\n0x7f3134\n0x7f3157"]
    BB8["Block 8\n0x7f3158\n0x7f3167"]
    BB9["Block 9\n0x7f3168\n0x7f316b"]
    BB10["Block 10\n0x7f316c\n0x7f31ab"]
    BB11["Block 11\n0x7f31ac\n0x7f31af"]
    BB12["Block 12\n0x7f31b0\n0x7f31bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f304c | 0x7f3077 | 11 |
| 1 | 0x7f3078 | 0x7f30cb | 21 |
| 2 | 0x7f30cc | 0x7f30d7 | 3 |
| 3 | 0x7f30d8 | 0x7f30eb | 5 |
| 4 | 0x7f30ec | 0x7f3113 | 10 |
| 5 | 0x7f3114 | 0x7f3127 | 5 |
| 6 | 0x7f3128 | 0x7f3133 | 3 |
| 7 | 0x7f3134 | 0x7f3157 | 9 |
| 8 | 0x7f3158 | 0x7f3167 | 4 |
| 9 | 0x7f3168 | 0x7f316b | 1 |
| 10 | 0x7f316c | 0x7f31ab | 16 |
| 11 | 0x7f31ac | 0x7f31af | 1 |
| 12 | 0x7f31b0 | 0x7f31bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pY | float * |
| parameter | pX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindWindModifier["FindWindModifier"]
    FindWindModifier_caller["FindWindModifier"]
    FindWindModifier_caller --> FindWindModifier
    rand_callee["rand"]
    FindWindModifier -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindWindModifier` | `CWindModifiers` | `0x31f500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f316c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b30` | — | — | DATA | No | Yes |
| `0x31f50c` | CWindModifiers::FindWindModifier | CWindModifiers | COMPUTED_CALL | Yes | Yes |
| `0x887038` | — | — | INDIRECTION | No | Yes |
| `0x90d7a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWindModifiers::FindWindModifier | CWindModifiers | WRITE | Yes | Yes |

## Class Context: `CWindModifiers`

```mermaid
classDiagram
    class CWindModifiers {
        undefined ?
        FindWindModifier()
        RegisterOne()
        RegisterOne()
        FindWindModifier()
    }
    note "No inheritance relations found"
```

