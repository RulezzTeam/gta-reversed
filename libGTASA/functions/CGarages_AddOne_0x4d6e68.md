# Function: `AddOne`

> **Qualified Name:** `CGarages::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6e68` |
| **Signature** | `Int16 AddOne(float BaseX, float BaseY, float BaseZ, float Point1X, float Point1Y, float Point2X, float Point2Y, float CeilingZ, UInt8 Type, UInt32 ModelIndexToBeCollected, char * pName, UInt32 FlagsFromMax)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4d6e68` .. `0x4d6fa7` |

## Function Metadata

**Comment:**

garages.cpp:432
DWARF DIE: 583ce9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d6e68
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: Int16 AddOne(float BaseX, float BaseY, float BaseZ, float Point1X, float Point1Y, float Point2X, float Point2Y, float CeilingZ, UInt8 Type, UInt32 ModelIndexToBeCollected, char * pName, UInt32 FlagsFromMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty  | /DWARF/garages.h/CGarageFlags
pack()
Structure CGarageFlags {
   0   UInt8:1(0)   1   bClosingEmpty   ""
   0   UInt8:1(1)   1   bDeActivated   ""
   0   UInt8:1(2)   1   bResprayHappened   ""
   0   UInt8:1(3)   1   bRotatyDoor   ""
   0   UInt8:1(4)   1   bInvertRotation   ""
   0   UInt8:1(5)   1   bLeaveCameraAlone   ""
   0   UInt8:1(6)   1   bShouldDoorsHaveCollision   ""
   0   UInt8:1(7)   1   bFreeResprays   ""
}
Length: 1 Alignment: 1
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:432
   DWARF DIE: 583ce9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CGarages::AddOne(float BaseX,float BaseY,float BaseZ,float Point1X,float Point1Y,float Point2X
                      ,float Point2Y,float CeilingZ,UInt8 Type,UInt32 ModelIndexToBeCollected,
                      char *pName,UInt32 FlagsFromMax)

{
  byte bVar1;
  byte bVar2;
  CGarageFlags CVar3;
  UInt32 UVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  
  uVar10 = NEON_fminnm(BaseX,Point1X);
  uVar5 = (ulong)NumGarages;
  fVar12 = BaseX;
  if (BaseX <= Point1X) {
    fVar12 = Point1X;
  }
  uVar10 = NEON_fminnm(uVar10,Point2X);
  if (fVar12 <= Point2X) {
    fVar12 = Point2X;
  }
  uVar14 = NEON_fminnm(BaseY,Point1Y);
  fVar11 = (float)NEON_fminnm(uVar10,(Point1X + Point2X) - BaseX);
  fVar13 = BaseY;
  if (BaseY <= Point1Y) {
    fVar13 = Point1Y;
  }
  uVar10 = NEON_fminnm(uVar14,Point2Y);
  if (fVar13 <= Point2Y) {
    fVar13 = Point2Y;
  }
  fVar7 = Point1Y - BaseY;
  fVar9 = Point2Y - BaseY;
  fVar6 = Point1X - BaseX;
  fVar8 = Point2X - BaseX;
  aGarages[uVar5].MinX = fVar11;
  aGarages[uVar5].MaxX = fVar12;
  fVar16 = (Point1Y + Point2Y) - BaseY;
  fVar12 = SQRT(fVar7 * fVar7 + fVar6 * fVar6);
  fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
  fVar15 = (float)NEON_fminnm(uVar10,fVar16);
  if (fVar13 <= fVar16) {
    fVar13 = fVar16;
  }
  aGarages[uVar5].Type = Type;
  aGarages[uVar5].OriginalType = Type;
  aGarages[uVar5].MinY = fVar15;
  aGarages[uVar5].MaxY = fVar13;
  aGarages[uVar5].BaseX = BaseX;
  aGarages[uVar5].BaseY = BaseY;
  aGarages[uVar5].Delta2Y = fVar9 / fVar11;
  aGarages[uVar5].CeilingZ = CeilingZ;
  aGarages[uVar5].BaseZ = BaseZ;
  aGarages[uVar5].Delta1X = fVar6 / fVar12;
  aGarages[uVar5].Delta1Length = fVar12;
  aGarages[uVar5].Delta2Length = fVar11;
  aGarages[uVar5].Delta1Y = fVar7 / fVar12;
  aGarages[uVar5].Delta2X = fVar8 / fVar11;
  strncpy(aGarages[uVar5].Name,pName,7);
  UVar4 = NumGarages;
  uVar5 = (ulong)NumGarages;
  NumGarages = NumGarages + 1;
  bVar1 = (byte)aGarages[uVar5].Flags | 8;
  if ((FlagsFromMax & 1) == 0) {
    bVar1 = (byte)aGarages[uVar5].Flags & 0xf7;
  }
  bVar2 = bVar1 | 0x10;
  if ((FlagsFromMax & 2) == 0) {
    bVar2 = bVar1 & 0xef;
  }
  CVar3 = (CGarageFlags)(bVar2 | 0x20);
  if ((FlagsFromMax & 4) == 0) {
    CVar3 = (CGarageFlags)(bVar2 & 0xdf);
  }
  aGarages[uVar5].Flags = CVar3;
  return (Int16)UVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6e88` | **CALLOTHER** | `(register, 0x5200, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4d6e8c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa85560, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4d6e90` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 3 | `0x4d6e94` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 4 | `0x4d6e94` | **CBRANCH** | `` | `(ram, 0x4d6e98, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d6e94` | **COPY** | `(unique, 0x10000335, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 6 | `0x4d6e94` | **COPY** | `(unique, 0x10000339, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 7 | `0x4d6e98` | **CALLOTHER** | `(register, 0x5200, 4)` | `(const, 0xa9, 4), (register, 0x5200, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x4d6e98` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10000339, 4), (unique, 0x10000335, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d6e9c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 10 | `0x4d6ea0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 11 | `0x4d6ea0` | **CBRANCH** | `` | `(ram, 0x4d6ea4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4d6ea0` | **COPY** | `(unique, 0x1000032d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 13 | `0x4d6ea0` | **COPY** | `(unique, 0x10000331, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4d6ea4` | **CALLOTHER** | `(register, 0x5260, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x4d6ea4` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x1000032d, 4), (unique, 0x10000331, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d6ea8` | **CALLOTHER** | `(unique, 0x10000343, 4)` | `(const, 0xa9, 4), (register, 0x5200, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x4d6ea8` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| 18 | `0x4d6eb0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 19 | `0x4d6eb0` | **CBRANCH** | `` | `(ram, 0x4d6eb4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4d6eb0` | **COPY** | `(unique, 0x10000325, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 21 | `0x4d6eb0` | **COPY** | `(unique, 0x10000329, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 22 | `0x4d6eb4` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000325, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4d6eb8` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 24 | `0x4d6ebc` | **CALLOTHER** | `(register, 0x5260, 4)` | `(const, 0xa9, 4), (register, 0x5260, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x4d6ec0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 26 | `0x4d6ec0` | **CBRANCH** | `` | `(ram, 0x4d6ec4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d6ec0` | **COPY** | `(unique, 0x1000031d, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 28 | `0x4d6ec0` | **COPY** | `(unique, 0x10000321, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4d6ec4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x4d6ec4` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000321, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4d6ec8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x4d6ecc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d6ecc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4d6ed0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x4d6ed4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 36 | `0x4d6ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 37 | `0x4d6ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 38 | `0x4d6ed8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d6ed8` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d6ed8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d6ed8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d6ed8` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000c1, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4d6ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d6ed8` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000d1, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4d6ed8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001f9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d6edc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 47 | `0x4d6ee0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 48 | `0x4d6ee4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x4d6ee4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x4d6ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x4d6ee8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x4d6ef0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x4d6ef4` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 54 | `0x4d6ef8` | **FLOAT_SQRT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point square root |
| 55 | `0x4d6efc` | **CALLOTHER** | `(unique, 0x10000347, 4)` | `(const, 0xa9, 4), (register, 0x5260, 4), (register, 0x5280, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x4d6efc` | **CAST** | `(register, 0x5260, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| 57 | `0x4d6f00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 58 | `0x4d6f00` | **CBRANCH** | `` | `(ram, 0x4d6f04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4d6f00` | **COPY** | `(unique, 0x10000315, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 60 | `0x4d6f00` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 61 | `0x4d6f04` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point division |
| 62 | `0x4d6f04` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4d6f08` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point division |
| 64 | `0x4d6f0c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point division |
| 65 | `0x4d6f10` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point division |
| 66 | `0x4d6f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 67 | `0x4d6f14` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d6f14` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d6f14` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4d6f14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000209, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d6f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 72 | `0x4d6f18` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d6f18` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d6f18` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000141, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4d6f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000219, 8), (const, 0x53, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d6f1c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d6f1c` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x10000101, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4d6f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000229, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d6f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 80 | `0x4d6f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 81 | `0x4d6f2c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d6f2c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4d6f2c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d6f2c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d6f2c` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x100000e1, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4d6f2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000239, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4d6f2c` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x100000f1, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4d6f2c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000249, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d6f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x4d6f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 91 | `0x4d6f30` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4d6f30` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4d6f30` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4d6f30` | **PTRADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4d6f30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000259, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d6f30` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4d6f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 98 | `0x4d6f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 99 | `0x4d6f34` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d6f34` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d6f34` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d6f34` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4d6f34` | **PTRADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4d6f34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000269, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d6f34` | **PTRADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4d6f34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000279, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4d6f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 108 | `0x4d6f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 109 | `0x4d6f38` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4d6f38` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4d6f38` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4d6f38` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d6f38` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4d6f38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4d6f38` | **PTRADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4d6f38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000299, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4d6f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4)` | Store value to memory address |
| 118 | `0x4d6f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 119 | `0x4d6f3c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d6f3c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d6f3c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4d6f3c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4d6f3c` | **PTRADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100000a1, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4d6f3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4d6f3c` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4d6f3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002b9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4d6f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 128 | `0x4d6f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 129 | `0x4d6f40` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4d6f40` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d6f40` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4d6f40` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4d6f40` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4d6f40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4d6f40` | **PTRADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4d6f40` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d6f44` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (con...` | Direct function call |
| 138 | `0x4d6f44` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4d6f44` | **COPY** | `(unique, 0x10000311, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 140 | `0x4d6f48` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(ram, 0xa85560, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x4d6f4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x4d6f4c` | **INT_AND** | `(unique, 0x10000019, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Bitwise AND |
| 143 | `0x4d6f5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x4d6f5c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4d6f5c` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000121, 8), (register, 0x4000, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4d6f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e9, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4d6f60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa85560, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x4d6f68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000034b, 1), (const, 0xf7, 1)` | Bitwise AND |
| 149 | `0x4d6f68` | **CAST** | `(unique, 0x1000034b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 150 | `0x4d6f6c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x1000034c, 1), (const, 0x8, 1)` | Bitwise OR |
| 151 | `0x4d6f6c` | **CAST** | `(unique, 0x1000034c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 152 | `0x4d6f70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4d6f70` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000033d, 1), (unique, 0x1000033e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4d6f70` | **COPY** | `(unique, 0x1000033d, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 155 | `0x4d6f70` | **COPY** | `(unique, 0x1000033e, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 156 | `0x4d6f74` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Bitwise AND |
| 157 | `0x4d6f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x4d6f78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x3b200, 1), (const, 0xef, 1)` | Bitwise AND |
| 159 | `0x4d6f7c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x3b200, 1), (const, 0x10, 1)` | Bitwise OR |
| 160 | `0x4d6f80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4d6f80` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000033f, 1), (unique, 0x10000340, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4d6f80` | **COPY** | `(unique, 0x1000033f, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 163 | `0x4d6f80` | **COPY** | `(unique, 0x10000340, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 164 | `0x4d6f88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x4d6f88` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Bitwise AND |
| 166 | `0x4d6f90` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3b200, 1), (const, 0xdf, 1)` | Bitwise AND |
| 167 | `0x4d6f94` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x3b200, 1), (const, 0x20, 1)` | Bitwise OR |
| 168 | `0x4d6f98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4d6f98` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000341, 1), (unique, 0x10000342, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4d6f98` | **COPY** | `(unique, 0x10000341, 1)` | `(unique, 0x1000034d, 1)` | Direct copy/assignment of a value |
| 171 | `0x4d6f98` | **COPY** | `(unique, 0x10000342, 1)` | `(unique, 0x1000034e, 1)` | Direct copy/assignment of a value |
| 172 | `0x4d6f98` | **CAST** | `(unique, 0x1000034d, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 173 | `0x4d6f98` | **CAST** | `(unique, 0x1000034e, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 174 | `0x4d6f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 175 | `0x4d6f9c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(unique, 0x22f00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4d6f9c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4d6f9c` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000131, 8), (register, 0x4000, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4d6f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f9, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4d6fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 180 | `0x4d6fa4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x10000311, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x4d6fa4` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar4 | (unique, 0x10000311, 4) | ? | — | 359 | 655 | 296 |
| CVar3 | (unique, 0x3b200, 1) | ? | — | 328 | 498 | 170 |
| CVar3 | (unique, 0x10000341, 1) | ? | — | 498 | 670 | 172 |
| CVar3 | (unique, 0x10000342, 1) | ? | — | 498 | 671 | 173 |
| fVar6 | (register, 0x5060, 4) | ? | — | 127 | 184 | 57 |
| uVar5 | (register, 0x4000, 8) | ? | — | 250 | 652 | 402 |
| uVar5 | (register, 0x4048, 8) | ? | — | 34 | 648 | 614 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 132 | 194 | 62 |
| fVar7 | (register, 0x5080, 4) | ? | — | 115 | 189 | 74 |
| uVar10 | (register, 0x5200, 4) | ? | — | 31 | 52 | 21 |
| uVar10 | (register, 0x5200, 4) | ? | — | 52 | 71 | 19 |
| uVar10 | (register, 0x5260, 4) | ? | — | 102 | 171 | 69 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 120 | 199 | 79 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 490 | 505 | 15 |
| bVar2 | (unique, 0x1000033f, 1) | ? | — | 490 | 668 | 178 |
| bVar2 | (unique, 0x10000340, 1) | ? | — | 490 | 669 | 179 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 482 | 511 | 29 |
| bVar1 | (unique, 0x1000033d, 1) | ? | — | 482 | 666 | 184 |
| bVar1 | (unique, 0x1000033e, 1) | ? | — | 482 | 667 | 185 |
| fVar12 | (unique, 0x1000032d, 4) | ? | — | 436 | 662 | 226 |
| fVar12 | (unique, 0x10000331, 4) | ? | — | 436 | 663 | 227 |
| fVar12 | (unique, 0x10000335, 4) | ? | — | 437 | 664 | 227 |
| fVar12 | (unique, 0x10000339, 4) | ? | — | 437 | 665 | 228 |
| fVar12 | (register, 0x5200, 4) | ? | — | 161 | 239 | 78 |
| fVar12 | (register, 0x5240, 4) | ? | — | 140 | 436 | 296 |
| fVar12 | (register, 0x5240, 4) | ? | — | 63 | 662 | 599 |
| fVar11 | (register, 0x5200, 4) | ? | — | 138 | 672 | 534 |
| fVar11 | (register, 0x5220, 4) | ? | — | 166 | 241 | 75 |
| uVar14 | (register, 0x5260, 4) | ? | — | 70 | 102 | 32 |
| fVar13 | (unique, 0x10000315, 4) | ? | — | 433 | 656 | 223 |
| fVar13 | (unique, 0x10000319, 4) | ? | — | 433 | 657 | 224 |
| fVar13 | (unique, 0x1000031d, 4) | ? | — | 434 | 658 | 224 |
| fVar13 | (unique, 0x10000321, 4) | ? | — | 434 | 659 | 225 |
| fVar13 | (unique, 0x10000325, 4) | ? | — | 435 | 660 | 225 |
| fVar13 | (unique, 0x10000329, 4) | ? | — | 435 | 661 | 226 |
| fVar13 | (register, 0x5240, 4) | ? | — | 225 | 433 | 208 |
| fVar13 | (register, 0x5240, 4) | ? | — | 177 | 656 | 479 |
| fVar13 | (register, 0x5240, 4) | ? | — | 108 | 658 | 550 |
| fVar16 | (register, 0x5280, 4) | ? | — | 156 | 657 | 501 |
| fVar15 | (register, 0x5260, 4) | ? | — | 223 | 673 | 450 |
| BaseX | (register, 0x5000, 4) | ? | — | 31 | 665 | 634 |
| BaseZ | (register, 0x5040, 4) | ? | — | 235 | 235 | 0 |
| BaseY | (register, 0x5020, 4) | ? | — | 70 | 661 | 591 |
| Point1Y | (register, 0x5080, 4) | ? | — | 70 | 660 | 590 |
| Point1X | (register, 0x5060, 4) | ? | — | 31 | 664 | 633 |
| Point2Y | (register, 0x50c0, 4) | ? | — | 97 | 659 | 562 |
| Point2X | (register, 0x50a0, 4) | ? | — | 35 | 663 | 628 |
| Type | (register, 0x4000, 1) | ? | — | 206 | 209 | 3 |
| CeilingZ | (register, 0x50e0, 4) | ? | — | 233 | 233 | 0 |
| pName | (register, 0x4010, 8) | ? | — | 247 | 247 | 0 |
| ModelIndexToBeCollected | (register, 0x4008, 4) | ? | — | — | — | — |
| FlagsFromMax | (register, 0x4018, 4) | ? | — | 287 | 528 | 241 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BaseX | float | 1 |
| BaseZ | float | 1 |
| BaseY | float | 1 |
| Point1Y | float | 1 |
| Point1X | float | 1 |
| Point2Y | float | 1 |
| Point2X | float | 1 |
| Type | typedef UInt8 uchar | 1 |
| CeilingZ | float | 1 |
| pName | char * | 1 |
| ModelIndexToBeCollected | typedef UInt32 dword | 1 |
| FlagsFromMax | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar3 | (unique, 0x3b200, 1) | 0x4d6f98 | STORE@0x4d6f9c |
| bVar2 | (unique, 0x3b200, 1) | 0x4d6f80 | INT_AND@0x4d6f90, INT_OR@0x4d6f94 |
| bVar1 | (unique, 0x3b200, 1) | 0x4d6f70 | INT_AND@0x4d6f78, INT_OR@0x4d6f7c |
| fVar12 | (register, 0x5240, 4) | 0x4d6ea4 | STORE@0x4d6ed8 |
| fVar12 | (register, 0x5240, 4) | 0x4d6e98 | FLOAT_LESSEQUAL@0x4d6ea0, COPY@0x4d6ea0 |
| fVar13 | (register, 0x5240, 4) | 0x4d6f04 | STORE@0x4d6f2c |
| fVar13 | (register, 0x5240, 4) | 0x4d6ec4 | FLOAT_LESSEQUAL@0x4d6f00, COPY@0x4d6f00 |
| fVar13 | (register, 0x5240, 4) | 0x4d6eb4 | FLOAT_LESSEQUAL@0x4d6ec0, COPY@0x4d6ec0 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 158

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d6e68 | — |
| block_1 | BlockNode | B1 | 0x4d6e94 | — |
| block_2 | BlockNode | B2 | 0x4d6e98 | — |
| block_3 | BlockNode | B3 | 0x4d6ea0 | — |
| block_4 | BlockNode | B4 | 0x4d6ea4 | — |
| block_5 | BlockNode | B5 | 0x4d6eb0 | — |
| block_6 | BlockNode | B6 | 0x4d6eb4 | — |
| block_7 | BlockNode | B7 | 0x4d6ec0 | — |
| block_8 | BlockNode | B8 | 0x4d6ec4 | — |
| block_9 | BlockNode | B9 | 0x4d6f00 | — |
| block_10 | BlockNode | B10 | 0x4d6f04 | — |
| block_11 | BlockNode | B11 | 0x4d6f70 | — |
| block_12 | BlockNode | B12 | 0x4d6f70 | — |
| block_13 | BlockNode | B13 | 0x4d6f80 | — |
| block_14 | BlockNode | B14 | 0x4d6f80 | — |
| block_15 | BlockNode | B15 | 0x4d6f98 | — |
| block_16 | BlockNode | B16 | 0x4d6f98 | — |
| stmt_0 | StmtNode | call | 0x4d6e88 | 0 |
| expr_1 | ExprNode | (register, 0x5200, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_2 | StmtNode | assignment | 0x4d6e8c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xa85560, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d6e90 | 2 |
| expr_5 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d6e94 | 3 |
| expr_7 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d6e94 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d6e98, 1), (unique, 0x177b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d6e94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000335, 4) (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d6e94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000339, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x4d6e98 | 7 |
| expr_15 | ExprNode | (register, 0x5200, 4) (const, 0xa9, 4), (register, 0x5200, 4), (register, 0x5... | — | — |
| stmt_16 | StmtNode | assignment | 0x4d6e98 | 8 |
| expr_17 | ExprNode | (register, 0x5240, 4) (unique, 0x10000339, 4), (unique, 0x10000335, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d6e9c | 9 |
| expr_19 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d6ea0 | 10 |
| expr_21 | ExprNode | (unique, 0x177b00, 1) (register, 0x5240, 4), (register, 0x50a0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4d6ea0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4d6ea4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d6ea0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000032d, 4) (register, 0x5240, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d6ea0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000331, 4) (register, 0x50a0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4d6ea4 | 14 |
| expr_29 | ExprNode | (register, 0x5260, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5... | — | — |
| stmt_30 | StmtNode | assignment | 0x4d6ea4 | 15 |
| expr_31 | ExprNode | (register, 0x5240, 4) (unique, 0x1000032d, 4), (unique, 0x10000331, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4d6ea8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000343, 4) (const, 0xa9, 4), (register, 0x5200, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4d6ea8 | 17 |
| expr_35 | ExprNode | (register, 0x5200, 4) (unique, 0x10000343, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d6eb0 | 18 |
| expr_37 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4d6eb0 | 19 |
| expr_39 | ExprNode | None (ram, 0x4d6eb4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d6eb0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000325, 4) (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d6eb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000329, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d6eb4 | 22 |
| expr_45 | ExprNode | (register, 0x5240, 4) (unique, 0x10000329, 4), (unique, 0x10000325, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d6eb8 | 23 |
| expr_47 | ExprNode | (register, 0x5280, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4d6ebc | 24 |
| expr_49 | ExprNode | (register, 0x5260, 4) (const, 0xa9, 4), (register, 0x5260, 4), (register, 0x5... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d6ec0 | 25 |
| expr_51 | ExprNode | (unique, 0x177b00, 1) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4d6ec0 | 26 |
| expr_53 | ExprNode | None (ram, 0x4d6ec4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d6ec0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000031d, 4) (register, 0x5240, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d6ec0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000321, 4) (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d6ec4 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d6ec4 | 30 |
| expr_61 | ExprNode | (register, 0x5240, 4) (unique, 0x1000031d, 4), (unique, 0x10000321, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d6ec8 | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d6ecc | 32 |
| expr_65 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d6ecc | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x10000029, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4d6ed0 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d6ed4 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | store | 0x4d6ed8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | — | — |
| stmt_74 | StmtNode | store | 0x4d6ed8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d6ed8 | 38 |
| expr_77 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d6ed8 | 39 |
| expr_79 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0x8c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d6ed8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d6ed8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d6ed8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000c1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x4d6ed8 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e9, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d6ed8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000d1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x4d6ed8 | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f9, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d6edc | 46 |
| expr_93 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d6ee0 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d6ee4 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d6ee4 | 49 |
| expr_99 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d6ee8 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d6ee8 | 51 |
| expr_103 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d6ef0 | 52 |
| expr_105 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d6ef4 | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d6ef8 | 54 |
| expr_109 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4d6efc | 55 |
| expr_111 | ExprNode | (unique, 0x10000347, 4) (const, 0xa9, 4), (register, 0x5260, 4), (register, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x4d6efc | 56 |
| expr_113 | ExprNode | (register, 0x5260, 4) (unique, 0x10000347, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d6f00 | 57 |
| expr_115 | ExprNode | (unique, 0x177b00, 1) (register, 0x5240, 4), (register, 0x5280, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4d6f00 | 58 |
| expr_117 | ExprNode | None (ram, 0x4d6f04, 1), (unique, 0x177b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d6f00 | 59 |
| expr_119 | ExprNode | (unique, 0x10000315, 4) (register, 0x5240, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d6f00 | 60 |
| expr_121 | ExprNode | (unique, 0x10000319, 4) (register, 0x5280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d6f04 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d6f04 | 62 |
| expr_125 | ExprNode | (register, 0x5240, 4) (unique, 0x10000315, 4), (unique, 0x10000319, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d6f08 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d6f0c | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d6f10 | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_132 | StmtNode | store | 0x4d6f14 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d6f14 | 67 |
| expr_135 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xce, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d6f14 | 68 |
| expr_137 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d6f14 | 69 |
| expr_139 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000111, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x4d6f14 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000209, 8), (const, 0x50, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4d6f18 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d6f18 | 72 |
| expr_145 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xd1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d6f18 | 73 |
| expr_147 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d6f18 | 74 |
| expr_149 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000141, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x4d6f18 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000219, 8), (const, 0x53, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d6f1c | 76 |
| expr_153 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d6f1c | 77 |
| expr_155 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000101, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x4d6f1c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000229, 8), (const, 0x48, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4d6f2c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | — | — |
| stmt_160 | StmtNode | store | 0x4d6f2c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d6f2c | 81 |
| expr_163 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xdf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d6f2c | 82 |
| expr_165 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d6f2c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d6f2c | 84 |
| expr_169 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d6f2c | 85 |
| expr_171 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000e1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x4d6f2c | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000239, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d6f2c | 87 |
| expr_175 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100000f1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x4d6f2c | 88 |
| expr_177 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000249, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | store | 0x4d6f30 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x4d6f30 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d6f30 | 91 |
| expr_183 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d6f30 | 92 |
| expr_185 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d6f30 | 93 |
| expr_187 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d6f30 | 94 |
| expr_189 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000031, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x4d6f30 | 95 |
| expr_191 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000259, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d6f30 | 96 |
| expr_193 | ExprNode | (unique, 0x10000309, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x4d6f34 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x4d6f34 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d6f34 | 99 |
| expr_199 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d6f34 | 100 |
| expr_201 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xe9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d6f34 | 101 |
| expr_203 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d6f34 | 102 |
| expr_205 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d6f34 | 103 |
| expr_207 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000081, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x4d6f34 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000269, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d6f34 | 105 |
| expr_211 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000091, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x4d6f34 | 106 |
| expr_213 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000279, 8), (const, 0x1c, 8) | — | — |
| stmt_214 | StmtNode | store | 0x4d6f38 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4d6f38 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d6f38 | 109 |
| expr_219 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xeb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d6f38 | 110 |
| expr_221 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xed, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d6f38 | 111 |
| expr_223 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d6f38 | 112 |
| expr_225 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d6f38 | 113 |
| expr_227 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000041, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x4d6f38 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d6f38 | 115 |
| expr_231 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000051, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_232 | StmtNode | assignment | 0x4d6f38 | 116 |
| expr_233 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000299, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | store | 0x4d6f3c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | — | — |
| stmt_236 | StmtNode | store | 0x4d6f3c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d6f3c | 119 |
| expr_239 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xef, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d6f3c | 120 |
| expr_241 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d6f3c | 121 |
| expr_243 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d6f3c | 122 |
| expr_245 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d6f3c | 123 |
| expr_247 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100000a1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x4d6f3c | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a9, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d6f3c | 125 |
| expr_251 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100000b1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x4d6f3c | 126 |
| expr_253 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002b9, 8), (const, 0x24, 8) | — | — |
| stmt_254 | StmtNode | store | 0x4d6f40 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_256 | StmtNode | store | 0x4d6f40 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d6f40 | 129 |
| expr_259 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d6f40 | 130 |
| expr_261 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xf5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d6f40 | 131 |
| expr_263 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d6f40 | 132 |
| expr_265 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d6f40 | 133 |
| expr_267 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000061, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x4d6f40 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002c9, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d6f40 | 135 |
| expr_271 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000071, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x4d6f40 | 136 |
| expr_273 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002d9, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | call | 0x4d6f44 | 137 |
| expr_275 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x4d6f44 | 138 |
| expr_277 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4), (const, 0xf7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d6f44 | 139 |
| expr_279 | ExprNode | (unique, 0x10000311, 4) (ram, 0xa85560, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d6f48 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0xa85560, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d6f4c | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x10000019, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d6f4c | 142 |
| expr_285 | ExprNode | (unique, 0x10000019, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | load | 0x4d6f5c | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d6f5c | 144 |
| expr_289 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d6f5c | 145 |
| expr_291 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000121, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x4d6f5c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e9, 8), (const, 0x52, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d6f60 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa85560, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d6f68 | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000034b, 1), (const, 0xf7, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d6f68 | 149 |
| expr_299 | ExprNode | (unique, 0x1000034b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d6f6c | 150 |
| expr_301 | ExprNode | (unique, 0x59b00, 1) (unique, 0x1000034c, 1), (const, 0x8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d6f6c | 151 |
| expr_303 | ExprNode | (unique, 0x1000034c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x4d6f70 | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d6f70 | 153 |
| expr_307 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000033d, 1), (unique, 0x1000033e, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d6f70 | 154 |
| expr_309 | ExprNode | (unique, 0x1000033d, 1) (unique, 0x59b00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d6f70 | 155 |
| expr_311 | ExprNode | (unique, 0x1000033e, 1) (unique, 0x24300, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d6f74 | 156 |
| expr_313 | ExprNode | (unique, 0x7e200, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d6f74 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d6f78 | 158 |
| expr_317 | ExprNode | (unique, 0x24300, 1) (unique, 0x3b200, 1), (const, 0xef, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d6f7c | 159 |
| expr_319 | ExprNode | (unique, 0x59b00, 1) (unique, 0x3b200, 1), (const, 0x10, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x4d6f80 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d6f80 | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000033f, 1), (unique, 0x10000340, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d6f80 | 162 |
| expr_325 | ExprNode | (unique, 0x1000033f, 1) (unique, 0x59b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d6f80 | 163 |
| expr_327 | ExprNode | (unique, 0x10000340, 1) (unique, 0x24300, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d6f88 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x1000001d, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d6f88 | 165 |
| expr_331 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d6f90 | 166 |
| expr_333 | ExprNode | (unique, 0x24900, 1) (unique, 0x3b200, 1), (const, 0xdf, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d6f94 | 167 |
| expr_335 | ExprNode | (unique, 0x59b00, 1) (unique, 0x3b200, 1), (const, 0x20, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x4d6f98 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d6f98 | 169 |
| expr_339 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000341, 1), (unique, 0x10000342, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d6f98 | 170 |
| expr_341 | ExprNode | (unique, 0x10000341, 1) (unique, 0x1000034d, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d6f98 | 171 |
| expr_343 | ExprNode | (unique, 0x10000342, 1) (unique, 0x1000034e, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d6f98 | 172 |
| expr_345 | ExprNode | (unique, 0x1000034d, 1) (unique, 0x59b00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4d6f98 | 173 |
| expr_347 | ExprNode | (unique, 0x1000034e, 1) (unique, 0x24900, 1) | — | — |
| stmt_348 | StmtNode | store | 0x4d6f9c | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d6f9c | 175 |
| expr_351 | ExprNode | (ram, 0xa85560, 4) (unique, 0x22f00, 4), (const, 0x148, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d6f9c | 176 |
| expr_353 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d6f9c | 177 |
| expr_355 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000131, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x4d6f9c | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f9, 8), (const, 0x52, 8) | — | — |
| stmt_358 | StmtNode | return | 0x4d6fa4 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d6fa4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 2) (unique, 0x10000311, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d6fa4 | 181 |
| expr_363 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d6e88 | (register, 0x5200, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x4d6e8c | (register, 0x4048, 8) = int_zext((ram, 0xa85560, 4)) | (register, 0x4048, 8) | (ram, 0xa85560, 4) | inferred |
| 2 | 0x4d6e90 | (register, 0x5220, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 3 | 0x4d6e94 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x4d6e94 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d6e98, 1) |  | (ram, 0x4d6e98, 1), (unique, 0x177b00, 1) | inferred |
| 5 | 0x4d6e94 | (unique, 0x10000335, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000335, 4) | (register, 0x5060, 4) | inferred |
| 6 | 0x4d6e94 | (unique, 0x10000339, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000339, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x4d6e98 | (register, 0x5200, 4) = (const, 0xa9, 4)((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (const, 0xa9, 4), (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 8 | 0x4d6e98 | (register, 0x5240, 4) = phi((unique, 0x10000339, 4), (unique, 0x10000335, 4)) | (register, 0x5240, 4) | (unique, 0x10000339, 4), (unique, 0x10000335, 4) | inferred |
| 9 | 0x4d6e9c | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x4d6ea0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5240, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 11 | 0x4d6ea0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d6ea4, 1) |  | (ram, 0x4d6ea4, 1), (unique, 0x177b00, 1) | inferred |
| 12 | 0x4d6ea0 | (unique, 0x1000032d, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000032d, 4) | (register, 0x5240, 4) | inferred |
| 13 | 0x4d6ea0 | (unique, 0x10000331, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000331, 4) | (register, 0x50a0, 4) | inferred |
| 14 | 0x4d6ea4 | (register, 0x5260, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 15 | 0x4d6ea4 | (register, 0x5240, 4) = phi((unique, 0x1000032d, 4), (unique, 0x10000331, 4)) | (register, 0x5240, 4) | (unique, 0x1000032d, 4), (unique, 0x10000331, 4) | inferred |
| 16 | 0x4d6ea8 | (unique, 0x10000343, 4) = (const, 0xa9, 4)((register, 0x5200, 4), (register, 0x5220, 4)) | (unique, 0x10000343, 4) | (const, 0xa9, 4), (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 17 | 0x4d6ea8 | (register, 0x5200, 4) = cast((unique, 0x10000343, 4)) | (register, 0x5200, 4) | (unique, 0x10000343, 4) | inferred |
| 18 | 0x4d6eb0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x4d6eb0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d6eb4, 1) |  | (ram, 0x4d6eb4, 1), (unique, 0x177b00, 1) | inferred |
| 20 | 0x4d6eb0 | (unique, 0x10000325, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000325, 4) | (register, 0x5080, 4) | inferred |
| 21 | 0x4d6eb0 | (unique, 0x10000329, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000329, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x4d6eb4 | (register, 0x5240, 4) = phi((unique, 0x10000329, 4), (unique, 0x10000325, 4)) | (register, 0x5240, 4) | (unique, 0x10000329, 4), (unique, 0x10000325, 4) | inferred |
| 23 | 0x4d6eb8 | (register, 0x5280, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x4d6ebc | (register, 0x5260, 4) = (const, 0xa9, 4)((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (const, 0xa9, 4), (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 25 | 0x4d6ec0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x177b00, 1) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 26 | 0x4d6ec0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d6ec4, 1) |  | (ram, 0x4d6ec4, 1), (unique, 0x177b00, 1) | inferred |
| 27 | 0x4d6ec0 | (unique, 0x1000031d, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000031d, 4) | (register, 0x5240, 4) | inferred |
| 28 | 0x4d6ec0 | (unique, 0x10000321, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000321, 4) | (register, 0x50c0, 4) | inferred |
| 29 | 0x4d6ec4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x4d6ec4 | (register, 0x5240, 4) = phi((unique, 0x1000031d, 4), (unique, 0x10000321, 4)) | (register, 0x5240, 4) | (unique, 0x1000031d, 4), (unique, 0x10000321, 4) | inferred |
| 31 | 0x4d6ec8 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4d6ecc | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 33 | 0x4d6ecc | (register, 0x4048, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (register, 0x4048, 8) | (unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 34 | 0x4d6ed0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x4d6ed4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4d6ed8 | *((unique, 0xef00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | exact |
| 37 | 0x4d6ed8 | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 38 | 0x4d6ed8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x8a, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x8a, 4) | inferred |
| 39 | 0x4d6ed8 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x8c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x8c, 4) | inferred |
| 40 | 0x4d6ed8 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 41 | 0x4d6ed8 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 42 | 0x4d6ed8 | (unique, 0x100001e9, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000c1, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 43 | 0x4d6ed8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e9, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4d6ed8 | (unique, 0x100001f9, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000d1, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 45 | 0x4d6ed8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f9, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x4d6edc | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x4d6ee0 | (register, 0x5220, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 48 | 0x4d6ee4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x4d6ee4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x4d6ee8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x4d6ee8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x4d6ef0 | (register, 0x5280, 4) = float_sub((register, 0x5280, 4), (register, 0x5020, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x4d6ef4 | (register, 0x5200, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 54 | 0x4d6ef8 | (register, 0x5220, 4) = float_sqrt((register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4) | inferred |
| 55 | 0x4d6efc | (unique, 0x10000347, 4) = (const, 0xa9, 4)((register, 0x5260, 4), (register, 0x5280, 4)) | (unique, 0x10000347, 4) | (const, 0xa9, 4), (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 56 | 0x4d6efc | (register, 0x5260, 4) = cast((unique, 0x10000347, 4)) | (register, 0x5260, 4) | (unique, 0x10000347, 4) | inferred |
| 57 | 0x4d6f00 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5240, 4), (register, 0x5280, 4)) | (unique, 0x177b00, 1) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 58 | 0x4d6f00 | if ((unique, 0x177b00, 1)) goto (ram, 0x4d6f04, 1) |  | (ram, 0x4d6f04, 1), (unique, 0x177b00, 1) | inferred |
| 59 | 0x4d6f00 | (unique, 0x10000315, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000315, 4) | (register, 0x5240, 4) | inferred |
| 60 | 0x4d6f00 | (unique, 0x10000319, 4) = copy((register, 0x5280, 4)) | (unique, 0x10000319, 4) | (register, 0x5280, 4) | inferred |
| 61 | 0x4d6f04 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 62 | 0x4d6f04 | (register, 0x5240, 4) = phi((unique, 0x10000315, 4), (unique, 0x10000319, 4)) | (register, 0x5240, 4) | (unique, 0x10000315, 4), (unique, 0x10000319, 4) | inferred |
| 63 | 0x4d6f08 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 64 | 0x4d6f0c | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 65 | 0x4d6f10 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 66 | 0x4d6f14 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 67 | 0x4d6f14 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xce, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xce, 4) | inferred |
| 68 | 0x4d6f14 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 69 | 0x4d6f14 | (unique, 0x10000209, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 70 | 0x4d6f14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000209, 8), (const, 0x50, 8) | inferred |
| 71 | 0x4d6f18 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 72 | 0x4d6f18 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xd1, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xd1, 4) | inferred |
| 73 | 0x4d6f18 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 74 | 0x4d6f18 | (unique, 0x10000219, 8) = ptradd((unique, 0x10000141, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000141, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 75 | 0x4d6f18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x53, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000219, 8), (const, 0x53, 8) | inferred |
| 76 | 0x4d6f1c | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 77 | 0x4d6f1c | (unique, 0x10000229, 8) = ptradd((unique, 0x10000101, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000101, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 78 | 0x4d6f1c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (unique, 0x10000229, 8), (const, 0x48, 8) | inferred |
| 79 | 0x4d6f2c | *((unique, 0xef00, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | exact |
| 80 | 0x4d6f2c | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 81 | 0x4d6f2c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xdf, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xdf, 4) | inferred |
| 82 | 0x4d6f2c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe1, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe1, 4) | inferred |
| 83 | 0x4d6f2c | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 84 | 0x4d6f2c | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 85 | 0x4d6f2c | (unique, 0x10000239, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000239, 8) | (unique, 0x100000e1, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 86 | 0x4d6f2c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000239, 8), (const, 0x30, 8) | inferred |
| 87 | 0x4d6f2c | (unique, 0x10000249, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000249, 8) | (unique, 0x100000f1, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 88 | 0x4d6f2c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (unique, 0x10000249, 8), (const, 0x34, 8) | inferred |
| 89 | 0x4d6f30 | *((unique, 0x10000309, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x5000, 4) | exact |
| 90 | 0x4d6f30 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 91 | 0x4d6f30 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe3, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe3, 4) | inferred |
| 92 | 0x4d6f30 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe5, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe5, 4) | inferred |
| 93 | 0x4d6f30 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 94 | 0x4d6f30 | (unique, 0x10000259, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000031, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 95 | 0x4d6f30 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000259, 8), (const, 0x4, 8) | inferred |
| 96 | 0x4d6f30 | (unique, 0x10000309, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4d6f34 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 98 | 0x4d6f34 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 99 | 0x4d6f34 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe7, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe7, 4) | inferred |
| 100 | 0x4d6f34 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xe9, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xe9, 4) | inferred |
| 101 | 0x4d6f34 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 102 | 0x4d6f34 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 103 | 0x4d6f34 | (unique, 0x10000269, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000081, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 104 | 0x4d6f34 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000269, 8), (const, 0x18, 8) | inferred |
| 105 | 0x4d6f34 | (unique, 0x10000279, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000091, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 106 | 0x4d6f34 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x1c, 8)) | (unique, 0x282500, 8) | (unique, 0x10000279, 8), (const, 0x1c, 8) | inferred |
| 107 | 0x4d6f38 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 108 | 0x4d6f38 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 109 | 0x4d6f38 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xeb, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xeb, 4) | inferred |
| 110 | 0x4d6f38 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xed, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xed, 4) | inferred |
| 111 | 0x4d6f38 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 112 | 0x4d6f38 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 113 | 0x4d6f38 | (unique, 0x10000289, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000041, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 114 | 0x4d6f38 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4d6f38 | (unique, 0x10000299, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 116 | 0x4d6f38 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000299, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000299, 8), (const, 0xc, 8) | inferred |
| 117 | 0x4d6f3c | *((unique, 0xef00, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5200, 4) | exact |
| 118 | 0x4d6f3c | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 119 | 0x4d6f3c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xef, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xef, 4) | inferred |
| 120 | 0x4d6f3c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xf1, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xf1, 4) | inferred |
| 121 | 0x4d6f3c | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 122 | 0x4d6f3c | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 123 | 0x4d6f3c | (unique, 0x100002a9, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100000a1, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 124 | 0x4d6f3c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a9, 8), (const, 0x20, 8) | inferred |
| 125 | 0x4d6f3c | (unique, 0x100002b9, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 126 | 0x4d6f3c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x100002b9, 8), (const, 0x24, 8) | inferred |
| 127 | 0x4d6f40 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 128 | 0x4d6f40 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 129 | 0x4d6f40 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xf3, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xf3, 4) | inferred |
| 130 | 0x4d6f40 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xf5, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xf5, 4) | inferred |
| 131 | 0x4d6f40 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 132 | 0x4d6f40 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 133 | 0x4d6f40 | (unique, 0x100002c9, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000061, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 134 | 0x4d6f40 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c9, 8), (const, 0x10, 8) | inferred |
| 135 | 0x4d6f40 | (unique, 0x100002d9, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0xf4, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000071, 8), (register, 0x4048, 8), (const, 0xf4, 8) | inferred |
| 136 | 0x4d6f40 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d9, 8), (const, 0x14, 8) | inferred |
| 137 | 0x4d6f44 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x7, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (c... | inferred |
| 138 | 0x4d6f44 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0xf7, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0xf7, 4) | inferred |
| 139 | 0x4d6f44 | (unique, 0x10000311, 4) = copy((ram, 0xa85560, 4)) | (unique, 0x10000311, 4) | (ram, 0xa85560, 4) | inferred |
| 140 | 0x4d6f48 | (register, 0x4000, 8) = int_zext((ram, 0xa85560, 4)) | (register, 0x4000, 8) | (ram, 0xa85560, 4) | inferred |
| 141 | 0x4d6f4c | (register, 0x108, 1) = int_equal((unique, 0x10000019, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000019, 4), (const, 0x0, 4) | inferred |
| 142 | 0x4d6f4c | (unique, 0x10000019, 4) = int_and((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x10000019, 4) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 143 | 0x4d6f5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x4d6f5c | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 145 | 0x4d6f5c | (unique, 0x100002e9, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000121, 8), (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 146 | 0x4d6f5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e9, 8), (const, 0x52, 8) | inferred |
| 147 | 0x4d6f60 | (unique, 0x22f00, 4) = (ram, 0xa85560, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa85560, 4), (const, 0x1, 4) | exact |
| 148 | 0x4d6f68 | (unique, 0x24300, 1) = int_and((unique, 0x1000034b, 1), (const, 0xf7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000034b, 1), (const, 0xf7, 1) | inferred |
| 149 | 0x4d6f68 | (unique, 0x1000034b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000034b, 1) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x4d6f6c | (unique, 0x59b00, 1) = int_or((unique, 0x1000034c, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x1000034c, 1), (const, 0x8, 1) | inferred |
| 151 | 0x4d6f6c | (unique, 0x1000034c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000034c, 1) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x4d6f70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 153 | 0x4d6f70 | (unique, 0x3b200, 1) = phi((unique, 0x1000033d, 1), (unique, 0x1000033e, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000033d, 1), (unique, 0x1000033e, 1) | inferred |
| 154 | 0x4d6f70 | (unique, 0x1000033d, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x1000033d, 1) | (unique, 0x59b00, 1) | inferred |
| 155 | 0x4d6f70 | (unique, 0x1000033e, 1) = copy((unique, 0x24300, 1)) | (unique, 0x1000033e, 1) | (unique, 0x24300, 1) | inferred |
| 156 | 0x4d6f74 | (unique, 0x7e200, 4) = int_and((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 157 | 0x4d6f74 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 158 | 0x4d6f78 | (unique, 0x24300, 1) = int_and((unique, 0x3b200, 1), (const, 0xef, 1)) | (unique, 0x24300, 1) | (unique, 0x3b200, 1), (const, 0xef, 1) | inferred |
| 159 | 0x4d6f7c | (unique, 0x59b00, 1) = int_or((unique, 0x3b200, 1), (const, 0x10, 1)) | (unique, 0x59b00, 1) | (unique, 0x3b200, 1), (const, 0x10, 1) | inferred |
| 160 | 0x4d6f80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 161 | 0x4d6f80 | (unique, 0x3b200, 1) = phi((unique, 0x1000033f, 1), (unique, 0x10000340, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000033f, 1), (unique, 0x10000340, 1) | inferred |
| 162 | 0x4d6f80 | (unique, 0x1000033f, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x1000033f, 1) | (unique, 0x59b00, 1) | inferred |
| 163 | 0x4d6f80 | (unique, 0x10000340, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000340, 1) | (unique, 0x24300, 1) | inferred |
| 164 | 0x4d6f88 | (register, 0x108, 1) = int_equal((unique, 0x1000001d, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000001d, 4), (const, 0x0, 4) | inferred |
| 165 | 0x4d6f88 | (unique, 0x1000001d, 4) = int_and((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1000001d, 4) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 166 | 0x4d6f90 | (unique, 0x24900, 1) = int_and((unique, 0x3b200, 1), (const, 0xdf, 1)) | (unique, 0x24900, 1) | (unique, 0x3b200, 1), (const, 0xdf, 1) | inferred |
| 167 | 0x4d6f94 | (unique, 0x59b00, 1) = int_or((unique, 0x3b200, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x3b200, 1), (const, 0x20, 1) | inferred |
| 168 | 0x4d6f98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 169 | 0x4d6f98 | (unique, 0x3b200, 1) = phi((unique, 0x10000341, 1), (unique, 0x10000342, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000341, 1), (unique, 0x10000342, 1) | inferred |
| 170 | 0x4d6f98 | (unique, 0x10000341, 1) = copy((unique, 0x1000034d, 1)) | (unique, 0x10000341, 1) | (unique, 0x1000034d, 1) | inferred |
| 171 | 0x4d6f98 | (unique, 0x10000342, 1) = copy((unique, 0x1000034e, 1)) | (unique, 0x10000342, 1) | (unique, 0x1000034e, 1) | inferred |
| 172 | 0x4d6f98 | (unique, 0x1000034d, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x1000034d, 1) | (unique, 0x59b00, 1) | inferred |
| 173 | 0x4d6f98 | (unique, 0x1000034e, 1) = cast((unique, 0x24900, 1)) | (unique, 0x1000034e, 1) | (unique, 0x24900, 1) | inferred |
| 174 | 0x4d6f9c | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 175 | 0x4d6f9c | (ram, 0xa85560, 4) = indirect((unique, 0x22f00, 4), (const, 0x148, 4)) | (ram, 0xa85560, 4) | (unique, 0x22f00, 4), (const, 0x148, 4) | inferred |
| 176 | 0x4d6f9c | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 177 | 0x4d6f9c | (unique, 0x100002f9, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000131, 8), (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 178 | 0x4d6f9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f9, 8), (const, 0x52, 8) | inferred |
| 179 | 0x4d6fa4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 180 | 0x4d6fa4 | (register, 0x4000, 2) = subpiece((unique, 0x10000311, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x10000311, 4), (const, 0x0, 4) | inferred |
| 181 | 0x4d6fa4 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6e68\n0x4d6e94"]
    BB1["Block 1\n0x4d6e94\n0x4d6e94"]
    BB2["Block 2\n0x4d6e98\n0x4d6ea0"]
    BB3["Block 3\n0x4d6ea0\n0x4d6ea0"]
    BB4["Block 4\n0x4d6ea4\n0x4d6eb0"]
    BB5["Block 5\n0x4d6eb0\n0x4d6eb0"]
    BB6["Block 6\n0x4d6eb4\n0x4d6ec0"]
    BB7["Block 7\n0x4d6ec0\n0x4d6ec0"]
    BB8["Block 8\n0x4d6ec4\n0x4d6f00"]
    BB9["Block 9\n0x4d6f00\n0x4d6f00"]
    BB10["Block 10\n0x4d6f04\n0x4d6f70"]
    BB11["Block 11\n0x4d6f70\n0x4d6f70"]
    BB12["Block 12\n0x4d6f70\n0x4d6f80"]
    BB13["Block 13\n0x4d6f80\n0x4d6f80"]
    BB14["Block 14\n0x4d6f80\n0x4d6f98"]
    BB15["Block 15\n0x4d6f98\n0x4d6f98"]
    BB16["Block 16\n0x4d6f98\n0x4d6fa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6e68 | 0x4d6e94 | 0 | 2 |
| 1 | 0x4d6e94 | 0x4d6e94 | 1 | 1 |
| 2 | 0x4d6e98 | 0x4d6ea0 | 2 | 2 |
| 3 | 0x4d6ea0 | 0x4d6ea0 | 1 | 1 |
| 4 | 0x4d6ea4 | 0x4d6eb0 | 2 | 2 |
| 5 | 0x4d6eb0 | 0x4d6eb0 | 1 | 1 |
| 6 | 0x4d6eb4 | 0x4d6ec0 | 2 | 2 |
| 7 | 0x4d6ec0 | 0x4d6ec0 | 1 | 1 |
| 8 | 0x4d6ec4 | 0x4d6f00 | 2 | 2 |
| 9 | 0x4d6f00 | 0x4d6f00 | 1 | 1 |
| 10 | 0x4d6f04 | 0x4d6f70 | 2 | 2 |
| 11 | 0x4d6f70 | 0x4d6f70 | 1 | 1 |
| 12 | 0x4d6f70 | 0x4d6f80 | 2 | 2 |
| 13 | 0x4d6f80 | 0x4d6f80 | 1 | 1 |
| 14 | 0x4d6f80 | 0x4d6f98 | 2 | 2 |
| 15 | 0x4d6f98 | 0x4d6f98 | 1 | 1 |
| 16 | 0x4d6f98 | 0x4d6fa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6e68\n0x4d6fa7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d6e68 | 0x4d6fa7 | 80 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BaseX | float |
| parameter | BaseZ | float |
| parameter | BaseY | float |
| parameter | Point1Y | float |
| parameter | Point1X | float |
| parameter | Point2Y | float |
| parameter | Point2X | float |
| parameter | Type | typedef UInt8 uchar |
| parameter | CeilingZ | float |
| parameter | pName | char * |
| parameter | ModelIndexToBeCollected | typedef UInt32 dword |
| parameter | FlagsFromMax | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000309, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    strncpy_callee["strncpy"]
    AddOne -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CGarages` | `0x32ed50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4d6e88` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4d6e98` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4d6ea4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4d6ea8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4d6ebc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4d6efc` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4d6f44` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948758` | — | — | DATA | No | Yes |
| `0x32ed5c` | CGarages::AddOne | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871f20` | — | — | INDIRECTION | No | Yes |
| `0x8b5cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGarages::AddOne | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

