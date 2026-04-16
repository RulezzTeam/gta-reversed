# Function: `FindTunnelAttributesForCoors`

> **Qualified Name:** `CCullZones::FindTunnelAttributesForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3f28` |
| **Signature** | `Int32 FindTunnelAttributesForCoors(CVector TestCoors)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x7f3f28` .. `0x7f4023` |

## Function Metadata

**Comment:**

zonecull.cpp:310
DWARF DIE: 12c5926
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3f28
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: Int32 FindTunnelAttributesForCoors(CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: Int16 * | Int16
 */

/* zonecull.cpp:310
   DWARF DIE: 12c5926
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CCullZones::FindTunnelAttributesForCoors(CVector TestCoors)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  long lVar6;
  Int16 *pIVar7;
  float fVar8;
  
                    /* Unresolved local var: Int32 Zone@[???]
                       Unresolved local var: Int32 Flags@[???] */
  if (0 < NumTunnelAttributeZones) {
    lVar6 = 0;
    uVar5 = 0;
    pIVar7 = &aTunnelAttributeZones[0].ZoneDef.Vec2X;
    do {
                    /* Begin: inline bool IsPointWithin(CZoneDef * this, CVector TestCoors) */
      if (((float)(int)pIVar7[2] < TestCoors.super_RwV3d.z) &&
         (TestCoors.super_RwV3d.z < (float)(int)pIVar7[3])) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float TestY@[???]
                       Unresolved local var: float TestX@[???]
                       Unresolved local var: float DotPr1@[???] */
        sVar1 = pIVar7[-1];
        sVar2 = pIVar7[-2];
        fVar4 = TestCoors.super_RwV3d.y - (float)(int)pIVar7[-3];
        fVar3 = TestCoors.super_RwV3d.x - (float)(int)((CZoneDef *)(pIVar7 + -4))->CornerX;
        fVar8 = fVar4 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
        if ((0.0 <= fVar8) && (fVar8 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1)))
        {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float DotPr2@[???] */
          sVar1 = pIVar7[1];
          sVar2 = *pIVar7;
          fVar3 = fVar4 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
          if ((0.0 <= fVar3) &&
             (fVar3 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1))) {
            uVar5 = uVar5 | (int)pIVar7[4];
          }
        }
      }
      lVar6 = lVar6 + 1;
      pIVar7 = pIVar7 + 9;
    } while (lVar6 < NumTunnelAttributeZones);
    return uVar5;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3f28` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7f3f28` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f3f28` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f3f30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe21968, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f3f38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe21968, 4)` | Signed integer less-than (<) |
| 5 | `0x7f3f38` | **CBRANCH** | `` | `(ram, 0x7f401c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f3f44` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f3f48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7f3f4c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f3f4c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f3f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f3f50` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x7f3f50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f3f50` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f3f50` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7f3f50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7f3f58` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 17 | `0x7f3f58` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7f3f60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000088, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 19 | `0x7f3f60` | **CBRANCH** | `` | `(ram, 0x7f4008, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7f3f64` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x7f3f64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7f3f6c` | **INT2FLOAT** | `(unique, 0x10000090, 4)` | `(unique, 0x1000001c, 4)` | P-code operation |
| 23 | `0x7f3f6c` | **INT_SEXT** | `(unique, 0x1000001c, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7f3f70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000090, 4)` | Floating-point less-than |
| 25 | `0x7f3f74` | **CBRANCH** | `` | `(ram, 0x7f4008, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f3f78` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 27 | `0x7f3f78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7f3f7c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 29 | `0x7f3f7c` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7f3f7c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f3f7c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 32 | `0x7f3f80` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 33 | `0x7f3f80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f3f84` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 35 | `0x7f3f84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7f3f90` | **INT2FLOAT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000b6, 4)` | P-code operation |
| 37 | `0x7f3f90` | **INT_SEXT** | `(unique, 0x100000b6, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x7f3f94` | **INT2FLOAT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000030, 4)` | P-code operation |
| 39 | `0x7f3f94` | **INT_SEXT** | `(unique, 0x10000030, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7f3f98` | **FLOAT_SUB** | `(unique, 0x100000ee, 4)` | `(register, 0x5020, 4), (unique, 0x100000ea, 4)` | Floating-point subtraction |
| 41 | `0x7f3f9c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 42 | `0x7f3f9c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7f3fa0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 44 | `0x7f3fa0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x7f3fa4` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(register, 0x5000, 4), (unique, 0x10000098, 4)` | Floating-point subtraction |
| 46 | `0x7f3fa8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100000ee, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 47 | `0x7f3fac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 48 | `0x7f3fac` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7f3fb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7f3fb4` | **CBRANCH** | `` | `(ram, 0x7f4008, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7f3fb8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Integer multiplication |
| 52 | `0x7f3fb8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7f3fbc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | Integer multiplication |
| 54 | `0x7f3fbc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 55 | `0x7f3fbc` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7f3fc0` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 57 | `0x7f3fc8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7f3fc8` | **CBRANCH** | `` | `(ram, 0x7f4008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f3fcc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x7f3fcc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7f3fd0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 62 | `0x7f3fd4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 63 | `0x7f3fd4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x7f3fd8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 65 | `0x7f3fd8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7f3fdc` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 67 | `0x7f3fe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| 68 | `0x7f3fe0` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000f2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x7f3fe4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100000a0, 4)` | Floating-point less-than-or-equal |
| 70 | `0x7f3fe8` | **CBRANCH** | `` | `(ram, 0x7f4008, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7f3fec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Integer multiplication |
| 72 | `0x7f3fec` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7f3ff0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | Integer multiplication |
| 74 | `0x7f3ff0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 75 | `0x7f3ff0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x7f3ff4` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 77 | `0x7f3ffc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000a0, 4), (unique, 0x100000f6, 4)` | Floating-point less-than-or-equal |
| 78 | `0x7f3ffc` | **CBRANCH** | `` | `(ram, 0x7f4008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7f4000` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x7f4000` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7f4004` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Bitwise OR |
| 82 | `0x7f4004` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x7f4008` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x7f4008` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7f4010` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7f4014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 87 | `0x7f4014` | **CBRANCH** | `` | `(ram, 0x7f3f50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7f4018` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x7f4018` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 90 | `0x7f4018` | **COPY** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4)` | Direct copy/assignment of a value |
| 91 | `0x7f4020` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 92 | `0x7f4020` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x7f4020` | **COPY** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 310 | 313 | 3 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 212 | 414 | 202 |
| sVar2 | (unique, 0x4bd00, 2) | ? | — | 112 | 407 | 295 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 209 | 427 | 218 |
| sVar1 | (unique, 0x4bd00, 2) | ? | — | 109 | 424 | 315 |
| fVar4 | (unique, 0x100000ee, 4) | ? | — | 138 | 224 | 86 |
| fVar3 | (unique, 0x1000009c, 4) | ? | — | 153 | 229 | 76 |
| fVar3 | (unique, 0x100000a0, 4) | ? | — | 230 | 629 | 399 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 282 | 403 | 121 |
| lVar6 | (register, 0x4048, 8) | ? | — | 282 | 403 | 121 |
| lVar6 | (register, 0x4048, 8) | ? | — | 21 | 403 | 382 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 277 | 584 | 307 |
| uVar5 | (register, 0x4000, 4) | ? | — | 277 | 584 | 307 |
| uVar5 | (register, 0x4000, 4) | ? | — | 582 | 583 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 396 | 584 | 188 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 164 | 614 | 450 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 404 | 688 | 284 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 404 | 686 | 282 |
| pIVar7 | (register, 0x4050, 8) | ? | — | 212 | 686 | 474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4048, 8) | 0x7f3f50 | INT_ADD@0x7f4008 |
| uVar5 | (register, 0x4000, 4) | 0x7f3f50 | INT_OR@0x7f4004, MULTIEQUAL@0x7f4008, MULTIEQUAL@0x7f4008, MULTIEQUAL@0x7f4008, MULTIEQ... |
| uVar5 | (register, 0x4000, 4) | 0x7f4008 | MULTIEQUAL@0x7f3f50, COPY@0x7f4018 |
| pIVar7 | (register, 0x4050, 8) | 0x7f3f50 | PTRADD@0x7f3f50, PTRADD@0x7f3f64, PTRADD@0x7f3f78, PTRADD@0x7f3f7c, PTRADD@0x7f3f80, PT... |

### SSA Def-Use Graph

Nodes: 19 | Edges: 64

## Decompiler AST

Nodes: 201 | Edges: 200

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3f28 | — |
| block_1 | BlockNode | B1 | 0x7f401c | — |
| block_2 | BlockNode | B2 | 0x7f3f3c | — |
| block_3 | BlockNode | B3 | 0x7f3f50 | — |
| block_4 | BlockNode | B4 | 0x7f3f64 | — |
| block_5 | BlockNode | B5 | 0x7f3f78 | — |
| block_6 | BlockNode | B6 | 0x7f3fb8 | — |
| block_7 | BlockNode | B7 | 0x7f3fcc | — |
| block_8 | BlockNode | B8 | 0x7f3fec | — |
| block_9 | BlockNode | B9 | 0x7f4000 | — |
| block_10 | BlockNode | B10 | 0x7f4008 | — |
| block_11 | BlockNode | B11 | 0x7f4018 | — |
| stmt_0 | StmtNode | assignment | 0x7f3f28 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3f28 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f3f28 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f3f30 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xe21968, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f3f38 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe21968, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7f3f38 | 5 |
| expr_11 | ExprNode | None (ram, 0x7f401c, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f3f44 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3f48 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f3f4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f3f4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3f4c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7f3f50 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f3f50 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f3f50 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f3f50 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f3f50 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f3f58 | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 4) (unique, 0x10000008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f3f58 | 17 |
| expr_35 | ExprNode | (unique, 0x10000008, 4) (register, 0x5060, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3f60 | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000088, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7f3f60 | 19 |
| expr_39 | ExprNode | None (ram, 0x7f4008, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7f3f64 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f3f64 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f3f6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 4) (unique, 0x1000001c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3f6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 4) (register, 0x5060, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f3f70 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000090, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7f3f74 | 25 |
| expr_51 | ExprNode | None (ram, 0x7f4008, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7f3f78 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f3f78 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_56 | StmtNode | load | 0x7f3f7c | 28 |
| expr_57 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f3f7c | 29 |
| expr_59 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x7f3f7c | 30 |
| expr_61 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f3f7c | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7f3f80 | 32 |
| expr_65 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3f80 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x7f3f84 | 34 |
| expr_69 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3f84 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3f90 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x100000b6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f3f90 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5080, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f3f94 | 38 |
| expr_77 | ExprNode | (unique, 0x10000098, 4) (unique, 0x10000030, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3f94 | 39 |
| expr_79 | ExprNode | (unique, 0x10000030, 4) (register, 0x5060, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3f98 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ee, 4) (register, 0x5020, 4), (unique, 0x100000ea, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f3f9c | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x4060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3f9c | 42 |
| expr_85 | ExprNode | (register, 0x4060, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3fa0 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x4058, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3fa0 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f3fa4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5000, 4), (unique, 0x10000098, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3fa8 | 46 |
| expr_93 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000ee, 4), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f3fac | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f3fac | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3fb0 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7f3fb4 | 50 |
| expr_101 | ExprNode | None (ram, 0x7f4008, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3fb8 | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3fb8 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f3fbc | 53 |
| expr_107 | ExprNode | (unique, 0x51200, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f3fbc | 54 |
| expr_109 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f3fbc | 55 |
| expr_111 | ExprNode | (register, 0x4060, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f3fc0 | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 4) (unique, 0x51400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f3fc8 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7f3fc8 | 58 |
| expr_117 | ExprNode | None (ram, 0x7f4008, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7f3fcc | 59 |
| expr_119 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f3fcc | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7f3fd0 | 61 |
| expr_123 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f3fd4 | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (register, 0x4060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f3fd4 | 63 |
| expr_127 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f3fd8 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (register, 0x4058, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3fd8 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f3fdc | 66 |
| expr_133 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x100000ee, 4), (register, 0x50c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f3fe0 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3fe0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x100000f2, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f3fe4 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x100000a0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7f3fe8 | 70 |
| expr_141 | ExprNode | None (ram, 0x7f4008, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f3fec | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f3fec | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f3ff0 | 73 |
| expr_147 | ExprNode | (unique, 0x51200, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f3ff0 | 74 |
| expr_149 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f3ff0 | 75 |
| expr_151 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f3ff4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x51400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f3ffc | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000a0, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7f3ffc | 78 |
| expr_157 | ExprNode | None (ram, 0x7f4008, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7f4000 | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f4000 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f4004 | 81 |
| expr_163 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (register, 0x4058, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f4004 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f4008 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f4008 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x7f4010 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f4014 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7f4014 | 87 |
| expr_175 | ExprNode | None (ram, 0x7f3f50, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | return | 0x7f4018 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f4018 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f4018 | 90 |
| expr_181 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4) | — | — |
| stmt_182 | StmtNode | return | 0x7f4020 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f4020 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f4020 | 93 |
| expr_187 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3f28 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7f3f28 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7f3f28 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7f3f30 | (register, 0x4040, 8) = int_sext((ram, 0xe21968, 4)) | (register, 0x4040, 8) | (ram, 0xe21968, 4) | inferred |
| 4 | 0x7f3f38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe21968, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe21968, 4) | inferred |
| 5 | 0x7f3f38 | if ((unique, 0x2400, 1)) goto (ram, 0x7f401c, 1) |  | (ram, 0x7f401c, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x7f3f44 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7f3f48 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7f3f4c | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 9 | 0x7f3f4c | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7f3f4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7f3f50 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x7f3f50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7f3f50 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x7f3f50 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x7f3f50 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 16 | 0x7f3f58 | (unique, 0x10000088, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x10000088, 4) | (unique, 0x10000008, 4) | inferred |
| 17 | 0x7f3f58 | (unique, 0x10000008, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000008, 4) | (register, 0x5060, 2) | inferred |
| 18 | 0x7f3f60 | (unique, 0x2b00, 1) = float_less((unique, 0x10000088, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000088, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x7f3f60 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f4008, 1) |  | (ram, 0x7f4008, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x7f3f64 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x7f3f64 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7f3f6c | (unique, 0x10000090, 4) = int2float((unique, 0x1000001c, 4)) | (unique, 0x10000090, 4) | (unique, 0x1000001c, 4) | inferred |
| 23 | 0x7f3f6c | (unique, 0x1000001c, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000001c, 4) | (register, 0x5060, 2) | inferred |
| 24 | 0x7f3f70 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000090, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000090, 4) | inferred |
| 25 | 0x7f3f74 | if ((register, 0x100, 1)) goto (ram, 0x7f4008, 1) |  | (ram, 0x7f4008, 1), (register, 0x100, 1) | inferred |
| 26 | 0x7f3f78 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 27 | 0x7f3f78 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 28 | 0x7f3f7c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 29 | 0x7f3f7c | (unique, 0x100001b2, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x100001b2, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 30 | 0x7f3f7c | (unique, 0x100001a9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7f3f7c | (unique, 0xcb00, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b2, 8) | inferred |
| 32 | 0x7f3f80 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 33 | 0x7f3f80 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7f3f84 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 35 | 0x7f3f84 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7f3f90 | (unique, 0x100000ea, 4) = int2float((unique, 0x100000b6, 4)) | (unique, 0x100000ea, 4) | (unique, 0x100000b6, 4) | inferred |
| 37 | 0x7f3f90 | (unique, 0x100000b6, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000b6, 4) | (register, 0x5080, 2) | inferred |
| 38 | 0x7f3f94 | (unique, 0x10000098, 4) = int2float((unique, 0x10000030, 4)) | (unique, 0x10000098, 4) | (unique, 0x10000030, 4) | inferred |
| 39 | 0x7f3f94 | (unique, 0x10000030, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000030, 4) | (register, 0x5060, 2) | inferred |
| 40 | 0x7f3f98 | (unique, 0x100000ee, 4) = float_sub((register, 0x5020, 4), (unique, 0x100000ea, 4)) | (unique, 0x100000ee, 4) | (register, 0x5020, 4), (unique, 0x100000ea, 4) | inferred |
| 41 | 0x7f3f9c | (register, 0x50c0, 4) = int2float((register, 0x4060, 4)) | (register, 0x50c0, 4) | (register, 0x4060, 4) | inferred |
| 42 | 0x7f3f9c | (register, 0x4060, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4060, 4) | (unique, 0x4bd00, 2) | inferred |
| 43 | 0x7f3fa0 | (register, 0x50a0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50a0, 4) | (register, 0x4058, 4) | inferred |
| 44 | 0x7f3fa0 | (register, 0x4058, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4058, 4) | (unique, 0x4bd00, 2) | inferred |
| 45 | 0x7f3fa4 | (unique, 0x1000009c, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000098, 4)) | (unique, 0x1000009c, 4) | (register, 0x5000, 4), (unique, 0x10000098, 4) | inferred |
| 46 | 0x7f3fa8 | (register, 0x50c0, 4) = float_mult((unique, 0x100000ee, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000ee, 4), (register, 0x50c0, 4) | inferred |
| 47 | 0x7f3fac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000009c, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x1000009c, 4) | inferred |
| 48 | 0x7f3fac | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7f3fb0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x7f3fb4 | if ((register, 0x100, 1)) goto (ram, 0x7f4008, 1) |  | (ram, 0x7f4008, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7f3fb8 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 52 | 0x7f3fb8 | (register, 0x4058, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4058, 4) | (unique, 0x4bd00, 2) | inferred |
| 53 | 0x7f3fbc | (unique, 0x51200, 4) = int_mult((register, 0x4060, 4), (register, 0x4060, 4)) | (unique, 0x51200, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 54 | 0x7f3fbc | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 55 | 0x7f3fbc | (register, 0x4060, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4060, 4) | (unique, 0x4bd00, 2) | inferred |
| 56 | 0x7f3fc0 | (register, 0x50c0, 4) = int2float((unique, 0x51400, 4)) | (register, 0x50c0, 4) | (unique, 0x51400, 4) | inferred |
| 57 | 0x7f3fc8 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 58 | 0x7f3fc8 | if ((unique, 0x2800, 1)) goto (ram, 0x7f4008, 1) |  | (ram, 0x7f4008, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x7f3fcc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x7f3fcc | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 61 | 0x7f3fd0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 62 | 0x7f3fd4 | (register, 0x50c0, 4) = int2float((register, 0x4060, 4)) | (register, 0x50c0, 4) | (register, 0x4060, 4) | inferred |
| 63 | 0x7f3fd4 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 64 | 0x7f3fd8 | (register, 0x50a0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50a0, 4) | (register, 0x4058, 4) | inferred |
| 65 | 0x7f3fd8 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 66 | 0x7f3fdc | (unique, 0x100000f2, 4) = float_mult((unique, 0x100000ee, 4), (register, 0x50c0, 4)) | (unique, 0x100000f2, 4) | (unique, 0x100000ee, 4), (register, 0x50c0, 4) | inferred |
| 67 | 0x7f3fe0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000009c, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x1000009c, 4) | inferred |
| 68 | 0x7f3fe0 | (unique, 0x100000a0, 4) = float_add((unique, 0x100000f2, 4), (unique, 0x176400, 4)) | (unique, 0x100000a0, 4) | (unique, 0x100000f2, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x7f3fe4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x100000a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x100000a0, 4) | inferred |
| 70 | 0x7f3fe8 | if ((register, 0x100, 1)) goto (ram, 0x7f4008, 1) |  | (ram, 0x7f4008, 1), (register, 0x100, 1) | inferred |
| 71 | 0x7f3fec | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 72 | 0x7f3fec | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 73 | 0x7f3ff0 | (unique, 0x51200, 4) = int_mult((register, 0x4060, 4), (register, 0x4060, 4)) | (unique, 0x51200, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 74 | 0x7f3ff0 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 75 | 0x7f3ff0 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x7f3ff4 | (unique, 0x100000f6, 4) = int2float((unique, 0x51400, 4)) | (unique, 0x100000f6, 4) | (unique, 0x51400, 4) | inferred |
| 77 | 0x7f3ffc | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000a0, 4), (unique, 0x100000f6, 4)) | (unique, 0x2800, 1) | (unique, 0x100000a0, 4), (unique, 0x100000f6, 4) | inferred |
| 78 | 0x7f3ffc | if ((unique, 0x2800, 1)) goto (ram, 0x7f4008, 1) |  | (ram, 0x7f4008, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x7f4000 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x7f4000 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 81 | 0x7f4004 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4058, 4) | inferred |
| 82 | 0x7f4004 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 83 | 0x7f4008 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 84 | 0x7f4008 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 85 | 0x7f4010 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 86 | 0x7f4014 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x7f4014 | if ((unique, 0x2400, 1)) goto (ram, 0x7f3f50, 1) |  | (ram, 0x7f3f50, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x7f4018 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x7f4018 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 90 | 0x7f4018 | (ram, 0xe21968, 4) = copy((ram, 0xe21968, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4) | inferred |
| 91 | 0x7f4020 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x7f4020 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x7f4020 | (ram, 0xe21968, 4) = copy((ram, 0xe21968, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3f28\n0x7f3f38"]
    BB1["Block 1\n0x7f401c\n0x7f4020"]
    BB2["Block 2\n0x7f3f3c\n0x7f3f4c"]
    BB3["Block 3\n0x7f3f50\n0x7f3f60"]
    BB4["Block 4\n0x7f3f64\n0x7f3f74"]
    BB5["Block 5\n0x7f3f78\n0x7f3fb4"]
    BB6["Block 6\n0x7f3fb8\n0x7f3fc8"]
    BB7["Block 7\n0x7f3fcc\n0x7f3fe8"]
    BB8["Block 8\n0x7f3fec\n0x7f3ffc"]
    BB9["Block 9\n0x7f4000\n0x7f4004"]
    BB10["Block 10\n0x7f4008\n0x7f4014"]
    BB11["Block 11\n0x7f4018\n0x7f4018"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3f28 | 0x7f3f38 | 0 | 2 |
| 1 | 0x7f401c | 0x7f4020 | 1 | 0 |
| 2 | 0x7f3f3c | 0x7f3f4c | 1 | 1 |
| 3 | 0x7f3f50 | 0x7f3f60 | 2 | 2 |
| 4 | 0x7f3f64 | 0x7f3f74 | 1 | 2 |
| 5 | 0x7f3f78 | 0x7f3fb4 | 1 | 2 |
| 6 | 0x7f3fb8 | 0x7f3fc8 | 1 | 2 |
| 7 | 0x7f3fcc | 0x7f3fe8 | 1 | 2 |
| 8 | 0x7f3fec | 0x7f3ffc | 1 | 2 |
| 9 | 0x7f4000 | 0x7f4004 | 1 | 1 |
| 10 | 0x7f4008 | 0x7f4014 | 7 | 2 |
| 11 | 0x7f4018 | 0x7f4018 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3f28\n0x7f3f3b"]
    BB1["Block 1\n0x7f3f3c\n0x7f3f4f"]
    BB2["Block 2\n0x7f3f50\n0x7f3f63"]
    BB3["Block 3\n0x7f3f64\n0x7f3f77"]
    BB4["Block 4\n0x7f3f78\n0x7f3fb7"]
    BB5["Block 5\n0x7f3fb8\n0x7f3fcb"]
    BB6["Block 6\n0x7f3fcc\n0x7f3feb"]
    BB7["Block 7\n0x7f3fec\n0x7f3fff"]
    BB8["Block 8\n0x7f4000\n0x7f4007"]
    BB9["Block 9\n0x7f4008\n0x7f4017"]
    BB10["Block 10\n0x7f4018\n0x7f401b"]
    BB11["Block 11\n0x7f401c\n0x7f4023"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3f28 | 0x7f3f3b | 5 |
| 1 | 0x7f3f3c | 0x7f3f4f | 5 |
| 2 | 0x7f3f50 | 0x7f3f63 | 5 |
| 3 | 0x7f3f64 | 0x7f3f77 | 5 |
| 4 | 0x7f3f78 | 0x7f3fb7 | 16 |
| 5 | 0x7f3fb8 | 0x7f3fcb | 5 |
| 6 | 0x7f3fcc | 0x7f3feb | 8 |
| 7 | 0x7f3fec | 0x7f3fff | 5 |
| 8 | 0x7f4000 | 0x7f4007 | 2 |
| 9 | 0x7f4008 | 0x7f4017 | 4 |
| 10 | 0x7f4018 | 0x7f401b | 1 |
| 11 | 0x7f401c | 0x7f4023 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTunnelAttributesForCoors["FindTunnelAttributesForCoors"]
    FindTunnelAttributesForCoors_caller["FindTunnelAttributesForCoors"]
    FindTunnelAttributesForCoors_caller --> FindTunnelAttributesForCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTunnelAttributesForCoors` | `CCullZones` | `0x31a690` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3f8` | — | — | DATA | No | Yes |
| `0x31a69c` | CCullZones::FindTunnelAttributesForCoors | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887088` | — | — | INDIRECTION | No | Yes |
| `0x90d8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CCullZones::FindTunnelAttributesForCoors | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

