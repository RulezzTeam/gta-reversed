# Function: `AddCullZone`

> **Qualified Name:** `CCullZones::AddCullZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4210` |
| **Signature** | `void AddCullZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, Int16 ArgWantedLevelDrop)` |
| **Return Type** | `void` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x7f4210` .. `0x7f4353` |

## Function Metadata

**Comment:**

zonecull.cpp:373
DWARF DIE: 12c5b5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4210
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: void AddCullZone(CVector * posn, float ArgVec1X, float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ, UInt16 ArgFlags, Int16 ArgWantedLevelDrop)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: CVector * | CVector
 */

/* zonecull.cpp:373
   DWARF DIE: 12c5b5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCullZones::AddCullZone
               (CVector *posn,float ArgVec1X,float ArgVec1Y,float ArgMinZ,float ArgVec2X,
               float ArgVec2Y,float ArgMaxZ,UInt16 ArgFlags,Int16 ArgWantedLevelDrop)

{
  long lVar1;
  float fVar2;
  
  if ((ArgFlags & 0x880) != 0) {
                    /* Begin: inline void AddTunnelAttributeZone(CVector * posn, float ArgVec1X,
                       float ArgVec1Y, float ArgMinZ, float ArgVec2X, float ArgVec2Y, float ArgMaxZ,
                       UInt16 ArgFlags) */
    lVar1 = (long)NumTunnelAttributeZones;
    aTunnelAttributeZones[lVar1].ZoneDef.CornerX =
         (Int16)(int)(((posn->super_RwV3d).x - ArgVec1X) - ArgVec2X);
    fVar2 = (posn->super_RwV3d).y;
    aTunnelAttributeZones[lVar1].ZoneDef.Vec1X = (Int16)(int)(ArgVec1X + ArgVec1X);
    aTunnelAttributeZones[lVar1].ZoneDef.Vec1Y = (Int16)(int)(ArgVec1Y + ArgVec1Y);
    aTunnelAttributeZones[lVar1].ZoneDef.MinZ = (Int16)(int)ArgMinZ;
    aTunnelAttributeZones[lVar1].ZoneDef.Vec2X = (Int16)(int)(ArgVec2X + ArgVec2X);
    NumTunnelAttributeZones = NumTunnelAttributeZones + 1;
    aTunnelAttributeZones[lVar1].ZoneDef.MaxZ = (Int16)(int)ArgMaxZ;
    aTunnelAttributeZones[lVar1].Flags = ArgFlags;
    ArgFlags = ArgFlags & 0xf77f;
    aTunnelAttributeZones[lVar1].ZoneDef.Vec2Y = (Int16)(int)(ArgVec2Y + ArgVec2Y);
    aTunnelAttributeZones[lVar1].ZoneDef.CornerY = (Int16)(int)((fVar2 - ArgVec1Y) - ArgVec2Y);
  }
  if (ArgFlags != 0) {
    lVar1 = (long)NumAttributeZones;
    aAttributeZones[lVar1].ZoneDef.CornerX =
         (Int16)(int)(((posn->super_RwV3d).x - ArgVec1X) - ArgVec2X);
    fVar2 = (posn->super_RwV3d).y;
    aAttributeZones[lVar1].ZoneDef.MinZ = (Int16)(int)ArgMinZ;
    aAttributeZones[lVar1].ZoneDef.Vec1X = (Int16)(int)(ArgVec1X + ArgVec1X);
    aAttributeZones[lVar1].ZoneDef.Vec1Y = (Int16)(int)(ArgVec1Y + ArgVec1Y);
    NumAttributeZones = NumAttributeZones + 1;
    aAttributeZones[lVar1].ZoneDef.MaxZ = (Int16)(int)ArgMaxZ;
    aAttributeZones[lVar1].ZoneDef.Vec2X = (Int16)(int)(ArgVec2X + ArgVec2X);
    aAttributeZones[lVar1].ZoneDef.Vec2Y = (Int16)(int)(ArgVec2Y + ArgVec2Y);
    aAttributeZones[lVar1].Flags = ArgFlags;
    aAttributeZones[lVar1].ZoneDef.CornerY = (Int16)(int)((fVar2 - ArgVec1Y) - ArgVec2Y);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4214` | **INT_AND** | `(unique, 0x10000000, 2)` | `(register, 0x4008, 2), (const, 0x880, 2)` | Bitwise AND |
| 1 | `0x7f4218` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x7f4218` | **CBRANCH** | `` | `(ram, 0x7f42b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f421c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4 | `0x7f4220` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 5 | `0x7f4224` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 6 | `0x7f4228` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 7 | `0x7f422c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 8 | `0x7f4234` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 9 | `0x7f4238` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 10 | `0x7f4238` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f4238` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f4248` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 13 | `0x7f424c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xe21968, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7f4254` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 15 | `0x7f4258` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f4258` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000008c, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7f425c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 18 | `0x7f4260` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 19 | `0x7f4264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 20 | `0x7f4264` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7f4264` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f4264` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f4264` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f4268` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 25 | `0x7f426c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7f426c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f426c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f4270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 29 | `0x7f4270` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x7f4270` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f4270` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f4270` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000a4, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7f4270` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f4270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f4274` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 36 | `0x7f4278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 37 | `0x7f4278` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x7f4278` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f4278` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f4278` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000b4, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7f4278` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f4278` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f427c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 44 | `0x7f4280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 45 | `0x7f4280` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7f4280` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f4280` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f4280` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100000e4, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7f4280` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7f4280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7f4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 52 | `0x7f4288` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x7f4288` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f4288` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f4288` | **PTRADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000c4, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7f4288` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f4288` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f428c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 59 | `0x7f4294` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 60 | `0x7f4298` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe21968, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x7f429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 62 | `0x7f429c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x7f429c` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f429c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7f429c` | **PTRADD** | `(unique, 0x10000234, 8)` | `(unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7f429c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7f429c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f42a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 69 | `0x7f42a0` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7f42a0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7f42a0` | **PTRADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000104, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7f42a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7f42a4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 74 | `0x7f42a8` | **INT_AND** | `(unique, 0x24900, 2)` | `(register, 0x4008, 2), (const, 0xf77f, 2)` | Bitwise AND |
| 75 | `0x7f42ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 76 | `0x7f42ac` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x7f42ac` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f42ac` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7f42ac` | **PTRADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000d4, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7f42ac` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7f42ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000264, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f42b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 83 | `0x7f42b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7f42b4` | **INDIRECT** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7f42b4` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(unique, 0x22f00, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7f42b4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xe274de, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7f42b4` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x10000094, 8), (register, 0x4068, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7f42b4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f42b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000027c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f42b8` | **MULTIEQUAL** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (ram, 0xe21960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7f42b8` | **MULTIEQUAL** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (ram, 0xe21968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f42b8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (unique, 0x24900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7f42bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 94 | `0x7f42bc` | **CBRANCH** | `` | `(ram, 0x7f4350, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7f42c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 96 | `0x7f42c4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7f42c4` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7f42d4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 99 | `0x7f42d8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xe21960, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x7f42dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 101 | `0x7f42e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 102 | `0x7f42e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x7f42ec` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7f42ec` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000004, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7f42f0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 106 | `0x7f42f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 107 | `0x7f42f4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x7f42f4` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f42f4` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7f42f4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7f42f8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 112 | `0x7f42fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7f42fc` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7f42fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7f4300` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 116 | `0x7f4304` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 117 | `0x7f4308` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 118 | `0x7f430c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 119 | `0x7f430c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x7f430c` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f430c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7f430c` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7f430c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f430c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000294, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f4310` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 126 | `0x7f4314` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 127 | `0x7f4318` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 128 | `0x7f431c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 129 | `0x7f431c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x7f431c` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f431c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7f431c` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000001c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7f431c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7f431c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7f4320` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 136 | `0x7f4324` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 137 | `0x7f4328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 138 | `0x7f4328` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x7f4328` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7f4328` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7f4328` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000002c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7f4328` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7f4328` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7f432c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 145 | `0x7f4330` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe21960, 4), (const, 0x1, 4)` | Integer addition |
| 146 | `0x7f4334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 147 | `0x7f4334` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x7f4334` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7f4334` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7f4334` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000006c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7f4334` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7f4334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002dc, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7f4338` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 154 | `0x7f433c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 155 | `0x7f433c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x7f433c` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7f433c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7f433c` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x1000003c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7f433c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7f433c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7f4340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 162 | `0x7f4340` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x7f4340` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7f4340` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7f4340` | **PTRADD** | `(unique, 0x10000304, 8)` | `(unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7f4340` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f4340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000030c, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7f4344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 169 | `0x7f4344` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7f4344` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7f4344` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x1000007c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7f4344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7f4348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 174 | `0x7f4348` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x7f4348` | **INDIRECT** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7f4348` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xe21976, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7f4348` | **PTRADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000000c, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7f4348` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7f4348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000334, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7f4350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x7f4350` | **COPY** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4)` | Direct copy/assignment of a value |
| 182 | `0x7f4350` | **MULTIEQUAL** | `(ram, 0xe21960, 4)` | `(ram, 0xe21960, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7f4350` | **COPY** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4)` | Direct copy/assignment of a value |
| 184 | `0x7f4350` | **MULTIEQUAL** | `(ram, 0xe21968, 4)` | `(ram, 0xe21968, 4), (ram, 0xe21968, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgMinZ | (register, 0x5040, 4) | ? | — | 75 | 142 | 67 |
| ArgVec1Y | (register, 0x5020, 4) | ? | — | 12 | 195 | 183 |
| ArgVec2Y | (register, 0x5080, 4) | ? | — | 56 | 210 | 154 |
| ArgVec2X | (register, 0x5060, 4) | ? | — | 19 | 200 | 181 |
| ArgFlags | (unique, 0x24900, 2) | ? | — | 529 | 530 | 1 |
| ArgFlags | (register, 0x4008, 2) | ? | — | 128 | 529 | 401 |
| ArgFlags | (register, 0x4008, 2) | ? | — | 113 | 530 | 417 |
| ArgMaxZ | (register, 0x50a0, 4) | ? | — | 93 | 170 | 77 |
| ArgWantedLevelDrop | (register, 0x4010, 2) | ? | — | — | — | — |
| lVar1 | (register, 0x4060, 8) | ? | — | 146 | 633 | 487 |
| lVar1 | (register, 0x4068, 8) | ? | — | 44 | 610 | 566 |
| fVar2 | (register, 0x50a0, 4) | ? | — | 173 | 195 | 22 |
| fVar2 | (register, 0x50c0, 4) | ? | — | 67 | 80 | 13 |
| ArgVec1X | (register, 0x5000, 4) | ? | — | 5 | 152 | 147 |
| posn | (register, 0x4000, 8) | ? | — | 566 | 580 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgMinZ | float | 1 |
| ArgVec1Y | float | 1 |
| ArgVec2Y | float | 1 |
| ArgVec2X | float | 1 |
| ArgFlags | typedef UInt16 word | 3 |
| ArgMaxZ | float | 1 |
| ArgWantedLevelDrop | typedef Int16 sword | 1 |
| ArgVec1X | float | 1 |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ArgFlags | (register, 0x4008, 2) | 0x7f42b8 | INT_NOTEQUAL@0x7f42bc, STORE@0x7f4344 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 65

## Decompiler AST

Nodes: 376 | Edges: 375

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4210 | — |
| block_1 | BlockNode | B1 | 0x7f421c | — |
| block_2 | BlockNode | B2 | 0x7f42b8 | — |
| block_3 | BlockNode | B3 | 0x7f42c0 | — |
| block_4 | BlockNode | B4 | 0x7f4350 | — |
| stmt_0 | StmtNode | assignment | 0x7f4214 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 2) (register, 0x4008, 2), (const, 0x880, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f4218 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000000, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x7f4218 | 2 |
| expr_5 | ExprNode | None (ram, 0x7f42b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f421c | 3 |
| expr_7 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f4220 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x50c0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f4224 | 5 |
| expr_11 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f4228 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x50c0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f422c | 7 |
| expr_15 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f4234 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 4) (register, 0x50c0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7f4238 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000344, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f4238 | 10 |
| expr_21 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f4238 | 11 |
| expr_23 | ExprNode | (unique, 0x10000344, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f4248 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f424c | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (ram, 0xe21968, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f4254 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f4258 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f4258 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (unique, 0x1000008c, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x7f425c | 17 |
| expr_35 | ExprNode | (register, 0x4070, 4) (register, 0x50c0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f4260 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7f4264 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e4, 8), (unique, 0x74a00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f4264 | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f4264 | 21 |
| expr_43 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f4264 | 22 |
| expr_45 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f4264 | 23 |
| expr_47 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f4268 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 4) (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7f426c | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f426c | 26 |
| expr_53 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f426c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7f4270 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f4270 | 29 |
| expr_59 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f4270 | 30 |
| expr_61 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f4270 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f4270 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000a4, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f4270 | 33 |
| expr_67 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f4270 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001dc, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f4274 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | store | 0x7f4278 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f4278 | 37 |
| expr_75 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f4278 | 38 |
| expr_77 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f4278 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f4278 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000b4, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x7f4278 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f4278 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f4, 8), (const, 0x6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f427c | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7f4280 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f4280 | 45 |
| expr_91 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f4280 | 46 |
| expr_93 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f4280 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f4280 | 48 |
| expr_97 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000e4, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x7f4280 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f4280 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020c, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7f4288 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f4288 | 52 |
| expr_105 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f4288 | 53 |
| expr_107 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f4288 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f4288 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000c4, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x7f4288 | 56 |
| expr_113 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f4288 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f428c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x50a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f4294 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f4298 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe21968, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | store | 0x7f429c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f429c | 62 |
| expr_125 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f429c | 63 |
| expr_127 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x6e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f429c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f429c | 65 |
| expr_131 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100000f4, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x7f429c | 66 |
| expr_133 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f429c | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023c, 8), (const, 0xe, 8) | — | — |
| stmt_136 | StmtNode | store | 0x7f42a0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f42a0 | 69 |
| expr_139 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f42a0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f42a0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000104, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x7f42a0 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024c, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f42a4 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (register, 0x50c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f42a8 | 74 |
| expr_149 | ExprNode | (unique, 0x24900, 2) (register, 0x4008, 2), (const, 0xf77f, 2) | — | — |
| stmt_150 | StmtNode | store | 0x7f42ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f42ac | 76 |
| expr_153 | ExprNode | (unique, 0x74a00, 2) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f42ac | 77 |
| expr_155 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x78, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f42ac | 78 |
| expr_157 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f42ac | 79 |
| expr_159 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000d4, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x7f42ac | 80 |
| expr_161 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f42ac | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000264, 8), (const, 0xa, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7f42b4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f42b4 | 83 |
| expr_167 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f42b4 | 84 |
| expr_169 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (const, 0x7d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f42b4 | 85 |
| expr_171 | ExprNode | (ram, 0xe21968, 4) (unique, 0x22f00, 4), (const, 0x7d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f42b4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xe274de, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f42b4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000094, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x7f42b4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f42b4 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000027c, 8), (const, 0x2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f42b8 | 90 |
| expr_181 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (ram, 0xe21960, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f42b8 | 91 |
| expr_183 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (ram, 0xe21968, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f42b8 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (unique, 0x24900, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f42bc | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x7f42bc | 94 |
| expr_189 | ExprNode | None (ram, 0x7f4350, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x7f42c4 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f42c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f42c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f42d4 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f42d8 | 99 |
| expr_199 | ExprNode | (register, 0x4060, 8) (ram, 0xe21960, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f42dc | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f42e0 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f42e8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f42ec | 103 |
| expr_207 | ExprNode | (unique, 0x10000004, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f42ec | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x10000004, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x7f42f0 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | store | 0x7f42f4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ec, 8), (unique, 0x74a00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f42f4 | 107 |
| expr_215 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f42f4 | 108 |
| expr_217 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xa9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f42f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f42f4 | 110 |
| expr_221 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f42f8 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 4) (register, 0x50a0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7f42fc | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f42fc | 113 |
| expr_227 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f42fc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f4300 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f4304 | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f4308 | 117 |
| expr_235 | ExprNode | (register, 0x4068, 4) (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | store | 0x7f430c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f430c | 119 |
| expr_239 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f430c | 120 |
| expr_241 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xc0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f430c | 121 |
| expr_243 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f430c | 122 |
| expr_245 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000005c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x7f430c | 123 |
| expr_247 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f430c | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000294, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f4310 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f4314 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f4318 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | store | 0x7f431c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f431c | 129 |
| expr_259 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f431c | 130 |
| expr_261 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xcf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f431c | 131 |
| expr_263 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f431c | 132 |
| expr_265 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000001c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x7f431c | 133 |
| expr_267 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f431c | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ac, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f4320 | 135 |
| expr_271 | ExprNode | (register, 0x4068, 4) (register, 0x50c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f4324 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_274 | StmtNode | store | 0x7f4328 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f4328 | 138 |
| expr_277 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f4328 | 139 |
| expr_279 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xd9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f4328 | 140 |
| expr_281 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f4328 | 141 |
| expr_283 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000002c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x7f4328 | 142 |
| expr_285 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f4328 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c4, 8), (const, 0x6, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f432c | 144 |
| expr_289 | ExprNode | (register, 0x4068, 4) (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f4330 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe21960, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | store | 0x7f4334 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f4334 | 147 |
| expr_295 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f4334 | 148 |
| expr_297 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xe5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f4334 | 149 |
| expr_299 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f4334 | 150 |
| expr_301 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000006c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x7f4334 | 151 |
| expr_303 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f4334 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002dc, 8), (const, 0xe, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f4338 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | store | 0x7f433c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f433c | 155 |
| expr_311 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f433c | 156 |
| expr_313 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xea, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f433c | 157 |
| expr_315 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f433c | 158 |
| expr_317 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x1000003c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x7f433c | 159 |
| expr_319 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f433c | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f4, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7f4340 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f4340 | 162 |
| expr_325 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f4340 | 163 |
| expr_327 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xed, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f4340 | 164 |
| expr_329 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f4340 | 165 |
| expr_331 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000004c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x7f4340 | 166 |
| expr_333 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f4340 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000030c, 8), (const, 0xa, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7f4344 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f4344 | 169 |
| expr_339 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xf0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f4344 | 170 |
| expr_341 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f4344 | 171 |
| expr_343 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1000007c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x7f4344 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000031c, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | store | 0x7f4348 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f4348 | 174 |
| expr_349 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f4348 | 175 |
| expr_351 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (const, 0xf3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f4348 | 176 |
| expr_353 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xe21976, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f4348 | 177 |
| expr_355 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000000c, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x7f4348 | 178 |
| expr_357 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f4348 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000334, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | return | 0x7f4350 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f4350 | 181 |
| expr_363 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f4350 | 182 |
| expr_365 | ExprNode | (ram, 0xe21960, 4) (ram, 0xe21960, 4), (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f4350 | 183 |
| expr_367 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f4350 | 184 |
| expr_369 | ExprNode | (ram, 0xe21968, 4) (ram, 0xe21968, 4), (ram, 0xe21968, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4214 | (unique, 0x10000000, 2) = int_and((register, 0x4008, 2), (const, 0x880, 2)) | (unique, 0x10000000, 2) | (register, 0x4008, 2), (const, 0x880, 2) | inferred |
| 1 | 0x7f4218 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000000, 2), (const, 0x0, 2) | inferred |
| 2 | 0x7f4218 | if ((unique, 0x31500, 1)) goto (ram, 0x7f42b8, 1) |  | (ram, 0x7f42b8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x7f421c | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x7f4220 | (register, 0x4040, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4040, 4) | (register, 0x50c0, 4) | inferred |
| 5 | 0x7f4224 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 6 | 0x7f4228 | (register, 0x4048, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4048, 4) | (register, 0x50c0, 4) | inferred |
| 7 | 0x7f422c | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x7f4234 | (register, 0x4050, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4050, 4) | (register, 0x50c0, 4) | inferred |
| 9 | 0x7f4238 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 10 | 0x7f4238 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f4238 | (unique, 0x10000344, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f4248 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x7f424c | (register, 0x4068, 8) = int_sext((ram, 0xe21968, 4)) | (register, 0x4068, 8) | (ram, 0xe21968, 4) | inferred |
| 14 | 0x7f4254 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x7f4258 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 16 | 0x7f4258 | (register, 0x4060, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (register, 0x4060, 8) | (unique, 0x1000008c, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 17 | 0x7f425c | (register, 0x4070, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4070, 4) | (register, 0x50c0, 4) | inferred |
| 18 | 0x7f4260 | (register, 0x50c0, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x7f4264 | *((unique, 0x100003e4, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003e4, 8), (unique, 0x74a00, 2) | exact |
| 20 | 0x7f4264 | (unique, 0x74a00, 2) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 21 | 0x7f4264 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x3f, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x7f4264 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f4264 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f4268 | (register, 0x4070, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4070, 4) | (register, 0x50c0, 4) | inferred |
| 25 | 0x7f426c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7f426c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f426c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7f4270 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 29 | 0x7f4270 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7f4270 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x4a, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x7f4270 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 32 | 0x7f4270 | (unique, 0x100001d4, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000a4, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 33 | 0x7f4270 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7f4270 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001dc, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7f4274 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x7f4278 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 37 | 0x7f4278 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7f4278 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x4f, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x7f4278 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 40 | 0x7f4278 | (unique, 0x100001ec, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000b4, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 41 | 0x7f4278 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7f4278 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f4, 8), (const, 0x6, 8) | inferred |
| 43 | 0x7f427c | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x7f4280 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 45 | 0x7f4280 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7f4280 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x57, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x57, 4) | inferred |
| 47 | 0x7f4280 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 48 | 0x7f4280 | (unique, 0x10000204, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000e4, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 49 | 0x7f4280 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7f4280 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020c, 8), (const, 0xc, 8) | inferred |
| 51 | 0x7f4288 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 52 | 0x7f4288 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 53 | 0x7f4288 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x5c, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x5c, 4) | inferred |
| 54 | 0x7f4288 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 55 | 0x7f4288 | (unique, 0x1000021c, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000c4, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 56 | 0x7f4288 | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7f4288 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7f428c | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 59 | 0x7f4294 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x7f4298 | (unique, 0x22f00, 4) = (ram, 0xe21968, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe21968, 4), (const, 0x1, 4) | exact |
| 61 | 0x7f429c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 62 | 0x7f429c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 63 | 0x7f429c | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x6e, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x6e, 4) | inferred |
| 64 | 0x7f429c | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 65 | 0x7f429c | (unique, 0x10000234, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x10000234, 8) | (unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 66 | 0x7f429c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7f429c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023c, 8), (const, 0xe, 8) | inferred |
| 68 | 0x7f42a0 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 69 | 0x7f42a0 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x71, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x71, 4) | inferred |
| 70 | 0x7f42a0 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 71 | 0x7f42a0 | (unique, 0x1000024c, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000104, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 72 | 0x7f42a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024c, 8), (const, 0x10, 8) | inferred |
| 73 | 0x7f42a4 | (register, 0x4048, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4048, 4) | (register, 0x50c0, 4) | inferred |
| 74 | 0x7f42a8 | (unique, 0x24900, 2) = int_and((register, 0x4008, 2), (const, 0xf77f, 2)) | (unique, 0x24900, 2) | (register, 0x4008, 2), (const, 0xf77f, 2) | inferred |
| 75 | 0x7f42ac | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 76 | 0x7f42ac | (unique, 0x74a00, 2) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 77 | 0x7f42ac | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x78, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x78, 4) | inferred |
| 78 | 0x7f42ac | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 79 | 0x7f42ac | (unique, 0x1000025c, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000d4, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 80 | 0x7f42ac | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7f42ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000264, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000264, 8), (const, 0xa, 8) | inferred |
| 82 | 0x7f42b4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 83 | 0x7f42b4 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 84 | 0x7f42b4 | (ram, 0xe21960, 4) = indirect((ram, 0xe21960, 4), (const, 0x7d, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (const, 0x7d, 4) | inferred |
| 85 | 0x7f42b4 | (ram, 0xe21968, 4) = indirect((unique, 0x22f00, 4), (const, 0x7d, 4)) | (ram, 0xe21968, 4) | (unique, 0x22f00, 4), (const, 0x7d, 4) | inferred |
| 86 | 0x7f42b4 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xe274de, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xe274de, 8) | inferred |
| 87 | 0x7f42b4 | (unique, 0x10000274, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4068, 8), (const, 0x12, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000094, 8), (register, 0x4068, 8), (const, 0x12, 8) | inferred |
| 88 | 0x7f42b4 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7f42b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000027c, 8), (const, 0x2, 8) | inferred |
| 90 | 0x7f42b8 | (ram, 0xe21960, 4) = phi((ram, 0xe21960, 4), (ram, 0xe21960, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (ram, 0xe21960, 4) | inferred |
| 91 | 0x7f42b8 | (ram, 0xe21968, 4) = phi((ram, 0xe21968, 4), (ram, 0xe21968, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (ram, 0xe21968, 4) | inferred |
| 92 | 0x7f42b8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (unique, 0x24900, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (unique, 0x24900, 2) | inferred |
| 93 | 0x7f42bc | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 94 | 0x7f42bc | if ((unique, 0x31500, 1)) goto (ram, 0x7f4350, 1) |  | (ram, 0x7f4350, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x7f42c4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 96 | 0x7f42c4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7f42c4 | (unique, 0x10000394, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7f42d4 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 99 | 0x7f42d8 | (register, 0x4060, 8) = int_sext((ram, 0xe21960, 4)) | (register, 0x4060, 8) | (ram, 0xe21960, 4) | inferred |
| 100 | 0x7f42dc | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x7f42e0 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x7f42e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x7f42ec | (unique, 0x10000004, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x10000004, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 104 | 0x7f42ec | (register, 0x4048, 8) = ptradd((unique, 0x10000004, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (register, 0x4048, 8) | (unique, 0x10000004, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 105 | 0x7f42f0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x7f42f4 | *((unique, 0x100003ec, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ec, 8), (unique, 0x74a00, 2) | exact |
| 107 | 0x7f42f4 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 108 | 0x7f42f4 | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xa9, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xa9, 4) | inferred |
| 109 | 0x7f42f4 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7f42f4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7f42f8 | (register, 0x4050, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4050, 4) | (register, 0x50a0, 4) | inferred |
| 112 | 0x7f42fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7f42fc | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7f42fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 115 | 0x7f4300 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 116 | 0x7f4304 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x7f4308 | (register, 0x4068, 4) = trunc((register, 0x5040, 4)) | (register, 0x4068, 4) | (register, 0x5040, 4) | inferred |
| 118 | 0x7f430c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 119 | 0x7f430c | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 120 | 0x7f430c | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xc0, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xc0, 4) | inferred |
| 121 | 0x7f430c | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 122 | 0x7f430c | (unique, 0x1000028c, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000005c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 123 | 0x7f430c | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7f430c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000294, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000294, 8), (const, 0xc, 8) | inferred |
| 125 | 0x7f4310 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x7f4314 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x7f4318 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x7f431c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 129 | 0x7f431c | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 130 | 0x7f431c | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xcf, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xcf, 4) | inferred |
| 131 | 0x7f431c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 132 | 0x7f431c | (unique, 0x100002a4, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000001c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 133 | 0x7f431c | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7f431c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ac, 8), (const, 0x4, 8) | inferred |
| 135 | 0x7f4320 | (register, 0x4068, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4068, 4) | (register, 0x50c0, 4) | inferred |
| 136 | 0x7f4324 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 137 | 0x7f4328 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 138 | 0x7f4328 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 139 | 0x7f4328 | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xd9, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xd9, 4) | inferred |
| 140 | 0x7f4328 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 141 | 0x7f4328 | (unique, 0x100002bc, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000002c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 142 | 0x7f4328 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7f4328 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c4, 8), (const, 0x6, 8) | inferred |
| 144 | 0x7f432c | (register, 0x4068, 4) = trunc((register, 0x5060, 4)) | (register, 0x4068, 4) | (register, 0x5060, 4) | inferred |
| 145 | 0x7f4330 | (unique, 0x22f00, 4) = (ram, 0xe21960, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe21960, 4), (const, 0x1, 4) | exact |
| 146 | 0x7f4334 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 147 | 0x7f4334 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 148 | 0x7f4334 | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xe5, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xe5, 4) | inferred |
| 149 | 0x7f4334 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 150 | 0x7f4334 | (unique, 0x100002d4, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000006c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 151 | 0x7f4334 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7f4334 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002dc, 8), (const, 0xe, 8) | inferred |
| 153 | 0x7f4338 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x7f433c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 155 | 0x7f433c | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 156 | 0x7f433c | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xea, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xea, 4) | inferred |
| 157 | 0x7f433c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 158 | 0x7f433c | (unique, 0x100002ec, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100002ec, 8) | (unique, 0x1000003c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 159 | 0x7f433c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7f433c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f4, 8), (const, 0x8, 8) | inferred |
| 161 | 0x7f4340 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 162 | 0x7f4340 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 163 | 0x7f4340 | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xed, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xed, 4) | inferred |
| 164 | 0x7f4340 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 165 | 0x7f4340 | (unique, 0x10000304, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000004c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 166 | 0x7f4340 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7f4340 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000030c, 8), (const, 0xa, 8) | inferred |
| 168 | 0x7f4344 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 169 | 0x7f4344 | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xf0, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xf0, 4) | inferred |
| 170 | 0x7f4344 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 171 | 0x7f4344 | (unique, 0x1000031c, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1000007c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 172 | 0x7f4344 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000031c, 8), (const, 0x10, 8) | inferred |
| 173 | 0x7f4348 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 174 | 0x7f4348 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 175 | 0x7f4348 | (ram, 0xe21968, 4) = indirect((ram, 0xe21968, 4), (const, 0xf3, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (const, 0xf3, 4) | inferred |
| 176 | 0x7f4348 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xe21976, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xe21976, 8) | inferred |
| 177 | 0x7f4348 | (unique, 0x1000032c, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000000c, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 178 | 0x7f4348 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7f4348 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000334, 8), (const, 0x2, 8) | inferred |
| 180 | 0x7f4350 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x7f4350 | (ram, 0xe21960, 4) = copy((ram, 0xe21960, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4) | inferred |
| 182 | 0x7f4350 | (ram, 0xe21960, 4) = phi((ram, 0xe21960, 4), (unique, 0x22f00, 4)) | (ram, 0xe21960, 4) | (ram, 0xe21960, 4), (unique, 0x22f00, 4) | inferred |
| 183 | 0x7f4350 | (ram, 0xe21968, 4) = copy((ram, 0xe21968, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4) | inferred |
| 184 | 0x7f4350 | (ram, 0xe21968, 4) = phi((ram, 0xe21968, 4), (ram, 0xe21968, 4)) | (ram, 0xe21968, 4) | (ram, 0xe21968, 4), (ram, 0xe21968, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4210\n0x7f4218"]
    BB1["Block 1\n0x7f421c\n0x7f42b4"]
    BB2["Block 2\n0x7f42b8\n0x7f42bc"]
    BB3["Block 3\n0x7f42c0\n0x7f434c"]
    BB4["Block 4\n0x7f4350\n0x7f4350"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4210 | 0x7f4218 | 0 | 2 |
| 1 | 0x7f421c | 0x7f42b4 | 1 | 1 |
| 2 | 0x7f42b8 | 0x7f42bc | 2 | 2 |
| 3 | 0x7f42c0 | 0x7f434c | 1 | 1 |
| 4 | 0x7f4350 | 0x7f4350 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4210\n0x7f421b"]
    BB1["Block 1\n0x7f421c\n0x7f42b7"]
    BB2["Block 2\n0x7f42b8\n0x7f42bf"]
    BB3["Block 3\n0x7f42c0\n0x7f434f"]
    BB4["Block 4\n0x7f4350\n0x7f4353"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4210 | 0x7f421b | 3 |
| 1 | 0x7f421c | 0x7f42b7 | 39 |
| 2 | 0x7f42b8 | 0x7f42bf | 2 |
| 3 | 0x7f42c0 | 0x7f434f | 36 |
| 4 | 0x7f4350 | 0x7f4353 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgMinZ | float |
| parameter | ArgVec1Y | float |
| parameter | ArgVec2Y | float |
| parameter | ArgVec2X | float |
| parameter | ArgFlags | typedef UInt16 word |
| parameter | ArgMaxZ | float |
| parameter | ArgWantedLevelDrop | typedef Int16 sword |
| parameter | ArgVec1X | float |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003e4, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003ec, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCullZone["AddCullZone"]
    AddCullZone_caller["AddCullZone"]
    AddCullZone_caller --> AddCullZone
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddCullZone` | `CCullZones` | `0x3246a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943400` | — | — | DATA | No | Yes |
| `0x3246ac` | CCullZones::AddCullZone | CCullZones | COMPUTED_CALL | Yes | Yes |
| `0x8870a0` | — | — | INDIRECTION | No | Yes |
| `0x90d928` | — | — | DATA | No | Yes |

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

