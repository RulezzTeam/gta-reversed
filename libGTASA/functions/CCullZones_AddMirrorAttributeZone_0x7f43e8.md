# Function: `AddMirrorAttributeZone`

> **Qualified Name:** `CCullZones::AddMirrorAttributeZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f43e8` |
| **Signature** | `void AddMirrorAttributeZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, float ArgMirrorV, float ArgMirrorNormalX, float ArgMirrorNormalY, float ArgMirrorNormalZ)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7f43e8` .. `0x7f44b3` |

## Function Metadata

**Comment:**

zonecull.cpp:440
DWARF DIE: 12c5c9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f43e8
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void AddMirrorAttributeZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, float ArgMirrorV, float ArgMirrorNormalX, float ArgMirrorNormalY, float ArgMirrorNormalZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* zonecull.cpp:440
   DWARF DIE: 12c5c9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCullZones::AddMirrorAttributeZone
               (CVector *posn,float ArgVec1X,float ArgVec1Y,float ArgMinZ,float ArgVec2X,
               float ArgVec2Y,float ArgMaxZ,UInt16 ArgFlags,float ArgMirrorV,float ArgMirrorNormalX,
               float ArgMirrorNormalY,float ArgMirrorNormalZ)

{
  long lVar1;
  float fVar2;
  
  lVar1 = (long)NumMirrorAttributeZones;
  aMirrorAttributeZones[lVar1].ZoneDef.CornerX =
       (Int16)(int)(((posn->super_RwV3d).x - ArgVec1X) - ArgVec2X);
  fVar2 = (posn->super_RwV3d).y;
  aMirrorAttributeZones[lVar1].ZoneDef.Vec1X = (Int16)(int)(ArgVec1X + ArgVec1X);
  aMirrorAttributeZones[lVar1].ZoneDef.Vec1Y = (Int16)(int)(ArgVec1Y + ArgVec1Y);
  aMirrorAttributeZones[lVar1].ZoneDef.MinZ = (Int16)(int)ArgMinZ;
  aMirrorAttributeZones[lVar1].ZoneDef.Vec2X = (Int16)(int)(ArgVec2X + ArgVec2X);
  aMirrorAttributeZones[lVar1].ZoneDef.MaxZ = (Int16)(int)ArgMaxZ;
  aMirrorAttributeZones[lVar1].ZoneDef.Vec2Y = (Int16)(int)(ArgVec2Y + ArgVec2Y);
  aMirrorAttributeZones[lVar1].MirrorNormalZ = (Int8)(int)(ArgMirrorNormalZ * 100.0);
  aMirrorAttributeZones[lVar1].Flags = (Int8)ArgFlags;
  aMirrorAttributeZones[lVar1].MirrorV = ArgMirrorV;
  aMirrorAttributeZones[lVar1].MirrorNormalX = (Int8)(int)(ArgMirrorNormalX * 100.0);
  aMirrorAttributeZones[lVar1].MirrorNormalY = (Int8)(int)(ArgMirrorNormalY * 100.0);
  aMirrorAttributeZones[lVar1].ZoneDef.CornerY = (Int16)(int)((fVar2 - ArgVec1Y) - ArgVec2Y);
  NumMirrorAttributeZones = NumMirrorAttributeZones + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f43ec` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 1 | `0x7f43ec` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f43ec` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f4400` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 4 | `0x7f4408` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xe21964, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7f440c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 6 | `0x7f4414` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 7 | `0x7f4418` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f4418` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000000, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7f441c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 10 | `0x7f4420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x7f4420` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7f4420` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f4420` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f442c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 15 | `0x7f4430` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 16 | `0x7f4434` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x7f4434` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f4434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f4438` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 20 | `0x7f443c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x7f4440` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 22 | `0x7f4444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 23 | `0x7f4448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 24 | `0x7f4448` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7f4448` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f4448` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000018, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7f4448` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f4448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f444c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 30 | `0x7f4450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 31 | `0x7f4450` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x7f4450` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f4450` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000028, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f4450` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f4450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000168, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f4454` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 37 | `0x7f4458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 38 | `0x7f4458` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7f4458` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f4458` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000058, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7f4458` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f4458` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000180, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f445c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 44 | `0x7f4460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 45 | `0x7f4464` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0x0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 46 | `0x7f4468` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0x8, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 47 | `0x7f446c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x7f446c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7f446c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f446c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000038, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7f446c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f446c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f4470` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x7f4474` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x7f4478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 56 | `0x7f4478` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x7f4478` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f4478` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7f4478` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7f4478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f447c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 62 | `0x7f4480` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 63 | `0x7f4484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe21964, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x7f4488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 65 | `0x7f4488` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7f4488` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7f4488` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000048, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7f4488` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f4488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7f448c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 71 | `0x7f4490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x7f4490` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7f4490` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7f4490` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000a8, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7f4490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d8, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7f4494` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 77 | `0x7f4498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 78 | `0x7f4498` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7f4498` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7f4498` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000b8, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7f4498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f449c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 83 | `0x7f449c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7f449c` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000078, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7f449c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7f44a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 87 | `0x7f44a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7f44a0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f44a0` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000088, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7f44a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000208, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7f44a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 92 | `0x7f44a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x7f44a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7f44a4` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000098, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7f44a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000218, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f44a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 97 | `0x7f44a8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x7f44a8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe277b0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f44a8` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000008, 8), (register, 0x4060, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7f44a8` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f44a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000230, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7f44ac` | **COPY** | `(ram, 0xe21964, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 103 | `0x7f44b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x7f44b0` | **COPY** | `(ram, 0xe21964, 4)` | `(ram, 0xe21964, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4060, 8) | ? | — | 23 | 305 | 282 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 64 | 121 | 57 |
| posn | (register, 0x4000, 8) | ? | — | 261 | 263 | 2 |
| ArgVec1Y | (register, 0x5020, 4) | ? | — | 69 | 121 | 52 |
| ArgVec1X | (register, 0x5000, 4) | ? | — | 24 | 56 | 32 |
| ArgVec2X | (register, 0x5060, 4) | ? | — | 32 | 76 | 44 |
| ArgMinZ | (register, 0x5040, 4) | ? | — | 13 | 13 | 0 |
| ArgMaxZ | (register, 0x50a0, 4) | ? | — | 61 | 61 | 0 |
| ArgVec2Y | (register, 0x5080, 4) | ? | — | 81 | 131 | 50 |
| ArgMirrorV | (register, 0x50c0, 4) | ? | — | 157 | 157 | 0 |
| ArgFlags | (register, 0x4008, 2) | ? | — | 173 | 173 | 0 |
| ArgMirrorNormalY | (stack, 0x0, 4) | ? | — | 106 | 106 | 0 |
| ArgMirrorNormalX | (register, 0x50e0, 4) | ? | — | 101 | 101 | 0 |
| ArgMirrorNormalZ | (stack, 0x8, 4) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| ArgVec1Y | float | 1 |
| ArgVec1X | float | 1 |
| ArgVec2X | float | 1 |
| ArgMinZ | float | 1 |
| ArgMaxZ | float | 1 |
| ArgVec2Y | float | 1 |
| ArgMirrorV | float | 1 |
| ArgFlags | typedef UInt16 word | 1 |
| ArgMirrorNormalY | float | 1 |
| ArgMirrorNormalX | float | 1 |
| ArgMirrorNormalZ | float | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f43e8 | — |
| stmt_0 | StmtNode | load | 0x7f43ec | 0 |
| expr_1 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f43ec | 1 |
| expr_3 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f43ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f4400 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4408 | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (ram, 0xe21964, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f440c | 5 |
| expr_11 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4414 | 6 |
| expr_13 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f4418 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4418 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000000, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x7f441c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (register, 0x5240, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7f4420 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4420 | 11 |
| expr_23 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4420 | 12 |
| expr_25 | ExprNode | (unique, 0x10000248, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f4420 | 13 |
| expr_27 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f442c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4430 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7f4434 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f4434 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4434 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f4438 | 19 |
| expr_39 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f443c | 20 |
| expr_41 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4440 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4444 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7f4448 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4448 | 24 |
| expr_49 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f4448 | 25 |
| expr_51 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f4448 | 26 |
| expr_53 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000018, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x7f4448 | 27 |
| expr_55 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f4448 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f444c | 29 |
| expr_59 | ExprNode | (register, 0x4068, 4) (register, 0x5240, 4) | — | — |
| stmt_60 | StmtNode | store | 0x7f4450 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4450 | 31 |
| expr_63 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4450 | 32 |
| expr_65 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f4450 | 33 |
| expr_67 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000028, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4450 | 34 |
| expr_69 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4450 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000168, 8), (const, 0x6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f4454 | 36 |
| expr_73 | ExprNode | (register, 0x4068, 4) (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7f4458 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4458 | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4458 | 39 |
| expr_79 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f4458 | 40 |
| expr_81 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000058, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4458 | 41 |
| expr_83 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4458 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000180, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f445c | 43 |
| expr_87 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f4460 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f4464 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (stack, 0x0, 4), (const, 0x42c80000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4468 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (stack, 0x8, 4), (const, 0x42c80000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x7f446c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f446c | 48 |
| expr_97 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f446c | 49 |
| expr_99 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f446c | 50 |
| expr_101 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000038, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x7f446c | 51 |
| expr_103 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f446c | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f4470 | 53 |
| expr_107 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4474 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | store | 0x7f4478 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f4478 | 56 |
| expr_113 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f4478 | 57 |
| expr_115 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f4478 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000068, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x7f4478 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f4478 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b0, 8), (const, 0xe, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f447c | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f4480 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f4484 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe21964, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7f4488 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f4488 | 65 |
| expr_131 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f4488 | 66 |
| expr_133 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f4488 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000048, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x7f4488 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f4488 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c8, 8), (const, 0xa, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f448c | 70 |
| expr_141 | ExprNode | (register, 0x4058, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | store | 0x7f4490 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f4490 | 72 |
| expr_145 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f4490 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f4490 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000a8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x7f4490 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d8, 8), (const, 0x16, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f4494 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7f4498 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f4498 | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 2), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f4498 | 79 |
| expr_159 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f4498 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000b8, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x7f4498 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x17, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7f449c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f449c | 83 |
| expr_167 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f449c | 84 |
| expr_169 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000078, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x7f449c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7f44a0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f44a0 | 87 |
| expr_175 | ExprNode | (unique, 0x74700, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f44a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f44a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000088, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x7f44a0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000208, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7f44a4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f44a4 | 92 |
| expr_185 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f44a4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f44a4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000098, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x7f44a4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000218, 8), (const, 0x15, 8) | — | — |
| stmt_192 | StmtNode | store | 0x7f44a8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f44a8 | 97 |
| expr_195 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f44a8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe277b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f44a8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000008, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_200 | StmtNode | assignment | 0x7f44a8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f44a8 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000230, 8), (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f44ac | 102 |
| expr_205 | ExprNode | (ram, 0xe21964, 4) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | return | 0x7f44b0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f44b0 | 104 |
| expr_209 | ExprNode | (ram, 0xe21964, 4) (ram, 0xe21964, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f43ec | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 1 | 0x7f43ec | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7f43ec | (unique, 0x10000240, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f4400 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 4 | 0x7f4408 | (register, 0x4060, 8) = int_sext((ram, 0xe21964, 4)) | (register, 0x4060, 8) | (ram, 0xe21964, 4) | inferred |
| 5 | 0x7f440c | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7f4414 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x7f4418 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 8 | 0x7f4418 | (register, 0x4048, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000000, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7f441c | (register, 0x4050, 4) = trunc((register, 0x5240, 4)) | (register, 0x4050, 4) | (register, 0x5240, 4) | inferred |
| 10 | 0x7f4420 | *((unique, 0x10000290, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x7f4420 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7f4420 | (unique, 0x10000248, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f4420 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f442c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x7f4430 | (register, 0x4050, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4050, 4) | (register, 0x50a0, 4) | inferred |
| 16 | 0x7f4434 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x7f4434 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f4434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7f4438 | (register, 0x5240, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x7f443c | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x7f4440 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x7f4444 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x7f4448 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 24 | 0x7f4448 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7f4448 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 26 | 0x7f4448 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000018, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7f4448 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7f4448 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7f444c | (register, 0x4068, 4) = trunc((register, 0x5240, 4)) | (register, 0x4068, 4) | (register, 0x5240, 4) | inferred |
| 30 | 0x7f4450 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 31 | 0x7f4450 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 32 | 0x7f4450 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 33 | 0x7f4450 | (unique, 0x10000160, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000028, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 34 | 0x7f4450 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f4450 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000168, 8), (const, 0x6, 8) | inferred |
| 36 | 0x7f4454 | (register, 0x4068, 4) = trunc((register, 0x5060, 4)) | (register, 0x4068, 4) | (register, 0x5060, 4) | inferred |
| 37 | 0x7f4458 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 38 | 0x7f4458 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7f4458 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 40 | 0x7f4458 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000058, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7f4458 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7f4458 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000180, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7f445c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x7f4460 | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (const, 0x42c80000, 4) | inferred |
| 45 | 0x7f4464 | (register, 0x5060, 4) = float_mult((stack, 0x0, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (stack, 0x0, 4), (const, 0x42c80000, 4) | inferred |
| 46 | 0x7f4468 | (register, 0x5040, 4) = float_mult((stack, 0x8, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (stack, 0x8, 4), (const, 0x42c80000, 4) | inferred |
| 47 | 0x7f446c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x7f446c | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7f446c | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 50 | 0x7f446c | (unique, 0x10000190, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000038, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 51 | 0x7f446c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7f446c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7f4470 | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x7f4474 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x7f4478 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 56 | 0x7f4478 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 57 | 0x7f4478 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 58 | 0x7f4478 | (unique, 0x100001a8, 8) = ptradd((unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000068, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 59 | 0x7f4478 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7f4478 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b0, 8), (const, 0xe, 8) | inferred |
| 61 | 0x7f447c | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 62 | 0x7f4480 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x7f4484 | (unique, 0x22f00, 4) = (ram, 0xe21964, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe21964, 4), (const, 0x1, 4) | exact |
| 64 | 0x7f4488 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 65 | 0x7f4488 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 66 | 0x7f4488 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 67 | 0x7f4488 | (unique, 0x100001c0, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000048, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 68 | 0x7f4488 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7f4488 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c8, 8), (const, 0xa, 8) | inferred |
| 70 | 0x7f448c | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x7f4490 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x7f4490 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 73 | 0x7f4490 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 74 | 0x7f4490 | (unique, 0x100001d8, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000a8, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 75 | 0x7f4490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d8, 8), (const, 0x16, 8) | inferred |
| 76 | 0x7f4494 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x7f4498 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 78 | 0x7f4498 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 2), (const, 0x0, 4) | inferred |
| 79 | 0x7f4498 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 80 | 0x7f4498 | (unique, 0x100001e8, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000b8, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 81 | 0x7f4498 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x17, 8) | inferred |
| 82 | 0x7f449c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 83 | 0x7f449c | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 84 | 0x7f449c | (unique, 0x100001f8, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000078, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 85 | 0x7f449c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x10, 8) | inferred |
| 86 | 0x7f44a0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 87 | 0x7f44a0 | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 88 | 0x7f44a0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 89 | 0x7f44a0 | (unique, 0x10000208, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000088, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 90 | 0x7f44a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000208, 8), (const, 0x14, 8) | inferred |
| 91 | 0x7f44a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 92 | 0x7f44a4 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 93 | 0x7f44a4 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 94 | 0x7f44a4 | (unique, 0x10000218, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000098, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 95 | 0x7f44a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000218, 8), (const, 0x15, 8) | inferred |
| 96 | 0x7f44a8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 97 | 0x7f44a8 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 98 | 0x7f44a8 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe277b0, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe277b0, 8) | inferred |
| 99 | 0x7f44a8 | (unique, 0x10000228, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000008, 8), (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 100 | 0x7f44a8 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7f44a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000230, 8), (const, 0x2, 8) | inferred |
| 102 | 0x7f44ac | (ram, 0xe21964, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xe21964, 4) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x7f44b0 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x7f44b0 | (ram, 0xe21964, 4) = copy((ram, 0xe21964, 4)) | (ram, 0xe21964, 4) | (ram, 0xe21964, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | ArgMirrorNormalY | float | parameter | 0 | 0 | 0 |
| 8 | ArgMirrorNormalZ | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f43e8\n0x7f44b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f43e8 | 0x7f44b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f43e8\n0x7f44b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f43e8 | 0x7f44b3 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | ArgVec1Y | float |
| parameter | ArgVec1X | float |
| parameter | ArgVec2X | float |
| parameter | ArgMinZ | float |
| parameter | ArgMaxZ | float |
| parameter | ArgVec2Y | float |
| parameter | ArgMirrorV | float |
| parameter | ArgFlags | typedef UInt16 word |
| parameter | ArgMirrorNormalY | float |
| parameter | ArgMirrorNormalX | float |
| parameter | ArgMirrorNormalZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000290, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMirrorAttributeZone["AddMirrorAttributeZone"]
    AddMirrorAttributeZone_caller["AddMirrorAttributeZone"]
    AddMirrorAttributeZone_caller --> AddMirrorAttributeZone
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMirrorAttributeZone` | `CCullZones` | `0x324710` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943438` | — | — | DATA | No | Yes |
| `0x32471c` | CCullZones::AddMirrorAttributeZone | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870b0` | — | — | INDIRECTION | No | Yes |
| `0x90d958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCullZones::AddMirrorAttributeZone | CCullZones | DATA | Yes | Yes |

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

