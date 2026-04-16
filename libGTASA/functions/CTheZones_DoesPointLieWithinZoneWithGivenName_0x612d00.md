# Function: `DoesPointLieWithinZoneWithGivenName`

> **Qualified Name:** `CTheZones::DoesPointLieWithinZoneWithGivenName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612d00` |
| **Signature** | `Bool8 DoesPointLieWithinZoneWithGivenName(CVector * pPoint, UInt64 FindZoneInt, eZoneType ZType)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x612d00` .. `0x612ea7` |

## Function Metadata

**Comment:**

zones.cpp:816
DWARF DIE: ae1f37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612d00
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: Bool8 DoesPointLieWithinZoneWithGivenName(CVector * pPoint, UInt64 FindZoneInt, eZoneType ZType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: eZoneType | eZoneType
 * TYPE: ulong | ulong
 * TYPE: typedef UInt64 qword | typedef UInt64 qword
 * TYPE: Int16 * | Int16
 * TYPE: float | float
 */

/* zones.cpp:816
   DWARF DIE: ae1f37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheZones::DoesPointLieWithinZoneWithGivenName
                (CVector *pPoint,UInt64 FindZoneInt,eZoneType ZType)

{
  ulong uVar1;
  Int16 *pIVar2;
  float fVar3;
  
                    /* Unresolved local var: UInt16 FindIndex@[???]
                       Unresolved local var: CZone * CurrZone@[???] */
  if (ZType == ZONE_NAVIGATION) {
    if ((ulong)TotalNumberOfNavigationZones != 0) {
      uVar1 = 0;
      pIVar2 = &NavigationZoneArray[0].z2;
      do {
                    /* Begin: inline Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone) */
        if ((((*(UInt64 *)(pIVar2 + -9) == FindZoneInt) &&
             (fVar3 = (pPoint->super_RwV3d).x, (float)(int)pIVar2[-5] <= fVar3)) &&
            (fVar3 <= (float)(int)pIVar2[-2])) &&
           (((fVar3 = (pPoint->super_RwV3d).y, (float)(int)pIVar2[-4] <= fVar3 &&
             (fVar3 <= (float)(int)pIVar2[-1])) &&
            ((fVar3 = (pPoint->super_RwV3d).z, (float)(int)pIVar2[-3] <= fVar3 &&
             (fVar3 <= (float)(int)*pIVar2)))))) {
          return '\x01';
        }
        uVar1 = uVar1 + 1;
        pIVar2 = pIVar2 + 0x10;
      } while (uVar1 < TotalNumberOfNavigationZones);
    }
  }
  else if ((ZType == ZONE_INFORMATION) && ((ulong)TotalNumberOfNavigationZones != 0)) {
    uVar1 = 0;
    pIVar2 = &NavigationZoneArray[0].z2;
    do {
                    /* Begin: inline Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone) */
      if (((((((CZone *)(pIVar2 + -0xd))->InfoLabel == FindZoneInt) &&
            (fVar3 = (pPoint->super_RwV3d).x, (float)(int)pIVar2[-5] <= fVar3)) &&
           (fVar3 <= (float)(int)pIVar2[-2])) &&
          ((fVar3 = (pPoint->super_RwV3d).y, (float)(int)pIVar2[-4] <= fVar3 &&
           (fVar3 <= (float)(int)pIVar2[-1])))) &&
         ((fVar3 = (pPoint->super_RwV3d).z, (float)(int)pIVar2[-3] <= fVar3 &&
          (fVar3 <= (float)(int)*pIVar2)))) {
        return '\x01';
      }
      uVar1 = uVar1 + 1;
      pIVar2 = pIVar2 + 0x10;
    } while (uVar1 < TotalNumberOfNavigationZones);
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612d00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x612d00` | **CBRANCH** | `` | `(ram, 0x612dd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x612d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x612d08` | **CBRANCH** | `` | `(ram, 0x612e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x612d14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x612d18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x612d18` | **CBRANCH** | `` | `(ram, 0x612e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x612d24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x612d28` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x612d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a5, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x612d2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 11 | `0x612d2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x612d2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x612d2c` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x612d2c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x612d2c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 16 | `0x612d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 17 | `0x612d34` | **CBRANCH** | `` | `(ram, 0x612dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x612d38` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 19 | `0x612d38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x612d3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 21 | `0x612d3c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x612d3c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x612d44` | **INT2FLOAT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 24 | `0x612d44` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x612d48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000184, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 26 | `0x612d4c` | **CBRANCH** | `` | `(ram, 0x612dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x612d50` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x612d50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x612d58` | **INT2FLOAT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000014, 4)` | P-code operation |
| 30 | `0x612d58` | **INT_SEXT** | `(unique, 0x10000014, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x612d60` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x1000018c, 4)` | Floating-point less-than-or-equal |
| 32 | `0x612d60` | **CBRANCH** | `` | `(ram, 0x612dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x612d64` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 34 | `0x612d64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x612d68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x612d68` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x612d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x612d70` | **INT2FLOAT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000028, 4)` | P-code operation |
| 39 | `0x612d70` | **INT_SEXT** | `(unique, 0x10000028, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x612d74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000194, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x612d78` | **CBRANCH** | `` | `(ram, 0x612dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x612d7c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 43 | `0x612d7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x612d84` | **INT2FLOAT** | `(unique, 0x1000019c, 4)` | `(unique, 0x1000003c, 4)` | P-code operation |
| 45 | `0x612d84` | **INT_SEXT** | `(unique, 0x1000003c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x612d8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x1000019c, 4)` | Floating-point less-than-or-equal |
| 47 | `0x612d8c` | **CBRANCH** | `` | `(ram, 0x612dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 48 | `0x612d90` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 49 | `0x612d90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x612d94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x612d94` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x612d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000305, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x612d9c` | **INT2FLOAT** | `(unique, 0x100001a4, 4)` | `(unique, 0x10000050, 4)` | P-code operation |
| 54 | `0x612d9c` | **INT_SEXT** | `(unique, 0x10000050, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x612da0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001a4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x612da4` | **CBRANCH** | `` | `(ram, 0x612dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x612da8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 58 | `0x612db0` | **INT2FLOAT** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000064, 4)` | P-code operation |
| 59 | `0x612db0` | **INT_SEXT** | `(unique, 0x10000064, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x612db8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x100001ac, 4)` | Floating-point less-than-or-equal |
| 61 | `0x612db8` | **CBRANCH** | `` | `(ram, 0x612e98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x612dbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x612dc0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 64 | `0x612dc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x612dc8` | **CBRANCH** | `` | `(ram, 0x612d2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x612dd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x612ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x612ddc` | **CBRANCH** | `` | `(ram, 0x612e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x612de8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x612dec` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x612dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ad, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x612df0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8)` | Load value from memory address |
| 73 | `0x612df0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x612df0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x612df0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x612df0` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x612df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 78 | `0x612df8` | **CBRANCH** | `` | `(ram, 0x612e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x612dfc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 80 | `0x612dfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x612e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8)` | Load value from memory address |
| 82 | `0x612e00` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x612e00` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x612e08` | **INT2FLOAT** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 85 | `0x612e08` | **INT_SEXT** | `(unique, 0x10000078, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x612e0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001b4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 87 | `0x612e10` | **CBRANCH** | `` | `(ram, 0x612e80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x612e14` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 89 | `0x612e14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x612e1c` | **INT2FLOAT** | `(unique, 0x100001bc, 4)` | `(unique, 0x1000008c, 4)` | P-code operation |
| 91 | `0x612e1c` | **INT_SEXT** | `(unique, 0x1000008c, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x612e24` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100001bc, 4)` | Floating-point less-than-or-equal |
| 93 | `0x612e24` | **CBRANCH** | `` | `(ram, 0x612e80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x612e28` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 95 | `0x612e28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x612e2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x612e2c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x612e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x612e34` | **INT2FLOAT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100000a0, 4)` | P-code operation |
| 100 | `0x612e34` | **INT_SEXT** | `(unique, 0x100000a0, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x612e38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001c4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 102 | `0x612e3c` | **CBRANCH** | `` | `(ram, 0x612e80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x612e40` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 104 | `0x612e40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x612e48` | **INT2FLOAT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100000b4, 4)` | P-code operation |
| 106 | `0x612e48` | **INT_SEXT** | `(unique, 0x100000b4, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x612e50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100001cc, 4)` | Floating-point less-than-or-equal |
| 108 | `0x612e50` | **CBRANCH** | `` | `(ram, 0x612e80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x612e54` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 110 | `0x612e54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x612e58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x612e58` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x612e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x612e60` | **INT2FLOAT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100000c8, 4)` | P-code operation |
| 115 | `0x612e60` | **INT_SEXT** | `(unique, 0x100000c8, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x612e64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001d4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 117 | `0x612e68` | **CBRANCH** | `` | `(ram, 0x612e80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x612e6c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 119 | `0x612e74` | **INT2FLOAT** | `(unique, 0x100001dc, 4)` | `(unique, 0x100000dc, 4)` | P-code operation |
| 120 | `0x612e74` | **INT_SEXT** | `(unique, 0x100000dc, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x612e7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x100001dc, 4)` | Floating-point less-than-or-equal |
| 122 | `0x612e7c` | **CBRANCH** | `` | `(ram, 0x612ea0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x612e80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 124 | `0x612e84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 125 | `0x612e88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x612e8c` | **CBRANCH** | `` | `(ram, 0x612df0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x612e94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x612e94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x612e94` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 130 | `0x612e9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x612e9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x612e9c` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 133 | `0x612ea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x612ea4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x612ea4` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPoint | (register, 0x4000, 8) | ? | — | 1255 | 1275 | 20 |
| ZType | (register, 0x4010, 4) | ? | — | 0 | 7 | 7 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 544 | 746 | 202 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 264 | 744 | 480 |
| uVar1 | (register, 0x4048, 8) | ? | — | 544 | 746 | 202 |
| uVar1 | (register, 0x4048, 8) | ? | — | 305 | 746 | 441 |
| uVar1 | (register, 0x4048, 8) | ? | — | 264 | 744 | 480 |
| uVar1 | (register, 0x4048, 8) | ? | — | 25 | 744 | 719 |
| FindZoneInt | (register, 0x4008, 8) | ? | — | 39 | 319 | 280 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 749 | 1265 | 516 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 749 | 1277 | 528 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 747 | 1252 | 505 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 747 | 1264 | 517 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 509 | 1277 | 768 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 229 | 1264 | 1035 |
| fVar3 | (register, 0x5000, 4) | ? | — | 333 | 1137 | 804 |
| fVar3 | (register, 0x5000, 4) | ? | — | 405 | 1158 | 753 |
| fVar3 | (register, 0x5000, 4) | ? | — | 477 | 1179 | 702 |
| fVar3 | (register, 0x5000, 4) | ? | — | 53 | 1073 | 1020 |
| fVar3 | (register, 0x5000, 4) | ? | — | 125 | 1094 | 969 |
| fVar3 | (register, 0x5000, 4) | ? | — | 197 | 1115 | 918 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| ZType | eZoneType | 1 |
| FindZoneInt | typedef UInt64 qword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 8) | 0x612df0 | INT_ADD@0x612e80 |
| uVar1 | (register, 0x4048, 8) | 0x612d2c | INT_ADD@0x612dbc |
| pIVar2 | (register, 0x4050, 8) | 0x612df0 | PTRADD@0x612df0, PTRADD@0x612dfc, PTRADD@0x612e14, PTRADD@0x612e28, PTRADD@0x612e40, PT... |
| pIVar2 | (register, 0x4050, 8) | 0x612d2c | PTRADD@0x612d2c, PTRADD@0x612d38, PTRADD@0x612d50, PTRADD@0x612d64, PTRADD@0x612d7c, PT... |

### SSA Def-Use Graph

Nodes: 21 | Edges: 68

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612d00 | — |
| block_1 | BlockNode | B1 | 0x612dd0 | — |
| block_2 | BlockNode | B2 | 0x612de0 | — |
| block_3 | BlockNode | B3 | 0x612df0 | — |
| block_4 | BlockNode | B4 | 0x612dfc | — |
| block_5 | BlockNode | B5 | 0x612e14 | — |
| block_6 | BlockNode | B6 | 0x612e28 | — |
| block_7 | BlockNode | B7 | 0x612e40 | — |
| block_8 | BlockNode | B8 | 0x612e54 | — |
| block_9 | BlockNode | B9 | 0x612e6c | — |
| block_10 | BlockNode | B10 | 0x612ea0 | — |
| block_11 | BlockNode | B11 | 0x612e80 | — |
| block_12 | BlockNode | B12 | 0x612d04 | — |
| block_13 | BlockNode | B13 | 0x612d0c | — |
| block_14 | BlockNode | B14 | 0x612d1c | — |
| block_15 | BlockNode | B15 | 0x612d2c | — |
| block_16 | BlockNode | B16 | 0x612d38 | — |
| block_17 | BlockNode | B17 | 0x612d50 | — |
| block_18 | BlockNode | B18 | 0x612d64 | — |
| block_19 | BlockNode | B19 | 0x612d7c | — |
| block_20 | BlockNode | B20 | 0x612d90 | — |
| block_21 | BlockNode | B21 | 0x612da8 | — |
| block_22 | BlockNode | B22 | 0x612e98 | — |
| block_23 | BlockNode | B23 | 0x612dbc | — |
| block_24 | BlockNode | B24 | 0x612e90 | — |
| stmt_0 | StmtNode | assignment | 0x612d00 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x612d00 | 1 |
| expr_3 | ExprNode | None (ram, 0x612dd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x612d04 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x612d08 | 3 |
| expr_7 | ExprNode | None (ram, 0x612e90, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x612d14 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x612d18 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x612d18 | 6 |
| expr_13 | ExprNode | None (ram, 0x612e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x612d24 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x612d28 | 8 |
| expr_17 | ExprNode | (unique, 0x100002a5, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x612d28 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a5, 8), (const, 0x1a, 8) | — | — |
| stmt_20 | StmtNode | load | 0x612d2c | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x612d2c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x612d2c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x612d2c | 13 |
| expr_27 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff3, 8)... | — | — |
| stmt_28 | StmtNode | assignment | 0x612d2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000385, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x612d2c | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x612d30 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x612d34 | 17 |
| expr_35 | ExprNode | None (ram, 0x612dbc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x612d38 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x612d38 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_40 | StmtNode | load | 0x612d3c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000038d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x612d3c | 21 |
| expr_43 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x612d3c | 22 |
| expr_45 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x612d44 | 23 |
| expr_47 | ExprNode | (unique, 0x10000184, 4) (unique, 0x10000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x612d44 | 24 |
| expr_49 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x612d48 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (unique, 0x10000184, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x612d4c | 26 |
| expr_53 | ExprNode | None (ram, 0x612dbc, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x612d50 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x612d50 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_58 | StmtNode | assignment | 0x612d58 | 29 |
| expr_59 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x10000014, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x612d58 | 30 |
| expr_61 | ExprNode | (unique, 0x10000014, 4) (register, 0x5020, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x612d60 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x1000018c, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x612d60 | 32 |
| expr_65 | ExprNode | None (ram, 0x612dbc, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | load | 0x612d64 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x612d64 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_70 | StmtNode | load | 0x612d68 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x612d68 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x612d68 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e5, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x612d70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 4) (unique, 0x10000028, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x612d70 | 39 |
| expr_79 | ExprNode | (unique, 0x10000028, 4) (register, 0x5020, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x612d74 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (unique, 0x10000194, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x612d78 | 41 |
| expr_83 | ExprNode | None (ram, 0x612dbc, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x612d7c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x612d7c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_88 | StmtNode | assignment | 0x612d84 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x1000003c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x612d84 | 45 |
| expr_91 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5020, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x612d8c | 46 |
| expr_93 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x1000019c, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x612d8c | 47 |
| expr_95 | ExprNode | None (ram, 0x612dbc, 1), (unique, 0x2800, 1) | — | — |
| stmt_96 | StmtNode | load | 0x612d90 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x612d90 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_100 | StmtNode | load | 0x612d94 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x612d94 | 51 |
| expr_103 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x612d94 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000305, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x612d9c | 53 |
| expr_107 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x10000050, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x612d9c | 54 |
| expr_109 | ExprNode | (unique, 0x10000050, 4) (register, 0x5020, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x612da0 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (unique, 0x100001a4, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x612da4 | 56 |
| expr_113 | ExprNode | None (ram, 0x612dbc, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x612da8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x612db0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x10000064, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x612db0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000064, 4) (register, 0x5020, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x612db8 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x612db8 | 61 |
| expr_123 | ExprNode | None (ram, 0x612e98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x612dbc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x612dc0 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x612dc4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x612dc8 | 65 |
| expr_131 | ExprNode | None (ram, 0x612d2c, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x612dd8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x612ddc | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x612ddc | 68 |
| expr_137 | ExprNode | None (ram, 0x612e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x612de8 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x612dec | 70 |
| expr_141 | ExprNode | (unique, 0x100002ad, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x612dec | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ad, 8), (const, 0x1a, 8) | — | — |
| stmt_144 | StmtNode | load | 0x612df0 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100003bd, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x612df0 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x612df0 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x612df0 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_152 | StmtNode | assignment | 0x612df0 | 76 |
| expr_153 | ExprNode | (unique, 0x100003bd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x612df4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x612df8 | 78 |
| expr_157 | ExprNode | None (ram, 0x612e80, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x612dfc | 79 |
| expr_159 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x612dfc | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_162 | StmtNode | load | 0x612e00 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x612e00 | 82 |
| expr_165 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x612e00 | 83 |
| expr_167 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x612e08 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b4, 4) (unique, 0x10000078, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x612e08 | 85 |
| expr_171 | ExprNode | (unique, 0x10000078, 4) (register, 0x5020, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x612e0c | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (unique, 0x100001b4, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x612e10 | 87 |
| expr_175 | ExprNode | None (ram, 0x612e80, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | load | 0x612e14 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x612e14 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_180 | StmtNode | assignment | 0x612e1c | 90 |
| expr_181 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x612e1c | 91 |
| expr_183 | ExprNode | (unique, 0x1000008c, 4) (register, 0x5020, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x612e24 | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x100001bc, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x612e24 | 93 |
| expr_187 | ExprNode | None (ram, 0x612e80, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | load | 0x612e28 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x612e28 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_192 | StmtNode | load | 0x612e2c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x612e2c | 97 |
| expr_195 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x612e2c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x612e34 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x100000a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x612e34 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5020, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x612e38 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (unique, 0x100001c4, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x612e3c | 102 |
| expr_205 | ExprNode | None (ram, 0x612e80, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | load | 0x612e40 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x612e40 | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_210 | StmtNode | assignment | 0x612e48 | 105 |
| expr_211 | ExprNode | (unique, 0x100001cc, 4) (unique, 0x100000b4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x612e48 | 106 |
| expr_213 | ExprNode | (unique, 0x100000b4, 4) (register, 0x5020, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x612e50 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x100001cc, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x612e50 | 108 |
| expr_217 | ExprNode | None (ram, 0x612e80, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | load | 0x612e54 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x612e54 | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_222 | StmtNode | load | 0x612e58 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x612e58 | 112 |
| expr_225 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x612e58 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x612e60 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x100000c8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x612e60 | 115 |
| expr_231 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5020, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x612e64 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (unique, 0x100001d4, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x612e68 | 117 |
| expr_235 | ExprNode | None (ram, 0x612e80, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | load | 0x612e6c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x612e74 | 119 |
| expr_239 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x100000dc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x612e74 | 120 |
| expr_241 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5020, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x612e7c | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (unique, 0x100001dc, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x612e7c | 122 |
| expr_245 | ExprNode | None (ram, 0x612ea0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x612e80 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x612e84 | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x612e88 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x612e8c | 126 |
| expr_253 | ExprNode | None (ram, 0x612df0, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | return | 0x612e94 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x612e94 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x612e94 | 129 |
| expr_259 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_260 | StmtNode | return | 0x612e9c | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x612e9c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x612e9c | 132 |
| expr_265 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_266 | StmtNode | return | 0x612ea4 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x612ea4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x612ea4 | 135 |
| expr_271 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612d00 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x612d00 | if ((unique, 0x31500, 1)) goto (ram, 0x612dd0, 1) |  | (ram, 0x612dd0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x612d04 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x612d08 | if ((register, 0x108, 1)) goto (ram, 0x612e90, 1) |  | (ram, 0x612e90, 1), (register, 0x108, 1) | inferred |
| 4 | 0x612d14 | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 5 | 0x612d18 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x612d18 | if ((unique, 0x31600, 1)) goto (ram, 0x612e90, 1) |  | (ram, 0x612e90, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x612d24 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x612d28 | (unique, 0x100002a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x100002a5, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 9 | 0x612d28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x1a, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a5, 8), (const, 0x1a, 8) | inferred |
| 10 | 0x612d2c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 11 | 0x612d2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x612d2c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x612d2c | (unique, 0x100003c5, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x2, 8)) | (unique, 0x100003c5, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x2, 8) | inferred |
| 14 | 0x612d2c | (unique, 0x10000385, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x612d2c | (unique, 0xcb00, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003c5, 8) | inferred |
| 16 | 0x612d30 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x612d34 | if ((register, 0x108, 1)) goto (ram, 0x612dbc, 1) |  | (ram, 0x612dbc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x612d38 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 19 | 0x612d38 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 20 | 0x612d3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 21 | 0x612d3c | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x612d3c | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 23 | 0x612d44 | (unique, 0x10000184, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000184, 4) | (unique, 0x10000000, 4) | inferred |
| 24 | 0x612d44 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 25 | 0x612d48 | (register, 0x100, 1) = float_lessequal((unique, 0x10000184, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000184, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x612d4c | if ((register, 0x100, 1)) goto (ram, 0x612dbc, 1) |  | (ram, 0x612dbc, 1), (register, 0x100, 1) | inferred |
| 27 | 0x612d50 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x612d50 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 29 | 0x612d58 | (unique, 0x1000018c, 4) = int2float((unique, 0x10000014, 4)) | (unique, 0x1000018c, 4) | (unique, 0x10000014, 4) | inferred |
| 30 | 0x612d58 | (unique, 0x10000014, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000014, 4) | (register, 0x5020, 2) | inferred |
| 31 | 0x612d60 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000018c, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x1000018c, 4) | inferred |
| 32 | 0x612d60 | if ((unique, 0x2800, 1)) goto (ram, 0x612dbc, 1) |  | (ram, 0x612dbc, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x612d64 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 34 | 0x612d64 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 35 | 0x612d68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x612d68 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x612d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x4, 8) | inferred |
| 38 | 0x612d70 | (unique, 0x10000194, 4) = int2float((unique, 0x10000028, 4)) | (unique, 0x10000194, 4) | (unique, 0x10000028, 4) | inferred |
| 39 | 0x612d70 | (unique, 0x10000028, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000028, 4) | (register, 0x5020, 2) | inferred |
| 40 | 0x612d74 | (register, 0x100, 1) = float_lessequal((unique, 0x10000194, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000194, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x612d78 | if ((register, 0x100, 1)) goto (ram, 0x612dbc, 1) |  | (ram, 0x612dbc, 1), (register, 0x100, 1) | inferred |
| 42 | 0x612d7c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 43 | 0x612d7c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 44 | 0x612d84 | (unique, 0x1000019c, 4) = int2float((unique, 0x1000003c, 4)) | (unique, 0x1000019c, 4) | (unique, 0x1000003c, 4) | inferred |
| 45 | 0x612d84 | (unique, 0x1000003c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000003c, 4) | (register, 0x5020, 2) | inferred |
| 46 | 0x612d8c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000019c, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x1000019c, 4) | inferred |
| 47 | 0x612d8c | if ((unique, 0x2800, 1)) goto (ram, 0x612dbc, 1) |  | (ram, 0x612dbc, 1), (unique, 0x2800, 1) | inferred |
| 48 | 0x612d90 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 49 | 0x612d90 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 50 | 0x612d94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x612d94 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x612d94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000305, 8), (const, 0x8, 8) | inferred |
| 53 | 0x612d9c | (unique, 0x100001a4, 4) = int2float((unique, 0x10000050, 4)) | (unique, 0x100001a4, 4) | (unique, 0x10000050, 4) | inferred |
| 54 | 0x612d9c | (unique, 0x10000050, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000050, 4) | (register, 0x5020, 2) | inferred |
| 55 | 0x612da0 | (register, 0x100, 1) = float_lessequal((unique, 0x100001a4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100001a4, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x612da4 | if ((register, 0x100, 1)) goto (ram, 0x612dbc, 1) |  | (ram, 0x612dbc, 1), (register, 0x100, 1) | inferred |
| 57 | 0x612da8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 58 | 0x612db0 | (unique, 0x100001ac, 4) = int2float((unique, 0x10000064, 4)) | (unique, 0x100001ac, 4) | (unique, 0x10000064, 4) | inferred |
| 59 | 0x612db0 | (unique, 0x10000064, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000064, 4) | (register, 0x5020, 2) | inferred |
| 60 | 0x612db8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100001ac, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x100001ac, 4) | inferred |
| 61 | 0x612db8 | if ((unique, 0x2b00, 1)) goto (ram, 0x612e98, 1) |  | (ram, 0x612e98, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x612dbc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 63 | 0x612dc0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x612dc4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 65 | 0x612dc8 | if ((register, 0x105, 1)) goto (ram, 0x612d2c, 1) |  | (ram, 0x612d2c, 1), (register, 0x105, 1) | inferred |
| 66 | 0x612dd8 | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 67 | 0x612ddc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x612ddc | if ((unique, 0x31600, 1)) goto (ram, 0x612e90, 1) |  | (ram, 0x612e90, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x612de8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x612dec | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 71 | 0x612dec | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x1a, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ad, 8), (const, 0x1a, 8) | inferred |
| 72 | 0x612df0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100003bd, 8) | exact |
| 73 | 0x612df0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x612df0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x612df0 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x2, 8) | inferred |
| 76 | 0x612df0 | (unique, 0x100003bd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003bd, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x612df4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x612df8 | if ((register, 0x108, 1)) goto (ram, 0x612e80, 1) |  | (ram, 0x612e80, 1), (register, 0x108, 1) | inferred |
| 79 | 0x612dfc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 80 | 0x612dfc | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x2, 8) | inferred |
| 81 | 0x612e00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a5, 8) | exact |
| 82 | 0x612e00 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x612e00 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 84 | 0x612e08 | (unique, 0x100001b4, 4) = int2float((unique, 0x10000078, 4)) | (unique, 0x100001b4, 4) | (unique, 0x10000078, 4) | inferred |
| 85 | 0x612e08 | (unique, 0x10000078, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000078, 4) | (register, 0x5020, 2) | inferred |
| 86 | 0x612e0c | (register, 0x100, 1) = float_lessequal((unique, 0x100001b4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100001b4, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x612e10 | if ((register, 0x100, 1)) goto (ram, 0x612e80, 1) |  | (ram, 0x612e80, 1), (register, 0x100, 1) | inferred |
| 88 | 0x612e14 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 89 | 0x612e14 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 90 | 0x612e1c | (unique, 0x100001bc, 4) = int2float((unique, 0x1000008c, 4)) | (unique, 0x100001bc, 4) | (unique, 0x1000008c, 4) | inferred |
| 91 | 0x612e1c | (unique, 0x1000008c, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000008c, 4) | (register, 0x5020, 2) | inferred |
| 92 | 0x612e24 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100001bc, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x100001bc, 4) | inferred |
| 93 | 0x612e24 | if ((unique, 0x2800, 1)) goto (ram, 0x612e80, 1) |  | (ram, 0x612e80, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x612e28 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 95 | 0x612e28 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 96 | 0x612e2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x612e2c | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x612e2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 99 | 0x612e34 | (unique, 0x100001c4, 4) = int2float((unique, 0x100000a0, 4)) | (unique, 0x100001c4, 4) | (unique, 0x100000a0, 4) | inferred |
| 100 | 0x612e34 | (unique, 0x100000a0, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000a0, 4) | (register, 0x5020, 2) | inferred |
| 101 | 0x612e38 | (register, 0x100, 1) = float_lessequal((unique, 0x100001c4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100001c4, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x612e3c | if ((register, 0x100, 1)) goto (ram, 0x612e80, 1) |  | (ram, 0x612e80, 1), (register, 0x100, 1) | inferred |
| 103 | 0x612e40 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 104 | 0x612e40 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 105 | 0x612e48 | (unique, 0x100001cc, 4) = int2float((unique, 0x100000b4, 4)) | (unique, 0x100001cc, 4) | (unique, 0x100000b4, 4) | inferred |
| 106 | 0x612e48 | (unique, 0x100000b4, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000b4, 4) | (register, 0x5020, 2) | inferred |
| 107 | 0x612e50 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100001cc, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x100001cc, 4) | inferred |
| 108 | 0x612e50 | if ((unique, 0x2800, 1)) goto (ram, 0x612e80, 1) |  | (ram, 0x612e80, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x612e54 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 110 | 0x612e54 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 111 | 0x612e58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x612e58 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x612e58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 114 | 0x612e60 | (unique, 0x100001d4, 4) = int2float((unique, 0x100000c8, 4)) | (unique, 0x100001d4, 4) | (unique, 0x100000c8, 4) | inferred |
| 115 | 0x612e60 | (unique, 0x100000c8, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000c8, 4) | (register, 0x5020, 2) | inferred |
| 116 | 0x612e64 | (register, 0x100, 1) = float_lessequal((unique, 0x100001d4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100001d4, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x612e68 | if ((register, 0x100, 1)) goto (ram, 0x612e80, 1) |  | (ram, 0x612e80, 1), (register, 0x100, 1) | inferred |
| 118 | 0x612e6c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 119 | 0x612e74 | (unique, 0x100001dc, 4) = int2float((unique, 0x100000dc, 4)) | (unique, 0x100001dc, 4) | (unique, 0x100000dc, 4) | inferred |
| 120 | 0x612e74 | (unique, 0x100000dc, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000dc, 4) | (register, 0x5020, 2) | inferred |
| 121 | 0x612e7c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100001dc, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x100001dc, 4) | inferred |
| 122 | 0x612e7c | if ((unique, 0x2b00, 1)) goto (ram, 0x612ea0, 1) |  | (ram, 0x612ea0, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x612e80 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 124 | 0x612e84 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 125 | 0x612e88 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 126 | 0x612e8c | if ((register, 0x105, 1)) goto (ram, 0x612df0, 1) |  | (ram, 0x612df0, 1), (register, 0x105, 1) | inferred |
| 127 | 0x612e94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x612e94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x612e94 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 130 | 0x612e9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x612e9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x612e9c | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 133 | 0x612ea4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x612ea4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 135 | 0x612ea4 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x612d00\n0x612d00"]
    BB1["Block 1\n0x612dd0\n0x612ddc"]
    BB2["Block 2\n0x612de0\n0x612dec"]
    BB3["Block 3\n0x612df0\n0x612df8"]
    BB4["Block 4\n0x612dfc\n0x612e10"]
    BB5["Block 5\n0x612e14\n0x612e24"]
    BB6["Block 6\n0x612e28\n0x612e3c"]
    BB7["Block 7\n0x612e40\n0x612e50"]
    BB8["Block 8\n0x612e54\n0x612e68"]
    BB9["Block 9\n0x612e6c\n0x612e7c"]
    BB10["Block 10\n0x612ea0\n0x612ea4"]
    BB11["Block 11\n0x612e80\n0x612e8c"]
    BB12["Block 12\n0x612d04\n0x612d08"]
    BB13["Block 13\n0x612d0c\n0x612d18"]
    BB14["Block 14\n0x612d1c\n0x612d28"]
    BB15["Block 15\n0x612d2c\n0x612d34"]
    BB16["Block 16\n0x612d38\n0x612d4c"]
    BB17["Block 17\n0x612d50\n0x612d60"]
    BB18["Block 18\n0x612d64\n0x612d78"]
    BB19["Block 19\n0x612d7c\n0x612d8c"]
    BB20["Block 20\n0x612d90\n0x612da4"]
    BB21["Block 21\n0x612da8\n0x612db8"]
    BB22["Block 22\n0x612e98\n0x612e9c"]
    BB23["Block 23\n0x612dbc\n0x612dc8"]
    BB24["Block 24\n0x612e90\n0x612e94"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612d00 | 0x612d00 | 0 | 2 |
| 1 | 0x612dd0 | 0x612ddc | 1 | 2 |
| 2 | 0x612de0 | 0x612dec | 1 | 1 |
| 3 | 0x612df0 | 0x612df8 | 2 | 2 |
| 4 | 0x612dfc | 0x612e10 | 1 | 2 |
| 5 | 0x612e14 | 0x612e24 | 1 | 2 |
| 6 | 0x612e28 | 0x612e3c | 1 | 2 |
| 7 | 0x612e40 | 0x612e50 | 1 | 2 |
| 8 | 0x612e54 | 0x612e68 | 1 | 2 |
| 9 | 0x612e6c | 0x612e7c | 1 | 2 |
| 10 | 0x612ea0 | 0x612ea4 | 1 | 0 |
| 11 | 0x612e80 | 0x612e8c | 7 | 2 |
| 12 | 0x612d04 | 0x612d08 | 1 | 2 |
| 13 | 0x612d0c | 0x612d18 | 1 | 2 |
| 14 | 0x612d1c | 0x612d28 | 1 | 1 |
| 15 | 0x612d2c | 0x612d34 | 2 | 2 |
| 16 | 0x612d38 | 0x612d4c | 1 | 2 |
| 17 | 0x612d50 | 0x612d60 | 1 | 2 |
| 18 | 0x612d64 | 0x612d78 | 1 | 2 |
| 19 | 0x612d7c | 0x612d8c | 1 | 2 |
| 20 | 0x612d90 | 0x612da4 | 1 | 2 |
| 21 | 0x612da8 | 0x612db8 | 1 | 2 |
| 22 | 0x612e98 | 0x612e9c | 1 | 0 |
| 23 | 0x612dbc | 0x612dc8 | 7 | 2 |
| 24 | 0x612e90 | 0x612e94 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x612d00\n0x612d03"]
    BB1["Block 1\n0x612d04\n0x612d0b"]
    BB2["Block 2\n0x612d0c\n0x612d1b"]
    BB3["Block 3\n0x612d1c\n0x612d2b"]
    BB4["Block 4\n0x612d2c\n0x612d37"]
    BB5["Block 5\n0x612d38\n0x612d4f"]
    BB6["Block 6\n0x612d50\n0x612d63"]
    BB7["Block 7\n0x612d64\n0x612d7b"]
    BB8["Block 8\n0x612d7c\n0x612d8f"]
    BB9["Block 9\n0x612d90\n0x612da7"]
    BB10["Block 10\n0x612da8\n0x612dbb"]
    BB11["Block 11\n0x612dbc\n0x612dcb"]
    BB12["Block 12\n0x612dcc\n0x612dcf"]
    BB13["Block 13\n0x612dd0\n0x612ddf"]
    BB14["Block 14\n0x612de0\n0x612def"]
    BB15["Block 15\n0x612df0\n0x612dfb"]
    BB16["Block 16\n0x612dfc\n0x612e13"]
    BB17["Block 17\n0x612e14\n0x612e27"]
    BB18["Block 18\n0x612e28\n0x612e3f"]
    BB19["Block 19\n0x612e40\n0x612e53"]
    BB20["Block 20\n0x612e54\n0x612e6b"]
    BB21["Block 21\n0x612e6c\n0x612e7f"]
    BB22["Block 22\n0x612e80\n0x612e8f"]
    BB23["Block 23\n0x612e90\n0x612e97"]
    BB24["Block 24\n0x612e98\n0x612e9f"]
    BB25["Block 25\n0x612ea0\n0x612ea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB15
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612d00 | 0x612d03 | 1 |
| 1 | 0x612d04 | 0x612d0b | 2 |
| 2 | 0x612d0c | 0x612d1b | 4 |
| 3 | 0x612d1c | 0x612d2b | 4 |
| 4 | 0x612d2c | 0x612d37 | 3 |
| 5 | 0x612d38 | 0x612d4f | 6 |
| 6 | 0x612d50 | 0x612d63 | 5 |
| 7 | 0x612d64 | 0x612d7b | 6 |
| 8 | 0x612d7c | 0x612d8f | 5 |
| 9 | 0x612d90 | 0x612da7 | 6 |
| 10 | 0x612da8 | 0x612dbb | 5 |
| 11 | 0x612dbc | 0x612dcb | 4 |
| 12 | 0x612dcc | 0x612dcf | 1 |
| 13 | 0x612dd0 | 0x612ddf | 4 |
| 14 | 0x612de0 | 0x612def | 4 |
| 15 | 0x612df0 | 0x612dfb | 3 |
| 16 | 0x612dfc | 0x612e13 | 6 |
| 17 | 0x612e14 | 0x612e27 | 5 |
| 18 | 0x612e28 | 0x612e3f | 6 |
| 19 | 0x612e40 | 0x612e53 | 5 |
| 20 | 0x612e54 | 0x612e6b | 6 |
| 21 | 0x612e6c | 0x612e7f | 5 |
| 22 | 0x612e80 | 0x612e8f | 4 |
| 23 | 0x612e90 | 0x612e97 | 2 |
| 24 | 0x612e98 | 0x612e9f | 2 |
| 25 | 0x612ea0 | 0x612ea7 | 2 |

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
| 9 | 10 |
| 3 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 15 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |
| parameter | ZType | eZoneType |
| parameter | FindZoneInt | typedef UInt64 qword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesPointLieWithinZoneWithGivenName["DoesPointLieWithinZoneWithGivenName"]
    DoesPointLieWithinZoneWithGivenName_caller["DoesPointLieWithinZoneWithGivenName"]
    DoesPointLieWithinZoneWithGivenName_caller --> DoesPointLieWithinZoneWithGivenName
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesPointLieWithinZoneWithGivenName` | `CTheZones` | `0x31ce30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7c8` | — | — | DATA | No | Yes |
| `0x31ce3c` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879eb0` | — | — | INDIRECTION | No | Yes |
| `0x8d5fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x612dd0` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

