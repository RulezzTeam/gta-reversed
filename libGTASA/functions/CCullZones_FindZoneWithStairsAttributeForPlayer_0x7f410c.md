# Function: `FindZoneWithStairsAttributeForPlayer`

> **Qualified Name:** `CCullZones::FindZoneWithStairsAttributeForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f410c` |
| **Signature** | `CAttributeZone * FindZoneWithStairsAttributeForPlayer(void)` |
| **Return Type** | `CAttributeZone *` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7f410c` .. `0x7f420f` |

## Function Metadata

**Comment:**

zonecull.cpp:348
DWARF DIE: 12c5a60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f410c
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: CAttributeZone * FindZoneWithStairsAttributeForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CAttributeZone * | CAttributeZone
 * TYPE: short | short
 */

/* zonecull.cpp:348
   DWARF DIE: 12c5a60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAttributeZone * CCullZones::FindZoneWithStairsAttributeForPlayer(void)

{
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  CAttributeZone *pCVar5;
  long lVar6;
  float fVar7;
  CVector CVar8;
  
                    /* Unresolved local var: CVector TestCoors@[???]
                       Unresolved local var: Int32 Zone@[???] */
  CVar8 = FindPlayerCoors(-1);
  if (0 < NumAttributeZones) {
    pCVar5 = aAttributeZones;
    lVar6 = 0;
    do {
                    /* Begin: inline bool IsPointWithin(CZoneDef * this, CVector TestCoors) */
      if (((((byte)pCVar5->Flags >> 1 & 1) != 0) &&
          ((float)(int)(pCVar5->ZoneDef).MinZ < CVar8.super_RwV3d.z)) &&
         (CVar8.super_RwV3d.z < (float)(int)(pCVar5->ZoneDef).MaxZ)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float TestY@[???]
                       Unresolved local var: float TestX@[???]
                       Unresolved local var: float DotPr1@[???] */
        sVar1 = (pCVar5->ZoneDef).Vec1Y;
        sVar2 = (pCVar5->ZoneDef).Vec1X;
        fVar4 = CVar8.super_RwV3d.y - (float)(int)(pCVar5->ZoneDef).CornerY;
        fVar3 = CVar8.super_RwV3d.x - (float)(int)(pCVar5->ZoneDef).CornerX;
        fVar7 = fVar4 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
        if ((0.0 <= fVar7) && (fVar7 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1)))
        {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float DotPr2@[???] */
          sVar1 = (pCVar5->ZoneDef).Vec2Y;
          sVar2 = (pCVar5->ZoneDef).Vec2X;
          fVar3 = fVar4 * (float)(int)sVar1 + (float)(int)sVar2 * fVar3;
          if ((0.0 <= fVar3) &&
             (fVar3 <= (float)((int)sVar2 * (int)sVar2 + (int)sVar1 * (int)sVar1))) {
            return pCVar5;
          }
        }
      }
      lVar6 = lVar6 + 1;
      pCVar5 = pCVar5 + 1;
    } while (lVar6 < NumAttributeZones);
  }
  return (CAttributeZone *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4118` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x7f4118` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7f4118` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f4118` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7f4118` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f4124` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe21960, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7f412c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe21960, 4)` | Signed integer less-than (<) |
| 7 | `0x7f412c` | **CBRANCH** | `` | `(ram, 0x7f4204, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f4134` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f4138` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x7f413c` | **LOAD** | `(unique, 0x1000020f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7f413c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f413c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f413c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f413c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000020f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7f4140` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000131, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x7f4140` | **CBRANCH** | `` | `(ram, 0x7f41f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f4140` | **INT_RIGHT** | `(unique, 0x10000130, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7f4140` | **INT_AND** | `(unique, 0x10000131, 1)` | `(unique, 0x10000130, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x7f4144` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7f4144` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f4144` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f414c` | **INT2FLOAT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000011, 4)` | P-code operation |
| 23 | `0x7f414c` | **INT_SEXT** | `(unique, 0x10000011, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7f4154` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000091, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 25 | `0x7f4154` | **CBRANCH** | `` | `(ram, 0x7f41f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f4158` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x7f4158` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f4158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015f, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f4160` | **INT2FLOAT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000025, 4)` | P-code operation |
| 30 | `0x7f4160` | **INT_SEXT** | `(unique, 0x10000025, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7f4164` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000099, 4)` | Floating-point less-than |
| 32 | `0x7f4168` | **CBRANCH** | `` | `(ram, 0x7f41f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7f416c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x7f416c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f416c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f4170` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 37 | `0x7f4170` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f4170` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f4174` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x7f4174` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f4174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000187, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f4178` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x7f4178` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7f4178` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000197, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f4184` | **INT2FLOAT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000bf, 4)` | P-code operation |
| 46 | `0x7f4184` | **INT_SEXT** | `(unique, 0x100000bf, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7f4188` | **INT2FLOAT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000039, 4)` | P-code operation |
| 48 | `0x7f4188` | **INT_SEXT** | `(unique, 0x10000039, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x7f418c` | **FLOAT_SUB** | `(unique, 0x100000f7, 4)` | `(register, 0x5020, 4), (unique, 0x100000f3, 4)` | Floating-point subtraction |
| 50 | `0x7f4190` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 51 | `0x7f4190` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7f4194` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 53 | `0x7f4194` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x7f4198` | **FLOAT_SUB** | `(unique, 0x100000a5, 4)` | `(register, 0x5000, 4), (unique, 0x100000a1, 4)` | Floating-point subtraction |
| 55 | `0x7f419c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x100000f7, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 56 | `0x7f41a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| 57 | `0x7f41a0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x7f41a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 59 | `0x7f41a8` | **CBRANCH** | `` | `(ram, 0x7f41f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7f41ac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | Integer multiplication |
| 61 | `0x7f41ac` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7f41b0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Integer multiplication |
| 63 | `0x7f41b0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 64 | `0x7f41b0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7f41b4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 66 | `0x7f41bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 67 | `0x7f41bc` | **CBRANCH** | `` | `(ram, 0x7f41f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7f41c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x7f41c0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f41c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a7, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7f41c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x7f41c4` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7f41c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7f41c8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 75 | `0x7f41c8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x7f41cc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 77 | `0x7f41cc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x7f41d0` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 79 | `0x7f41d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x100000a5, 4)` | Floating-point multiplication |
| 80 | `0x7f41d4` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000fb, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x7f41d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x100000a9, 4)` | Floating-point less-than-or-equal |
| 82 | `0x7f41dc` | **CBRANCH** | `` | `(ram, 0x7f41f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7f41e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | Integer multiplication |
| 84 | `0x7f41e0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x7f41e4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | Integer multiplication |
| 86 | `0x7f41e4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 87 | `0x7f41e4` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x7f41e8` | **INT2FLOAT** | `(unique, 0x100000ff, 4)` | `(unique, 0x51400, 4)` | P-code operation |
| 89 | `0x7f41f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000a9, 4), (unique, 0x100000ff, 4)` | Floating-point less-than-or-equal |
| 90 | `0x7f41f0` | **CBRANCH** | `` | `(ram, 0x7f4208, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7f41f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 92 | `0x7f41fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7f4200` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 94 | `0x7f4200` | **CBRANCH** | `` | `(ram, 0x7f413c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7f4208` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x7f4208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x7f420c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 98 | `0x7f420c` | **COPY** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4)` | Direct copy/assignment of a value |
| 99 | `0x7f420c` | **COPY** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4)` | Direct copy/assignment of a value |
| 100 | `0x7f420c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 9 | 322 | 313 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 173 | 783 | 610 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 285 | 498 | 213 |
| lVar6 | (register, 0x4048, 8) | ? | — | 285 | 498 | 213 |
| lVar6 | (register, 0x4048, 8) | ? | — | 31 | 498 | 467 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 490 | 859 | 369 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 490 | 868 | 378 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 30 | 490 | 460 |
| fVar4 | (unique, 0x100000f7, 4) | ? | — | 147 | 233 | 86 |
| fVar3 | (unique, 0x100000a5, 4) | ? | — | 162 | 238 | 76 |
| fVar3 | (unique, 0x100000a9, 4) | ? | — | 239 | 798 | 559 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 121 | 503 | 382 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 221 | 510 | 289 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 118 | 522 | 404 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 218 | 525 | 307 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CAttributeZone * | (register, 0x4000, 8) |
| pCVar5 | CAttributeZone * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4048, 8) | 0x7f413c | INT_ADD@0x7f41f4 |
| pCVar5 | (register, 0x4000, 8) | 0x7f413c | PTRSUB@0x7f413c, PTRSUB@0x7f4144, PTRSUB@0x7f4158, PTRSUB@0x7f416c, PTRSUB@0x7f4170, PT... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 51

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f410c | — |
| block_1 | BlockNode | B1 | 0x7f4130 | — |
| block_2 | BlockNode | B2 | 0x7f413c | — |
| block_3 | BlockNode | B3 | 0x7f4144 | — |
| block_4 | BlockNode | B4 | 0x7f4158 | — |
| block_5 | BlockNode | B5 | 0x7f416c | — |
| block_6 | BlockNode | B6 | 0x7f41ac | — |
| block_7 | BlockNode | B7 | 0x7f41c0 | — |
| block_8 | BlockNode | B8 | 0x7f41e0 | — |
| block_9 | BlockNode | B9 | 0x7f4208 | — |
| block_10 | BlockNode | B10 | 0x7f41f4 | — |
| block_11 | BlockNode | B11 | 0x7f4204 | — |
| stmt_0 | StmtNode | call | 0x7f4118 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4118 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f4118 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4118 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4118 | 4 |
| expr_9 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4124 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0xe21960, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f412c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe21960, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7f412c | 7 |
| expr_15 | ExprNode | None (ram, 0x7f4204, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4134 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f4138 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7f413c | 10 |
| expr_21 | ExprNode | (unique, 0x1000020f, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f413c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f413c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f413c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f413c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000020f, 2), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4140 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000131, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7f4140 | 16 |
| expr_33 | ExprNode | None (ram, 0x7f41f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4140 | 17 |
| expr_35 | ExprNode | (unique, 0x10000130, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4140 | 18 |
| expr_37 | ExprNode | (unique, 0x10000131, 1) (unique, 0x10000130, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7f4144 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4144 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4144 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014f, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f414c | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 4) (unique, 0x10000011, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f414c | 23 |
| expr_47 | ExprNode | (unique, 0x10000011, 4) (register, 0x5060, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4154 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000091, 4), (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7f4154 | 25 |
| expr_51 | ExprNode | None (ram, 0x7f41f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7f4158 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4158 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f4158 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015f, 8), (const, 0xe, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4160 | 29 |
| expr_59 | ExprNode | (unique, 0x10000099, 4) (unique, 0x10000025, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f4160 | 30 |
| expr_61 | ExprNode | (unique, 0x10000025, 4) (register, 0x5060, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4164 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000099, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7f4168 | 32 |
| expr_65 | ExprNode | None (ram, 0x7f41f4, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7f416c | 33 |
| expr_67 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f416c | 34 |
| expr_69 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f416c | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016f, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7f4170 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4170 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4170 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7f4174 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f4174 | 40 |
| expr_81 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4174 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000187, 8), (const, 0x6, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7f4178 | 42 |
| expr_85 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f4178 | 43 |
| expr_87 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4178 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000197, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f4184 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x100000bf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4184 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bf, 4) (register, 0x5080, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f4188 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x10000039, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f4188 | 48 |
| expr_97 | ExprNode | (unique, 0x10000039, 4) (register, 0x5060, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f418c | 49 |
| expr_99 | ExprNode | (unique, 0x100000f7, 4) (register, 0x5020, 4), (unique, 0x100000f3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f4190 | 50 |
| expr_101 | ExprNode | (register, 0x50c0, 4) (register, 0x4058, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f4190 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f4194 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (register, 0x4050, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f4194 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4198 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a5, 4) (register, 0x5000, 4), (unique, 0x100000a1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f419c | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000f7, 4), (register, 0x50c0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f41a0 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f41a0 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f41a4 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7f41a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x7f41f4, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f41ac | 60 |
| expr_121 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f41ac | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f41b0 | 62 |
| expr_125 | ExprNode | (unique, 0x51200, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f41b0 | 63 |
| expr_127 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f41b0 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f41b4 | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (unique, 0x51400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f41bc | 66 |
| expr_133 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7f41bc | 67 |
| expr_135 | ExprNode | None (ram, 0x7f41f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7f41c0 | 68 |
| expr_137 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f41c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f41c0 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a7, 8), (const, 0xa, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7f41c4 | 71 |
| expr_143 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f41c4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f41c4 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f41c8 | 74 |
| expr_149 | ExprNode | (register, 0x50c0, 4) (register, 0x4058, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f41c8 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f41cc | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (register, 0x4050, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f41cc | 77 |
| expr_155 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f41d0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x100000f7, 4), (register, 0x50c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f41d4 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f41d4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x100000fb, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f41d8 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x100000a9, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7f41dc | 82 |
| expr_165 | ExprNode | None (ram, 0x7f41f4, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f41e0 | 83 |
| expr_167 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f41e0 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f41e4 | 85 |
| expr_171 | ExprNode | (unique, 0x51200, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f41e4 | 86 |
| expr_173 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f41e4 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f41e8 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x51400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f41f0 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000a9, 4), (unique, 0x100000ff, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7f41f0 | 90 |
| expr_181 | ExprNode | None (ram, 0x7f4208, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f41f4 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f41fc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x12, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f4200 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x7f4200 | 94 |
| expr_189 | ExprNode | None (ram, 0x7f413c, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f4208 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f4208 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x7f420c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f420c | 98 |
| expr_197 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f420c | 99 |
| expr_199 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4) | — | — |
| stmt_200 | StmtNode | return | 0x7f420c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4118 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7f4118 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7f4118 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7f4118 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7f4118 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x9, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x9, 4) | inferred |
| 5 | 0x7f4124 | (register, 0x4040, 8) = int_sext((ram, 0xe21960, 4)) | (register, 0x4040, 8) | (ram, 0xe21960, 4) | inferred |
| 6 | 0x7f412c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe21960, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe21960, 4) | inferred |
| 7 | 0x7f412c | if ((unique, 0x2400, 1)) goto (ram, 0x7f4204, 1) |  | (ram, 0x7f4204, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x7f4134 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 9 | 0x7f4138 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x7f413c | (unique, 0x1000020f, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000020f, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7f413c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7f413c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x7f413c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x7f413c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000020f, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000020f, 2), (const, 0x0, 4) | inferred |
| 15 | 0x7f4140 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000131, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000131, 1), (const, 0x0, 1) | inferred |
| 16 | 0x7f4140 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f41f4, 1) |  | (ram, 0x7f41f4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x7f4140 | (unique, 0x10000130, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000130, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 18 | 0x7f4140 | (unique, 0x10000131, 1) = int_and((unique, 0x10000130, 1), (const, 0x1, 1)) | (unique, 0x10000131, 1) | (unique, 0x10000130, 1), (const, 0x1, 1) | inferred |
| 19 | 0x7f4144 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7f4144 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7f4144 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014f, 8), (const, 0xc, 8) | inferred |
| 22 | 0x7f414c | (unique, 0x10000091, 4) = int2float((unique, 0x10000011, 4)) | (unique, 0x10000091, 4) | (unique, 0x10000011, 4) | inferred |
| 23 | 0x7f414c | (unique, 0x10000011, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000011, 4) | (register, 0x5060, 2) | inferred |
| 24 | 0x7f4154 | (unique, 0x2b00, 1) = float_less((unique, 0x10000091, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000091, 4), (register, 0x5040, 4) | inferred |
| 25 | 0x7f4154 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f41f4, 1) |  | (ram, 0x7f41f4, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x7f4158 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x7f4158 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7f4158 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015f, 8), (const, 0xe, 8) | inferred |
| 29 | 0x7f4160 | (unique, 0x10000099, 4) = int2float((unique, 0x10000025, 4)) | (unique, 0x10000099, 4) | (unique, 0x10000025, 4) | inferred |
| 30 | 0x7f4160 | (unique, 0x10000025, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000025, 4) | (register, 0x5060, 2) | inferred |
| 31 | 0x7f4164 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000099, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000099, 4) | inferred |
| 32 | 0x7f4168 | if ((register, 0x100, 1)) goto (ram, 0x7f41f4, 1) |  | (ram, 0x7f41f4, 1), (register, 0x100, 1) | inferred |
| 33 | 0x7f416c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x7f416c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f416c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016f, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7f4170 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 37 | 0x7f4170 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7f4170 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7f4174 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x7f4174 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7f4174 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000187, 8), (const, 0x6, 8) | inferred |
| 42 | 0x7f4178 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x7f4178 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7f4178 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000197, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7f4184 | (unique, 0x100000f3, 4) = int2float((unique, 0x100000bf, 4)) | (unique, 0x100000f3, 4) | (unique, 0x100000bf, 4) | inferred |
| 46 | 0x7f4184 | (unique, 0x100000bf, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000bf, 4) | (register, 0x5080, 2) | inferred |
| 47 | 0x7f4188 | (unique, 0x100000a1, 4) = int2float((unique, 0x10000039, 4)) | (unique, 0x100000a1, 4) | (unique, 0x10000039, 4) | inferred |
| 48 | 0x7f4188 | (unique, 0x10000039, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000039, 4) | (register, 0x5060, 2) | inferred |
| 49 | 0x7f418c | (unique, 0x100000f7, 4) = float_sub((register, 0x5020, 4), (unique, 0x100000f3, 4)) | (unique, 0x100000f7, 4) | (register, 0x5020, 4), (unique, 0x100000f3, 4) | inferred |
| 50 | 0x7f4190 | (register, 0x50c0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50c0, 4) | (register, 0x4058, 4) | inferred |
| 51 | 0x7f4190 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 52 | 0x7f4194 | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 53 | 0x7f4194 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 54 | 0x7f4198 | (unique, 0x100000a5, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000a1, 4)) | (unique, 0x100000a5, 4) | (register, 0x5000, 4), (unique, 0x100000a1, 4) | inferred |
| 55 | 0x7f419c | (register, 0x50c0, 4) = float_mult((unique, 0x100000f7, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100000f7, 4), (register, 0x50c0, 4) | inferred |
| 56 | 0x7f41a0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x100000a5, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x100000a5, 4) | inferred |
| 57 | 0x7f41a0 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x7f41a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 59 | 0x7f41a8 | if ((register, 0x100, 1)) goto (ram, 0x7f41f4, 1) |  | (ram, 0x7f41f4, 1), (register, 0x100, 1) | inferred |
| 60 | 0x7f41ac | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 61 | 0x7f41ac | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 62 | 0x7f41b0 | (unique, 0x51200, 4) = int_mult((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x51200, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 63 | 0x7f41b0 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 64 | 0x7f41b0 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 65 | 0x7f41b4 | (register, 0x50c0, 4) = int2float((unique, 0x51400, 4)) | (register, 0x50c0, 4) | (unique, 0x51400, 4) | inferred |
| 66 | 0x7f41bc | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 67 | 0x7f41bc | if ((unique, 0x2800, 1)) goto (ram, 0x7f41f4, 1) |  | (ram, 0x7f41f4, 1), (unique, 0x2800, 1) | inferred |
| 68 | 0x7f41c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x7f41c0 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7f41c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a7, 8), (const, 0xa, 8) | inferred |
| 71 | 0x7f41c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x7f41c4 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7f41c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7f41c8 | (register, 0x50c0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50c0, 4) | (register, 0x4058, 4) | inferred |
| 75 | 0x7f41c8 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 76 | 0x7f41cc | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 77 | 0x7f41cc | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 78 | 0x7f41d0 | (unique, 0x100000fb, 4) = float_mult((unique, 0x100000f7, 4), (register, 0x50c0, 4)) | (unique, 0x100000fb, 4) | (unique, 0x100000f7, 4), (register, 0x50c0, 4) | inferred |
| 79 | 0x7f41d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x100000a5, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x100000a5, 4) | inferred |
| 80 | 0x7f41d4 | (unique, 0x100000a9, 4) = float_add((unique, 0x100000fb, 4), (unique, 0x176400, 4)) | (unique, 0x100000a9, 4) | (unique, 0x100000fb, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x7f41d8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x100000a9, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x100000a9, 4) | inferred |
| 82 | 0x7f41dc | if ((register, 0x100, 1)) goto (ram, 0x7f41f4, 1) |  | (ram, 0x7f41f4, 1), (register, 0x100, 1) | inferred |
| 83 | 0x7f41e0 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 84 | 0x7f41e0 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 85 | 0x7f41e4 | (unique, 0x51200, 4) = int_mult((register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x51200, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 86 | 0x7f41e4 | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 87 | 0x7f41e4 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 88 | 0x7f41e8 | (unique, 0x100000ff, 4) = int2float((unique, 0x51400, 4)) | (unique, 0x100000ff, 4) | (unique, 0x51400, 4) | inferred |
| 89 | 0x7f41f0 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100000a9, 4), (unique, 0x100000ff, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000a9, 4), (unique, 0x100000ff, 4) | inferred |
| 90 | 0x7f41f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7f4208, 1) |  | (ram, 0x7f4208, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x7f41f4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 92 | 0x7f41fc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x12, 8) | inferred |
| 93 | 0x7f4200 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 94 | 0x7f4200 | if ((unique, 0x2400, 1)) goto (ram, 0x7f413c, 1) |  | (ram, 0x7f413c, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x7f4208 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x7f4208 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x7f420c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x7f420c | (ram, 0xe21960, 4) = copy((ram, 0xe21960, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4) | inferred |
| 99 | 0x7f420c | (ram, 0xe21960, 4) = copy((ram, 0xe21960, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4) | inferred |
| 100 | 0x7f420c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f410c\n0x7f412c"]
    BB1["Block 1\n0x7f4130\n0x7f4138"]
    BB2["Block 2\n0x7f413c\n0x7f4140"]
    BB3["Block 3\n0x7f4144\n0x7f4154"]
    BB4["Block 4\n0x7f4158\n0x7f4168"]
    BB5["Block 5\n0x7f416c\n0x7f41a8"]
    BB6["Block 6\n0x7f41ac\n0x7f41bc"]
    BB7["Block 7\n0x7f41c0\n0x7f41dc"]
    BB8["Block 8\n0x7f41e0\n0x7f41f0"]
    BB9["Block 9\n0x7f4208\n0x7f420c"]
    BB10["Block 10\n0x7f41f4\n0x7f4200"]
    BB11["Block 11\n0x7f4204\n0x7f420c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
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
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f410c | 0x7f412c | 0 | 2 |
| 1 | 0x7f4130 | 0x7f4138 | 1 | 1 |
| 2 | 0x7f413c | 0x7f4140 | 2 | 2 |
| 3 | 0x7f4144 | 0x7f4154 | 1 | 2 |
| 4 | 0x7f4158 | 0x7f4168 | 1 | 2 |
| 5 | 0x7f416c | 0x7f41a8 | 1 | 2 |
| 6 | 0x7f41ac | 0x7f41bc | 1 | 2 |
| 7 | 0x7f41c0 | 0x7f41dc | 1 | 2 |
| 8 | 0x7f41e0 | 0x7f41f0 | 1 | 2 |
| 9 | 0x7f4208 | 0x7f420c | 1 | 0 |
| 10 | 0x7f41f4 | 0x7f4200 | 7 | 2 |
| 11 | 0x7f4204 | 0x7f420c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f410c\n0x7f412f"]
    BB1["Block 1\n0x7f4130\n0x7f413b"]
    BB2["Block 2\n0x7f413c\n0x7f4143"]
    BB3["Block 3\n0x7f4144\n0x7f4157"]
    BB4["Block 4\n0x7f4158\n0x7f416b"]
    BB5["Block 5\n0x7f416c\n0x7f41ab"]
    BB6["Block 6\n0x7f41ac\n0x7f41bf"]
    BB7["Block 7\n0x7f41c0\n0x7f41df"]
    BB8["Block 8\n0x7f41e0\n0x7f41f3"]
    BB9["Block 9\n0x7f41f4\n0x7f4203"]
    BB10["Block 10\n0x7f4204\n0x7f4207"]
    BB11["Block 11\n0x7f4208\n0x7f420f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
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
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f410c | 0x7f412f | 9 |
| 1 | 0x7f4130 | 0x7f413b | 3 |
| 2 | 0x7f413c | 0x7f4143 | 2 |
| 3 | 0x7f4144 | 0x7f4157 | 5 |
| 4 | 0x7f4158 | 0x7f416b | 5 |
| 5 | 0x7f416c | 0x7f41ab | 16 |
| 6 | 0x7f41ac | 0x7f41bf | 5 |
| 7 | 0x7f41c0 | 0x7f41df | 8 |
| 8 | 0x7f41e0 | 0x7f41f3 | 5 |
| 9 | 0x7f41f4 | 0x7f4203 | 4 |
| 10 | 0x7f4204 | 0x7f4207 | 1 |
| 11 | 0x7f4208 | 0x7f420f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindZoneWithStairsAttributeForPlayer["FindZoneWithStairsAttributeForPlayer"]
    FindZoneWithStairsAttributeForPlayer_caller["FindZoneWithStairsAttributeForPlayer"]
    FindZoneWithStairsAttributeForPlayer_caller --> FindZoneWithStairsAttributeForPlayer
    FindPlayerCoors_callee["FindPlayerCoors"]
    FindZoneWithStairsAttributeForPlayer -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindZoneWithStairsAttributeForPlayer` | `CCullZones` | `0x320670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7f4118` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413e8` | — | — | DATA | No | Yes |
| `0x32067c` | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x887098` | — | — | INDIRECTION | No | Yes |
| `0x90d908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | WRITE | Yes | Yes |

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

