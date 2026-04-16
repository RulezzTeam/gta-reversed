# Function: `SetUpWaterFog`

> **Qualified Name:** `CWaterLevel::SetUpWaterFog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7be600` |
| **Signature** | `void SetUpWaterFog(Int32 minX, Int32 minY, Int32 maxX, Int32 maxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x7be600` .. `0x7be77f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:5159
DWARF DIE: 11e8e52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7be600
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SetUpWaterFog(Int32 minX, Int32 minY, Int32 maxX, Int32 maxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: GetWaterLevelNoWaves @ 0x7ba8dc | CWaterLevel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: bool | bool
 */

/* WaterLevel.cpp:5159
   DWARF DIE: 11e8e52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::SetUpWaterFog(Int32 minX,Int32 minY,Int32 maxX,Int32 maxY)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  CVector CVar4;
  float local_74;
  float local_38;
  float local_34;
  
                    /* Unresolved local var: CVector posPlayer@[???]
                       Unresolved local var: float smallWaves@[???]
                       Unresolved local var: float bigWaves@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: Int32 case1@[???]
                       Unresolved local var: Int32 case2@[???]
                       Unresolved local var: Int32 case3@[???]
                       Unresolved local var: bool ok@[???] */
  if ((m_bWaterFog) && (gWaterFogIndex < 0x46)) {
    CVar4 = FindPlayerCoors(-1);
    bVar1 = GetWaterLevelNoWaves((float)minX,(float)minY,0.0,&local_34,&local_38,&local_74);
    fVar3 = 0.0;
    if ((!bVar1) || (fVar3 = local_34, local_38 != 0.0 || local_74 != 0.0)) {
      if ((char)((CVar4.super_RwV3d.y <= (float)maxY && (float)minY <= CVar4.super_RwV3d.y) +
                 (CVar4.super_RwV3d.x <= (float)maxX && (float)minX <= CVar4.super_RwV3d.x) +
                (CVar4.super_RwV3d.z < fVar3 + m_fWaterFogHeight)) == '\x03') {
        gbPlayerIsInsideWaterFog = 1;
      }
      lVar2 = (long)gWaterFogIndex;
      gWaterFogIndex = gWaterFogIndex + 1;
      ms_WaterFog.minX[lVar2] = (Int16)minX;
      ms_WaterFog.minY[lVar2] = (Int16)minY;
      ms_WaterFog.maxX[lVar2] = (Int16)maxX;
      ms_WaterFog.maxY[lVar2] = (Int16)maxY;
      ms_WaterFog.z[lVar2] = fVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7be640` | **CBRANCH** | `` | `(ram, 0x7be75c, 1), (ram, 0x98df74, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7be650` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xdbe8b4, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 2 | `0x7be650` | **CBRANCH** | `` | `(ram, 0x7be75c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7be658` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x7be658` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7be658` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7be658` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7be658` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7be658` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7be658` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7be658` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7be658` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7be658` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7be658` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7be65c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 15 | `0x7be660` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 16 | `0x7be674` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7be678` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7be67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7be688` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7be68c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ba8dc, 8), (register, 0x5160, 4), (register, 0x5140, 4), (co...` | Direct function call |
| 21 | `0x7be68c` | **INDIRECT** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7be68c` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7be68c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7be68c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7be68c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7be68c` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7be68c` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7be690` | **CBRANCH** | `` | `(ram, 0x7be6c0, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7be690` | **BOOL_NEGATE** | `(unique, 0x1000019a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x7be690` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7be69c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 32 | `0x7be6a4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 33 | `0x7be6b0` | **CBRANCH** | `` | `(ram, 0x7be75c, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7be6b0` | **BOOL_OR** | `(unique, 0x1000019b, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 35 | `0x7be6b0` | **COPY** | `(unique, 0x100001a2, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 36 | `0x7be6c8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7be6d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 38 | `0x7be6d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (ram, 0x98df84, 4)` | Floating-point addition |
| 39 | `0x7be6dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 40 | `0x7be6e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x7be6f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 42 | `0x7be6f4` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 43 | `0x7be6f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 44 | `0x7be6fc` | **BOOL_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 45 | `0x7be708` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 46 | `0x7be70c` | **BOOL_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 47 | `0x7be710` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006b, 1)` | Integer addition |
| 48 | `0x7be714` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (register, 0x100, 1)` | Integer addition |
| 49 | `0x7be718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001a6, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 50 | `0x7be718` | **CAST** | `(unique, 0x100001a6, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 51 | `0x7be71c` | **CBRANCH** | `` | `(ram, 0x7be72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7be728` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x7be72c` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7be730` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdbe8b4, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7be738` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7be738` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7be738` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e1, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7be740` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbe8b4, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x7be744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 60 | `0x7be744` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x7be744` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7be744` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7be744` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7be748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 65 | `0x7be748` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7be748` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7be748` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7be748` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7be748` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7be748` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000089, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7be748` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000119, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7be74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 73 | `0x7be74c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x7be74c` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7be74c` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7be74c` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7be74c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7be74c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000099, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7be74c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7be750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 81 | `0x7be750` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x7be750` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7be750` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7be750` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7be750` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7be750` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000a9, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7be750` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000149, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7be754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 89 | `0x7be754` | **INDIRECT** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7be754` | **INDIRECT** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7be754` | **INDIRECT** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7be754` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xdbcd14, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7be754` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000b9, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7be754` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7be75c` | **MULTIEQUAL** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7be75c` | **MULTIEQUAL** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7be75c` | **MULTIEQUAL** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7be75c` | **MULTIEQUAL** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7be77c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x7be77c` | **COPY** | `(ram, 0xdbe8b4, 4)` | `(ram, 0xdbe8b4, 4)` | Direct copy/assignment of a value |
| 101 | `0x7be77c` | **COPY** | `(ram, 0xdbe8b8, 1)` | `(ram, 0xdbe8b8, 1)` | Direct copy/assignment of a value |
| 102 | `0x7be77c` | **COPY** | `(ram, 0x98df74, 1)` | `(ram, 0x98df74, 1)` | Direct copy/assignment of a value |
| 103 | `0x7be77c` | **COPY** | `(ram, 0x98df84, 4)` | `(ram, 0x98df84, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxY | (register, 0x4018, 4) | ? | — | 241 | 506 | 265 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 72 | 435 | 363 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 984 | 984 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 984 | 985 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 899 | 985 | 86 |
| fVar3 | (unique, 0x1000019e, 4) | ? | — | 888 | 1116 | 228 |
| fVar3 | (unique, 0x100001a2, 4) | ? | — | 888 | 1117 | 229 |
| fVar3 | (register, 0x51a0, 4) | ? | — | 196 | 888 | 692 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1008 | 1008 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1008 | 1009 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 895 | 1009 | 114 |
| minX | (register, 0x4000, 4) | ? | — | 73 | 503 | 430 |
| lVar2 | (register, 0x4048, 8) | ? | — | 316 | 1111 | 795 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1011 | 1011 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1011 | 1012 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1012 | 1117 | 105 |
| bVar1 | (register, 0x4000, 1) | ? | — | 120 | 1112 | 992 |
| maxX | (register, 0x4010, 4) | ? | — | 185 | 505 | 320 |
| minY | (register, 0x4008, 4) | ? | — | 78 | 504 | 426 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxY | typedef Int32 sdword | 1 |
| minX | typedef Int32 sdword | 1 |
| maxX | typedef Int32 sdword | 1 |
| minY | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x51a0, 4) | 0x7be6c8 | FLOAT_ADD@0x7be6d8, STORE@0x7be754 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 42

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7be600 | — |
| block_1 | BlockNode | B1 | 0x7be644 | — |
| block_2 | BlockNode | B2 | 0x7be654 | — |
| block_3 | BlockNode | B3 | 0x7be694 | — |
| block_4 | BlockNode | B4 | 0x7be6c8 | — |
| block_5 | BlockNode | B5 | 0x7be720 | — |
| block_6 | BlockNode | B6 | 0x7be72c | — |
| block_7 | BlockNode | B7 | 0x7be75c | — |
| stmt_0 | StmtNode | branch | 0x7be640 | 0 |
| expr_1 | ExprNode | None (ram, 0x7be75c, 1), (ram, 0x98df74, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7be650 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (ram, 0xdbe8b4, 4), (const, 0x46, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7be650 | 2 |
| expr_5 | ExprNode | None (ram, 0x7be75c, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | call | 0x7be658 | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7be658 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7be658 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7be658 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7be658 | 7 |
| expr_15 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (const, 0x48, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7be658 | 8 |
| expr_17 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x48, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7be658 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7be658 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7be658 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7be658 | 12 |
| expr_25 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7be658 | 13 |
| expr_27 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7be65c | 14 |
| expr_29 | ExprNode | (register, 0x5160, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7be660 | 15 |
| expr_31 | ExprNode | (register, 0x5140, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7be674 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7be678 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7be67c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7be688 | 19 |
| expr_39 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7be68c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x7ba8dc, 8), (register, 0x5160, 4), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7be68c | 21 |
| expr_43 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (const, 0x78, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7be68c | 22 |
| expr_45 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x78, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7be68c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x78, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7be68c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7be68c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x78, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7be68c | 26 |
| expr_53 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x78, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7be68c | 27 |
| expr_55 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7be690 | 28 |
| expr_57 | ExprNode | None (ram, 0x7be6c0, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7be690 | 29 |
| expr_59 | ExprNode | (unique, 0x1000019a, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7be690 | 30 |
| expr_61 | ExprNode | (unique, 0x1000019e, 4) (register, 0x51a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7be69c | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7be6a4 | 32 |
| expr_65 | ExprNode | (register, 0x101, 1) (stack, 0xffffffffffffff8c, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7be6b0 | 33 |
| expr_67 | ExprNode | None (ram, 0x7be75c, 1), (unique, 0x1000019b, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7be6b0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019b, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7be6b0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a2, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7be6c8 | 36 |
| expr_73 | ExprNode | (register, 0x51a0, 4) (unique, 0x1000019e, 4), (unique, 0x100001a2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7be6d0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7be6d8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (ram, 0x98df84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7be6dc | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7be6e4 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7be6f0 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7be6f4 | 42 |
| expr_85 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7be6f8 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7be6fc | 44 |
| expr_89 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7be708 | 45 |
| expr_91 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7be70c | 46 |
| expr_93 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7be710 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 1) (unique, 0x1000006c, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7be714 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 1) (unique, 0x23d00, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7be718 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x100001a6, 1), (const, 0x3, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7be718 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x23d00, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x7be71c | 51 |
| expr_103 | ExprNode | None (ram, 0x7be72c, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7be728 | 52 |
| expr_105 | ExprNode | (ram, 0xdbe8b8, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7be72c | 53 |
| expr_107 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7be730 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (ram, 0xdbe8b4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7be738 | 55 |
| expr_111 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xdbcd14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7be738 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7be738 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e1, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_116 | StmtNode | assignment | 0x7be740 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdbe8b4, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | store | 0x7be744 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x7be744 | 60 |
| expr_121 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7be744 | 61 |
| expr_123 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x158, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7be744 | 62 |
| expr_125 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x158, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7be744 | 63 |
| expr_127 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x158, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7be748 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7be748 | 65 |
| expr_131 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7be748 | 66 |
| expr_133 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x15b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7be748 | 67 |
| expr_135 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x15b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7be748 | 68 |
| expr_137 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x15b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7be748 | 69 |
| expr_139 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xdbcd14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7be748 | 70 |
| expr_141 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000089, 8), (const, 0x8c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7be748 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000119, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | store | 0x7be74c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7be74c | 73 |
| expr_147 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7be74c | 74 |
| expr_149 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x15e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7be74c | 75 |
| expr_151 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x15e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7be74c | 76 |
| expr_153 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x15e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7be74c | 77 |
| expr_155 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xdbcd14, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7be74c | 78 |
| expr_157 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000099, 8), (const, 0x118, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7be74c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | store | 0x7be750 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7be750 | 81 |
| expr_163 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7be750 | 82 |
| expr_165 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x161, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7be750 | 83 |
| expr_167 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x161, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7be750 | 84 |
| expr_169 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x161, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7be750 | 85 |
| expr_171 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xdbcd14, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7be750 | 86 |
| expr_173 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000a9, 8), (const, 0x1a4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7be750 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000149, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | store | 0x7be754 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7be754 | 89 |
| expr_179 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (const, 0x163, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7be754 | 90 |
| expr_181 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (const, 0x163, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7be754 | 91 |
| expr_183 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (const, 0x163, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7be754 | 92 |
| expr_185 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xdbcd14, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7be754 | 93 |
| expr_187 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000b9, 8), (const, 0x230, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7be754 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x7be75c | 95 |
| expr_191 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4)... | — | — |
| stmt_192 | StmtNode | assignment | 0x7be75c | 96 |
| expr_193 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)... | — | — |
| stmt_194 | StmtNode | assignment | 0x7be75c | 97 |
| expr_195 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1)... | — | — |
| stmt_196 | StmtNode | assignment | 0x7be75c | 98 |
| expr_197 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4)... | — | — |
| stmt_198 | StmtNode | return | 0x7be77c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7be77c | 100 |
| expr_201 | ExprNode | (ram, 0xdbe8b4, 4) (ram, 0xdbe8b4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7be77c | 101 |
| expr_203 | ExprNode | (ram, 0xdbe8b8, 1) (ram, 0xdbe8b8, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7be77c | 102 |
| expr_205 | ExprNode | (ram, 0x98df74, 1) (ram, 0x98df74, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7be77c | 103 |
| expr_207 | ExprNode | (ram, 0x98df84, 4) (ram, 0x98df84, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7be640 | if ((ram, 0x98df74, 1)) goto (ram, 0x7be75c, 1) |  | (ram, 0x7be75c, 1), (ram, 0x98df74, 1) | inferred |
| 1 | 0x7be650 | (unique, 0x2800, 1) = int_sless((ram, 0xdbe8b4, 4), (const, 0x46, 4)) | (unique, 0x2800, 1) | (ram, 0xdbe8b4, 4), (const, 0x46, 4) | inferred |
| 2 | 0x7be650 | if ((unique, 0x2800, 1)) goto (ram, 0x7be75c, 1) |  | (ram, 0x7be75c, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x7be658 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x7be658 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 5 | 0x7be658 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 6 | 0x7be658 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x7be658 | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x48, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x48, 4) | inferred |
| 8 | 0x7be658 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x48, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x48, 4) | inferred |
| 9 | 0x7be658 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x48, 4) | inferred |
| 10 | 0x7be658 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x48, 4) | inferred |
| 11 | 0x7be658 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x48, 4) | inferred |
| 12 | 0x7be658 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x48, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x48, 4) | inferred |
| 13 | 0x7be658 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x48, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x48, 4) | inferred |
| 14 | 0x7be65c | (register, 0x5160, 4) = int2float((register, 0x4000, 4)) | (register, 0x5160, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x7be660 | (register, 0x5140, 4) = int2float((register, 0x4008, 4)) | (register, 0x5140, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x7be674 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 17 | 0x7be678 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 18 | 0x7be67c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 19 | 0x7be688 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7be68c | (register, 0x4000, 1) = (ram, 0x7ba8dc, 8)((register, 0x5160, 4), (register, 0x5140, 4), (const, 0x0, 4), (register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x7ba8dc, 8), (register, 0x5160, 4), (register, 0x5140, 4), (... | inferred |
| 21 | 0x7be68c | (ram, 0xdbe8b4, 4) = indirect((ram, 0xdbe8b4, 4), (const, 0x78, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (const, 0x78, 4) | inferred |
| 22 | 0x7be68c | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x78, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x78, 4) | inferred |
| 23 | 0x7be68c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x78, 4) | inferred |
| 24 | 0x7be68c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x78, 4) | inferred |
| 25 | 0x7be68c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x78, 4) | inferred |
| 26 | 0x7be68c | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x78, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x78, 4) | inferred |
| 27 | 0x7be68c | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x78, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x78, 4) | inferred |
| 28 | 0x7be690 | if ((unique, 0x1000019a, 1)) goto (ram, 0x7be6c0, 1) |  | (ram, 0x7be6c0, 1), (unique, 0x1000019a, 1) | inferred |
| 29 | 0x7be690 | (unique, 0x1000019a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000019a, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x7be690 | (unique, 0x1000019e, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000019e, 4) | (register, 0x51a0, 4) | inferred |
| 31 | 0x7be69c | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 32 | 0x7be6a4 | (register, 0x101, 1) = float_notequal((stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (stack, 0xffffffffffffff8c, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7be6b0 | if ((unique, 0x1000019b, 1)) goto (ram, 0x7be75c, 1) |  | (ram, 0x7be75c, 1), (unique, 0x1000019b, 1) | inferred |
| 34 | 0x7be6b0 | (unique, 0x1000019b, 1) = bool_or((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x1000019b, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 35 | 0x7be6b0 | (unique, 0x100001a2, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100001a2, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 36 | 0x7be6c8 | (register, 0x51a0, 4) = phi((unique, 0x1000019e, 4), (unique, 0x100001a2, 4)) | (register, 0x51a0, 4) | (unique, 0x1000019e, 4), (unique, 0x100001a2, 4) | inferred |
| 37 | 0x7be6d0 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 38 | 0x7be6d8 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (ram, 0x98df84, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (ram, 0x98df84, 4) | inferred |
| 39 | 0x7be6dc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7be6e4 | (register, 0x100, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7be6f0 | (register, 0x5000, 4) = int2float((register, 0x4018, 4)) | (register, 0x5000, 4) | (register, 0x4018, 4) | inferred |
| 42 | 0x7be6f4 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x7be6f8 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x7be6fc | (unique, 0x1000006b, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x1000006b, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 45 | 0x7be708 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x7be70c | (unique, 0x1000006c, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x1000006c, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 47 | 0x7be710 | (unique, 0x23d00, 1) = (unique, 0x1000006c, 1) + (unique, 0x1000006b, 1) | (unique, 0x23d00, 1) | (unique, 0x1000006c, 1), (unique, 0x1000006b, 1) | exact |
| 48 | 0x7be714 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (register, 0x100, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (register, 0x100, 1) | exact |
| 49 | 0x7be718 | (register, 0x108, 1) = int_equal((unique, 0x100001a6, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x100001a6, 1), (const, 0x3, 1) | inferred |
| 50 | 0x7be718 | (unique, 0x100001a6, 1) = cast((unique, 0x23d00, 1)) | (unique, 0x100001a6, 1) | (unique, 0x23d00, 1) | inferred |
| 51 | 0x7be71c | if ((register, 0x108, 1)) goto (ram, 0x7be72c, 1) |  | (ram, 0x7be72c, 1), (register, 0x108, 1) | inferred |
| 52 | 0x7be728 | (ram, 0xdbe8b8, 1) = copy((const, 0x1, 1)) | (ram, 0xdbe8b8, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x7be72c | (ram, 0xdbe8b8, 1) = phi((ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1) | inferred |
| 54 | 0x7be730 | (register, 0x4048, 8) = int_sext((ram, 0xdbe8b4, 4)) | (register, 0x4048, 8) | (ram, 0xdbe8b4, 4) | inferred |
| 55 | 0x7be738 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 56 | 0x7be738 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7be738 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e1, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e1, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 58 | 0x7be740 | (unique, 0x22f00, 4) = (ram, 0xdbe8b4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdbe8b4, 4), (const, 0x1, 4) | exact |
| 59 | 0x7be744 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 60 | 0x7be744 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7be744 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x158, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x158, 4) | inferred |
| 62 | 0x7be744 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x158, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x158, 4) | inferred |
| 63 | 0x7be744 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x158, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x158, 4) | inferred |
| 64 | 0x7be748 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 65 | 0x7be748 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 66 | 0x7be748 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x15b, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x15b, 4) | inferred |
| 67 | 0x7be748 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x15b, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x15b, 4) | inferred |
| 68 | 0x7be748 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x15b, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x15b, 4) | inferred |
| 69 | 0x7be748 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 70 | 0x7be748 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x8c, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000089, 8), (const, 0x8c, 8) | inferred |
| 71 | 0x7be748 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000119, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000119, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 72 | 0x7be74c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 73 | 0x7be74c | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 74 | 0x7be74c | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x15e, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x15e, 4) | inferred |
| 75 | 0x7be74c | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x15e, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x15e, 4) | inferred |
| 76 | 0x7be74c | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x15e, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x15e, 4) | inferred |
| 77 | 0x7be74c | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 78 | 0x7be74c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x118, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000099, 8), (const, 0x118, 8) | inferred |
| 79 | 0x7be74c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 80 | 0x7be750 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 81 | 0x7be750 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 82 | 0x7be750 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x161, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x161, 4) | inferred |
| 83 | 0x7be750 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x161, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x161, 4) | inferred |
| 84 | 0x7be750 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x161, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x161, 4) | inferred |
| 85 | 0x7be750 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 86 | 0x7be750 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x1a4, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000a9, 8), (const, 0x1a4, 8) | inferred |
| 87 | 0x7be750 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000149, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000149, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 88 | 0x7be754 | *((unique, 0xc000, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4) | exact |
| 89 | 0x7be754 | (ram, 0xdbe8b8, 1) = indirect((ram, 0xdbe8b8, 1), (const, 0x163, 4)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (const, 0x163, 4) | inferred |
| 90 | 0x7be754 | (ram, 0x98df74, 1) = indirect((ram, 0x98df74, 1), (const, 0x163, 4)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (const, 0x163, 4) | inferred |
| 91 | 0x7be754 | (ram, 0x98df84, 4) = indirect((ram, 0x98df84, 4), (const, 0x163, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (const, 0x163, 4) | inferred |
| 92 | 0x7be754 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdbcd14, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xdbcd14, 8) | inferred |
| 93 | 0x7be754 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x230, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000b9, 8), (const, 0x230, 8) | inferred |
| 94 | 0x7be754 | (unique, 0xc000, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 95 | 0x7be75c | (ram, 0xdbe8b4, 4) = phi((ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (unique, 0x22f00, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (ram, 0xdbe8b4, 4), (unique... | inferred |
| 96 | 0x7be75c | (ram, 0xdbe8b8, 1) = phi((ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0xdbe8b8, 1), (ram, 0... | inferred |
| 97 | 0x7be75c | (ram, 0x98df74, 1) = phi((ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0x98df74, 1), (ram, 0... | inferred |
| 98 | 0x7be75c | (ram, 0x98df84, 4) = phi((ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0x98df84, 4), (ram, 0... | inferred |
| 99 | 0x7be77c | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x7be77c | (ram, 0xdbe8b4, 4) = copy((ram, 0xdbe8b4, 4)) | (ram, 0xdbe8b4, 4) | (ram, 0xdbe8b4, 4) | inferred |
| 101 | 0x7be77c | (ram, 0xdbe8b8, 1) = copy((ram, 0xdbe8b8, 1)) | (ram, 0xdbe8b8, 1) | (ram, 0xdbe8b8, 1) | inferred |
| 102 | 0x7be77c | (ram, 0x98df74, 1) = copy((ram, 0x98df74, 1)) | (ram, 0x98df74, 1) | (ram, 0x98df74, 1) | inferred |
| 103 | 0x7be77c | (ram, 0x98df84, 4) = copy((ram, 0x98df84, 4)) | (ram, 0x98df84, 4) | (ram, 0x98df84, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7be600\n0x7be640"]
    BB1["Block 1\n0x7be644\n0x7be650"]
    BB2["Block 2\n0x7be654\n0x7be690"]
    BB3["Block 3\n0x7be694\n0x7be6b0"]
    BB4["Block 4\n0x7be6c8\n0x7be71c"]
    BB5["Block 5\n0x7be720\n0x7be728"]
    BB6["Block 6\n0x7be72c\n0x7be758"]
    BB7["Block 7\n0x7be75c\n0x7be77c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7be600 | 0x7be640 | 0 | 2 |
| 1 | 0x7be644 | 0x7be650 | 1 | 2 |
| 2 | 0x7be654 | 0x7be690 | 1 | 2 |
| 3 | 0x7be694 | 0x7be6b0 | 1 | 2 |
| 4 | 0x7be6c8 | 0x7be71c | 2 | 2 |
| 5 | 0x7be720 | 0x7be728 | 1 | 1 |
| 6 | 0x7be72c | 0x7be758 | 2 | 1 |
| 7 | 0x7be75c | 0x7be77c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7be600\n0x7be643"]
    BB1["Block 1\n0x7be644\n0x7be653"]
    BB2["Block 2\n0x7be654\n0x7be693"]
    BB3["Block 3\n0x7be694\n0x7be6b3"]
    BB4["Block 4\n0x7be6b4\n0x7be6bf"]
    BB5["Block 5\n0x7be6c0\n0x7be6c7"]
    BB6["Block 6\n0x7be6c8\n0x7be71f"]
    BB7["Block 7\n0x7be720\n0x7be72b"]
    BB8["Block 8\n0x7be72c\n0x7be75b"]
    BB9["Block 9\n0x7be75c\n0x7be77f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7be600 | 0x7be643 | 17 |
| 1 | 0x7be644 | 0x7be653 | 4 |
| 2 | 0x7be654 | 0x7be693 | 16 |
| 3 | 0x7be694 | 0x7be6b3 | 8 |
| 4 | 0x7be6b4 | 0x7be6bf | 3 |
| 5 | 0x7be6c0 | 0x7be6c7 | 2 |
| 6 | 0x7be6c8 | 0x7be71f | 22 |
| 7 | 0x7be720 | 0x7be72b | 3 |
| 8 | 0x7be72c | 0x7be75b | 12 |
| 9 | 0x7be75c | 0x7be77f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxY | typedef Int32 sdword |
| parameter | minX | typedef Int32 sdword |
| parameter | maxX | typedef Int32 sdword |
| parameter | minY | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x7ba8dc, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUpWaterFog["SetUpWaterFog"]
    RenderWaterRectangle_caller["RenderWaterRectangle"]
    RenderWaterRectangle_caller --> SetUpWaterFog
    RenderHighDetailWaterRectangle_caller["RenderHighDetailWaterRectangle"]
    RenderHighDetailWaterRectangle_caller --> SetUpWaterFog
    FindPlayerCoors_callee["FindPlayerCoors"]
    SetUpWaterFog -->|"call"| FindPlayerCoors_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    SetUpWaterFog -->|"call"| GetWaterLevelNoWaves_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` |
| `RenderHighDetailWaterRectangle` | `CWaterLevel` | `0x7be140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x7be658` | No | Yes | FindPlayerCoors |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x7ba8dc` | `0x7be68c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ea8` | — | — | INDIRECTION | No | Yes |
| `0x908680` | — | — | DATA | No | Yes |
| `0x7be250` | CWaterLevel::RenderHighDetailWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc9ac` | CWaterLevel::RenderWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

