# Function: `AddOne`

> **Qualified Name:** `COcclusion::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3040` |
| **Signature** | `void AddOne(float X, float Y, float Z, float ArgWidth, float ArgLength, float ArgHeight, float ZRot, float YRot, float XRot, UInt32 Flags, bool bInterior)` |
| **Return Type** | `void` |
| **Namespace** | `COcclusion` |
| **Class** | `COcclusion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x7d3040` .. `0x7d3273` |

## Function Metadata

**Comment:**

occlusion.cpp:346
DWARF DIE: 1246e5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d3040
 * Qualified namespace: COcclusion
 * Class / struct (namespace): COcclusion
 * Signature: void AddOne(float X, float Y, float Z, float ArgWidth, float ArgLength, float ArgHeight, float ZRot, float YRot, float XRot, UInt32 Flags, bool bInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: COccluder * | COccluder
 * TYPE: byte | byte
 * TYPE: Int32 * | Int32
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* occlusion.cpp:346
   DWARF DIE: 1246e5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void COcclusion::AddOne(float X,float Y,float Z,float ArgWidth,float ArgLength,float ArgHeight,
                       float ZRot,float YRot,float XRot,UInt32 Flags,bool bInterior)

{
  int iVar1;
  Int16 IVar2;
  Int32 IVar3;
  UInt8 UVar4;
  int iVar5;
  int iVar6;
  UInt8 UVar7;
  int iVar8;
  byte bVar9;
  Int32 *pIVar10;
  long lVar11;
  COccluder *pCVar12;
  
  IVar3 = NumInteriorOccludersOnMap;
  iVar1 = NumOccludersOnMap;
  IVar2 = FarAwayList;
                    /* Unresolved local var: Int32 Length@[???]
                       Unresolved local var: Int32 Width@[???]
                       Unresolved local var: Int32 Height@[???]
                       Unresolved local var: Int32 NumZeros@[???] */
  iVar8 = (int)ABS(ArgLength);
                    /* Begin: inline float Abs(float f) */
  iVar6 = (int)ABS(ArgWidth);
  iVar5 = (int)ABS(ArgHeight);
  bVar9 = 1;
  if (iVar8 == 0) {
    bVar9 = 2;
  }
  if (iVar6 != 0) {
    bVar9 = iVar8 == 0;
  }
  if (iVar5 == 0) {
    bVar9 = bVar9 + 1;
  }
  if (bVar9 < 2) {
    for (; ZRot < 0.0; ZRot = ZRot + 360.0) {
    }
    for (; 360.0 < ZRot; ZRot = ZRot + -360.0) {
    }
    for (; YRot < 0.0; YRot = YRot + 360.0) {
    }
    for (; 360.0 < YRot; YRot = YRot + -360.0) {
    }
    for (; XRot < 0.0; XRot = XRot + 360.0) {
    }
    for (; 360.0 < XRot; XRot = XRot + -360.0) {
    }
    if (bInterior) {
      pIVar10 = &NumInteriorOccludersOnMap;
      lVar11 = (long)NumInteriorOccludersOnMap;
      if (0x27 < NumInteriorOccludersOnMap) {
        return;
      }
                    /* Begin: inline void SetCenterX(COccluder * this, float Val) */
                    /* Begin: inline void SetCenterY(COccluder * this, float Val) */
                    /* Begin: inline void SetCenterZ(COccluder * this, float Val) */
      pCVar12 = aInteriorOccluders + lVar11;
                    /* Begin: inline void SetLength(COccluder * this, float Val) */
                    /* Begin: inline void SetRotX(COccluder * this, float Val) */
                    /* Begin: inline void SetWidth(COccluder * this, float Val) */
      pCVar12->iCenterX = (Int16)(int)(X * 4.0);
                    /* Begin: inline void SetHeight(COccluder * this, float Val) */
                    /* Begin: inline void SetRotZ(COccluder * this, float Val) */
      aInteriorOccluders[lVar11].iCenterY = (Int16)(int)(Y * 4.0);
      aInteriorOccluders[lVar11].iCenterZ = (Int16)(int)(Z * 4.0);
      aInteriorOccluders[lVar11].iWidth = (Int16)(int)((float)iVar6 * 4.0);
      UVar4 = (UInt8)(int)(XRot * 0.017453292 * 40.743664);
      UVar7 = (UInt8)(int)(ZRot * 0.017453292 * 40.743664);
      aInteriorOccluders[lVar11].iLength = (Int16)(int)((float)iVar8 * 4.0);
      aInteriorOccluders[lVar11].iHeight = (Int16)(int)((float)iVar5 * 4.0);
      iVar1 = IVar3;
                    /* Begin: inline void SetRotY(COccluder * this, float Val) */
    }
    else {
      pIVar10 = &NumOccludersOnMap;
      lVar11 = (long)NumOccludersOnMap;
      if (999 < NumOccludersOnMap) {
        return;
      }
                    /* Begin: inline void SetCenterX(COccluder * this, float Val) */
                    /* Begin: inline void SetCenterY(COccluder * this, float Val) */
                    /* Begin: inline void SetCenterZ(COccluder * this, float Val) */
      pCVar12 = aOccluders + lVar11;
      FarAwayList = (Int16)NumOccludersOnMap;
                    /* Begin: inline void SetLength(COccluder * this, float Val) */
                    /* Begin: inline void SetRotX(COccluder * this, float Val) */
      aOccluders[lVar11].iCenterY = (Int16)(int)(Y * 4.0);
                    /* Begin: inline void SetWidth(COccluder * this, float Val) */
      pCVar12->iCenterX = (Int16)(int)(X * 4.0);
                    /* Begin: inline void SetHeight(COccluder * this, float Val) */
                    /* Begin: inline void SetRotY(COccluder * this, float Val) */
                    /* Begin: inline void SetRotZ(COccluder * this, float Val) */
      aOccluders[lVar11].iCenterZ = (Int16)(int)(Z * 4.0);
      aOccluders[lVar11].iLength = (Int16)(int)((float)iVar8 * 4.0);
      aOccluders[lVar11].iWidth = (Int16)(int)((float)iVar6 * 4.0);
      aOccluders[lVar11].iHeight = (Int16)(int)((float)iVar5 * 4.0);
      UVar4 = (UInt8)(int)(XRot * 0.017453292 * 40.743664);
      UVar7 = (UInt8)(int)(ZRot * 0.017453292 * 40.743664);
      *(ushort *)&aOccluders[lVar11].field_0x10 = IVar2 & 0x7fffU | (ushort)(Flags != 0) << 0xf;
    }
    pCVar12->iRotX = UVar4;
    pCVar12->iRotY = (UInt8)(int)(YRot * 0.017453292 * 40.743664);
    pCVar12->iRotZ = UVar7;
    *pIVar10 = iVar1 + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3040` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 1 | `0x7d3040` | **COPY** | `(unique, 0x100002b5, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 2 | `0x7d3040` | **COPY** | `(unique, 0x100002b7, 4)` | `(ram, 0xde8538, 4)` | Direct copy/assignment of a value |
| 3 | `0x7d3040` | **COPY** | `(unique, 0x100002bb, 4)` | `(ram, 0xde880c, 4)` | Direct copy/assignment of a value |
| 4 | `0x7d3044` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 5 | `0x7d3048` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 6 | `0x7d304c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 7 | `0x7d3054` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 8 | `0x7d3058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7d305c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 10 | `0x7d3064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7d3064` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4058, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7d3064` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 13 | `0x7d3064` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x7d3068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7d306c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d306c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100002c3, 1), (unique, 0x100002c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7d306c` | **COPY** | `(unique, 0x100002c3, 1)` | `(unique, 0x34700, 1)` | Direct copy/assignment of a value |
| 18 | `0x7d306c` | **COPY** | `(unique, 0x100002c4, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 19 | `0x7d3070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x7d3074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7d3074` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (const, 0x1, 1)` | Integer addition |
| 22 | `0x7d3074` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(unique, 0x3b200, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7d307c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 24 | `0x7d307c` | **CBRANCH** | `` | `(ram, 0x7d3270, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7d3080` | **FLOAT_LESS** | `(unique, 0x10000277, 1)` | `(unique, 0x10000273, 4), (const, 0x0, 4)` | Floating-point less-than |
| 26 | `0x7d3084` | **CBRANCH** | `` | `(ram, 0x7d309c, 1), (unique, 0x10000277, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7d3084` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7d3090` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x10000273, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 29 | `0x7d30a8` | **FLOAT_LESS** | `(unique, 0x10000278, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000287, 4)` | Floating-point less-than |
| 30 | `0x7d30a8` | **CBRANCH** | `` | `(ram, 0x7d30c8, 1), (unique, 0x10000278, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7d30a8` | **MULTIEQUAL** | `(unique, 0x10000287, 4)` | `(register, 0x50c0, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7d30b4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x10000287, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 33 | `0x7d30c4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 34 | `0x7d30c8` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7d30c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 36 | `0x7d30cc` | **CBRANCH** | `` | `(ram, 0x7d30c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7d30d8` | **FLOAT_LESS** | `(unique, 0x1000027d, 1)` | `(const, 0x43b40000, 4), (unique, 0x1000027e, 4)` | Floating-point less-than |
| 38 | `0x7d30d8` | **CBRANCH** | `` | `(ram, 0x7d30f8, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7d30d8` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7d30e4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x1000027e, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 41 | `0x7d30f4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 42 | `0x7d30f8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(stack, 0x0, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7d30f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 44 | `0x7d30fc` | **CBRANCH** | `` | `(ram, 0x7d30f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7d3104` | **FLOAT_LESS** | `(unique, 0x10000282, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000283, 4)` | Floating-point less-than |
| 46 | `0x7d3104` | **CBRANCH** | `` | `(ram, 0x7d311c, 1), (unique, 0x10000282, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7d3104` | **MULTIEQUAL** | `(unique, 0x10000283, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7d3110` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000283, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 49 | `0x7d3124` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000283, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 50 | `0x7d3128` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x1000027e, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 51 | `0x7d312c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000287, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 52 | `0x7d3130` | **CBRANCH** | `` | `(ram, 0x7d31bc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7d3138` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xde880c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7d313c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xde880c, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7d3144` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x27, 4), (ram, 0xde880c, 4)` | Signed integer less-than (<) |
| 56 | `0x7d3144` | **CBRANCH** | `` | `(ram, 0x7d3270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7d3150` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 58 | `0x7d3150` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 59 | `0x7d3158` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 60 | `0x7d315c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 61 | `0x7d315c` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 62 | `0x7d3160` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 63 | `0x7d3164` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 64 | `0x7d3164` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 65 | `0x7d3168` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 66 | `0x7d3170` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7d3170` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100000f3, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7d3174` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 69 | `0x7d3174` | **TRUNC** | `(register, 0x4078, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 70 | `0x7d317c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 71 | `0x7d317c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 72 | `0x7d3180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 73 | `0x7d3180` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x7d3180` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d3180` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d3180` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d3180` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7d3184` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 79 | `0x7d3184` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 80 | `0x7d3188` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 81 | `0x7d318c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 82 | `0x7d3190` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 83 | `0x7d3194` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x7d3198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 85 | `0x7d3198` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x7d3198` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d3198` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d3198` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d3198` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7d3198` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7d3198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7d319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 93 | `0x7d319c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7d319c` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d319c` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d319c` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d319c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7d319c` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000010b, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7d319c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7d31a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 101 | `0x7d31a0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7d31a0` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d31a0` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d31a0` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7d31a0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7d31a0` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000012b, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7d31a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7d31a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 109 | `0x7d31a4` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x7d31a8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 111 | `0x7d31ac` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 112 | `0x7d31ac` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x7d31b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 114 | `0x7d31b0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x7d31b0` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d31b0` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d31b0` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d31b0` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7d31b0` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000011b, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7d31b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f3, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7d31b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 122 | `0x7d31b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x7d31b4` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d31b4` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d31b4` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d31b4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xde853c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7d31b4` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0x1000013b, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7d31b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000203, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7d31b8` | **BRANCH** | `` | `(ram, 0x7d3260, 1)` | Unconditional jump to target address |
| 130 | `0x7d31b8` | **COPY** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002bb, 4)` | Direct copy/assignment of a value |
| 131 | `0x7d31c0` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xde8538, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7d31c4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xde8538, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x7d31cc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3e7, 4), (ram, 0xde8538, 4)` | Signed integer less-than (<) |
| 134 | `0x7d31cc` | **CBRANCH** | `` | `(ram, 0x7d3270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7d31e0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 136 | `0x7d31e0` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 137 | `0x7d31e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 138 | `0x7d31ec` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 139 | `0x7d31ec` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 140 | `0x7d31f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 141 | `0x7d31f4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 142 | `0x7d31f4` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 143 | `0x7d31f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 144 | `0x7d3200` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7d3200` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x1000008b, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7d3208` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xde8538, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7d320c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 148 | `0x7d320c` | **TRUNC** | `(register, 0x4080, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 149 | `0x7d3214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x7d3218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 151 | `0x7d3218` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x7d3218` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(unique, 0x74a00, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d3218` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d3218` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d3218` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7d3218` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x10000093, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7d3218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000213, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7d3220` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 159 | `0x7d3220` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 160 | `0x7d3224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 161 | `0x7d3224` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x7d3224` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d3224` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d3224` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7d3224` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7d3228` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 167 | `0x7d3228` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 168 | `0x7d322c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 169 | `0x7d3234` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x4222f983, 4)` | Floating-point multiplication |
| 170 | `0x7d3238` | **INT_AND** | `(unique, 0x10000061, 2)` | `(unique, 0x100002b5, 2), (const, 0x7fff, 2)` | Bitwise AND |
| 171 | `0x7d3238` | **INT_LEFT** | `(unique, 0x10000063, 2)` | `(unique, 0x10000069, 2), (const, 0xf, 4)` | Left bit shift |
| 172 | `0x7d3238` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000061, 2), (unique, 0x10000063, 2)` | Bitwise OR |
| 173 | `0x7d3240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 174 | `0x7d3240` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x7d3240` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d3240` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d3240` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d3240` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7d3240` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x100000a3, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7d3240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7d3244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 182 | `0x7d3244` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x7d3244` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d3244` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d3244` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d3244` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7d3244` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x100000b3, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7d3244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000233, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7d3248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 190 | `0x7d3248` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x7d3248` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7d3248` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7d3248` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7d3248` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7d3248` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x100000c3, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7d3248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7d324c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 198 | `0x7d324c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x7d324c` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d324c` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d324c` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d324c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7d324c` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x100000d3, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7d324c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000253, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7d3250` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 206 | `0x7d3250` | **SUBPIECE** | `(register, 0x4040, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x7d3258` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 208 | `0x7d3258` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x7d325c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 210 | `0x7d325c` | **INT_ZEXT** | `(unique, 0x10000069, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7d325c` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d325c` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d325c` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d325c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xde3ee8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7d325c` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x100000e3, 8), (register, 0x4060, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7d325c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000263, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7d325c` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 218 | `0x7d3260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 219 | `0x7d3260` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7d3260` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7d3260` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7d3260` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7d3260` | **MULTIEQUAL** | `(unique, 0x4cd00, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7d3260` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7d3260` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7d3260` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7d3260` | **MULTIEQUAL** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (ram, 0xde8538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x7d3260` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d3260` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x7d3260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7d3264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 232 | `0x7d3264` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x7d3264` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d3264` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d3264` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d3264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7d3268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 238 | `0x7d3268` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d3268` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d3268` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d3268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7d326c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4060, 4)` | Store value to memory address |
| 243 | `0x7d326c` | **INDIRECT** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d326c` | **INDIRECT** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d326c` | **INDIRECT** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7d3270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x7d3270` | **COPY** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 248 | `0x7d3270` | **MULTIEQUAL** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7d3270` | **COPY** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4)` | Direct copy/assignment of a value |
| 250 | `0x7d3270` | **MULTIEQUAL** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4), (ram, 0xde8538, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7d3270` | **COPY** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4)` | Direct copy/assignment of a value |
| 252 | `0x7d3270` | **MULTIEQUAL** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4), (ram, 0xde880c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7d3270` | **COPY** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 254 | `0x7d3270` | **COPY** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4)` | Direct copy/assignment of a value |
| 255 | `0x7d3270` | **COPY** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4)` | Direct copy/assignment of a value |
| 256 | `0x7d3270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x7d3270` | **COPY** | `(ram, 0x98eb6c, 2)` | `(ram, 0x98eb6c, 2)` | Direct copy/assignment of a value |
| 258 | `0x7d3270` | **COPY** | `(ram, 0xde8538, 4)` | `(ram, 0xde8538, 4)` | Direct copy/assignment of a value |
| 259 | `0x7d3270` | **COPY** | `(ram, 0xde880c, 4)` | `(ram, 0xde880c, 4)` | Direct copy/assignment of a value |
| 260 | `0x7d3270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ABS | Floating-point absolute value |
| COPY | Direct copy/assignment of a value |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar3 | (unique, 0x100002bb, 4) | ? | — | 1437 | 1438 | 1 |
| UVar4 | (register, 0x4040, 1) | ? | — | 444 | 1238 | 794 |
| UVar4 | (register, 0x4040, 1) | ? | — | 1236 | 1238 | 2 |
| UVar4 | (register, 0x4040, 1) | ? | — | 1237 | 1238 | 1 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 416 | 1239 | 823 |
| iVar1 | (unique, 0x100002b7, 4) | ? | — | 1239 | 1436 | 197 |
| iVar1 | (unique, 0x100002bf, 4) | ? | — | 1239 | 1438 | 199 |
| IVar2 | (unique, 0x100002b5, 2) | ? | — | 574 | 1435 | 861 |
| UVar7 | (register, 0x4050, 1) | ? | — | 450 | 1233 | 783 |
| UVar7 | (register, 0x4050, 1) | ? | — | 1231 | 1233 | 2 |
| UVar7 | (register, 0x4050, 1) | ? | — | 1232 | 1233 | 1 |
| iVar8 | (register, 0x4050, 4) | ? | — | 10 | 486 | 476 |
| X | (register, 0x5000, 4) | ? | — | 347 | 482 | 135 |
| iVar5 | (register, 0x4040, 4) | ? | — | 30 | 504 | 474 |
| iVar6 | (register, 0x4048, 4) | ? | — | 18 | 495 | 477 |
| Z | (register, 0x5040, 4) | ? | — | 366 | 501 | 135 |
| lVar11 | (register, 0x4060, 8) | ? | — | 460 | 1403 | 943 |
| lVar11 | (register, 0x4060, 8) | ? | — | 328 | 1391 | 1063 |
| Y | (register, 0x5020, 4) | ? | — | 357 | 492 | 135 |
| pCVar12 | (register, 0x4070, 8) | ? | — | 978 | 1418 | 440 |
| pCVar12 | (register, 0x4070, 8) | ? | — | 978 | 1414 | 436 |
| pCVar12 | (register, 0x4070, 8) | ? | — | 978 | 1415 | 437 |
| ArgLength | (register, 0x5080, 4) | ? | — | 0 | 0 | 0 |
| bVar9 | (unique, 0x34700, 1) | ? | — | 78 | 1250 | 1172 |
| bVar9 | (unique, 0x34700, 1) | ? | — | 1249 | 1250 | 1 |
| bVar9 | (unique, 0x34700, 1) | ? | — | 1251 | 1439 | 188 |
| bVar9 | (unique, 0x34700, 1) | ? | — | 1251 | 1252 | 1 |
| bVar9 | (unique, 0x3b200, 1) | ? | — | 1248 | 1250 | 2 |
| bVar9 | (unique, 0x100002c3, 1) | ? | — | 1248 | 1439 | 191 |
| bVar9 | (unique, 0x100002c4, 1) | ? | — | 1248 | 1440 | 192 |
| bVar9 | (register, 0x4058, 1) | ? | — | 1251 | 1253 | 2 |
| ArgWidth | (register, 0x5060, 4) | ? | — | 5 | 5 | 0 |
| pIVar10 | (register, 0x4058, 8) | ? | — | 452 | 952 | 500 |
| pIVar10 | (register, 0x4058, 8) | ? | — | 325 | 952 | 627 |
| pIVar10 | (register, 0x4058, 8) | ? | — | 457 | 952 | 495 |
| ZRot | (unique, 0x10000273, 4) | ? | — | 102 | 1413 | 1311 |
| ZRot | (unique, 0x10000287, 4) | ? | — | 142 | 1413 | 1271 |
| ZRot | (register, 0x50c0, 4) | ? | — | 151 | 1413 | 1262 |
| ZRot | (register, 0x50c0, 4) | ? | — | 102 | 1405 | 1303 |
| ZRot | (register, 0x50c0, 4) | ? | — | 1405 | 1405 | 0 |
| ArgHeight | (register, 0x50a0, 4) | ? | — | 12 | 12 | 0 |
| XRot | (unique, 0x10000283, 4) | ? | — | 266 | 1412 | 1146 |
| XRot | (register, 0x5080, 4) | ? | — | 275 | 1412 | 1137 |
| XRot | (register, 0x5080, 4) | ? | — | 614 | 1412 | 798 |
| XRot | (register, 0x5080, 4) | ? | — | 614 | 1039 | 425 |
| XRot | (stack, 0x0, 4) | ? | — | 1039 | 1039 | 0 |
| YRot | (unique, 0x1000027e, 4) | ? | — | 207 | 1410 | 1203 |
| YRot | (register, 0x50e0, 4) | ? | — | 216 | 1410 | 1194 |
| YRot | (register, 0x50e0, 4) | ? | — | 619 | 1410 | 791 |
| YRot | (register, 0x50e0, 4) | ? | — | 1104 | 1104 | 0 |
| YRot | (register, 0x50e0, 4) | ? | — | 619 | 1104 | 485 |
| bInterior | (register, 0x4008, 1) | ? | — | 322 | 322 | 0 |
| Flags | (register, 0x4000, 4) | ? | — | 533 | 533 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | float | 1 |
| Z | float | 1 |
| Y | float | 1 |
| ArgLength | float | 1 |
| ArgWidth | float | 1 |
| ZRot | float | 5 |
| ArgHeight | float | 1 |
| XRot | float | 5 |
| YRot | float | 5 |
| bInterior | bool | 1 |
| Flags | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar4 | (register, 0x4040, 1) | 0x7d3260 | STORE@0x7d3260 |
| iVar1 | (unique, 0x4cd00, 4) | 0x7d3260 | INT_ADD@0x7d3194 |
| UVar7 | (register, 0x4050, 1) | 0x7d3260 | STORE@0x7d3268 |
| pCVar12 | (register, 0x4070, 8) | 0x7d3260 | PTRSUB@0x7d3260, PTRSUB@0x7d3264, PTRSUB@0x7d3268 |
| bVar9 | (unique, 0x34700, 1) | 0x7d3074 | INT_LESS@0x7d307c |
| bVar9 | (unique, 0x34700, 1) | 0x7d3064 | COPY@0x7d306c |
| bVar9 | (unique, 0x3b200, 1) | 0x7d306c | INT_ADD@0x7d3074, MULTIEQUAL@0x7d3074 |
| pIVar10 | (register, 0x4058, 8) | 0x7d3260 | STORE@0x7d326c |
| ZRot | (unique, 0x10000273, 4) | 0x7d3084 | FLOAT_LESS@0x7d3080, FLOAT_ADD@0x7d3090, MULTIEQUAL@0x7d30a8 |
| ZRot | (unique, 0x10000287, 4) | 0x7d30a8 | FLOAT_LESS@0x7d30a8, FLOAT_ADD@0x7d30b4, FLOAT_MULT@0x7d312c |
| XRot | (unique, 0x10000283, 4) | 0x7d3104 | FLOAT_LESS@0x7d3104, FLOAT_ADD@0x7d3110, FLOAT_MULT@0x7d3124 |
| XRot | (register, 0x5080, 4) | 0x7d30f8 | FLOAT_LESS@0x7d30f8, FLOAT_ADD@0x7d30f4, MULTIEQUAL@0x7d3104 |
| YRot | (unique, 0x1000027e, 4) | 0x7d30d8 | FLOAT_LESS@0x7d30d8, FLOAT_ADD@0x7d30e4, FLOAT_MULT@0x7d3128 |
| YRot | (register, 0x50e0, 4) | 0x7d30c8 | FLOAT_LESS@0x7d30c8, FLOAT_ADD@0x7d30c4, MULTIEQUAL@0x7d30d8 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 132

## Decompiler AST

Nodes: 551 | Edges: 550

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d3040 | — |
| block_1 | BlockNode | B1 | 0x7d3064 | — |
| block_2 | BlockNode | B2 | 0x7d3064 | — |
| block_3 | BlockNode | B3 | 0x7d306c | — |
| block_4 | BlockNode | B4 | 0x7d306c | — |
| block_5 | BlockNode | B5 | 0x7d3074 | — |
| block_6 | BlockNode | B6 | 0x7d3074 | — |
| block_7 | BlockNode | B7 | 0x7d3084 | — |
| block_8 | BlockNode | B8 | 0x7d3090 | — |
| block_9 | BlockNode | B9 | 0x7d30a8 | — |
| block_10 | BlockNode | B10 | 0x7d30b4 | — |
| block_11 | BlockNode | B11 | 0x7d30c8 | — |
| block_12 | BlockNode | B12 | 0x7d30c4 | — |
| block_13 | BlockNode | B13 | 0x7d30d8 | — |
| block_14 | BlockNode | B14 | 0x7d30e4 | — |
| block_15 | BlockNode | B15 | 0x7d30f8 | — |
| block_16 | BlockNode | B16 | 0x7d30f4 | — |
| block_17 | BlockNode | B17 | 0x7d3104 | — |
| block_18 | BlockNode | B18 | 0x7d3110 | — |
| block_19 | BlockNode | B19 | 0x7d311c | — |
| block_20 | BlockNode | B20 | 0x7d31bc | — |
| block_21 | BlockNode | B21 | 0x7d3270 | — |
| block_22 | BlockNode | B22 | 0x7d31d0 | — |
| block_23 | BlockNode | B23 | 0x7d3134 | — |
| block_24 | BlockNode | B24 | 0x7d3270 | — |
| block_25 | BlockNode | B25 | 0x7d3148 | — |
| block_26 | BlockNode | B26 | 0x7d3260 | — |
| block_27 | BlockNode | B27 | 0x7d3270 | — |
| stmt_0 | StmtNode | assignment | 0x7d3040 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d3040 | 1 |
| expr_3 | ExprNode | (unique, 0x100002b5, 2) (ram, 0x98eb6c, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d3040 | 2 |
| expr_5 | ExprNode | (unique, 0x100002b7, 4) (ram, 0xde8538, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d3040 | 3 |
| expr_7 | ExprNode | (unique, 0x100002bb, 4) (ram, 0xde880c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d3044 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d3048 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d304c | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d3054 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d3058 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d305c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x50a0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7d3064 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d3064 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 1) (register, 0x4058, 1), (unique, 0x34700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d3064 | 12 |
| expr_25 | ExprNode | (unique, 0x34700, 1) (const, 0x2, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d3064 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d3068 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7d306c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d306c | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 1) (unique, 0x100002c3, 1), (unique, 0x100002c4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d306c | 17 |
| expr_35 | ExprNode | (unique, 0x100002c3, 1) (unique, 0x34700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d306c | 18 |
| expr_37 | ExprNode | (unique, 0x100002c4, 1) (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d3070 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7d3074 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d3074 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 1) (unique, 0x3b200, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d3074 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 1) (unique, 0x3b200, 1), (unique, 0x34700, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d307c | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 1), (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7d307c | 24 |
| expr_49 | ExprNode | None (ram, 0x7d3270, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d3080 | 25 |
| expr_51 | ExprNode | (unique, 0x10000277, 1) (unique, 0x10000273, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7d3084 | 26 |
| expr_53 | ExprNode | None (ram, 0x7d309c, 1), (unique, 0x10000277, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d3084 | 27 |
| expr_55 | ExprNode | (unique, 0x10000273, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d3090 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000273, 4), (const, 0x43b40000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d30a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000278, 1) (const, 0x43b40000, 4), (unique, 0x10000287, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7d30a8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7d30c8, 1), (unique, 0x10000278, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d30a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000287, 4) (register, 0x50c0, 4), (unique, 0x10000273, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d30b4 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000287, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d30c4 | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x43b40000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d30c8 | 34 |
| expr_69 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d30c8 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7d30cc | 36 |
| expr_73 | ExprNode | None (ram, 0x7d30c4, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d30d8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000027d, 1) (const, 0x43b40000, 4), (unique, 0x1000027e, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7d30d8 | 38 |
| expr_77 | ExprNode | None (ram, 0x7d30f8, 1), (unique, 0x1000027d, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d30d8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000027e, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d30e4 | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000027e, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d30f4 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43b40000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d30f8 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (stack, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d30f8 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7d30fc | 44 |
| expr_89 | ExprNode | None (ram, 0x7d30f4, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d3104 | 45 |
| expr_91 | ExprNode | (unique, 0x10000282, 1) (const, 0x43b40000, 4), (unique, 0x10000283, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7d3104 | 46 |
| expr_93 | ExprNode | None (ram, 0x7d311c, 1), (unique, 0x10000282, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d3104 | 47 |
| expr_95 | ExprNode | (unique, 0x10000283, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d3110 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (unique, 0x10000283, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d3124 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (unique, 0x10000283, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d3128 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (unique, 0x1000027e, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d312c | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000287, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7d3130 | 52 |
| expr_105 | ExprNode | None (ram, 0x7d31bc, 1), (register, 0x4008, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d3138 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xde880c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d313c | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (ram, 0xde880c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d3144 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (const, 0x27, 4), (ram, 0xde880c, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7d3144 | 56 |
| expr_113 | ExprNode | None (ram, 0x7d3270, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d3150 | 57 |
| expr_115 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d3150 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 4) (unique, 0x170900, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d3158 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d315c | 60 |
| expr_121 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d315c | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d3160 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d3164 | 63 |
| expr_127 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d3164 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d3168 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d3170 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d3170 | 67 |
| expr_135 | ExprNode | (register, 0x4070, 8) (unique, 0x100000f3, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x7d3174 | 68 |
| expr_137 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d3174 | 69 |
| expr_139 | ExprNode | (register, 0x4078, 4) (unique, 0x170900, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d317c | 70 |
| expr_141 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d317c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_144 | StmtNode | store | 0x7d3180 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d3180 | 73 |
| expr_147 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d3180 | 74 |
| expr_149 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x189, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d3180 | 75 |
| expr_151 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x189, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d3180 | 76 |
| expr_153 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x189, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d3180 | 77 |
| expr_155 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d3184 | 78 |
| expr_157 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d3184 | 79 |
| expr_159 | ExprNode | (register, 0x4068, 4) (unique, 0x170900, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d3188 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x4222f983, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d318c | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x4222f983, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d3190 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0x4222f983, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d3194 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | store | 0x7d3198 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d3198 | 85 |
| expr_171 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d3198 | 86 |
| expr_173 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1a6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d3198 | 87 |
| expr_175 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1a6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d3198 | 88 |
| expr_177 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x1a6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d3198 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d3198 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000fb, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x7d3198 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c3, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7d319c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d319c | 93 |
| expr_187 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d319c | 94 |
| expr_189 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1a9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d319c | 95 |
| expr_191 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1a9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d319c | 96 |
| expr_193 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x1a9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d319c | 97 |
| expr_195 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d319c | 98 |
| expr_197 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000010b, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x7d319c | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x7d31a0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d31a0 | 101 |
| expr_203 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d31a0 | 102 |
| expr_205 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1ac, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d31a0 | 103 |
| expr_207 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1ac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d31a0 | 104 |
| expr_209 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x1ac, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d31a0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d31a0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000012b, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x7d31a0 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d31a4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d31a4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d31a8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d31ac | 111 |
| expr_223 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d31ac | 112 |
| expr_225 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7d31b0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d31b0 | 114 |
| expr_229 | ExprNode | (unique, 0x74a00, 2) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d31b0 | 115 |
| expr_231 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1b5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d31b0 | 116 |
| expr_233 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1b5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d31b0 | 117 |
| expr_235 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x1b5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d31b0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d31b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000011b, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x7d31b0 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f3, 8), (const, 0x6, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7d31b4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d31b4 | 122 |
| expr_245 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d31b4 | 123 |
| expr_247 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1b8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d31b4 | 124 |
| expr_249 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1b8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d31b4 | 125 |
| expr_251 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x1b8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d31b4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xde853c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d31b4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000013b, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_256 | StmtNode | assignment | 0x7d31b4 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000203, 8), (const, 0xa, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x7d31b8 | 129 |
| expr_259 | ExprNode | None (ram, 0x7d3260, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d31b8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002bf, 4) (unique, 0x100002bb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d31c0 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xde8538, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d31c4 | 132 |
| expr_265 | ExprNode | (register, 0x4060, 8) (ram, 0xde8538, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d31cc | 133 |
| expr_267 | ExprNode | (unique, 0x2800, 1) (const, 0x3e7, 4), (ram, 0xde8538, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7d31cc | 134 |
| expr_269 | ExprNode | None (ram, 0x7d3270, 1), (unique, 0x2800, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d31e0 | 135 |
| expr_271 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d31e0 | 136 |
| expr_273 | ExprNode | (register, 0x4068, 4) (unique, 0x170900, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d31e8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d31ec | 138 |
| expr_277 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d31ec | 139 |
| expr_279 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d31f0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d31f4 | 141 |
| expr_283 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d31f4 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d31f8 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d3200 | 144 |
| expr_289 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d3200 | 145 |
| expr_291 | ExprNode | (register, 0x4070, 8) (unique, 0x1000008b, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_292 | StmtNode | assignment | 0x7d3208 | 146 |
| expr_293 | ExprNode | (unique, 0x74a00, 2) (ram, 0xde8538, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d320c | 147 |
| expr_295 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d320c | 148 |
| expr_297 | ExprNode | (register, 0x4080, 4) (unique, 0x170900, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d3214 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x7d3218 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d3218 | 151 |
| expr_303 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d3218 | 152 |
| expr_305 | ExprNode | (ram, 0x98eb6c, 2) (unique, 0x74a00, 2), (const, 0x21c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d3218 | 153 |
| expr_307 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x21c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d3218 | 154 |
| expr_309 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x21c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d3218 | 155 |
| expr_311 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d3218 | 156 |
| expr_313 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000093, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x7d3218 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000213, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d3220 | 158 |
| expr_317 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d3220 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_320 | StmtNode | store | 0x7d3224 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x74a00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d3224 | 161 |
| expr_323 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d3224 | 162 |
| expr_325 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x225, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d3224 | 163 |
| expr_327 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x225, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d3224 | 164 |
| expr_329 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x225, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d3224 | 165 |
| expr_331 | ExprNode | (unique, 0x10000293, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d3228 | 166 |
| expr_333 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d3228 | 167 |
| expr_335 | ExprNode | (register, 0x4068, 4) (unique, 0x170900, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d322c | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x4222f983, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d3234 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0x4222f983, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d3238 | 170 |
| expr_341 | ExprNode | (unique, 0x10000061, 2) (unique, 0x100002b5, 2), (const, 0x7fff, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d3238 | 171 |
| expr_343 | ExprNode | (unique, 0x10000063, 2) (unique, 0x10000069, 2), (const, 0xf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d3238 | 172 |
| expr_345 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000061, 2), (unique, 0x10000063, 2) | — | — |
| stmt_346 | StmtNode | store | 0x7d3240 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d3240 | 174 |
| expr_349 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d3240 | 175 |
| expr_351 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x253, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d3240 | 176 |
| expr_353 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x253, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d3240 | 177 |
| expr_355 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x253, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d3240 | 178 |
| expr_357 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d3240 | 179 |
| expr_359 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100000a3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x7d3240 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | store | 0x7d3244 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d3244 | 182 |
| expr_365 | ExprNode | (unique, 0x74a00, 2) (register, 0x4080, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d3244 | 183 |
| expr_367 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x256, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d3244 | 184 |
| expr_369 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x256, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d3244 | 185 |
| expr_371 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x256, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d3244 | 186 |
| expr_373 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d3244 | 187 |
| expr_375 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000b3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x7d3244 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000233, 8), (const, 0x6, 8) | — | — |
| stmt_378 | StmtNode | store | 0x7d3248 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d3248 | 190 |
| expr_381 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d3248 | 191 |
| expr_383 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x259, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d3248 | 192 |
| expr_385 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x259, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d3248 | 193 |
| expr_387 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x259, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d3248 | 194 |
| expr_389 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d3248 | 195 |
| expr_391 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100000c3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x7d3248 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | store | 0x7d324c | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d324c | 198 |
| expr_397 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d324c | 199 |
| expr_399 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x25c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d324c | 200 |
| expr_401 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x25c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d324c | 201 |
| expr_403 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x25c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d324c | 202 |
| expr_405 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d324c | 203 |
| expr_407 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100000d3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x7d324c | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000253, 8), (const, 0xa, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d3250 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d3250 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d3258 | 207 |
| expr_415 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d3258 | 208 |
| expr_417 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | store | 0x7d325c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x74a00, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d325c | 210 |
| expr_421 | ExprNode | (unique, 0x10000069, 2) (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d325c | 211 |
| expr_423 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x265, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d325c | 212 |
| expr_425 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x265, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d325c | 213 |
| expr_427 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x265, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d325c | 214 |
| expr_429 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xde3ee8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d325c | 215 |
| expr_431 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100000e3, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x7d325c | 216 |
| expr_433 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000263, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d325c | 217 |
| expr_435 | ExprNode | (unique, 0x100002c5, 8) (unique, 0xbe00, 8) | — | — |
| stmt_436 | StmtNode | store | 0x7d3260 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d3260 | 219 |
| expr_439 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d3260 | 220 |
| expr_441 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d3260 | 221 |
| expr_443 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (register, 0x4050, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d3260 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d3260 | 223 |
| expr_447 | ExprNode | (unique, 0x4cd00, 4) (unique, 0x100002bf, 4), (unique, 0x100002b7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d3260 | 224 |
| expr_449 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1bc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d3260 | 225 |
| expr_451 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d3260 | 226 |
| expr_453 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1bc, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d3260 | 227 |
| expr_455 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (ram, 0xde8538, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d3260 | 228 |
| expr_457 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (const, 0x1bc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d3260 | 229 |
| expr_459 | ExprNode | (ram, 0xde880c, 4) (ram, 0xde880c, 4), (ram, 0xde880c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d3260 | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0xe, 8) | — | — |
| stmt_462 | StmtNode | store | 0x7d3264 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d3264 | 232 |
| expr_465 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d3264 | 233 |
| expr_467 | ExprNode | (ram, 0x98eb6c, 2) (ram, 0x98eb6c, 2), (const, 0x1bf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d3264 | 234 |
| expr_469 | ExprNode | (ram, 0xde8538, 4) (ram, 0xde8538, 4), (const, 0x1bf, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d3264 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d3040 | (register, 0x5080, 4) = float_abs((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 1 | 0x7d3040 | (unique, 0x100002b5, 2) = copy((ram, 0x98eb6c, 2)) | (unique, 0x100002b5, 2) | (ram, 0x98eb6c, 2) | inferred |
| 2 | 0x7d3040 | (unique, 0x100002b7, 4) = copy((ram, 0xde8538, 4)) | (unique, 0x100002b7, 4) | (ram, 0xde8538, 4) | inferred |
| 3 | 0x7d3040 | (unique, 0x100002bb, 4) = copy((ram, 0xde880c, 4)) | (unique, 0x100002bb, 4) | (ram, 0xde880c, 4) | inferred |
| 4 | 0x7d3044 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 5 | 0x7d3048 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 6 | 0x7d304c | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 7 | 0x7d3054 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 8 | 0x7d3058 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7d305c | (register, 0x4040, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4040, 4) | (register, 0x50a0, 4) | inferred |
| 10 | 0x7d3064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7d3064 | (unique, 0x34700, 1) = phi((register, 0x4058, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4058, 1), (unique, 0x34700, 1) | inferred |
| 12 | 0x7d3064 | (unique, 0x34700, 1) = copy((const, 0x2, 1)) | (unique, 0x34700, 1) | (const, 0x2, 1) | inferred |
| 13 | 0x7d3064 | (register, 0x4058, 1) = copy((const, 0x1, 1)) | (register, 0x4058, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x7d3068 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7d306c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7d306c | (unique, 0x3b200, 1) = phi((unique, 0x100002c3, 1), (unique, 0x100002c4, 1)) | (unique, 0x3b200, 1) | (unique, 0x100002c3, 1), (unique, 0x100002c4, 1) | inferred |
| 17 | 0x7d306c | (unique, 0x100002c3, 1) = copy((unique, 0x34700, 1)) | (unique, 0x100002c3, 1) | (unique, 0x34700, 1) | inferred |
| 18 | 0x7d306c | (unique, 0x100002c4, 1) = copy((register, 0x108, 1)) | (unique, 0x100002c4, 1) | (register, 0x108, 1) | inferred |
| 19 | 0x7d3070 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7d3074 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7d3074 | (unique, 0x34700, 1) = (unique, 0x3b200, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (unique, 0x3b200, 1), (const, 0x1, 1) | exact |
| 22 | 0x7d3074 | (unique, 0x34700, 1) = phi((unique, 0x3b200, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (unique, 0x3b200, 1), (unique, 0x34700, 1) | inferred |
| 23 | 0x7d307c | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 1), (const, 0x2, 1)) | (unique, 0x1d00, 1) | (unique, 0x34700, 1), (const, 0x2, 1) | inferred |
| 24 | 0x7d307c | if ((unique, 0x1d00, 1)) goto (ram, 0x7d3270, 1) |  | (ram, 0x7d3270, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x7d3080 | (unique, 0x10000277, 1) = float_less((unique, 0x10000273, 4), (const, 0x0, 4)) | (unique, 0x10000277, 1) | (unique, 0x10000273, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7d3084 | if ((unique, 0x10000277, 1)) goto (ram, 0x7d309c, 1) |  | (ram, 0x7d309c, 1), (unique, 0x10000277, 1) | inferred |
| 27 | 0x7d3084 | (unique, 0x10000273, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x10000273, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 28 | 0x7d3090 | (register, 0x50c0, 4) = float_add((unique, 0x10000273, 4), (const, 0x43b40000, 4)) | (register, 0x50c0, 4) | (unique, 0x10000273, 4), (const, 0x43b40000, 4) | inferred |
| 29 | 0x7d30a8 | (unique, 0x10000278, 1) = float_less((const, 0x43b40000, 4), (unique, 0x10000287, 4)) | (unique, 0x10000278, 1) | (const, 0x43b40000, 4), (unique, 0x10000287, 4) | inferred |
| 30 | 0x7d30a8 | if ((unique, 0x10000278, 1)) goto (ram, 0x7d30c8, 1) |  | (ram, 0x7d30c8, 1), (unique, 0x10000278, 1) | inferred |
| 31 | 0x7d30a8 | (unique, 0x10000287, 4) = phi((register, 0x50c0, 4), (unique, 0x10000273, 4)) | (unique, 0x10000287, 4) | (register, 0x50c0, 4), (unique, 0x10000273, 4) | inferred |
| 32 | 0x7d30b4 | (register, 0x50c0, 4) = float_add((unique, 0x10000287, 4), (const, 0xc3b40000, 4)) | (register, 0x50c0, 4) | (unique, 0x10000287, 4), (const, 0xc3b40000, 4) | inferred |
| 33 | 0x7d30c4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0x43b40000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x43b40000, 4) | inferred |
| 34 | 0x7d30c8 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 35 | 0x7d30c8 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 36 | 0x7d30cc | if ((register, 0x100, 1)) goto (ram, 0x7d30c4, 1) |  | (ram, 0x7d30c4, 1), (register, 0x100, 1) | inferred |
| 37 | 0x7d30d8 | (unique, 0x1000027d, 1) = float_less((const, 0x43b40000, 4), (unique, 0x1000027e, 4)) | (unique, 0x1000027d, 1) | (const, 0x43b40000, 4), (unique, 0x1000027e, 4) | inferred |
| 38 | 0x7d30d8 | if ((unique, 0x1000027d, 1)) goto (ram, 0x7d30f8, 1) |  | (ram, 0x7d30f8, 1), (unique, 0x1000027d, 1) | inferred |
| 39 | 0x7d30d8 | (unique, 0x1000027e, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x1000027e, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 40 | 0x7d30e4 | (register, 0x50e0, 4) = float_add((unique, 0x1000027e, 4), (const, 0xc3b40000, 4)) | (register, 0x50e0, 4) | (unique, 0x1000027e, 4), (const, 0xc3b40000, 4) | inferred |
| 41 | 0x7d30f4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x43b40000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43b40000, 4) | inferred |
| 42 | 0x7d30f8 | (register, 0x5080, 4) = phi((stack, 0x0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (stack, 0x0, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x7d30f8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 44 | 0x7d30fc | if ((register, 0x100, 1)) goto (ram, 0x7d30f4, 1) |  | (ram, 0x7d30f4, 1), (register, 0x100, 1) | inferred |
| 45 | 0x7d3104 | (unique, 0x10000282, 1) = float_less((const, 0x43b40000, 4), (unique, 0x10000283, 4)) | (unique, 0x10000282, 1) | (const, 0x43b40000, 4), (unique, 0x10000283, 4) | inferred |
| 46 | 0x7d3104 | if ((unique, 0x10000282, 1)) goto (ram, 0x7d311c, 1) |  | (ram, 0x7d311c, 1), (unique, 0x10000282, 1) | inferred |
| 47 | 0x7d3104 | (unique, 0x10000283, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x10000283, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x7d3110 | (register, 0x5080, 4) = float_add((unique, 0x10000283, 4), (const, 0xc3b40000, 4)) | (register, 0x5080, 4) | (unique, 0x10000283, 4), (const, 0xc3b40000, 4) | inferred |
| 49 | 0x7d3124 | (register, 0x5060, 4) = float_mult((unique, 0x10000283, 4), (const, 0x3c8efa35, 4)) | (register, 0x5060, 4) | (unique, 0x10000283, 4), (const, 0x3c8efa35, 4) | inferred |
| 50 | 0x7d3128 | (register, 0x5080, 4) = float_mult((unique, 0x1000027e, 4), (const, 0x3c8efa35, 4)) | (register, 0x5080, 4) | (unique, 0x1000027e, 4), (const, 0x3c8efa35, 4) | inferred |
| 51 | 0x7d312c | (register, 0x50a0, 4) = float_mult((unique, 0x10000287, 4), (const, 0x3c8efa35, 4)) | (register, 0x50a0, 4) | (unique, 0x10000287, 4), (const, 0x3c8efa35, 4) | inferred |
| 52 | 0x7d3130 | if ((register, 0x4008, 1)) goto (ram, 0x7d31bc, 1) |  | (ram, 0x7d31bc, 1), (register, 0x4008, 1) | inferred |
| 53 | 0x7d3138 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xde880c, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xde880c, 8) | inferred |
| 54 | 0x7d313c | (register, 0x4060, 8) = int_sext((ram, 0xde880c, 4)) | (register, 0x4060, 8) | (ram, 0xde880c, 4) | inferred |
| 55 | 0x7d3144 | (unique, 0x2800, 1) = int_sless((const, 0x27, 4), (ram, 0xde880c, 4)) | (unique, 0x2800, 1) | (const, 0x27, 4), (ram, 0xde880c, 4) | inferred |
| 56 | 0x7d3144 | if ((unique, 0x2800, 1)) goto (ram, 0x7d3270, 1) |  | (ram, 0x7d3270, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x7d3150 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 58 | 0x7d3150 | (register, 0x4068, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4068, 4) | (unique, 0x170900, 4) | inferred |
| 59 | 0x7d3158 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 60 | 0x7d315c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 61 | 0x7d315c | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 62 | 0x7d3160 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 63 | 0x7d3164 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 64 | 0x7d3164 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 65 | 0x7d3168 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 66 | 0x7d3170 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 67 | 0x7d3170 | (register, 0x4070, 8) = ptradd((unique, 0x100000f3, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (register, 0x4070, 8) | (unique, 0x100000f3, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 68 | 0x7d3174 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 69 | 0x7d3174 | (register, 0x4078, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4078, 4) | (unique, 0x170900, 4) | inferred |
| 70 | 0x7d317c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 71 | 0x7d317c | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 72 | 0x7d3180 | *((unique, 0x1000028b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (unique, 0x74a00, 2) | exact |
| 73 | 0x7d3180 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 74 | 0x7d3180 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x189, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x189, 4) | inferred |
| 75 | 0x7d3180 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x189, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x189, 4) | inferred |
| 76 | 0x7d3180 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x189, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x189, 4) | inferred |
| 77 | 0x7d3180 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7d3184 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 79 | 0x7d3184 | (register, 0x4068, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4068, 4) | (unique, 0x170900, 4) | inferred |
| 80 | 0x7d3188 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x4222f983, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x4222f983, 4) | inferred |
| 81 | 0x7d318c | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (const, 0x4222f983, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x4222f983, 4) | inferred |
| 82 | 0x7d3190 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0x4222f983, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x4222f983, 4) | inferred |
| 83 | 0x7d3194 | (register, 0x4060, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (register, 0x4060, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 84 | 0x7d3198 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 85 | 0x7d3198 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 86 | 0x7d3198 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1a6, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1a6, 4) | inferred |
| 87 | 0x7d3198 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1a6, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1a6, 4) | inferred |
| 88 | 0x7d3198 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1a6, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1a6, 4) | inferred |
| 89 | 0x7d3198 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 90 | 0x7d3198 | (unique, 0x100001c3, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000fb, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 91 | 0x7d3198 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c3, 8), (const, 0x2, 8) | inferred |
| 92 | 0x7d319c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 93 | 0x7d319c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 94 | 0x7d319c | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1a9, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1a9, 4) | inferred |
| 95 | 0x7d319c | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1a9, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1a9, 4) | inferred |
| 96 | 0x7d319c | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1a9, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1a9, 4) | inferred |
| 97 | 0x7d319c | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 98 | 0x7d319c | (unique, 0x100001d3, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000010b, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 99 | 0x7d319c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7d31a0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 101 | 0x7d31a0 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 102 | 0x7d31a0 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1ac, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1ac, 4) | inferred |
| 103 | 0x7d31a0 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1ac, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1ac, 4) | inferred |
| 104 | 0x7d31a0 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1ac, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1ac, 4) | inferred |
| 105 | 0x7d31a0 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 106 | 0x7d31a0 | (unique, 0x100001e3, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000012b, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 107 | 0x7d31a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7d31a4 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 109 | 0x7d31a4 | (register, 0x4040, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 110 | 0x7d31a8 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 111 | 0x7d31ac | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x7d31ac | (register, 0x4050, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (register, 0x4050, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 113 | 0x7d31b0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 114 | 0x7d31b0 | (unique, 0x74a00, 2) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 115 | 0x7d31b0 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1b5, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1b5, 4) | inferred |
| 116 | 0x7d31b0 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1b5, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1b5, 4) | inferred |
| 117 | 0x7d31b0 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1b5, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1b5, 4) | inferred |
| 118 | 0x7d31b0 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 119 | 0x7d31b0 | (unique, 0x100001f3, 8) = ptradd((unique, 0x1000011b, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000011b, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 120 | 0x7d31b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f3, 8), (const, 0x6, 8) | inferred |
| 121 | 0x7d31b4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 122 | 0x7d31b4 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 123 | 0x7d31b4 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1b8, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1b8, 4) | inferred |
| 124 | 0x7d31b4 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1b8, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1b8, 4) | inferred |
| 125 | 0x7d31b4 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1b8, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1b8, 4) | inferred |
| 126 | 0x7d31b4 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xde853c, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xde853c, 8) | inferred |
| 127 | 0x7d31b4 | (unique, 0x10000203, 8) = ptradd((unique, 0x1000013b, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000013b, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 128 | 0x7d31b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000203, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000203, 8), (const, 0xa, 8) | inferred |
| 129 | 0x7d31b8 | branch((ram, 0x7d3260, 1)) |  | (ram, 0x7d3260, 1) | inferred |
| 130 | 0x7d31b8 | (unique, 0x100002bf, 4) = copy((unique, 0x100002bb, 4)) | (unique, 0x100002bf, 4) | (unique, 0x100002bb, 4) | inferred |
| 131 | 0x7d31c0 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xde8538, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xde8538, 8) | inferred |
| 132 | 0x7d31c4 | (register, 0x4060, 8) = int_sext((ram, 0xde8538, 4)) | (register, 0x4060, 8) | (ram, 0xde8538, 4) | inferred |
| 133 | 0x7d31cc | (unique, 0x2800, 1) = int_sless((const, 0x3e7, 4), (ram, 0xde8538, 4)) | (unique, 0x2800, 1) | (const, 0x3e7, 4), (ram, 0xde8538, 4) | inferred |
| 134 | 0x7d31cc | if ((unique, 0x2800, 1)) goto (ram, 0x7d3270, 1) |  | (ram, 0x7d3270, 1), (unique, 0x2800, 1) | inferred |
| 135 | 0x7d31e0 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 136 | 0x7d31e0 | (register, 0x4068, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4068, 4) | (unique, 0x170900, 4) | inferred |
| 137 | 0x7d31e8 | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 138 | 0x7d31ec | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 139 | 0x7d31ec | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 140 | 0x7d31f0 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 141 | 0x7d31f4 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 142 | 0x7d31f4 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 143 | 0x7d31f8 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 144 | 0x7d3200 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 145 | 0x7d3200 | (register, 0x4070, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (register, 0x4070, 8) | (unique, 0x1000008b, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 146 | 0x7d3208 | (unique, 0x74a00, 2) = subpiece((ram, 0xde8538, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (ram, 0xde8538, 4), (const, 0x0, 4) | inferred |
| 147 | 0x7d320c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 148 | 0x7d320c | (register, 0x4080, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4080, 4) | (unique, 0x170900, 4) | inferred |
| 149 | 0x7d3214 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x7d3218 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 151 | 0x7d3218 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 152 | 0x7d3218 | (ram, 0x98eb6c, 2) = indirect((unique, 0x74a00, 2), (const, 0x21c, 4)) | (ram, 0x98eb6c, 2) | (unique, 0x74a00, 2), (const, 0x21c, 4) | inferred |
| 153 | 0x7d3218 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x21c, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x21c, 4) | inferred |
| 154 | 0x7d3218 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x21c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x21c, 4) | inferred |
| 155 | 0x7d3218 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 156 | 0x7d3218 | (unique, 0x10000213, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000093, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 157 | 0x7d3218 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000213, 8), (const, 0x2, 8) | inferred |
| 158 | 0x7d3220 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 159 | 0x7d3220 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 160 | 0x7d3224 | *((unique, 0x10000293, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (unique, 0x74a00, 2) | exact |
| 161 | 0x7d3224 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 162 | 0x7d3224 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x225, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x225, 4) | inferred |
| 163 | 0x7d3224 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x225, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x225, 4) | inferred |
| 164 | 0x7d3224 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x225, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x225, 4) | inferred |
| 165 | 0x7d3224 | (unique, 0x10000293, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7d3228 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 167 | 0x7d3228 | (register, 0x4068, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4068, 4) | (unique, 0x170900, 4) | inferred |
| 168 | 0x7d322c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x4222f983, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x4222f983, 4) | inferred |
| 169 | 0x7d3234 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0x4222f983, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x4222f983, 4) | inferred |
| 170 | 0x7d3238 | (unique, 0x10000061, 2) = int_and((unique, 0x100002b5, 2), (const, 0x7fff, 2)) | (unique, 0x10000061, 2) | (unique, 0x100002b5, 2), (const, 0x7fff, 2) | inferred |
| 171 | 0x7d3238 | (unique, 0x10000063, 2) = int_left((unique, 0x10000069, 2), (const, 0xf, 4)) | (unique, 0x10000063, 2) | (unique, 0x10000069, 2), (const, 0xf, 4) | inferred |
| 172 | 0x7d3238 | (unique, 0x74a00, 2) = int_or((unique, 0x10000061, 2), (unique, 0x10000063, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000061, 2), (unique, 0x10000063, 2) | inferred |
| 173 | 0x7d3240 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 174 | 0x7d3240 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 175 | 0x7d3240 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x253, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x253, 4) | inferred |
| 176 | 0x7d3240 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x253, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x253, 4) | inferred |
| 177 | 0x7d3240 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x253, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x253, 4) | inferred |
| 178 | 0x7d3240 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 179 | 0x7d3240 | (unique, 0x10000223, 8) = ptradd((unique, 0x100000a3, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000223, 8) | (unique, 0x100000a3, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 180 | 0x7d3240 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7d3244 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 182 | 0x7d3244 | (unique, 0x74a00, 2) = subpiece((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 183 | 0x7d3244 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x256, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x256, 4) | inferred |
| 184 | 0x7d3244 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x256, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x256, 4) | inferred |
| 185 | 0x7d3244 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x256, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x256, 4) | inferred |
| 186 | 0x7d3244 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 187 | 0x7d3244 | (unique, 0x10000233, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000b3, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 188 | 0x7d3244 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000233, 8), (const, 0x6, 8) | inferred |
| 189 | 0x7d3248 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 190 | 0x7d3248 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 191 | 0x7d3248 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x259, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x259, 4) | inferred |
| 192 | 0x7d3248 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x259, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x259, 4) | inferred |
| 193 | 0x7d3248 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x259, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x259, 4) | inferred |
| 194 | 0x7d3248 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 195 | 0x7d3248 | (unique, 0x10000243, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000243, 8) | (unique, 0x100000c3, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 196 | 0x7d3248 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 197 | 0x7d324c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 198 | 0x7d324c | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 199 | 0x7d324c | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x25c, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x25c, 4) | inferred |
| 200 | 0x7d324c | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x25c, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x25c, 4) | inferred |
| 201 | 0x7d324c | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x25c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x25c, 4) | inferred |
| 202 | 0x7d324c | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 203 | 0x7d324c | (unique, 0x10000253, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000253, 8) | (unique, 0x100000d3, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 204 | 0x7d324c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000253, 8), (const, 0xa, 8) | inferred |
| 205 | 0x7d3250 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 206 | 0x7d3250 | (register, 0x4040, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 207 | 0x7d3258 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x7d3258 | (register, 0x4050, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (register, 0x4050, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 209 | 0x7d325c | *((unique, 0x100002c5, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x74a00, 2) | exact |
| 210 | 0x7d325c | (unique, 0x10000069, 2) = int_zext((register, 0x108, 1)) | (unique, 0x10000069, 2) | (register, 0x108, 1) | inferred |
| 211 | 0x7d325c | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x265, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x265, 4) | inferred |
| 212 | 0x7d325c | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x265, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x265, 4) | inferred |
| 213 | 0x7d325c | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x265, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x265, 4) | inferred |
| 214 | 0x7d325c | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xde3ee8, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xde3ee8, 8) | inferred |
| 215 | 0x7d325c | (unique, 0x10000263, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4060, 8), (const, 0x12, 8)) | (unique, 0x10000263, 8) | (unique, 0x100000e3, 8), (register, 0x4060, 8), (const, 0x12, 8) | inferred |
| 216 | 0x7d325c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000263, 8), (const, 0x10, 8) | inferred |
| 217 | 0x7d325c | (unique, 0x100002c5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c5, 8) | (unique, 0xbe00, 8) | inferred |
| 218 | 0x7d3260 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 219 | 0x7d3260 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 220 | 0x7d3260 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 221 | 0x7d3260 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (register, 0x4050, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (register, 0x4050, 1) | inferred |
| 222 | 0x7d3260 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 223 | 0x7d3260 | (unique, 0x4cd00, 4) = phi((unique, 0x100002bf, 4), (unique, 0x100002b7, 4)) | (unique, 0x4cd00, 4) | (unique, 0x100002bf, 4), (unique, 0x100002b7, 4) | inferred |
| 224 | 0x7d3260 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1bc, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1bc, 4) | inferred |
| 225 | 0x7d3260 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 226 | 0x7d3260 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1bc, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1bc, 4) | inferred |
| 227 | 0x7d3260 | (ram, 0xde8538, 4) = phi((ram, 0xde8538, 4), (ram, 0xde8538, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (ram, 0xde8538, 4) | inferred |
| 228 | 0x7d3260 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1bc, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1bc, 4) | inferred |
| 229 | 0x7d3260 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 230 | 0x7d3260 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0xe, 8) | inferred |
| 231 | 0x7d3264 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 232 | 0x7d3264 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 233 | 0x7d3264 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1bf, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1bf, 4) | inferred |
| 234 | 0x7d3264 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1bf, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1bf, 4) | inferred |
| 235 | 0x7d3264 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1bf, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1bf, 4) | inferred |
| 236 | 0x7d3264 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0xd, 8) | inferred |
| 237 | 0x7d3268 | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 238 | 0x7d3268 | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1c2, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1c2, 4) | inferred |
| 239 | 0x7d3268 | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1c2, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1c2, 4) | inferred |
| 240 | 0x7d3268 | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1c2, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1c2, 4) | inferred |
| 241 | 0x7d3268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 242 | 0x7d326c | *((register, 0x4058, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4060, 4) | exact |
| 243 | 0x7d326c | (ram, 0x98eb6c, 2) = indirect((ram, 0x98eb6c, 2), (const, 0x1c4, 4)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (const, 0x1c4, 4) | inferred |
| 244 | 0x7d326c | (ram, 0xde8538, 4) = indirect((ram, 0xde8538, 4), (const, 0x1c4, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (const, 0x1c4, 4) | inferred |
| 245 | 0x7d326c | (ram, 0xde880c, 4) = indirect((ram, 0xde880c, 4), (const, 0x1c4, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (const, 0x1c4, 4) | inferred |
| 246 | 0x7d3270 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x7d3270 | (ram, 0x98eb6c, 2) = copy((ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2) | inferred |
| 248 | 0x7d3270 | (ram, 0x98eb6c, 2) = phi((ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2), (ram, 0x98eb6c, 2) | inferred |
| 249 | 0x7d3270 | (ram, 0xde8538, 4) = copy((ram, 0xde8538, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4) | inferred |
| 250 | 0x7d3270 | (ram, 0xde8538, 4) = phi((ram, 0xde8538, 4), (ram, 0xde8538, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4), (ram, 0xde8538, 4) | inferred |
| 251 | 0x7d3270 | (ram, 0xde880c, 4) = copy((ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4) | inferred |
| 252 | 0x7d3270 | (ram, 0xde880c, 4) = phi((ram, 0xde880c, 4), (ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4), (ram, 0xde880c, 4) | inferred |
| 253 | 0x7d3270 | (ram, 0x98eb6c, 2) = copy((ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2) | inferred |
| 254 | 0x7d3270 | (ram, 0xde8538, 4) = copy((ram, 0xde8538, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4) | inferred |
| 255 | 0x7d3270 | (ram, 0xde880c, 4) = copy((ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4) | inferred |
| 256 | 0x7d3270 | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x7d3270 | (ram, 0x98eb6c, 2) = copy((ram, 0x98eb6c, 2)) | (ram, 0x98eb6c, 2) | (ram, 0x98eb6c, 2) | inferred |
| 258 | 0x7d3270 | (ram, 0xde8538, 4) = copy((ram, 0xde8538, 4)) | (ram, 0xde8538, 4) | (ram, 0xde8538, 4) | inferred |
| 259 | 0x7d3270 | (ram, 0xde880c, 4) = copy((ram, 0xde880c, 4)) | (ram, 0xde880c, 4) | (ram, 0xde880c, 4) | inferred |
| 260 | 0x7d3270 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | XRot | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3040\n0x7d3064"]
    BB1["Block 1\n0x7d3064\n0x7d3064"]
    BB2["Block 2\n0x7d3064\n0x7d306c"]
    BB3["Block 3\n0x7d306c\n0x7d306c"]
    BB4["Block 4\n0x7d306c\n0x7d3074"]
    BB5["Block 5\n0x7d3074\n0x7d3074"]
    BB6["Block 6\n0x7d3074\n0x7d307c"]
    BB7["Block 7\n0x7d3084\n0x7d3084"]
    BB8["Block 8\n0x7d3090\n0x7d3098"]
    BB9["Block 9\n0x7d30a8\n0x7d30a8"]
    BB10["Block 10\n0x7d30b4\n0x7d30bc"]
    BB11["Block 11\n0x7d30c8\n0x7d30cc"]
    BB12["Block 12\n0x7d30c4\n0x7d30c4"]
    BB13["Block 13\n0x7d30d8\n0x7d30d8"]
    BB14["Block 14\n0x7d30e4\n0x7d30ec"]
    BB15["Block 15\n0x7d30f8\n0x7d30fc"]
    BB16["Block 16\n0x7d30f4\n0x7d30f4"]
    BB17["Block 17\n0x7d3104\n0x7d3104"]
    BB18["Block 18\n0x7d3110\n0x7d3118"]
    BB19["Block 19\n0x7d311c\n0x7d3130"]
    BB20["Block 20\n0x7d31bc\n0x7d31cc"]
    BB21["Block 21\n0x7d3270\n0x7d3270"]
    BB22["Block 22\n0x7d31d0\n0x7d325c"]
    BB23["Block 23\n0x7d3134\n0x7d3144"]
    BB24["Block 24\n0x7d3270\n0x7d3270"]
    BB25["Block 25\n0x7d3148\n0x7d31b8"]
    BB26["Block 26\n0x7d3260\n0x7d326c"]
    BB27["Block 27\n0x7d3270\n0x7d3270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB27
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3040 | 0x7d3064 | 0 | 2 |
| 1 | 0x7d3064 | 0x7d3064 | 1 | 1 |
| 2 | 0x7d3064 | 0x7d306c | 2 | 2 |
| 3 | 0x7d306c | 0x7d306c | 1 | 1 |
| 4 | 0x7d306c | 0x7d3074 | 2 | 2 |
| 5 | 0x7d3074 | 0x7d3074 | 1 | 1 |
| 6 | 0x7d3074 | 0x7d307c | 2 | 2 |
| 7 | 0x7d3084 | 0x7d3084 | 2 | 2 |
| 8 | 0x7d3090 | 0x7d3098 | 1 | 1 |
| 9 | 0x7d30a8 | 0x7d30a8 | 2 | 2 |
| 10 | 0x7d30b4 | 0x7d30bc | 1 | 1 |
| 11 | 0x7d30c8 | 0x7d30cc | 2 | 2 |
| 12 | 0x7d30c4 | 0x7d30c4 | 1 | 1 |
| 13 | 0x7d30d8 | 0x7d30d8 | 2 | 2 |
| 14 | 0x7d30e4 | 0x7d30ec | 1 | 1 |
| 15 | 0x7d30f8 | 0x7d30fc | 2 | 2 |
| 16 | 0x7d30f4 | 0x7d30f4 | 1 | 1 |
| 17 | 0x7d3104 | 0x7d3104 | 2 | 2 |
| 18 | 0x7d3110 | 0x7d3118 | 1 | 1 |
| 19 | 0x7d311c | 0x7d3130 | 1 | 2 |
| 20 | 0x7d31bc | 0x7d31cc | 1 | 2 |
| 21 | 0x7d3270 | 0x7d3270 | 1 | 0 |
| 22 | 0x7d31d0 | 0x7d325c | 1 | 1 |
| 23 | 0x7d3134 | 0x7d3144 | 1 | 2 |
| 24 | 0x7d3270 | 0x7d3270 | 1 | 0 |
| 25 | 0x7d3148 | 0x7d31b8 | 1 | 1 |
| 26 | 0x7d3260 | 0x7d326c | 2 | 1 |
| 27 | 0x7d3270 | 0x7d3270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3040\n0x7d307f"]
    BB1["Block 1\n0x7d3080\n0x7d3087"]
    BB2["Block 2\n0x7d3088\n0x7d308f"]
    BB3["Block 3\n0x7d3090\n0x7d309b"]
    BB4["Block 4\n0x7d309c\n0x7d30ab"]
    BB5["Block 5\n0x7d30ac\n0x7d30b3"]
    BB6["Block 6\n0x7d30b4\n0x7d30bf"]
    BB7["Block 7\n0x7d30c0\n0x7d30c3"]
    BB8["Block 8\n0x7d30c4\n0x7d30c7"]
    BB9["Block 9\n0x7d30c8\n0x7d30cf"]
    BB10["Block 10\n0x7d30d0\n0x7d30db"]
    BB11["Block 11\n0x7d30dc\n0x7d30e3"]
    BB12["Block 12\n0x7d30e4\n0x7d30ef"]
    BB13["Block 13\n0x7d30f0\n0x7d30f3"]
    BB14["Block 14\n0x7d30f4\n0x7d30f7"]
    BB15["Block 15\n0x7d30f8\n0x7d30ff"]
    BB16["Block 16\n0x7d3100\n0x7d3107"]
    BB17["Block 17\n0x7d3108\n0x7d310f"]
    BB18["Block 18\n0x7d3110\n0x7d311b"]
    BB19["Block 19\n0x7d311c\n0x7d3133"]
    BB20["Block 20\n0x7d3134\n0x7d3147"]
    BB21["Block 21\n0x7d3148\n0x7d31bb"]
    BB22["Block 22\n0x7d31bc\n0x7d31cf"]
    BB23["Block 23\n0x7d31d0\n0x7d325f"]
    BB24["Block 24\n0x7d3260\n0x7d326f"]
    BB25["Block 25\n0x7d3270\n0x7d3273"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d3040 | 0x7d307f | 16 |
| 1 | 0x7d3080 | 0x7d3087 | 2 |
| 2 | 0x7d3088 | 0x7d308f | 2 |
| 3 | 0x7d3090 | 0x7d309b | 3 |
| 4 | 0x7d309c | 0x7d30ab | 4 |
| 5 | 0x7d30ac | 0x7d30b3 | 2 |
| 6 | 0x7d30b4 | 0x7d30bf | 3 |
| 7 | 0x7d30c0 | 0x7d30c3 | 1 |
| 8 | 0x7d30c4 | 0x7d30c7 | 1 |
| 9 | 0x7d30c8 | 0x7d30cf | 2 |
| 10 | 0x7d30d0 | 0x7d30db | 3 |
| 11 | 0x7d30dc | 0x7d30e3 | 2 |
| 12 | 0x7d30e4 | 0x7d30ef | 3 |
| 13 | 0x7d30f0 | 0x7d30f3 | 1 |
| 14 | 0x7d30f4 | 0x7d30f7 | 1 |
| 15 | 0x7d30f8 | 0x7d30ff | 2 |
| 16 | 0x7d3100 | 0x7d3107 | 2 |
| 17 | 0x7d3108 | 0x7d310f | 2 |
| 18 | 0x7d3110 | 0x7d311b | 3 |
| 19 | 0x7d311c | 0x7d3133 | 6 |
| 20 | 0x7d3134 | 0x7d3147 | 5 |
| 21 | 0x7d3148 | 0x7d31bb | 29 |
| 22 | 0x7d31bc | 0x7d31cf | 5 |
| 23 | 0x7d31d0 | 0x7d325f | 36 |
| 24 | 0x7d3260 | 0x7d326f | 4 |
| 25 | 0x7d3270 | 0x7d3273 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 22 |
| 19 | 23 |
| 23 | 25 |
| 19 | 26 |
| 6 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | float |
| parameter | Z | float |
| parameter | Y | float |
| parameter | ArgLength | float |
| parameter | ArgWidth | float |
| parameter | ZRot | float |
| parameter | ArgHeight | float |
| parameter | XRot | float |
| parameter | YRot | float |
| parameter | bInterior | bool |
| parameter | Flags | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `COcclusion` | `0x319480` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93daf0` | — | — | DATA | No | Yes |
| `0x31948c` | COcclusion::AddOne | COcclusion | COMPUTED_CALL | Yes | Yes |
| `0x886630` | — | — | INDIRECTION | No | Yes |
| `0x90a888` | — | — | DATA | No | Yes |

## Class Context: `COcclusion`

```mermaid
classDiagram
    class COcclusion {
        undefined ?
        AddOne()
        Init()
        IsPositionOccluded()
        ProcessBeforeRendering()
        Init()
    }
    note "No inheritance relations found"
```

